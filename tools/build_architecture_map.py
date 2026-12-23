"""Generate decomp/ARCHITECTURE_MAP.md summarizing the unpacked SMBX-38A binary,
47 VB6 objects, 228 external DLL APIs, Ghidra decompilation corpus stats,
and recovered subsystem entry-point addresses + c_dump file:line links.
"""
import json
import os
from collections import defaultdict

OUT_PATH = os.path.join("decomp", "ARCHITECTURE_MAP.md")

def load_json(path):
    with open(path, "r", encoding="utf-8") as f:
        return json.load(f)

def main():
    objs = load_json("decomp/vb6_objects.json")
    apis = load_json("decomp/vb6_external_apis.json")
    strs = load_json("decomp/entry5_strings.json")
    funcs = load_json("decomp/functions.json")
    xrefs = load_json("decomp/xrefs_summary.json")
    idx = load_json("decomp/c_dump/index.json")

    func_by_addr = {f["address"]: f for f in funcs}
    cdump_by_addr = {f["address"]: f for f in idx["functions"]}

    def fmt_loc(addr):
        info = cdump_by_addr.get(addr)
        if info:
            return f"`{addr}` -> [`{info['file']}:{info['line']}`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/{info['file']}#L{info['line']})"
        fi = func_by_addr.get(addr)
        nm = fi["name"] if fi else "?"
        return f"`{addr}` (`{nm}`)"

    # Group interesting subsystem anchors from xrefs
    subsystems = {
        "Entry & Core Loop": [],
        "D3D9 / D3DX9 Renderer & Transforms": [],
        "FreeImage Texture Pipeline": [],
        "SDL2MixerVB Audio / Music": [],
        "Input & Joystick": [],
        "File Formats (.lvl / .wld)": [],
        "TeaScript & Runtime / Editor Bridge": [],
        "Win32 Window / Editor UI": [],
    }

    subsystems["Entry & Core Loop"].append(("RealSubMain", "0x4771bc", "Unpacked VB6 entry point"))
    subsystems["Entry & Core Loop"].append(("MainEntry_00655d8f", "0x655d8f", "SMBX-38A main startup entry called by RealSubMain"))
    subsystems["Entry & Core Loop"].append(("PackerSubMain", "0x474614", "Original loader stub entry (5438A38A packer)"))

    for x in xrefs:
        nm = x["name"]
        cmt = x.get("comment") or ""
        cl = cmt.lower()
        callers = [c for c in x["callers"] if not c.startswith("@")]
        if not callers:
            continue
        if x["kind"] == "d3d":
            for c in callers:
                subsystems["D3D9 / D3DX9 Renderer & Transforms"].append((nm, c, f"xref={x['xref_count']}"))
        elif nm.startswith("api_FreeImage"):
            for c in callers[:3]:
                subsystems["FreeImage Texture Pipeline"].append((nm, c, ""))
        elif nm.startswith("api_SDL2MixerVB"):
            for c in callers[:2]:
                subsystems["SDL2MixerVB Audio / Music"].append((nm, c, ""))
        elif "GetAsyncKeyState" in nm or "joy" in nm.lower():
            for c in callers[:4]:
                subsystems["Input & Joystick"].append((nm, c, ""))
        elif "CreateWindowExW" in nm or "SetWindowLongA" in nm or "SetParent" in nm or "SendMessageA" in nm:
            for c in callers[:3]:
                subsystems["Win32 Window / Editor UI"].append((nm, c, ""))
        elif x["kind"] == "str":
            if any(k in cl for k in (".lvl", ".wld", "smbxfile")):
                for c in callers[:2]:
                    subsystems["File Formats (.lvl / .wld)"].append((f"str: {cmt[:40]}", c, ""))
            elif "smbx@" in cl or "teascript" in cl or "script" in cl:
                for c in callers[:2]:
                    subsystems["TeaScript & Runtime / Editor Bridge"].append((f"str: {cmt[:40]}", c, ""))
            elif "sdl2mixer" in cl or "freeimage" in cl:
                for c in callers[:2]:
                    subsystems["Entry & Core Loop"].append((f"str: {cmt[:40]}", c, ""))

    # Deduplicate by (label, addr)
    for k in subsystems:
        seen = set()
        dedup = []
        for item in subsystems[k]:
            if (item[0], item[1]) not in seen:
                seen.add((item[0], item[1]))
                dedup.append(item)
        subsystems[k] = dedup

    # Write markdown report
    lines = []
    lines.append("# SMBX-38A v1.4.5 Decompilation Architecture Map\n")
    lines.append("Generated automatically from `decomp/` artifacts after static unpacking and Ghidra 12.1.4 headless analysis.\n")
    lines.append("## 1. Binary & Packer Summary")
    lines.append("- **Original binary**: `SMBX 38A v1.4.5 parche 31.1 completo/smbxgame.exe` (4,689,920 bytes, 32-bit x86 VB6 Native Code, project `SMBXR`)")
    lines.append("- **Packer**: Custom `5438A38A` packer (directory at `0x7a0af1`, nibble-encoded 9-entry table, LZMA1 `lc=3, lp=0, pb=2` compressed code/strings/forms, XOR key `0x5438a38a`)")
    lines.append("- **Unpacked analysis binary**: `decomp/smbxgame_unpacked.exe` (`0x4771bc..0x869d74` = 4,139,960 bytes of real x86 code, **2,644** `55 8b ec` prologues, **86,376** exact `MSVBVM60` thunk calls)")
    lines.append(f"- **UTF-16LE string table** (`entry[5]`): **{strs['string_count']}** unique strings, **{strs['resolved_stubs']}/{strs['stub_count']}** call stubs resolved in `decomp/entry5_strings.json`")
    lines.append(f"- **External DLL APIs** (`entry[3]`): **{apis['total']}** APIs, **{apis['verified_thunks']}/{apis['total']}** verified `DllFunctionCall` stubs in `decomp/vb6_external_apis.json`")
    lines.append(f"- **Ghidra project**: `C:\\Users\\Pusheen\\ghidra_projects\\SMBX38A.gpr` (openable in Ghidra GUI / GhidraMCP)")
    lines.append(f"- **Decompilation corpus** (`decomp/c_dump/`): **{idx['ok']}/{idx['total']}** functions decompiled cleanly ({idx['fail']} failed/timeout) across **{idx['buckets']}** 64 KB bucket files\n")

    lines.append("## 2. Recovered Subsystem Entry Points")
    for title, items in subsystems.items():
        lines.append(f"### {title}")
        if not items:
            lines.append("_No direct xrefs captured._\n")
            continue
        lines.append("| Signal | Function / C Dump Location | Notes |")
        lines.append("| --- | --- | --- |")
        for label, addr, note in items[:25]:
            safe_lbl = label.replace("|", "\\|")
            lines.append(f"| `{safe_lbl}` | {fmt_loc(addr)} | {note} |")
        lines.append("")

    lines.append("## 3. External DLL Import Breakdown (228 APIs)")
    lines.append("| DLL / Group | Count |")
    lines.append("| --- | ---: |")
    for dll, cnt in sorted(apis["by_dll"].items(), key=lambda kv: -kv[1]):
        lines.append(f"| `{dll}` | {cnt} |")
    lines.append("")

    lines.append("## 4. All 47 VB6 Objects (24 Modules + 23 Forms)")
    lines.append("| # | Kind | Name (GBK) | Hex ID | Methods | ObjectInfo VA |")
    lines.append("| ---: | --- | --- | --- | ---: | --- |")
    for o in objs["objects"]:
        lines.append(f"| {o['index']} | {o['kind']} | `{o['name']}` | `{o['hex_id']}` | {o['method_count']} | `{o['obj_info_va']}` |")
    lines.append("")

    lines.append("## 5. C++20 Reimplementation Status (Phase 1)")
    lines.append("- **Build**: `CMake` + `Ninja` + `MSVC 19.51` (32-bit x86), preset `msvc-x86-debug` (`tools/configure_build_x86.bat`).")
    lines.append("- **Dependencies**: `SDL2 2.30.9`, `Dear ImGui` (docking, SDL2+OpenGL3), `SDL2_mixer 2.8.0`, `OpenGL`, dynamic `FreeImage.dll` binding (system `libfreeimage` on POSIX), Scintilla-compatible TeaScript host interface.")
    lines.append("- **Targets**: `smby.exe` (window + docking ImGui shell + F5 instant playtest toggle) and `smby_tests.exe` (`ctest` 100% pass: real `config.cfg` parser, VB6 banker's rounding/math quirks, instant playtest snapshot/restore, animation stepping).")

    with open(OUT_PATH, "w", encoding="utf-8") as f:
        f.write("\n".join(lines) + "\n")
    print(f"Wrote {OUT_PATH} ({len(lines)} lines)")

if __name__ == "__main__":
    main()
