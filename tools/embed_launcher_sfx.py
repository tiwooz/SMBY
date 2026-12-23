"""Embed the launcher sound effects as C++ byte arrays at
src/ui/launcher_sfx_data.hpp so they work without external files.
"""
from pathlib import Path

SRC_PATH = Path("assets/sfx/settings_open.wav")
OUT_PATH = Path("src/ui/launcher_sfx_data.hpp")


def main() -> None:
    data = SRC_PATH.read_bytes()
    lines = [
        "#pragma once",
        "",
        "#include <cstddef>",
        "",
        "namespace smby::ui {",
        "",
        f"// Settings-open sound effect (from {SRC_PATH.as_posix()}, {len(data):,} bytes).",
        "inline constexpr unsigned char kSettingsOpenSfxWav[] = {",
    ]
    for i in range(0, len(data), 16):
        chunk = data[i:i + 16]
        lines.append("    " + ", ".join(f"0x{b:02x}" for b in chunk) + ",")
    lines.extend([
        "};",
        "inline constexpr std::size_t kSettingsOpenSfxWavSize = sizeof(kSettingsOpenSfxWav);",
        "",
        "} // namespace smby::ui",
        "",
    ])
    OUT_PATH.parent.mkdir(parents=True, exist_ok=True)
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Wrote {OUT_PATH}: {len(data):,} bytes")


if __name__ == "__main__":
    main()
