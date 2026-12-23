"""Build decomp/priority_funcs.txt listing core SMBX-38A functions across all subsystems."""
import json

funcs = json.load(open(r"decomp\functions.json", "r", encoding="utf-8"))
xrefs = json.load(open(r"decomp\xrefs_summary.json", "r", encoding="utf-8"))
func_by_addr = {f["address"].lower(): f for f in funcs}

priority = []
seen = set()

def add_addr(addr_str: str):
    if not addr_str or addr_str.startswith("@"):
        return
    a = addr_str.lower()
    if a in seen:
        return
    try:
        v = int(a, 16)
    except ValueError:
        return
    if 0x4771BC <= v < 0x869D74:
        seen.add(a)
        priority.append(a)

# 1. Core entry & direct callees
add_addr("0x4771bc")
add_addr("0x655d8f")
if "0x655d8f" in func_by_addr:
    for c in func_by_addr["0x655d8f"].get("calls_out", []):
        add_addr(c)

# 2. Subsystem callers from xrefs_summary.json
API_SUBSTRS = (
    "api_FreeImage", "api_SDL2MixerVB", "api_winmm", "api_gdi32", "api_comdlg32",
    "CreateWindowExW", "SendMessageA", "SetWindowLongA", "SetParent",
    "GetAsyncKeyState", "GetCursorPos", "GdiAlphaBlend", "MessageBoxW", "RemoveMenu",
)
STR_SUBSTRS = (
    ".lvl", ".wld", "smbxfile", "smbx@", "teascript", "intro.lvl",
    "sdl2mixer", "freeimage", "grid width", "pencil color", "touchbreak",
    "liquid", "shader", "scilexer", "test",
)

for x in xrefs:
    kind = x.get("kind", "")
    nm = x.get("name", "")
    cmt = (x.get("comment") or "").lower()
    match = False
    if kind == "d3d":
        match = True
    elif kind == "api" and any(k in nm for k in API_SUBSTRS):
        match = True
    elif kind == "str" and any(k in cmt for k in STR_SUBSTRS):
        match = True
    if match:
        for c in x.get("callers", []):
            add_addr(c)

with open(r"decomp\priority_funcs.txt", "w", encoding="utf-8") as f:
    for a in priority:
        f.write(a + "\n")

print(f"Wrote decomp/priority_funcs.txt: {len(priority)} unique priority functions")
