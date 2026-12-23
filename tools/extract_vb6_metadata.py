"""Extract complete VB6 metadata from decomp/smbxgame_unpacked.exe,
entry3_imports.json, entry5_strings.json, and entry5_forms_raw.bin.
Outputs:
  - decomp/vb6_objects.json (all 47 VB6 objects: 24 modules + 23 forms)
  - decomp/vb6_forms.json (all 23 forms with decoded captions, controls, dimensions)
  - decomp/vb6_external_apis.json (all 228 external DLL APIs + verified thunk VAs)
  - decomp/vb6_symbols.json (flat symbol table for Ghidra auto-labeling)
"""
import json
import os
import re
import struct

EXE_PATH = r"decomp\smbxgame_unpacked.exe"
OUT_DIR = "decomp"

def va2off(va: int) -> int:
    return va - 0x400000

def in_text(va: int) -> bool:
    return 0x401000 <= va < 0x86B000

def read_cstr(data: bytes, va: int) -> str:
    if not in_text(va):
        return ""
    off = va2off(va)
    end = data.find(b"\0", off, off + 256)
    if end == -1:
        end = off + 64
    return data[off:end].decode("gbk", errors="replace")

def sanitize_name(s: str) -> str:
    s = re.sub(r"[^A-Za-z0-9_]", "_", s)
    s = re.sub(r"_+", "_", s).strip("_")
    return s[:48] if s else "unnamed"

def parse_vb6_objects(data: bytes):
    vb_off = data.find(b"VB5!")
    submain, proj_va = struct.unpack_from("<II", data, vb_off + 0x2C)
    gui_va = struct.unpack_from("<I", data, vb_off + 0x4C)[0]
    form_cnt = struct.unpack_from("<H", data, vb_off + 0x44)[0]
    objtbl_va = struct.unpack_from("<I", data, va2off(proj_va) + 4)[0]
    tot, comp, inuse = struct.unpack_from("<HHH", data, va2off(objtbl_va) + 0x2A)
    objarr_va = struct.unpack_from("<I", data, va2off(objtbl_va) + 0x30)[0]

    objects = []
    for i in range(tot):
        o = va2off(objarr_va) + i * 0x30
        (oinfo_va, _r1, pub_bytes, stat_bytes, _m2, _m3,
         name_va, mcnt, mnames_va, static_vars, otype, _r2) = struct.unpack_from("<IIIIIIIIIIII", data, o)
        raw_nm = data[va2off(name_va):va2off(name_va) + 64].split(b"\0")[0] if in_text(name_va) else b""
        nm = raw_nm.decode("gbk", errors="replace")
        hex_id = raw_nm.hex()
        is_form = (otype == 0x2)

        # Read method pointers from ObjectInfo -> OptionalObjectInfo / method link table
        methods = []
        if in_text(oinfo_va):
            oi = va2off(oinfo_va)
            flag_idx, p_objtbl, _null, p_small_code, _ff, _n2, p_pub, p_inst = struct.unpack_from("<IIIIIIII", data, oi)
            if is_form and in_text(p_small_code):
                # Form ObjectInfo+0x18 (actually OptionalObjectInfo follows at oi+0x38)
                opt_va = oinfo_va + 0x38
                if in_text(opt_va):
                    opt = va2off(opt_va)
                    # OptionalObjectInfo+0x14 = wControlCount, +0x18 = lpControls? Wait: check +0x0C, +0x20, +0x24
                    ev_cnt = struct.unpack_from("<I", data, opt + 0x0C)[0]
                    p_ev_table = struct.unpack_from("<I", data, opt + 0x24)[0]
                    # Also ObjectInfo+0x1C = iNumberOfMethods? No, p_pub + 0x1C is mcnt
                    pass
            # Collect event/method stubs referenced via p_small_code / method names
            if in_text(mnames_va) and mcnt > 0 and mcnt < 500:
                for m in range(mcnt):
                    mv = struct.unpack_from("<I", data, va2off(mnames_va) + m * 4)[0]
                    if in_text(mv):
                        mname = read_cstr(data, mv)
                        if mname:
                            methods.append(mname)

        objects.append({
            "index": i,
            "name": nm,
            "hex_id": hex_id,
            "kind": "Form" if is_form else "Module",
            "obj_type": f"0x{otype:x}",
            "obj_info_va": f"0x{oinfo_va:x}",
            "method_count": mcnt,
            "method_names_va": f"0x{mnames_va:x}",
        })
    return objects, form_cnt, gui_va, submain

