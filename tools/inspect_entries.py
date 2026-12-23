import struct, lzma

data = open(r'SMBX 38A v1.4.5 parche 31.1 completo\smbxgame.exe', 'rb').read()
def va2off(va): return va - 0x400000
def nibble_dec(b):
    return bytes(((b[2*i] & 0xf) << 4) | (b[2*i+1] & 0xf) for i in range(len(b)//2))
def lzma_dec(buf):
    return lzma.LZMADecompressor(
        format=lzma.FORMAT_RAW,
        filters=[{'id': lzma.FILTER_LZMA1, 'lc': 3, 'lp': 0, 'pb': 2, 'dict_size': 1<<24}]
    ).decompress(buf)

hdr_dec = nibble_dec(data[va2off(0x7a0af1):va2off(0x7a0af1)+0x90])
entries = []
for i in range(9):
    va, sz = struct.unpack_from('<II', hdr_dec, i*8)
    entries.append((va, sz, nibble_dec(data[va2off(va):va2off(va)+sz])))

e2 = lzma_dec(entries[2][2])
e3 = entries[3][2]
e5 = lzma_dec(entries[5][2])
e6 = entries[6][2]
e7 = lzma_dec(entries[7][2])

print('=== entry[3] ===')
sz_dlls = struct.unpack_from('<I', e3, 0)[0]
print('e3 total len:', hex(len(e3)), 'sz_dlls:', hex(sz_dlls))
pos = 4
strs = []
while pos < sz_dlls + 4:
    slen = struct.unpack_from('<I', e3, pos)[0]
    if slen == 0 or slen > 256:
        print(f'  STOP at pos={hex(pos)} slen={hex(slen)}')
        break
    pos += 4
    s = e3[pos:pos+slen].rstrip(b'\0').decode('latin1', errors='replace')
    pos += slen
    # skip 0 padding bytes?
    if pos < len(e3) and e3[pos:pos+1] == b'\x00' and len(strs) < 250:
        while pos < len(e3) and e3[pos] == 0 and pos % 4 != 0:
            pos += 1
    strs.append(s)
print(f'Parsed {len(strs)} strings, pos={hex(pos)}, next 32 bytes={e3[pos:pos+32].hex()}')
print('Sample strings:', strs[:20])
# Check entries after strings
print('Head of fixup table at pos:', hex(pos))
# Each entry might be (va, val) where val=0x0080a0 etc or (va, word/dword)
fix_bytes = e3[pos:]
print('fix_bytes len:', len(fix_bytes), 'mod 8 =', len(fix_bytes) % 8)
print('First 12 fixups:')
for i in range(12):
    a, b = struct.unpack_from('<II', fix_bytes, i*8)
    print(f'  [{i:2d}] va={hex(a)} b={hex(b)}')
print('Last 8 fixups:')
nfix = len(fix_bytes) // 8
for i in range(nfix-8, nfix):
    a, b = struct.unpack_from('<II', fix_bytes, i*8)
    print(f'  [{i:4d}] va={hex(a)} b={hex(b)}')
# Check 0x41c884 in original exe!
print('Original exe at 0x41c884:', data[va2off(0x41c884):va2off(0x41c884)+24].hex())
print('Original exe at 0x41c8b4:', data[va2off(0x41c8b4):va2off(0x41c8b4)+24].hex())

print('\n=== entry[5] ===')
base5, cnt5, data_sz5 = struct.unpack_from('<III', e5, 0)
print(f'e5 len={hex(len(e5))} base5={hex(base5)} cnt5={cnt5} data_sz5={hex(data_sz5)}')
tail5 = e5[12 + data_sz5:]
print(f'tail5 len={len(tail5)} ({hex(len(tail5))}), ratio={len(tail5)/cnt5:.2f}')
print('tail5 first 10 dwords:', [hex(x) for x in struct.unpack_from('<10I', tail5, 0)])
print('Original exe at 0x449e6a (base5):', data[va2off(base5):va2off(base5)+48].hex())

print('\n=== entry[7] ===')
print('e7 len:', hex(len(e7)))
print('e7 dwords[0..16]:', [hex(x) for x in struct.unpack_from('<16I', e7, 0)])
p55 = e7.find(b'\x55\x8b\xec')
print('First 55 8b ec in e7 at offset:', hex(p55), 'bytes:', e7[p55:p55+32].hex())
# Check if e7 starts with a list of (va, size, ...) or just a packed blob
print('e7 ascii strings near 0x20:', repr(e7[0x20:0x60]))
print('e7 ascii strings near 0x400:', repr(e7[0x400:0x440]))

print('\n=== e2 fixup check: e2[0x26] jmp target ===')
print('e2[0x26..0x2b]:', e2[0x26:0x2b].hex())
print('e2[0x20..0x30]:', e2[0x20:0x30].hex())
# Check 0x4771bc + 0x25 (e9 a9 eb 1d 00)!
print('e2[0x25..0x2a]:', e2[0x25:0x2a].hex())
rel = struct.unpack_from('<i', e2, 0x26)[0]
tgt = 0x4771bc + 0x25 + 5 + rel
print('e2[0x25] jmp target =', hex(tgt), 'bytes =', e2[tgt-0x4771bc:tgt-0x4771bc+24].hex())
print('entry[2] end check: e2[0x3f2bb8:] =', e2[0x3f2bb8:].hex())
print('0x4771bc + 0x3f2bb8 =', hex(0x4771bc + 0x3f2bb8), '(ImportDir is 0x869d74!)')

print('\n=== entry[6] (encrypted?) ===')
print('e6 len:', hex(len(e6)), 'head:', e6[:32].hex())
# Check if e6 has high entropy
import math
from collections import Counter
c = Counter(e6)
ent = -sum((v/len(e6))*math.log2(v/len(e6)) for v in c.values())
print(f'e6 entropy: {ent:.3f}')
