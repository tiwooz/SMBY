# SMBX-38A v1.4.5 Decompilation Architecture Map

Generated automatically from `decomp/` artifacts after static unpacking and Ghidra 12.1.4 headless analysis.

## 1. Binary & Packer Summary
- **Original binary**: `SMBX 38A v1.4.5 parche 31.1 completo/smbxgame.exe` (4,689,920 bytes, 32-bit x86 VB6 Native Code, project `SMBXR`)
- **Packer**: Custom `5438A38A` packer (directory at `0x7a0af1`, nibble-encoded 9-entry table, LZMA1 `lc=3, lp=0, pb=2` compressed code/strings/forms, XOR key `0x5438a38a`)
- **Unpacked analysis binary**: `decomp/smbxgame_unpacked.exe` (`0x4771bc..0x869d74` = 4,139,960 bytes of real x86 code, **2,644** `55 8b ec` prologues, **86,376** exact `MSVBVM60` thunk calls)
- **UTF-16LE string table** (`entry[5]`): **3279** unique strings, **3403/3403** call stubs resolved in `decomp/entry5_strings.json`
- **External DLL APIs** (`entry[3]`): **228** APIs, **228/228** verified `DllFunctionCall` stubs in `decomp/vb6_external_apis.json`
- **Ghidra project**: `C:\Users\Pusheen\ghidra_projects\SMBX38A.gpr` (openable in Ghidra GUI / GhidraMCP)
- **Decompilation corpus** (`decomp/c_dump/`): **99/116** functions decompiled cleanly (17 failed/timeout) across **5** 64 KB bucket files

## 2. Recovered Subsystem Entry Points
### Entry & Core Loop
| Signal | Function / C Dump Location | Notes |
| --- | --- | --- |
| `RealSubMain` | `0x4771bc` -> [`core_subsystems.c:3`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L3) | Unpacked VB6 entry point |
| `MainEntry_00655d8f` | `0x655d8f` -> [`core_subsystems.c:19`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L19) | SMBX-38A main startup entry called by RealSubMain |
| `PackerSubMain` | `0x474614` (`?`) | Original loader stub entry (5438A38A packer) |
| `str: SDL2MixerVB.dll(*.dll)` | `0x672cd3` -> [`core_subsystems.c:17748`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L17748) |  |
| `str: \freeimage.dll` | `0x6cdb0a` -> [`core_subsystems.c:19743`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L19743) |  |
| `str: The following files must exist in your c` | `0x6cdb0a` -> [`core_subsystems.c:19743`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L19743) |  |
| `str: SDL2Mixer init failed. (SDL_InitAudio@SD` | `0x5ef0db` -> [`core_subsystems.c:21365`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L21365) |  |
| `str: \SDL2MixerVB.dll` | `0x5b2886` -> [`core_subsystems.c:21432`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L21432) |  |

### D3D9 / D3DX9 Renderer & Transforms
| Signal | Function / C Dump Location | Notes |
| --- | --- | --- |
| `D3DXSaveSurfaceToFileInMemory` | `0x5b05e6` -> [`core_subsystems.c:223`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L223) | xref=1 |
| `D3DXCreateTextureFromFileInMemoryEx` | `0x5d9249` -> [`core_subsystems.c:228`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L228) | xref=1 |
| `D3DXGetImageInfoFromFileW` | `0x8184bd` -> [`core_subsystems.c:295`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L295) | xref=1 |
| `D3DXMatrixMultiply` | `0x5ea40f` -> [`core_subsystems.c:340`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L340) | xref=2 |
| `D3DXMatrixMultiply` | `0x5eaf86` -> [`core_subsystems.c:507`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L507) | xref=2 |
| `D3DXMatrixTranslation` | `0x5ea40f` -> [`core_subsystems.c:340`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L340) | xref=3 |
| `D3DXMatrixTranslation` | `0x5eaf86` -> [`core_subsystems.c:507`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L507) | xref=3 |
| `D3DXMatrixTranslation` | `0x5eb1c8` -> [`core_subsystems.c:659`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L659) | xref=3 |
| `D3DXMatrixTransformation2D` | `0x5ea40f` -> [`core_subsystems.c:340`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L340) | xref=2 |
| `D3DXMatrixTransformation2D` | `0x5eaf86` -> [`core_subsystems.c:507`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L507) | xref=2 |
| `D3DXCreateFontW` | `0x5d9579` -> [`core_subsystems.c:745`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L745) | xref=1 |
| `D3DXCreateTextureFromFileExW` | `0x5d90f4` -> [`core_subsystems.c:1047`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L1047) | xref=1 |
| `D3DXCreateTexture` | `0x5d906f` -> [`core_subsystems.c:1115`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L1115) | xref=1 |
| `D3DXGetImageInfoFromFileInMemory` | `0x5d842f` -> [`core_subsystems.c:1153`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L1153) | xref=1 |
| `Direct3DCreate9` | `0x5d5873` -> [`core_subsystems.c:1409`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L1409) | xref=1 |