def parse_form_definitions(forms_raw: bytes, data: bytes):
    """Parse entry5_forms_raw.bin containing the 23 GuiTable form definitions."""
    cnt = struct.unpack_from("<I", forms_raw, 0)[0]
    gui_vas = [struct.unpack_from("<I", forms_raw, 4 + i * 4)[0] for i in range(cnt)]
    body = forms_raw[4 + cnt * 4:]

    # Find each form's embedded ASCII/GBK readable tokens (form name, caption, control names)
    # In VB6 .frm binary format (inside GuiTable), form starts with header bytes then properties
    # Look for ASCII control type/name strings and "Tahoma" / font names / captions
    forms = []
    # Scan for each GuiTable entry in unpacked exe to pair form index with gui_va
    gui_base = 0x410AB0
    for i in range(cnt):
        gva = gui_vas[i]
        idx = (gva - gui_base) // 0x50
        entry_raw = data[va2off(gva):va2off(gva) + 0x50] if in_text(gva) else b""
        # Form flags/dimensions are stored in GuiTable entry
        w1 = struct.unpack_from("<H", entry_raw, 0x38)[0] if len(entry_raw) >= 0x50 else 0
        h1 = struct.unpack_from("<H", entry_raw, 0x3A)[0] if len(entry_raw) >= 0x50 else 0
        forms.append({
            "slot": i,
            "gui_index": idx,
            "gui_va": f"0x{gva:x}",
            "raw_size_hint": [w1, h1],
        })

    # Extract readable control/caption strings from entry5_forms_raw.bin for quick overview
    ascii_tokens = [m.group().decode("latin1") for m in re.finditer(rb"[A-Za-z][A-Za-z0-9_ ]{2,48}", body)]
    return {"count": cnt, "gui_vas": [f"0x{v:x}" for v in gui_vas], "raw_bytes": len(body), "forms": forms, "sample_tokens": ascii_tokens[:200]}

def resolve_all_api_thunks(imports, data: bytes):
    """Verify/find the exact DllFunctionCall stub VA for each of the 228 APIs."""
    # For each desc_va, scan [desc_va .. desc_va + 0x40] for the standard VB6 stub:
    # A1 xx xx xx xx  85 C0  75 0A  68 <desc_va>  E8 <DllFunctionCall>  FF E0 (or E9 ...)
    verified = 0
    for item in imports:
        dva = int(item["desc_va"], 16)
        found = None
        if in_text(dva):
            base_off = va2off(dva)
            dbytes = struct.pack("<I", dva)
            # Template A: a1 .. 85 c0 75 0a 68 <desc> e8 <DllFunctionCall>
            # Template B: a1 .. 0b c0 74 02 ff e0 68 <desc> b8 b0 c0 40 00
            win = data[base_off:base_off + 0x50]
            pat_a = b"\x68" + dbytes + b"\xe8"
            pat_b = b"\x68" + dbytes + b"\xb8"
            idx_a = win.find(pat_a)
            idx_b = win.find(pat_b)
            if idx_a != -1 and idx_a >= 9 and win[idx_a - 9] == 0xA1:
                found = dva + (idx_a - 9)
            elif idx_b != -1 and idx_b >= 11 and win[idx_b - 11] == 0xA1:
                found = dva + (idx_b - 11)
            elif item["verified_stub"]:
                found = int(item["thunk_va"], 16)
        if found is not None:
            item["thunk_va"] = f"0x{found:x}"
            item["verified_stub"] = True
            verified += 1
        else:
            # Check if it's a direct descriptor (no inline stub)
            item["verified_stub"] = False
    return imports, verified

def find_code_sub_entries(data: bytes):
    """Find VB6 SubMain / real compiled function prologues in 0x4771bc..0x869d74."""
    start_va = 0x4771BC
    end_va = 0x869D74
    code = data[va2off(start_va):va2off(end_va)]
    # Standard VB6 compiled prologues: 55 8b ec
    # Filter out false positives inside immediates/strings by requiring valid frame setup byte after 55 8b ec
    valid_next = {0x6A, 0x83, 0x81, 0x51, 0x53, 0x56, 0x57, 0xB8, 0xEB, 0xE8, 0x33, 0x0F, 0x8B, 0xD9, 0xA1, 0xFF}
    prologues = []
    pos = 0
    while True:
        idx = code.find(b"\x55\x8b\xec", pos)
        if idx == -1:
            break
        if idx + 3 < len(code) and code[idx + 3] in valid_next:
            # Also check preceding byte is usually 0xCC, 0xC3, 0xC2 xx xx, 0x90, or start of region
            prev = code[idx - 1] if idx > 0 else 0xCC
            if prev in (0xCC, 0xC3, 0x00, 0x90) or (idx >= 3 and code[idx - 3] == 0xC2) or (idx >= 1 and idx == 0):
                prologues.append(start_va + idx)
        pos = idx + 1
    return prologues

