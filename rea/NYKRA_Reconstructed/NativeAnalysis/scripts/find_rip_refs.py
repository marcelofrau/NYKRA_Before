"""List every x64 RIP-relative reference to the given VAs in the executable sections of the PE (read-only).

Plan 0.7 item 14: the .bss constants (DAT_1421...) read as 0 have no file data; whoever writes them at load time
is a function with a `mov [rip+disp], ...` (or a `lea reg, [rip+disp]` passed to a constructor). The project
Ghidra was imported with -noanalysis, so it has no xrefs; this scan finds them from the bytes.

usage: python -B -P find_rip_refs.py <NYKRA.exe> <yyc-function-table.json> <va hex> [<va hex> ...]
Output per hit: VA of the disp32 (the opcode starts 2-4 bytes before), kind (write/read/lea/?), bytes around, nearest YYC function at or below.
"""
import bisect, json, struct, sys

# opcode bytes right before the ModRM byte -> kind; a ModRM with mod=00 rm=101 is [rip+disp32]
STORES = {b"\x89": "write", b"\x88": "write", b"\xc7": "write", b"\xc6": "write", b"\x0f\x11": "write",
          b"\x0f\x29": "write", b"\x0f\x7f": "write", b"\x0f\xd6": "write", b"\x0f\x13": "write", b"\x0f\x2b": "write"}
LOADS = {b"\x8b": "read", b"\x8a": "read", b"\x0f\x10": "read", b"\x0f\x28": "read", b"\x0f\x6f": "read",
         b"\x0f\x7e": "read", b"\x0f\x12": "read", b"\x0f\x2e": "read", b"\x0f\x2f": "read", b"\x3b": "read",
         b"\x39": "read", b"\x83": "read", b"\x80": "read", b"\xff": "read"}
LEA = {b"\x8d": "lea"}
# trailing immediate size per opcode (the disp32 is not the last field of the instruction)
IMM = {b"\xc7": 4, b"\xc6": 1, b"\x83": 1, b"\x80": 1}


def sections(data):
    pe = struct.unpack_from("<I", data, 0x3C)[0]
    nsec = struct.unpack_from("<H", data, pe + 6)[0]
    optsz = struct.unpack_from("<H", data, pe + 20)[0]
    base = struct.unpack_from("<Q", data, pe + 24 + 24)[0]
    out = []
    for i in range(nsec):
        o = pe + 24 + optsz + i * 40
        vsize, va, rsize, rptr = struct.unpack_from("<IIII", data, o + 8)
        chars = struct.unpack_from("<I", data, o + 36)[0]
        out.append((data[o:o + 8].rstrip(b"\0").decode(), base + va, rptr, rsize, bool(chars & 0x20000000)))
    return base, out


def classify(code, i):
    """i = index of the disp32 in code; return (kind, imm size) from the opcode bytes before the ModRM."""
    if i < 2 or (code[i - 1] & 0xC7) != 0x05:
        return None, 0
    for table in (STORES, LOADS, LEA):
        for op, kind in table.items():
            if code[i - 1 - len(op):i - 1] == op:
                return kind, IMM.get(op, 0)
    return "?", 0


def scan(code, start_va, targets):
    """Yield (va of disp32, target, kind) for every disp32 that resolves to a target."""
    want = set(targets)
    for i in range(2, len(code) - 4):
        disp = struct.unpack_from("<i", code, i)[0]
        kind, imm = classify(code, i)
        if kind is None:
            continue
        tgt = start_va + i + 4 + imm + disp
        if tgt in want:
            yield start_va + i, tgt, kind


def self_check():
    # mov qword [rip+0x10], rax at 0x1000 (48 89 05 10 00 00 00): disp at 0x1003, next ip 0x1007, target 0x1017
    code = b"\x90\x90\x90" + b"\x48\x89\x05\x10\x00\x00\x00" + b"\xc7\x05\x00\x00\x00\x00\x01\x00\x00\x00"
    hits = list(scan(code, 0x0FFD, [0x1017, 0x1011]))
    assert (0x1003, 0x1017, "write") in hits, hits  # the hit VA is the disp32, not the opcode
    assert (0x1009, 0x1011, "write") in hits, hits  # mov dword [rip+0], 1: next ip = 0x1009 + 4 (disp) + 4 (imm)


def main():
    self_check()
    data = open(sys.argv[1], "rb").read()
    table = json.load(open(sys.argv[2], encoding="utf-8"))
    rows = table if isinstance(table, list) else table.get("functions", table)
    funcs = sorted((int(str(r.get("va") or r.get("address") or r.get("Address")), 16), r.get("name") or r.get("Name"))
                   for r in rows if (r.get("va") or r.get("address") or r.get("Address")))
    starts = [f[0] for f in funcs]
    targets = [int(x, 16) for x in sys.argv[3:]]
    _, secs = sections(data)
    for name, va, rptr, rsize, executable in secs:
        if not executable:
            continue
        code = data[rptr:rptr + rsize]
        for at, tgt, kind in scan(code, va, targets):
            k = bisect.bisect_right(starts, at) - 1
            owner = f"{funcs[k][1]} @ {hex(funcs[k][0])} +{hex(at - funcs[k][0])}" if k >= 0 else "-"
            off = at - va
            print(f"{hex(tgt)}  {name} {hex(at)}  {kind:5}  {code[max(0, off - 6):off + 4].hex(' ')}  {owner}")
    # a table-driven initialiser would hold the address as an 8-byte absolute pointer or a 4-byte RVA somewhere
    base = sections(data)[0]
    for t in targets:
        for pat, label in ((struct.pack("<Q", t), "abs64"), (struct.pack("<I", t - base), "rva32")):
            i = data.find(pat)
            while i != -1:
                sec = next((s[0] for s in secs if s[2] <= i < s[2] + s[3]), "header")
                print(f"{hex(t)}  {sec} fileoff {hex(i)}  {label}")
                i = data.find(pat, i + 1)


if __name__ == "__main__":
    main()