### FreeImage Texture Pipeline
| Signal | Function / C Dump Location | Notes |
| --- | --- | --- |
| `api_FreeImage_FreeImage_GetWidth` | `0x56ff51` -> [`core_subsystems.c:9738`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9738) |  |
| `api_FreeImage_FreeImage_GetHeight` | `0x56ff79` -> [`core_subsystems.c:9752`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9752) |  |
| `api_FreeImage_FreeImage_GetHeight` | `0x5703c0` -> [`core_subsystems.c:9766`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9766) |  |
| `api_FreeImage_FreeImage_GetHeight` | `0x57009e` -> [`core_subsystems.c:9827`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9827) |  |
| `api_FreeImage_FreeImage_Unload` | `0x56ffa1` -> [`core_subsystems.c:10025`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L10025) |  |
| `api_FreeImage_FreeImage_Unload` | `0x56ffea` -> [`core_subsystems.c:10037`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L10037) |  |
| `api_FreeImage_FreeImage_Unload` | `0x5703c0` -> [`core_subsystems.c:9766`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9766) |  |
| `api_FreeImage_FreeImage_GetPitch` | `0x5703c0` -> [`core_subsystems.c:9766`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9766) |  |
| `api_FreeImage_FreeImage_Load` | `0x5708a2` -> [`core_subsystems.c:10347`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L10347) |  |
| `api_FreeImage_FreeImage_Allocate` | `0x57009e` -> [`core_subsystems.c:9827`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9827) |  |
| `api_FreeImage_FreeImage_GetColorsUsed` | `0x57009e` -> [`core_subsystems.c:9827`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9827) |  |
| `api_FreeImage_FreeImage_GetInfo` | `0x5703c0` -> [`core_subsystems.c:9766`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9766) |  |
| `api_FreeImage_FreeImage_GetInfo` | `0x57009e` -> [`core_subsystems.c:9827`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9827) |  |
| `api_FreeImage_FreeImage_ConvertToRawBits` | `0x570331` -> [`core_subsystems.c:10389`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L10389) |  |
| `api_FreeImage_FreeImage_ConvertFromRawBits` | `0x570371` -> [`core_subsystems.c:10403`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L10403) |  |
| `api_FreeImage_FreeImage_HasPixels` | `0x57049d` -> [`core_subsystems.c:10422`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L10422) |  |
| `api_FreeImage_FreeImage_Save` | `0x5704cf` -> [`core_subsystems.c:10436`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L10436) |  |
| `api_FreeImage_FreeImage_GetBits` | `0x5703c0` -> [`core_subsystems.c:9766`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9766) |  |
| `api_FreeImage_FreeImage_GetBits` | `0x57009e` -> [`core_subsystems.c:9827`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9827) |  |
| `api_FreeImage_FreeImage_ColorQuantize` | `0x57001f` -> [`core_subsystems.c:10108`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L10108) |  |
| `api_FreeImage_FreeImage_ConvertTo24Bits` | `0x56ffb5` -> [`core_subsystems.c:10092`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L10092) |  |
| `api_FreeImage_FreeImage_ConvertTo32Bits` | `0x56ffea` -> [`core_subsystems.c:10037`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L10037) |  |
| `api_FreeImage_FreeImage_PreMultiplyWithAlpha` | `0x5705e3` -> [`core_subsystems.c:10466`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L10466) |  |
| `api_FreeImage_FreeImage_OpenMemory` | `0x570650` -> [`core_subsystems.c:10124`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L10124) |  |
| `api_FreeImage_FreeImage_GetFileTypeFromMemory` | `0x570650` -> [`core_subsystems.c:10124`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L10124) |  |

