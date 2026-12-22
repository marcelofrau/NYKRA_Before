"""Print the double stored at each VA of the PE (read-only). Reports .bss / zero-fill addresses.

usage: python -B -P read_doubles.py <NYKRA.exe> <va hex> [<va hex> ...]
"""
import struct, sys
exe = sys.argv[1]
data = open(exe, "rb").read()
pe = struct.unpack_from("<I", data, 0x3C)[0]
nsec = struct.unpack_from("<H", data, pe + 6)[0]
optsz = struct.unpack_from("<H", data, pe + 20)[0]
imgbase = struct.unpack_from("<Q", data, pe + 24 + 24)[0]
secs = []
for i in range(nsec):
    o = pe + 24 + optsz + i * 40
    name = data[o:o+8].rstrip(b"\0").decode()
    vsize, va, rsize, rptr = struct.unpack_from("<IIII", data, o + 8)
    secs.append((name, va, vsize, rptr, rsize))
print("ImageBase", hex(imgbase))
for s in secs:
    print(s[0], "VA", hex(imgbase + s[1]), "vsize", hex(s[2]), "rawptr", hex(s[3]), "rawsize", hex(s[4]))
def locate(addr):
    rva = addr - imgbase
    for name, va, vsize, rptr, rsize in secs:
        if va <= rva < va + max(vsize, rsize):
            if rva - va >= rsize:
                return name, None
            return name, rptr + (rva - va)
    return None, None
for a in [int(x, 16) for x in sys.argv[2:]]:
    name, off = locate(a)
    if off is None:
        print(hex(a), "section", name, "no file data (.bss or unmapped)")
    else:
        v = struct.unpack_from("<d", data, off)[0]
        print(hex(a), "=", repr(v), "section", name, "off", hex(off))
