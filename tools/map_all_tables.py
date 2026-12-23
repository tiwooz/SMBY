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
e7 = lzma_dec(entries[7][2])

# 1. Check e3: 241 strings (13 DLLs + 228 APIs) vs 228 descriptor VAs!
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

dll_names = {'gdi32','freeimage.dll','sdl2mixervb.dll','winmm.dll','kernel32','user32','oleaut32','comdlg32','shell32','imm32.dll','ole32.dll','oleaut32.dll','advapi32.dll'}
cur_dll = None
apis = []
for s in items:
    if s.lower() in dll_names:
        cur_dll = s
    else:
        apis.append((cur_dll, s))
print(f'Parsed {len(apis)} APIs across DLLs (expected 228):')
print('  first 5:', apis[:5])
print('  last 5:', apis[-5:])

# Check exe at e3[0x14a4] VAs (reverse order? or forward?)
vas3 = [struct.unpack_from('<I', e3, 0x14a4 + i*4)[0] for i in range(228)]
print('vas3[0..5]:', [hex(v) for v in vas3[:5]])
print('vas3[-5:]:', [hex(v) for v in vas3[-5:]])
# In exe, what is at 0x429ffc - 0x40..0x429ffc + 0x20?
print('exe at 0x429ffc (descriptor?):', data[va2off(0x429ffc):va2off(0x429ffc)+24].hex())
print('exe at 0x422af4 (top called stub):', data[va2off(0x422af4):va2off(0x422af4)+24].hex())
print('exe at 0x422714:', data[va2off(0x422714):va2off(0x422714)+24].hex())
# Check if vas3[i] + something points to a thunk E8/FF25!
# Actually in exe, scan 0x420000..0x42a000 for DllFunctionCall (0x40c0b0) stubs!
dll_stubs = []
for va in range(0x420000, 0x433000):
    off = va2off(va)
    if data[off] == 0xe8:
        tgt = va + 5 + struct.unpack_from('<i', data, off+1)[0]
        if tgt == 0x40c0b0: # DllFunctionCall
            # Preceding push imm32 is descriptor addr
            if data[off-5] == 0x68:
                desc = struct.unpack_from('<I', data, off-4)[0]
                dll_stubs.append((va, desc))
print(f'Found {len(dll_stubs)} DllFunctionCall stubs calling 0x40c0b0:')
for va, desc in dll_stubs[:10]:
    dva, fva = struct.unpack_from('<II', data, va2off(desc))
    print(f'  call@={hex(va)} desc={hex(desc)} raw_ptrs=({hex(dva)}, {hex(fva)})')

# Check e3[0x1838..] (after the 228 VAs)
print('\ne3[0x1834..0x1880]:', e3[0x1834:0x1880].hex())
# Search for 0x422af4 in e3!
p = e3.find(struct.pack('<I', 0x422af4))
print('0x422af4 in e3 at:', hex(p) if p != -1 else 'NO')
# Also check 0x422af4 - 4..+4
for v in [0x422af4, 0x422714, 0x420200, 0x420218]:
    p = e3.find(struct.pack('<I', v))
    print(f'  {hex(v)} in e3:', hex(p) if p != -1 else 'NO')

# 2. Check entry[5] base5 = 0x449e6a (string stubs!)
print('\n=== Check 0x449e6a string stubs ===')
print('exe[0x449e4c..0x449eb0]:', data[va2off(0x449e4c):va2off(0x449eb0)].hex())
print('exe[0x44cee0..0x44cf00] (top called in 0x449e6a..):', data[va2off(0x44cee0):va2off(0x44cf00)].hex())
# Check how many 0x449e6a..0x453000 stubs exist: pattern E8 rel32 (to 0x449e4c) + E8/5B...
stub_cnt = 0
for va in range(0x449e6a, 0x453000, 10):
    if data[va2off(va)] == 0xe8:
        stub_cnt += 1
print('Every-10-byte E8 count in 0x449e6a..0x453000:', stub_cnt)
# Verify stride of 0x449e6a:
for k in range(8):
    va = 0x449e6a + k*10
    t1 = va + 5 + struct.unpack_from('<i', data, va2off(va)+1)[0]
    t2 = struct.unpack_from('<I', data, va2off(va)+6)[0]
    print(f'  stub[{k}] @ {hex(va)}: call1={hex(t1)} arg_va={hex(t2)}')
print('0x44cee4 - 0x449e6a =', hex(0x44cee4 - 0x449e6a), 'mod 10 =', (0x44cee4 - 0x449e6a) % 10, 'div 10 =', (0x44cee4 - 0x449e6a) // 10)
print('0x450e4a - 0x449e6a =', hex(0x450e4a - 0x449e6a), 'mod 10 =', (0x450e4a - 0x449e6a) % 10, 'div 10 =', (0x450e4a - 0x449e6a) // 10)

# Print strings at indices (0x44cee4 - 0x449e6a)//10 etc. in e5!
base5, cnt5, data_sz5 = struct.unpack_from('<III', e5, 0)
e5_strs = []
p = 12
for i in range(cnt5):
    blen = struct.unpack_from('<I', e5, p)[0]; p += 4
    s = e5[p:p+blen].decode('utf-16le', errors='replace').rstrip('\0'); p += blen
    e5_strs.append(s)
print(f'\nExtracted {len(e5_strs)} UTF-16LE strings from entry[5]!')
for va_t in [0x44cee4, 0x450e4a, 0x44c11a, 0x44d0b0, 0x44ce58, 0x44e082]:
    idx = (va_t - 0x449e6a) // 10
    print(f'  {hex(va_t)} -> idx={idx}: {e5_strs[idx]!r}' if idx < len(e5_strs) else f'  {hex(va_t)} -> idx={idx} OOB')
print('Sample e5_strs with SMBX/lvl/wld/TeaScript/FreeImage/D3D:')
for i, s in enumerate(e5_strs):
    if any(k in s.lower() for k in ('.lvl', '.wld', 'teascript', 'smbx', 'player', 'music', 'sound', 'graphics', 'shader', 'editor')):
        print(f'  [{i:4d}] {s[:80]!r}')
        if i > 1500: break
