"""Statically unpack SMBX-38A (smbxgame.exe) into decomp/smbxgame_unpacked.exe
and extract plaintext entry[3] DLL imports + entry[5] UTF-16LE string table & form tail.
Never modifies the original smbxgame.exe.
"""
import json
import lzma
import os
import struct

SRC_EXE = r"SMBX 38A v1.4.5 parche 31.1 completo\smbxgame.exe"
OUT_DIR = "decomp"
OUT_EXE = os.path.join(OUT_DIR, "smbxgame_unpacked.exe")
PACK_DIR_VA = 0x7A0AF1
PACK_DIR_SIZE = 0x90
E2_BASE_VA = 0x4771BC
E2_CODE_SIZE = 0x3F2BB8  # ends exactly at PE ImportDir VA 0x869D74

KNOWN_DLLS = {
    "gdi32", "freeimage.dll", "sdl2mixervb.dll", "winmm.dll", "kernel32",
    "user32", "oleaut32", "comdlg32", "shell32", "imm32.dll",
    "ole32.dll", "oleaut32.dll", "advapi32.dll", "scilexer.dll",
}

def va2off(va: int) -> int:
    # For .text (0x401000..0x86b000), VA - 0x400000 == file offset
    return va - 0x400000

def nibble_dec(b: bytes) -> bytes:
    return bytes(((b[2 * i] & 0xF) << 4) | (b[2 * i + 1] & 0xF) for i in range(len(b) // 2))

def lzma_dec(buf: bytes) -> bytes:
    return lzma.LZMADecompressor(
        format=lzma.FORMAT_RAW,
        filters=[{"id": lzma.FILTER_LZMA1, "lc": 3, "lp": 0, "pb": 2, "dict_size": 1 << 24}],
    ).decompress(buf)

def parse_entry3(e3: bytes, data: bytes):
    sz_dlls = struct.unpack_from("<I", e3, 0)[0]
    pos = 4
    cur_dll = None
    apis = []
    while pos < sz_dlls + 4:
        slen = struct.unpack_from("<I", e3, pos)[0]
        if slen == 0 or slen > 256:
            break
        pos += 4
        s = e3[pos:pos + slen].rstrip(b"\0").decode("latin1", errors="replace")
        pos += slen
        while pos < sz_dlls + 4 and e3[pos] == 0 and pos % 4 != 0:
            pos += 1
        if s.lower() in KNOWN_DLLS:
            cur_dll = s
        else:
            apis.append({"dll": cur_dll, "func": s})

    desc_vas = [struct.unpack_from("<I", e3, sz_dlls + i * 4)[0] for i in range(len(apis))]
    result = []
    for i, api in enumerate(apis):
        dva = desc_vas[i]
        # VB6 DllFunctionCall stub is typically at descriptor + 0x18 (some vary; record both)
        thunk_va = dva + 0x18
        is_stub = False
        if 0x401000 <= thunk_va < 0x474600:
            b = data[va2off(thunk_va):va2off(thunk_va) + 16]
            # Typical VB6 stub: mov eax, [ptr]; test eax, eax; jnz +; push desc; call DllFunctionCall; jmp eax
            is_stub = (b[0] == 0xA1 and b[5:8] == b"\x85\xc0\x75")
        result.append({
            "index": i,
            "dll": api["dll"],
            "func": api["func"],
            "desc_va": f"0x{dva:x}",
            "thunk_va": f"0x{thunk_va:x}",
            "verified_stub": is_stub,
        })
    return result

def parse_entry5(e5: bytes, data: bytes):
    base5, cnt5, data_sz5 = struct.unpack_from("<III", e5, 0)
    pool_end = 12 + data_sz5
    p = 12
    offset_to_str = {}
    strings = []
    while p + 4 <= pool_end:
        blen = struct.unpack_from("<I", e5, p)[0]
        if blen > 0x20000 or p + 4 + blen > pool_end:
            break
        s = e5[p + 4:p + 4 + blen].decode("utf-16le", errors="replace")
        offset_to_str[p + 4] = len(strings)
        strings.append({"id": len(strings), "pool_offset": f"0x{p + 4:x}", "text": s})
        p += 4 + ((blen + 2 + 3) & ~3)

    # Map all cnt5 10-byte stubs starting at base5
    stubs = []
    resolved = 0
    for k in range(cnt5):
        sva = base5 + k * 10
        off = va2off(sva)
        call_op = data[off]
        raw_target = struct.unpack_from("<I", data, off + 6)[0]
        pool_off = raw_target - base5
        sid = offset_to_str.get(pool_off)
        if sid is not None:
            resolved += 1
        call1 = sva + 5 + struct.unpack_from("<i", data, off + 1)[0] if call_op == 0xE8 else 0
        stubs.append({
            "stub_index": k,
            "stub_va": f"0x{sva:x}",
            "helper_va": f"0x{call1:x}",
            "pool_offset": f"0x{pool_off:x}",
            "string_id": sid,
            "text": strings[sid]["text"] if sid is not None else None,
        })

    tail = e5[p:]
    return {
        "base_va": f"0x{base5:x}",
        "stub_count": cnt5,
        "resolved_stubs": resolved,
        "string_count": len(strings),
        "tail_offset": f"0x{p:x}",
        "strings": strings,
        "stubs": stubs,
    }, tail

def main():
    os.makedirs(OUT_DIR, exist_ok=True)
    orig = open(SRC_EXE, "rb").read()
    print(f"Loaded {SRC_EXE}: {len(orig):,} bytes")

    hdr_dec = nibble_dec(orig[va2off(PACK_DIR_VA):va2off(PACK_DIR_VA) + PACK_DIR_SIZE])
    entries = []
    for i in range(9):
        va, sz = struct.unpack_from("<II", hdr_dec, i * 8)
        dec = nibble_dec(orig[va2off(va):va2off(va) + sz])
        entries.append((va, sz, dec))
        print(f"  entry[{i}]: va=0x{va:x} raw=0x{sz:x} dec=0x{len(dec):x}")

    e2 = lzma_dec(entries[2][2])
    e3 = entries[3][2]
    e5 = lzma_dec(entries[5][2])
    e7 = lzma_dec(entries[7][2])

    print(f"Decompressed e2: 0x{len(e2):x} bytes (code: 0x{E2_CODE_SIZE:x})")
    print(f"Decompressed e5: 0x{len(e5):x} bytes")
    print(f"Decompressed e7: 0x{len(e7):x} bytes")

    # Patch main code (entry[2]) into copy of exe
    unpacked = bytearray(orig)
    e2_off = va2off(E2_BASE_VA)
    unpacked[e2_off:e2_off + E2_CODE_SIZE] = e2[:E2_CODE_SIZE]

    # Clear the zeroed-out trailing space? No, e2 already covers 0x4771bc..0x869d74 exactly!
    with open(OUT_EXE, "wb") as f:
        f.write(unpacked)
    print(f"Wrote {OUT_EXE}: {len(unpacked):,} bytes")

    # Parse and dump entry[3] DLL imports
    imports = parse_entry3(e3, unpacked)
    verified_stubs = sum(1 for x in imports if x["verified_stub"])
    with open(os.path.join(OUT_DIR, "entry3_imports.json"), "w", encoding="utf-8") as f:
        json.dump(imports, f, indent=2)
    print(f"Wrote entry3_imports.json: {len(imports)} APIs ({verified_stubs} verified DllFunctionCall stubs at desc+0x18)")

    # Parse and dump entry[5] UTF-16LE strings & form tail
    str_data, form_tail = parse_entry5(e5, unpacked)
    with open(os.path.join(OUT_DIR, "entry5_strings.json"), "w", encoding="utf-8") as f:
        json.dump(str_data, f, indent=2, ensure_ascii=False)
    print(f"Wrote entry5_strings.json: {str_data['string_count']} strings, {str_data['resolved_stubs']}/{str_data['stub_count']} stubs resolved")

    with open(os.path.join(OUT_DIR, "entry5_forms_raw.bin"), "wb") as f:
        f.write(form_tail)
    print(f"Wrote entry5_forms_raw.bin: {len(form_tail):,} bytes")

    with open(os.path.join(OUT_DIR, "entry7_raw.bin"), "wb") as f:
        f.write(e7)
    print(f"Wrote entry7_raw.bin: {len(e7):,} bytes")

    # Verification checks
    code = unpacked[va2off(E2_BASE_VA):va2off(0x869D74)]
    prologues = code.count(b"\x55\x8b\xec")
    thunk_vas = set()
    for va in range(0x40C020, 0x40D0E0):
        if unpacked[va2off(va):va2off(va) + 2] == b"\xff\x25":
            ptr = struct.unpack_from("<I", unpacked, va2off(va) + 2)[0]
            if 0x401000 <= ptr < 0x4014B0:
                thunk_vas.add(va)

    msvb_calls = 0
    str_calls = 0
    api_calls = 0
    for i in range(0, len(code) - 5):
        if code[i] == 0xE8:
            tgt = E2_BASE_VA + i + 5 + struct.unpack_from("<i", code, i + 1)[0]
            if tgt in thunk_vas:
                msvb_calls += 1
            elif 0x449E6A <= tgt < 0x449E6A + 3403 * 10:
                str_calls += 1
            elif 0x41EC00 <= tgt < 0x432900:
                api_calls += 1

    print("\n=== VERIFICATION ===")
    print(f"  55 8b ec prologues in 0x4771bc..0x869d74 : {prologues}")
    print(f"  Exact MSVBVM60 FF25 thunk E8 calls       : {msvb_calls}")
    print(f"  String-stub E8 calls (0x449e6a..)        : {str_calls}")
    print(f"  External DLL thunk E8 calls (0x41ec..)   : {api_calls}")

if __name__ == "__main__":
    main()
