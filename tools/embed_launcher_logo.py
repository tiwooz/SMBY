"""Crop a logo image to its visible pixels, scale it to 140 px wide and embed it
as a lossless RGBA PNG C++ header at src/ui/launcher_logo_data.hpp.
"""
import io
import sys
from pathlib import Path
from PIL import Image

SRC_PATH = Path(sys.argv[1]) if len(sys.argv) > 1 else Path(".cloud-attachments/43dd0956625b6a3fdbe234ff94874c6a6d88d8a4651ecf7f22ebd0d1e12bffd4.png")
OUT_PATH = Path("src/ui/launcher_logo_data.hpp")
TARGET_W = 140


def main() -> None:
    with Image.open(SRC_PATH) as img:
        logo = img.convert("RGBA")
    logo = logo.crop(logo.getchannel("A").getbbox())
    w, h = logo.size
    logo = logo.resize((TARGET_W, round(h * TARGET_W / w)), Image.LANCZOS)
    buf = io.BytesIO()
    logo.save(buf, format="PNG", optimize=True)
    png_bytes = buf.getvalue()

    lines = [
        "#pragma once",
        "",
        "#include <cstddef>",
        "",
        "namespace smby::ui {",
        "",
        f"// Launcher logo: custom SMBY logo, {logo.width}x{logo.height} RGBA PNG.",
        "inline constexpr unsigned char kLauncherLogoPng[] = {",
    ]
    for i in range(0, len(png_bytes), 16):
        chunk = png_bytes[i:i + 16]
        lines.append("    " + ", ".join(f"0x{b:02x}" for b in chunk) + ",")
    lines.extend([
        "};",
        "",
        "inline constexpr std::size_t kLauncherLogoPngSize = sizeof(kLauncherLogoPng);",
        "",
        "} // namespace smby::ui",
        "",
    ])
    OUT_PATH.parent.mkdir(parents=True, exist_ok=True)
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Wrote {OUT_PATH}: {logo.width}x{logo.height} -> {len(png_bytes):,} PNG bytes")


if __name__ == "__main__":
    main()
