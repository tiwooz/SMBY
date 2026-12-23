import json
import re
from pathlib import Path

RAW_PATH = Path("decomp/entry5_forms_raw.bin")
OUT_PATH = Path("decomp/vb6_forms_layout.json")

ASCII_PRINTABLE = re.compile(rb"[\x20-\x7e]{2,}")
UTF16_PRINTABLE = re.compile(rb"(?:[\x20-\x7e]\x00){3,}")

FORM_KEYWORDS = [
    "Super Mario Bros. X",
    "Level Editor",
    "MarioShop",
    "Debugger",
    "Variables",
    "Layer",
    "Script Editor",
    "Events",
    "Editor Settings",
    "Color &Replace",
    "Form",
    "Menu",
    "Version",
]


def extract_vb6_forms(data: bytes) -> dict:
    # Split heuristically on VB6 form/control headers and collect printable strings
    ascii_strings = []
    for m in ASCII_PRINTABLE.finditer(data):
        s = m.group(0).decode("ascii", errors="ignore").strip()
        if s:
            ascii_strings.append({"offset": m.start(), "text": s})

    utf16_strings = []
    for m in UTF16_PRINTABLE.finditer(data):
        s = m.group(0).decode("utf-16le", errors="ignore").strip()
        if s:
            utf16_strings.append({"offset": m.start(), "text": s})

    # Find form markers: look for exact window titles or VB6 control captions
    titles = []
    menus = []
    controls = []
    seen_titles = set()
    seen_menus = set()

    menu_prefixes = ("&", "Test Level", "Open Game", "Data&base", "Objects", "Sounds", "Musics", "Players")

    # Group strings by approximate regions anchored at known form class/name entries
    form_anchors = []
    for item in ascii_strings:
        t = item["text"]
        if any(k in t for k in ("Super Mario Bros. X", "Script Editor", "Editor Settings", "Color &Replace")):
            if t not in seen_titles:
                seen_titles.add(t)
                titles.append(item)
        if t.startswith("&") and len(t) <= 40:
            if t not in seen_menus:
                seen_menus.add(t)
                menus.append(item)
        elif t.startswith(menu_prefixes) and len(t) <= 40:
            if t not in seen_menus:
                seen_menus.add(t)
                menus.append(item)
        elif re.match(r"^(frm|Form|cmd|lbl|chk|opt|txt|lst|cmb|mnu|pic|fra|tmr|scr|tab)[A-Za-z0-9_]+$", t):
            controls.append(item)
            if t.startswith(("frm", "Form")):
                form_anchors.append(item)

    # Also detect embedded assets (GIF/PNG/BMP/ICO)
    assets = []
    for sig, label in [
        (b"GIF89a", "GIF89a"),
        (b"GIF87a", "GIF87a"),
        (b"\x89PNG\r\n\x1a\n", "PNG"),
        (b"BM", "BMP_maybe"),
    ]:
        pos = 0
        while True:
            idx = data.find(sig, pos)
            if idx == -1:
                break
            if label != "BMP_maybe":
                assets.append({"type": label, "offset": idx})
            pos = idx + len(sig)

    # Build per-anchor summary windows
    forms_summary = []
    for i, anchor in enumerate(form_anchors):
        start = anchor["offset"]
        end = form_anchors[i + 1]["offset"] if i + 1 < len(form_anchors) else len(data)
        window_strings = [
            x["text"]
            for x in ascii_strings
            if start <= x["offset"] < end and len(x["text"]) >= 2
        ]
        # Keep unique while preserving order, cap length
        dedup = []
        seen = set()
        for ws in window_strings:
            if ws not in seen:
                seen.add(ws)
                dedup.append(ws)
        forms_summary.append({
            "name": anchor["text"],
            "offset": start,
            "end_offset": end,
            "strings_preview": dedup[:80],
            "string_count": len(dedup),
        })

    # Fallback: dump unique menu/caption strings if anchor count is low
    all_unique_ascii = []
    seen_a = set()
    for x in ascii_strings:
        t = x["text"]
        if t not in seen_a and len(t) >= 2:
            seen_a.add(t)
            all_unique_ascii.append(t)

    return {
        "source": str(RAW_PATH),
        "size_bytes": len(data),
        "titles": titles,
        "menus": menus,
        "form_anchors_count": len(form_anchors),
        "forms": forms_summary,
        "controls_count": len(controls),
        "controls_sample": controls[:150],
        "embedded_assets": assets,
        "utf16_strings_count": len(utf16_strings),
        "utf16_strings_sample": [x["text"] for x in utf16_strings[:80]],
        "unique_ascii_count": len(all_unique_ascii),
    }


def main():
    if not RAW_PATH.exists():
        raise SystemExit(f"Missing {RAW_PATH}")
    data = RAW_PATH.read_bytes()
    result = extract_vb6_forms(data)
    OUT_PATH.write_text(json.dumps(result, indent=2, ensure_ascii=False), encoding="utf-8")
    print(f"Wrote {OUT_PATH}: {result['size_bytes']} B, "
          f"{len(result['titles'])} titles, {len(result['menus'])} menus, "
          f"{result['form_anchors_count']} form anchors, {result['controls_count']} controls, "
          f"{len(result['embedded_assets'])} assets")


if __name__ == "__main__":
    main()
