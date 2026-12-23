"""Dump the loaded image of a running smbxgame.exe process to a PE file.

The 5438A38A packer restores protected code regions from its own entries at
runtime. Those regions are zero in the statically unpacked exe. This script
reads the live process image and writes it over a copy of the unpacked exe so
Ghidra can analyze the complete original code.

Usage: python tools/dump_live_smbx.py <pid> [out_path]
"""
import ctypes
from ctypes import wintypes
import os
import struct
import sys

PROCESS_VM_READ = 0x0010
PROCESS_QUERY_INFORMATION = 0x0400
MEM_COMMIT = 0x1000
PAGE_NOACCESS = 0x01
PAGE_GUARD = 0x100

kernel32 = ctypes.WinDLL("kernel32", use_last_error=True)
psapi = ctypes.WinDLL("psapi", use_last_error=True)

class MODULEINFO(ctypes.Structure):
    _fields_ = [("lpBaseOfDll", ctypes.c_void_p),
                ("SizeOfImage", wintypes.DWORD),
                ("EntryPoint", ctypes.c_void_p)]

class MEMORY_BASIC_INFORMATION(ctypes.Structure):
    _fields_ = [("BaseAddress", ctypes.c_void_p),
                ("AllocationBase", ctypes.c_void_p),
                ("AllocationProtect", wintypes.DWORD),
                ("RegionSize", ctypes.c_size_t),
                ("State", wintypes.DWORD),
                ("Protect", wintypes.DWORD),
                ("Type", wintypes.DWORD)]

psapi.GetModuleInformation.argtypes = [wintypes.HANDLE, wintypes.HMODULE,
                                       ctypes.POINTER(MODULEINFO), wintypes.DWORD]
psapi.EnumProcessModules.argtypes = [wintypes.HANDLE, ctypes.POINTER(wintypes.HMODULE),
                                     wintypes.DWORD, ctypes.POINTER(wintypes.DWORD)]
psapi.GetModuleBaseNameW.argtypes = [wintypes.HANDLE, wintypes.HMODULE,
                                     wintypes.LPWSTR, wintypes.DWORD]
kernel32.OpenProcess.argtypes = [wintypes.DWORD, wintypes.BOOL, wintypes.DWORD]
kernel32.OpenProcess.restype = wintypes.HANDLE
kernel32.VirtualQueryEx.argtypes = [wintypes.HANDLE, ctypes.c_void_p,
                                    ctypes.POINTER(MEMORY_BASIC_INFORMATION),
                                    ctypes.c_size_t]
kernel32.VirtualQueryEx.restype = ctypes.c_size_t
kernel32.ReadProcessMemory.argtypes = [wintypes.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                       ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
kernel32.CloseHandle.argtypes = [wintypes.HANDLE]

def main():
    if len(sys.argv) < 2:
        print(__doc__)
        return 1
    pid = int(sys.argv[1])
    out_path = sys.argv[2] if len(sys.argv) > 2 else "decomp/smbxgame_live_dump.exe"
    base_tpl = "decomp/smbxgame_unpacked.exe"

    hproc = kernel32.OpenProcess(PROCESS_VM_READ | PROCESS_QUERY_INFORMATION, False, pid)
    if not hproc:
        raise OSError(ctypes.get_last_error(), "OpenProcess failed")

    mods = (wintypes.HMODULE * 2048)()
    needed = wintypes.DWORD()
    if not psapi.EnumProcessModules(hproc, mods, ctypes.sizeof(mods), ctypes.byref(needed)):
        raise OSError(ctypes.get_last_error(), "EnumProcessModules failed")

    base = size = 0
    for i in range(needed.value // ctypes.sizeof(wintypes.HMODULE)):
        name = ctypes.create_unicode_buffer(260)
        psapi.GetModuleBaseNameW(hproc, mods[i], name, 260)
        if name.value.lower() == "smbxgame.exe":
            mi = MODULEINFO()
            if psapi.GetModuleInformation(hproc, mods[i], ctypes.byref(mi), ctypes.sizeof(mi)):
                base, size = mi.lpBaseOfDll, mi.SizeOfImage
                break
    if not base:
        raise RuntimeError("smbxgame.exe module not found")
    print(f"module base=0x{base:x} size=0x{size:x}")

    data = bytearray(open(base_tpl, "rb").read())
    need = max(len(data), size)
    if len(data) < need:
        data.extend(b"\x00" * (need - len(data)))

    addr = base
    end = base + size
    mbi = MEMORY_BASIC_INFORMATION()
    total_read = 0
    while addr < end:
        if not kernel32.VirtualQueryEx(hproc, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)):
            break
        rbase = mbi.BaseAddress or 0
        rsize = mbi.RegionSize
        if rbase + rsize <= addr:
            break
        if (mbi.State == MEM_COMMIT and not (mbi.Protect & PAGE_NOACCESS)
                and not (mbi.Protect & PAGE_GUARD)):
            off = rbase - base
            if off >= 0 and off + rsize <= len(data):
                buf = ctypes.create_string_buffer(rsize)
                got = ctypes.c_size_t()
                if kernel32.ReadProcessMemory(hproc, ctypes.c_void_p(rbase), buf, rsize, ctypes.byref(got)):
                    data[off:off + got.value] = buf.raw[:got.value]
                    total_read += got.value
        addr = rbase + rsize

    kernel32.CloseHandle(hproc)
    with open(out_path, "wb") as f:
        f.write(data)
    print(f"wrote {out_path}: {len(data):,} bytes, read {total_read:,} bytes from process")
    return 0

if __name__ == "__main__":
    raise SystemExit(main())