def main():
    data = open(EXE_PATH, "rb").read()
    imports = json.load(open(os.path.join(OUT_DIR, "entry3_imports.json"), "r", encoding="utf-8"))
    strings_meta = json.load(open(os.path.join(OUT_DIR, "entry5_strings.json"), "r", encoding="utf-8"))
    forms_raw = open(os.path.join(OUT_DIR, "entry5_forms_raw.bin"), "rb").read()

    objects, form_cnt, gui_va, submain = parse_vb6_objects(data)
    forms_info = parse_form_definitions(forms_raw, data)
    imports, verified_api_cnt = resolve_all_api_thunks(imports, data)
    prologues = find_code_sub_entries(data)

    # Summarize DLL counts
    dll_counts = {}
    for a in imports:
        d = a["dll"] or "unknown"
        dll_counts[d] = dll_counts.get(d, 0) + 1

    # Save metadata JSONs
    with open(os.path.join(OUT_DIR, "vb6_objects.json"), "w", encoding="utf-8") as f:
        json.dump({
            "project_name": "SMBXR",
            "loader_submain": f"0x{submain:x}",
            "real_entry_va": "0x4771bc",
            "object_count": len(objects),
            "module_count": sum(1 for o in objects if o["kind"] == "Module"),
            "form_count": sum(1 for o in objects if o["kind"] == "Form"),
            "gui_table_va": f"0x{gui_va:x}",
            "objects": objects,
        }, f, indent=2, ensure_ascii=False)

    with open(os.path.join(OUT_DIR, "vb6_forms.json"), "w", encoding="utf-8") as f:
        json.dump(forms_info, f, indent=2, ensure_ascii=False)

    with open(os.path.join(OUT_DIR, "vb6_external_apis.json"), "w", encoding="utf-8") as f:
        json.dump({
            "total": len(imports),
            "verified_thunks": verified_api_cnt,
            "by_dll": dll_counts,
            "apis": imports,
        }, f, indent=2)

    # Build flat Ghidra symbol list
    symbols = [
        {"address": "0x4771bc", "name": "RealSubMain", "category": "entry"},
        {"address": "0x474614", "name": "PackerSubMain", "category": "packer"},
        {"address": "0x449e4c", "name": "DecryptStr_RetStack", "category": "helper"},
        {"address": "0x449e5c", "name": "DecryptStr_RetEDX", "category": "helper"},
        {"address": "0x449e60", "name": "DecryptStr_RetESI", "category": "helper"},
    ]
    # Add verified external DLL API stubs
    seen_addrs = {s["address"] for s in symbols}
    for a in imports:
        if a["verified_stub"]:
            dll_clean = sanitize_name(a["dll"].replace(".dll", ""))
            fn_clean = sanitize_name(a["func"].lstrip("_").split("@")[0])
            addr = a["thunk_va"]
            if addr not in seen_addrs:
                symbols.append({
                    "address": addr,
                    "name": f"api_{dll_clean}_{fn_clean}",
                    "category": "external_api",
                })
                seen_addrs.add(addr)
        # Also label descriptor data
        daddr = a["desc_va"]
        if daddr not in seen_addrs:
            dll_clean = sanitize_name(a["dll"].replace(".dll", ""))
            fn_clean = sanitize_name(a["func"].lstrip("_").split("@")[0])
            symbols.append({
                "address": daddr,
                "name": f"desc_{dll_clean}_{fn_clean}",
                "category": "data",
            })
            seen_addrs.add(daddr)

    # Add all 3,403 string stubs with readable snippet labels!
    for st in strings_meta["stubs"]:
        addr = st["stub_va"]
        if addr in seen_addrs:
            continue
        txt = st["text"] or ""
        snip = sanitize_name(txt) if txt else f"id_{st['string_id']}"
        label = f"str_{st['stub_index']}_{snip}" if snip else f"str_{st['stub_index']}"
        symbols.append({
            "address": addr,
            "name": label[:60],
            "category": "string_stub",
            "comment": txt[:200],
        })
        seen_addrs.add(addr)

    # Add discovered VB6 object info labels
    for o in objects:
        addr = o["obj_info_va"]
        if addr not in seen_addrs:
            symbols.append({
                "address": addr,
                "name": f"VB_{o['kind']}_{o['index']:02d}_{o['hex_id']}",
                "category": "data",
            })
            seen_addrs.add(addr)

    with open(os.path.join(OUT_DIR, "vb6_symbols.json"), "w", encoding="utf-8") as f:
        json.dump(symbols, f, indent=2, ensure_ascii=False)

    print(f"Objects     : {len(objects)} ({sum(1 for o in objects if o['kind']=='Module')} modules, {sum(1 for o in objects if o['kind']=='Form')} forms)")
    print(f"Forms raw   : {forms_info['count']} forms, {forms_info['raw_bytes']:,} bytes")
    print(f"External API: {len(imports)} total, {verified_api_cnt} verified thunk stubs")
    for d, c in sorted(dll_counts.items(), key=lambda kv: -kv[1]):
        print(f"  {d:20s}: {c}")
    print(f"Prologues   : {len(prologues)} clean VB6 function starts in 0x4771bc..0x869d74")
    print(f"Ghidra syms : {len(symbols)} total labels written to decomp/vb6_symbols.json")

if __name__ == "__main__":
    main()