### SDL2MixerVB Audio / Music
| Signal | Function / C Dump Location | Notes |
| --- | --- | --- |
| `api_SDL2MixerVB_SDL_InitAudio` | `0x5cdf14` -> [`core_subsystems.c:9111`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9111) |  |
| `api_SDL2MixerVB_SDL_QuitVB6` | `0x5ce1de` -> [`core_subsystems.c:9142`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9142) |  |
| `api_SDL2MixerVB_Mix_Quit` | `0x5ce1de` -> [`core_subsystems.c:9142`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9142) |  |
| `api_SDL2MixerVB_Mix_LoadMUS` | `0x5cbf6a` -> [`core_subsystems.c:9272`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9272) |  |
| `api_SDL2MixerVB_Mix_LoadWAV_VB6` | `0x5cc1a3` -> [`core_subsystems.c:9443`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9443) |  |
| `api_SDL2MixerVB_Mix_FreeChunk` | `0x5cde66` -> [`core_subsystems.c:9511`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9511) |  |
| `api_SDL2MixerVB_Mix_FreeMusic` | `0x5cc3f0` -> [`core_subsystems.c:9544`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9544) |  |
| `api_SDL2MixerVB_Mix_PlayChannelTimed` | `0x5cd7f0` -> [`core_subsystems.c:9565`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9565) |  |
| `api_SDL2MixerVB_Mix_PlayChannelTimed` | `0x5cde66` -> [`core_subsystems.c:9511`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9511) |  |
| `api_SDL2MixerVB_Mix_PlayMusic` | `0x5cc2f9` -> [`core_subsystems.c:9570`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9570) |  |
| `api_SDL2MixerVB_Mix_FadeInMusic` | `0x5cc2f9` -> [`core_subsystems.c:9570`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9570) |  |
| `api_SDL2MixerVB_Mix_VolumeChunk` | `0x5cdbb4` -> [`core_subsystems.c:9605`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9605) |  |
| `api_SDL2MixerVB_Mix_VolumeMusic` | `0x5cc74d` -> [`core_subsystems.c:9644`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9644) |  |
| `api_SDL2MixerVB_Mix_HaltChannel` | `0x5ce1de` -> [`core_subsystems.c:9142`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9142) |  |
| `api_SDL2MixerVB_Mix_HaltMusic` | `0x5cc3f0` -> [`core_subsystems.c:9544`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9544) |  |
| `api_SDL2MixerVB_Mix_FadeOutMusic` | `0x4827b1` -> [`core_subsystems.c:2195`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L2195) |  |
| `api_SDL2MixerVB_Mix_FadeOutMusic` | `0x5cc74d` -> [`core_subsystems.c:9644`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9644) |  |
| `api_SDL2MixerVB_Mix_PauseMusic` | `0x5cc296` -> [`core_subsystems.c:9716`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9716) |  |
| `api_SDL2MixerVB_Mix_ResumeMusic` | `0x5cc296` -> [`core_subsystems.c:9716`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9716) |  |
| `api_SDL2MixerVB_Mix_SetMusicPosition` | `0x5cc74d` -> [`core_subsystems.c:9644`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9644) |  |
| `api_SDL2MixerVB_Mix_CloseAudio` | `0x5ce1de` -> [`core_subsystems.c:9142`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L9142) |  |

