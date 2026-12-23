"""Embed the Archivo Narrow font files as C++ byte arrays at
src/ui/launcher_font_data.hpp (SIL Open Font License, see assets/fonts/OFL.txt).
"""
from pathlib import Path

SRC_DIR = Path("assets/fonts")
OUT_PATH = Path("src/ui/launcher_font_data.hpp")
FONTS = [
    ("kArchivoNarrowRegularTtf", "ArchivoNarrow-Regular.ttf"),
    ("kArchivoNarrowBoldTtf", "ArchivoNarrow-Bold.ttf"),
    ("kArchivoNarrowBoldItalicTtf", "ArchivoNarrow-BoldItalic.ttf"),
    ("kSm64FontTtf", "Mario64.ttf"),
]


def main() -> None:
    lines = [
        "#pragma once",
        "",
        "#include <cstddef>",
        "",
        "namespace smby::ui {",
        "",
        "// Archivo Narrow (SIL OFL 1.1) and Mario64 (SM64 in-game font recreation),",
        "// embedded so the launcher does not depend on system-installed fonts.",
    ]
    for symbol, filename in FONTS:
        data = (SRC_DIR / filename).read_bytes()
        lines.append(f"// {filename} ({len(data):,} bytes)")
        lines.append(f"inline constexpr unsigned char {symbol}[] = {{")
        for i in range(0, len(data), 16):
            chunk = data[i:i + 16]
            lines.append("    " + ", ".join(f"0x{b:02x}" for b in chunk) + ",")
        lines.append("};")
        lines.append(f"inline constexpr std::size_t {symbol}Size = sizeof({symbol});")
        lines.append("")
    lines.extend([
        "} // namespace smby::ui",
        "",
    ])
    OUT_PATH.parent.mkdir(parents=True, exist_ok=True)
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Wrote {OUT_PATH}")


if __name__ == "__main__":
    main()
