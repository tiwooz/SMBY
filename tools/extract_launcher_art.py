"""Extract the original 512x512 SMBX-38A launcher sprite sheet GIF from
decomp/entry5_forms_raw.bin (offset 37760) and embed it as a lossless PNG
C++ header at src/ui/launcher_sheet_data.hpp.
"""
import io
from pathlib import Path
from PIL import Image

RAW_PATH = Path("decomp/entry5_forms_raw.bin")
GIF_OFFSET = 37760
OUT_PATH = Path("src/ui/launcher_sheet_data.hpp")


def main() -> None:
    if not RAW_PATH.exists():
        raise SystemExit(f"Missing {RAW_PATH}")
    raw = RAW_PATH.read_bytes()
    gif_bytes = raw[GIF_OFFSET:]
    if not gif_bytes.startswith((b"GIF89a", b"GIF87a")):
        raise SystemExit(f"Expected GIF header at offset {GIF_OFFSET}, got {gif_bytes[:6]!r}")

    with Image.open(io.BytesIO(gif_bytes)) as img:
        rgb = img.convert("RGB")
        w, h = rgb.size
        buf = io.BytesIO()
        rgb.save(buf, format="PNG", optimize=True)
        png_bytes = buf.getvalue()

    lines = [
        "#pragma once",
        "",
        "#include <cstddef>",
        "",
        "namespace smby::ui {",
        "",
        f"// Original SMBX-38A launcher 512x512 sprite sheet extracted from decomp/entry5_forms_raw.bin (+{GIF_OFFSET}).",
        "// Top 512x384: seamless scrolling background tile (hue-shifted to teal-blue at runtime).",
        "// Bottom-left 187x128 (y=384..512): Super Mario Bros. X logo (white color-keyed transparent).",
        "inline constexpr unsigned char kLauncherSheetPng[] = {",
    ]

    for i in range(0, len(png_bytes), 16):
        chunk = png_bytes[i:i + 16]
        hex_vals = ", ".join(f"0x{b:02x}" for b in chunk)
        lines.append(f"    {hex_vals},")

    lines.extend([
        "};",
        "",
        "inline constexpr std::size_t kLauncherSheetPngSize = sizeof(kLauncherSheetPng);",
        "",
        "} // namespace smby::ui",
        "",
    ])

    OUT_PATH.parent.mkdir(parents=True, exist_ok=True)
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Wrote {OUT_PATH}: {w}x{h} source GIF -> {len(png_bytes):,} PNG bytes")


if __name__ == "__main__":
    main()
