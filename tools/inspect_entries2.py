import struct, lzma, collections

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
e7 = lzma_dec(entries[7][2])

# 1. entry[3] strings & fixups
pos = 4
items = []
while pos < 0x14a4:
    slen = struct.unpack_from('<I', e3, pos)[0]
    if slen == 0 or slen > 256: break
    pos += 4
    s = e3[pos:pos+slen].rstrip(b'\0').decode('latin1', errors='replace')
    pos += slen
    while pos < 0x14a4 and e3[pos] == 0 and pos % 4 != 0:
        pos += 1
    items.append(s)
print('e3 strings count:', len(items))
for idx, s in enumerate(items):
    if '.dll' in s.lower() or s.lower() in ('gdi32','user32','kernel32','oleaut32','comdlg32','shell32','winmm','imm32','ntdll','advapi32','ole32','comctl32','ws2_32','shlwapi','psapi','version','msvcrt','urlmon','wininet','gdiplus','scilexer'):
        print(f'  [{idx:3d}] DLL: {s}')

# Check e3[0x14a4..] structure
p = 0x14a4
vas3 = []
while p + 4 <= len(e3):
    v = struct.unpack_from('<I', e3, p)[0]
    if not (0x400000 <= v < 0x890000):
        print(f'e3 first VA run ended at {hex(p)} (count={len(vas3)}), next={hex(v)}')
        print('  bytes:', e3[p:p+48].hex())
        break
    vas3.append(v); p += 4
if vas3:
    print('  sample exe bytes at first 4 VAs:', [(hex(v), data[va2off(v):va2off(v)+8].hex()) for v in vas3[:4]])

# 2. Check e2 E8 call targets below 0x4771bc
ext_calls = collections.Counter()
exact = collections.Counter()
for i in range(0, len(e2)-5):
    if e2[i] == 0xe8:
        tgt = 0x4771bc + i + 5 + struct.unpack_from('<i', e2, i+1)[0]
        if 0x40c700 <= tgt < 0x4771bc:
            ext_calls[tgt >> 12] += 1
            exact[tgt] += 1
print('\ne2 E8 calls into 0x40c700..0x4771bc by 4KB page:')
for pg, cnt in sorted(ext_calls.items()):
    print(f'  {hex(pg<<12)}..{hex((pg+1)<<12)}: {cnt}')
print('Top 15 exact targets in 0x40c700..0x4771bc:')
for tgt, cnt in exact.most_common(15):
    print(f'  {hex(tgt)}: {cnt}')

# 3. Check e2 references to D3D9/D3DX9 IAT (0x401000..0x40103f)
d3d_hits = []
for i in range(0, len(e2)-6):
    if e2[i] == 0xff and e2[i+1] in (0x15, 0x25):
        ptr = struct.unpack_from('<I', e2, i+2)[0]
        if 0x401000 <= ptr < 0x401040:
            d3d_hits.append((hex(0x4771bc+i), hex(ptr)))
print('\nDirect D3D9/D3DX9 IAT calls in e2:', len(d3d_hits), d3d_hits[:10])
# Also check E8 calls to 0x40c020..0x40c6f8 vs 0x401000..0x4014a0
print('Total e2 ff 15/25 into MSVBVM60/D3D IAT (0x401000..0x4014a0):',
      sum(1 for i in range(len(e2)-6) if e2[i]==0xff and e2[i+1] in (0x15,0x25) and 0x401000<=struct.unpack_from('<I',e2,i+2)[0]<0x4014a0))

# 4. Check entry[5] tail format
base5, cnt5, data_sz5 = struct.unpack_from('<III', e5, 0)
tail5 = e5[12 + data_sz5:]
print('\ne5 tail5 len:', hex(len(tail5)), 'cnt5:', cnt5)
print('tail5 first 64 bytes:', tail5[:64].hex())
print('tail5 last 64 bytes:', tail5[-64:].hex())
# Check how many consecutive 0x4xxxxx dwords
n5 = 0
while n5*4 + 4 <= len(tail5):
    v = struct.unpack_from('<I', tail5, n5*4)[0]
    if not (0x400000 <= v < 0x890000): break
    n5 += 1
print('tail5 leading VA count:', n5)
if n5*4 < len(tail5):
    print('  after leading VAs:', [hex(x) for x in struct.unpack_from('<8I', tail5, n5*4)])

# 5. Check VB6 Form ObjectInfo method pointers in e2!
print('\n=== Check VB6 Form/Module entry pointers in unpacked e2 ===')
oa = va2off(0x41c10c)
ok_cnt = 0
for i in range(47):
    oi = struct.unpack_from('<I', data, oa + i*0x30)[0]
    raw_nm = data[va2off(struct.unpack_from('<I', data, oa + i*0x30 + 0x18)[0]):][:32].split(b'\0')[0]
    nm = raw_nm.decode('gbk', errors='replace')
    mcnt = struct.unpack_from('<I', data, oa + i*0x30 + 0x1c)[0]
    # Check ObjectInfo +0x0C (lpMethods? or OptionalObjectInfo)
    o = va2off(oi)
    opt = struct.unpack_from('<I', data, o + 0x10)[0]
    # For forms, check a few vtable pointers at OptionalObjectInfo
    if i in (0, 24, 25, 34, 35):
        print(f'  [{i:2d}] {nm} oi={hex(oi)} mcnt={mcnt} dwords={[hex(x) for x in struct.unpack_from("<10I", data, o)]}')
