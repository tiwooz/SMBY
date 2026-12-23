#!/usr/bin/env python3
"""List direct call sites from a code range to VB6 string stubs, in address order."""
import struct
import sys


def load_sections(path):
    d = open(path, "rb").read()
    pe = struct.unpack_from("<I", d, 0x3C)[0]
    nsec = struct.unpack_from("<H", d, pe + 6)[0]
    optsz = struct.unpack_from("<H", d, pe + 20)[0]
    base = struct.unpack_from("<I", d, pe + 24 + 28)[0]
    secs = []
    so = pe + 24 + optsz
    for i in range(nsec):
        o = so + i * 40
        vsize, vaddr, rsize, roff = struct.unpack_from("<IIII", d, o + 8)
        secs.append((base + vaddr, vsize, roff, rsize))
    return d, base, secs


def va2off(secs, va):
    for sva, vsize, roff, rsize in secs:
        if sva <= va < sva + max(vsize, rsize):
            return roff + (va - sva)
    return None


def load_strings(tsv):
    out = {}
    for ln in open(tsv, encoding="utf-8", errors="replace"):
        p = ln.rstrip("\n").split("\t")
        if len(p) >= 4 and p[1].startswith("str_"):
            out[int(p[0], 16)] = (p[1], p[3])
    return out


def main():
    exe = sys.argv[1]
    tsv = sys.argv[2]
    start = int(sys.argv[3], 16)
    size = int(sys.argv[4])
    d, base, secs = load_sections(exe)
    strings = load_strings(tsv)
    off = va2off(secs, start)
    endva = start + size
    calls = []
    i = 0
    while i + 5 <= size:
        va = start + i
        if d[off + i] == 0xE8:
            rel = struct.unpack_from("<i", d, off + i + 1)[0]
            tgt = va + 5 + rel
            if tgt in strings:
                calls.append((va, tgt, strings[tgt][1]))
        i += 1
    print(f"// string calls in 0x{start:x}..0x{endva:x}: {len(calls)}")
    for va, tgt, txt in calls:
        print(f"0x{va:x} -> 0x{tgt:x}: {txt!r}")


if __name__ == "__main__":
    main()