### Input & Joystick
| Signal | Function / C Dump Location | Notes |
| --- | --- | --- |
| `api_Shell32_GetAsyncKeyState` | `0x483a85` -> [`core_subsystems.c:1602`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L1602) |  |
| `api_Shell32_GetAsyncKeyState` | `0x484f62` -> [`core_subsystems.c:1607`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L1607) |  |
| `api_Shell32_GetAsyncKeyState` | `0x5cff92` -> [`core_subsystems.c:1612`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L1612) |  |
| `api_Shell32_GetAsyncKeyState` | `0x4827b1` -> [`core_subsystems.c:2195`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L2195) |  |
| `api_winmm_joyGetPosEx` | `0x5d09dc` -> [`core_subsystems.c:8321`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L8321) |  |
| `api_winmm_joyGetPosEx` | `0x5d0c1a` -> [`core_subsystems.c:8444`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L8444) |  |
| `api_winmm_joySetCapture` | `0x5d09dc` -> [`core_subsystems.c:8321`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L8321) |  |
| `str_246_EnableJoystickforP1` | `0x5b46f4` (`FUN_005b46f4`) |  |
| `str_351_JOYSTICK` | `0x483a85` -> [`core_subsystems.c:1602`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L1602) |  |

### File Formats (.lvl / .wld)
| Signal | Function / C Dump Location | Notes |
| --- | --- | --- |
| `str: SMBX Level File(*.lvl)` | `0x6643ed` -> [`core_subsystems.c:10816`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L10816) |  |
| `str: *.wld` | `0x48653f` -> [`core_subsystems.c:11752`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L11752) |  |
| `str: *.wld` | `0x6643ed` -> [`core_subsystems.c:10816`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L10816) |  |
| `str: SMBXFile64` | `0x6031b2` -> [`core_subsystems.c:13575`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L13575) |  |
| `str: SMBXFile64` | `0x609f7c` -> [`core_subsystems.c:13580`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L13580) |  |
| `str: SMBX World File(*.wld)` | `0x6643ed` -> [`core_subsystems.c:10816`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L10816) |  |
| `str: .wld` | `0x48653f` -> [`core_subsystems.c:11752`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L11752) |  |
| `str: .wld` | `0x487138` -> [`core_subsystems.c:15225`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L15225) |  |
| `str: .wld` | `0x62bd0c` -> [`core_subsystems.c:16706`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L16706) |  |
| `str: .lvl` | `0x487138` -> [`core_subsystems.c:15225`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L15225) |  |
| `str: .lvl` | `0x479ecb` -> [`core_subsystems.c:16926`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L16926) |  |
| `str: .lvl` | `0x62bd0c` -> [`core_subsystems.c:16706`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L16706) |  |
| `str: \*.lvl` | `0x486050` -> [`core_subsystems.c:17460`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L17460) |  |
| `str: SMBXFile##` | `0x5f2583` -> [`core_subsystems.c:17701`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L17701) |  |
| `str: *.lvl` | `0x6643ed` -> [`core_subsystems.c:10816`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L10816) |  |
| `str: *.lvl` | `0x60c07d` -> [`core_subsystems.c:13260`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L13260) |  |
| `str: SMBXFile` | `0x6448a6` -> [`core_subsystems.c:17772`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L17772) |  |
| `str: SMBXFile` | `0x6483d7` -> [`core_subsystems.c:17777`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L17777) |  |
| `str: \intro.lvl` | `0x489cd0` -> [`core_subsystems.c:18566`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L18566) |  |
| `str: intro.lvl` | `0x489cd0` -> [`core_subsystems.c:18566`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L18566) |  |

