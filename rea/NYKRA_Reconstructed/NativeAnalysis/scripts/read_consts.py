"""Print each VA of the PE as double, as float (low 4 bytes) and as raw hex (read-only).

usage: python -B -P read_consts.py <NYKRA.exe> <va hex> [<va hex> ...]
"""
import struct, sys
exe = sys.argv[1]
data = open(exe, "rb").read()
pe = struct.unpack_from("<I", data, 0x3C)[0]
nsec = struct.unpack_from("<H", data, pe + 6)[0]
optsz = struct.unpack_from("<H", data, pe + 20)[0]
base = struct.unpack_from("<Q", data, pe + 24 + 24)[0]
sec = pe + 24 + optsz
secs = []
for i in range(nsec):
    o = sec + 40 * i
    vsz, va, rsz, rp = struct.unpack_from("<IIII", data, o + 8)
    secs.append((va, vsz, rp, rsz, data[o:o+8].rstrip(b"\0").decode()))
print("imagebase", hex(base))
for a in sys.argv[2:]:
    va = int(a, 16) - base
    for (sva, svsz, rp, rsz, name) in secs:
        if sva <= va < sva + max(svsz, rsz):
            off = rp + (va - sva)
            d = struct.unpack_from("<d", data, off)[0]
            f = struct.unpack_from("<f", data, off)[0]
            print(a, name, "rva", hex(va), "double", repr(d), "float_low", repr(f), "raw", data[off:off+8].hex())
            break
    else:
        print(a, "not mapped")