### TeaScript & Runtime / Editor Bridge
| Signal | Function / C Dump Location | Notes |
| --- | --- | --- |
| `str: Type of liquid, 'Water' and 'Quicksand' ` | `0x79e3f1` -> [`core_subsystems.c:10525`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L10525) |  |
| `str: scripts` | `0x825017` (`FUN_00825017`) |  |
| `str: smbx@runtime` | `0x6aa441` -> [`core_subsystems.c:15171`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L15171) |  |
| `str: Lexer error in script '%s' line %s:%s` | `0x66f9f1` (`FUN_0066f9f1`) |  |
| `str: smbx@editor` | `0x6aa441` -> [`core_subsystems.c:15171`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L15171) |  |
| `str:  errors detected compiling the scripts. ` | `0x5ef233` (`FUN_005ef233`) |  |
| `str: PostScript OpenType font(*.otf)` | `0x672cd3` -> [`core_subsystems.c:17748`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L17748) |  |
| `str: scriptptr.` | `0x67d80f` (`FUN_0067d80f`) |  |
| `str: scriptptr.` | `0x678a45` (`FUN_00678a45`) |  |
| `str: and or xor imp eqv not mod if else elsei` | `0x7f865a` (`FUN_007f865a`) |  |
| `str: script` | `0x671ca8` (`FUN_00671ca8`) |  |
| `str: script` | `0x680660` (`FUN_00680660`) |  |
| `str: script` | `0x678a45` (`FUN_00678a45`) |  |
| `str: script` | `0x679f77` (`FUN_00679f77`) |  |
| `str: Parse error in script '%s' line %s:%s` | `0x66fb6c` (`FUN_0066fb6c`) |  |
| `str: smbx@system` | `0x6aa441` -> [`core_subsystems.c:15171`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L15171) |  |
| `str: smbx@iterator` | `0x6aa441` -> [`core_subsystems.c:15171`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L15171) |  |
| `str: script:` | `0x6a8718` -> [`core_subsystems.c:19256`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L19256) |  |
| `str: script:` | `0x6acc63` (`FUN_006acc63`) |  |
| `str: Script Error` | `0x5ef233` (`FUN_005ef233`) |  |
| `str: smbx@base` | `0x6a8718` -> [`core_subsystems.c:19256`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L19256) |  |
| `str: smbx@base` | `0x6aa441` -> [`core_subsystems.c:15171`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L15171) |  |
| `str: Compile error in script '%s' line %s:%s` | `0x66fce9` (`FUN_0066fce9`) |  |
| `str: SMBx Scripting Help.rtf` | `0x77abf0` (`FUN_0077abf0`) |  |
| `str: scriptptr` | `0x696fe6` (`FUN_00696fe6`) |  |

### Win32 Window / Editor UI
| Signal | Function / C Dump Location | Notes |
| --- | --- | --- |
| `api_Shell32_SetParent` | `0x5d69d2` -> [`core_subsystems.c:4439`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L4439) |  |
| `api_Shell32_SetWindowLongA` | `0x5d68b0` -> [`core_subsystems.c:4444`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L4444) |  |
| `api_Shell32_SetWindowLongA` | `0x65b8fb` -> [`core_subsystems.c:4489`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L4489) |  |
| `api_Shell32_SetWindowLongA` | `0x65b9d7` -> [`core_subsystems.c:4520`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L4520) |  |
| `api_user32_SendMessageA` | `0x658c03` -> [`core_subsystems.c:7881`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L7881) |  |
| `api_user32_SendMessageA` | `0x7f848b` -> [`core_subsystems.c:7897`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L7897) |  |
| `api_user32_SendMessageA` | `0x658c4c` -> [`core_subsystems.c:7931`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/core_subsystems.c#L7931) |  |

## 3. External DLL Import Breakdown (228 APIs)
| DLL / Group | Count |
| --- | ---: |
| `SDL2MixerVB.dll` | 87 |
| `user32` | 42 |
| `FreeImage.dll` | 23 |
| `advapi32.dll` | 21 |
| `Shell32` | 14 |
| `imm32.dll` | 14 |
| `winmm.dll` | 8 |
| `oleaut32.dll` | 7 |
| `gdi32` | 6 |
| `comdlg32` | 3 |
| `kernel32` | 1 |
| `oleaut32` | 1 |
| `ole32.dll` | 1 |

## 4. All 47 VB6 Objects (24 Modules + 23 Forms)
| # | Kind | Name (GBK) | Hex ID | Methods | ObjectInfo VA |
| ---: | --- | --- | --- | ---: | --- |
| 0 | Module | `ぽえ` | `a4dda4a8` | 0 | `0x40cd2c` |
| 1 | Module | `ろい` | `a4eda4a4` | 0 | `0x40cc6c` |
| 2 | Module | `んあ` | `a4f3a4a2` | 0 | `0x40ccac` |
| 3 | Module | `ぶう` | `a4d6a4a6` | 0 | `0x40cc2c` |
| 4 | Module | `どか` | `a4c9a4ab` | 0 | `0x40ccec` |
| 5 | Module | `ぼえ` | `a4dca4a8` | 0 | `0x40cbf0` |
| 6 | Module | `ずぎ` | `a4baa4ae` | 0 | `0x40cb04` |
| 7 | Module | `ぷう` | `a4d7a4a6` | 0 | `0x40cb3c` |
| 8 | Module | `びが` | `a4d3a4ac` | 0 | `0x40d228` |
| 9 | Module | `たぐ` | `a4bfa4b0` | 0 | `0x40d404` |
| 10 | Module | `いあ` | `a4a4a4a2` | 0 | `0x40cbb4` |
| 11 | Module | `まえ` | `a4dea4a8` | 0 | `0x40cff8` |
| 12 | Module | `いぐ` | `a4a4a4b0` | 0 | `0x40cdb4` |
| 13 | Module | `とか` | `a4c8a4ab` | 0 | `0x40cb78` |
| 14 | Module | `ふお` | `a4d5a4aa` | 0 | `0x40ce84` |
| 15 | Module | `ぱが` | `a4d1a4ac` | 0 | `0x40d17c` |
| 16 | Module | `げ` | `a4b2` | 0 | `0x40ced8` |
| 17 | Module | `なか` | `a4caa4ab` | 0 | `0x40cd70` |
| 18 | Module | `やあ` | `a4e4a4a2` | 0 | `0x40ce3c` |
| 19 | Module | `ああ` | `a4a2a4a2` | 0 | `0x40d05c` |
| 20 | Module | `ぜぎ` | `a4bca4ae` | 0 | `0x40d2e4` |
| 21 | Module | `ぞぎ` | `a4bea4ae` | 0 | `0x40cf94` |
| 22 | Module | `そぐ` | `a4bda4b0` | 0 | `0x40cf34` |
| 23 | Module | `ぎき` | `a4aea4ad` | 0 | `0x40cdf8` |
| 24 | Form | `む` | `a4e0` | 6 | `0x40d5ac` |
| 25 | Form | `みえ` | `a4dfa4a8` | 22 | `0x40dcc0` |
| 26 | Form | `ふう` | `a4d5a4a6` | 75 | `0x4111e0` |
| 27 | Form | `ぱお` | `a4d1a4aa` | 124 | `0x414718` |
| 28 | Form | `びお` | `a4d3a4aa` | 67 | `0x411934` |
| 29 | Form | `せぎ` | `a4bba4ae` | 128 | `0x415eb8` |
| 30 | Form | `ひお` | `a4d2a4aa` | 78 | `0x40fca0` |
| 31 | Form | `ぺえ` | `a4daa4a8` | 47 | `0x40f740` |
| 32 | Form | `ほえ` | `a4dba4a8` | 113 | `0x41329c` |
| 33 | Form | `ぱう` | `a4d1a4a6` | 37 | `0x40e454` |
| 34 | Form | `ふが` | `a4d5a4ac` | 138 | `0x419614` |
| 35 | Form | `たぎ` | `a4bfa4ae` | 168 | `0x41a990` |
| 36 | Form | `めえ` | `a4e1a4a8` | 35 | `0x40f1e8` |
| 37 | Form | `へう` | `a4d8a4a6` | 17 | `0x40e884` |
| 38 | Form | `むえ` | `a4e0a4a8` | 54 | `0x413cbc` |
| 39 | Form | `ぶが` | `a4d6a4ac` | 52 | `0x412998` |
| 40 | Form | `にか` | `a4cba4ab` | 45 | `0x4178ac` |
| 41 | Form | `ねか` | `a4cda4ab` | 28 | `0x40ed04` |
| 42 | Form | `ぬか` | `a4cca4ab` | 70 | `0x41527c` |
| 43 | Form | `ぶお` | `a4d6a4aa` | 0 | `0x40e04c` |
| 44 | Form | `ぴう` | `a4d4a4a6` | 68 | `0x4186bc` |
| 45 | Form | `きき` | `a4ada4ad` | 94 | `0x416b48` |
| 46 | Form | `はか` | `a4cfa4ab` | 9 | `0x40d9f4` |

## 5. C++20 Reimplementation Status (Phase 3 — Cross-Platform Qt x64)
- **Build**: `CMake` + `Ninja` + `MSVC 19.51` (64-bit x64), preset `msvc-x64-debug` (`tools/configure_build_x64.bat`); also supports `msvc-x64-release` and `posix-debug` (Qt6/Qt5).
- **Dependencies**: **Qt5 5.15.2 / Qt6** (`Widgets`, `OpenGL`, `QOpenGLWidget`, `QImage`, `QSyntaxHighlighter`), `OpenGL`, `SDL2 2.30.9` (audio/joystick only), `SDL2_mixer 2.8.0` (`stb_vorbis` OGG + `drmp3` MP3). **Dear ImGui and Windows-only 32-bit `FreeImage.dll` completely removed.**
  - Note: [`src/core/qt5_msvc_compat.hpp`](file:///c:/Users/Pusheen/code/videdev/SMBY/src/core/qt5_msvc_compat.hpp) shims legacy `stdext::make_(un)checked_array_iterator` removed in MSVC 19.5x when compiling against Qt 5.15.2 (no-op on Qt6/Linux/macOS).
- **Phase 2 Decompiled Functions** ([`phase2_subsystems.c`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/phase2_subsystems.c)):
  - `FUN_00489cd0` (`0x489cd0`) — Startup intro loader (`\intro.lvl` / `\outro.lvl` / built-in scrolling fallback `0x5d9ca5`).
  - `FUN_004827b1` (`0x4827b1`) — Title loop (`BeginScene`, `Clear`, `ID3DXSprite::Begin(0x50)`, `FUN_0047f0db` point sampling, `FUN_0056196d` overlay).
  - `FUN_00483a85` (`0x483a85`) — Main title menu strings (`1 PLAYER GAME`, `2 PLAYER GAME`, `BATTLE GAME`, `OPTIONS`, `VIEW CREDITS`, `START GAME`; timeout at 15s).
  - `FUN_0056196d` (`0x56196d`), `FUN_005f285d` (`0x5f285d`), `FUN_005f2f88` (`0x5f2f88`), `FUN_006897c6` (`0x6897c6`), `FUN_00772767` (`0x772767`), `FUN_007afd51` (`0x7afd51`) — decompiled cleanly.
- **Phase 3 Decompiled `EVILGPK` & VB6 Form Analysis** ([`gpk_and_ui.c`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/c_dump/gpk_and_ui.c), [`vb6_forms_layout.json`](file:///c:/Users/Pusheen/code/videdev/SMBY/decomp/vb6_forms_layout.json)):
  - `FUN_0077060d` (`0x77060d`, 549 B) — Calls `FUN_0064a4a4`, `FUN_005e20f0`, builds `\graphics\editor.GPK` path (`str_2079_graphics_editor_GPK`), invokes `FUN_005e0786` (obfuscated/misaligned disassembly in Ghidra).
  - `FUN_005b23db` (`0x5b23db`, 606 B) — References `\graphics\resource.gpk` (`str_2186_graphics_resource_gpk`) via `FUN_0062b808`.
  - `FUN_0077136f` (`0x77136f`, 24 B) & `FUN_007683a7` (`0x7683a7`, 2823 B) — Decompiled cleanly (`7/7 ok`); plain `.png` assets under `graphics/` are used directly by the cross-platform build.
  - `decomp/vb6_forms_layout.json` extracted exact window titles (`Super Mario Bros. X by 38A - Version 1.4.5`, `Super Mario Bros. X by 38A - Level Editor - Version 1.4.5`, `Super Mario Bros. X - MarioShop - Version 1.0`, `Script Editor`, `Editor Settings`, `Color &Replace`), 73 menu captions, and 1 embedded `GIF89a`.
- **Qt Architecture**:
  - `src/graphics/pixel_font.{hpp,cpp}` — Built-in crisp 8x8 ASCII 32..126 bitmap font atlas uploaded as `GL_NEAREST`.
  - `src/graphics/texture_loader.{hpp,cpp}` — Cross-platform `QImage` (`Format_RGBA8888`) loader + `load_rgba_from_memory()`.
  - `src/graphics/gl_procs.hpp` — `QOpenGLContext::currentContext()->getProcAddress` loader.
  - `src/game/title_screen.{hpp,cpp}` — Zero-ImGui `800x600` scrolling background, shadowed pixel title plaque, bordered menu with `npc-9.png` mushroom cursor, scrollable level picker, options view, and credits crawl (`0x44f54a`).
  - `src/ui/game_canvas_widget.{hpp,cpp}` — `QOpenGLWidget` hosting the 64.1 Hz `QTimer` loop, aspect-preserving viewport, editor painting/panning, and instant `F5` playtest.
  - `src/ui/teascript_editor_widget.{hpp,cpp}` — `QPlainTextEdit` + TeaScript `QSyntaxHighlighter` decoding/encoding base64 `Su|` scripts.
  - `src/ui/editor_main_window.{hpp,cpp}` — Classic light Fusion `QMainWindow` hiding all chrome in TitleScreen/Game mode and restoring SMBX-38A's exact menus, toolbar, lazy-loaded PNG sprite palette (120/tab), Layers dock, Events & Section Settings dock, and TeaScript dock in Editor mode.
  - `src/ui/launcher_window.{hpp,cpp}` & `src/ui/launcher_sheet_data.hpp` — Authentic borderless `452×296` SMBX-38A startup splash launcher (`Form みえ`, `0x6c96f3..0x6cd754`):
    - Original `512×512` GIF89a sprite sheet extracted from `decomp/entry5_forms_raw.bin` offset `37760`.
    - Exact 4 seasonal 7-color palettes (`0x6c9ab0..0x6ca15b`) linearly interpolated via `FUN_0065a532` (Spring `{0x005810..0xF8E0B0}`, Summer `{0x007805..0xFAE997}`, Autumn `{0x003905..0xFAD497}`, Winter `{0x000C58..0xB0F8C9}`), initialized from calendar date relative to March 15 (`0x6c9a5c`) and cycling gradually at runtime.
    - Exact 2× nearest-neighbor background movement (`0x6ca8d8..0x6cafa5`): `src_w=226, src_h=148`, `sy_phase = dt/2000 + (t0%2333)/1111`, `sx_wave = cos(dt/1333 + (t0%7999)/3333)`, `raw_x = dt/20 + 512 + 100*sx_wave + (t0%512)`, horizontal 1/2-piece wrap via `StretchBlt` (`0x6cacf7..0x6caf93`).
    - Exact centered logo (`187×128` color-keyed transparent & 2× nearest-neighbor `374×256` matching `GdiTransparentBlt` at `0x6cb1bf`) with vertical bob `sin(dt/250) * 5` (`0x6cb068..0x6cb1bf`).
    - Exact window fade-in/out animation (`FUN_0065b8fb` at `0x65b8fb`, `SetLayeredWindowAttributes`, called at `0x6cea88` and `0x6cf15a` with `+0x0F` opacity step per tick at `0x6cf10c`).
    - Built-in retro Music Jukebox inside `LauncherWindow` backed by `SDL2_mixer` + `libgme` (`game-music-emu` 0.6.6) for `.ogg`/`.mp3`/`.wav`/`.spc`/`.nsf` playback.
    - Outlined Tahoma Bold text helper `FUN_00659d67` (`BeginPath`/`TextOutW`/`EndPath`/`StrokePath` at `0x659e94`), exact menu items & Settings toggles (`0x6cc1fe..0x6cc826`), and version label `"v1.4.5 - Patch 31.1"` (`0x6cbb78`).
- **Targets & Verification**: `smby.exe` (x64 debug + Qt5 runtime deployed via `windeployqt.exe`), `smby_tests.exe`, `smby_phase2_tests.exe` (`ctest` 2/2 passed, 0.61s).
