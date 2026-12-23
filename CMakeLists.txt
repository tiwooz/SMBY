cmake_minimum_required(VERSION 3.21)
project(SMBY LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

if(MSVC)
    add_compile_options(/W4 /permissive- /utf-8 /EHsc)
    add_compile_definitions(_CRT_SECURE_NO_WARNINGS NOMINMAX WIN32_LEAN_AND_MEAN)
else()
    add_compile_options(-Wall -Wextra -Wpedantic)
endif()

option(SMBY_BUILD_TESTS "Build SMBY unit tests" ON)
option(SMBY_FETCH_DEPS "Fetch SDL2/SDL2_mixer via FetchContent" ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Widgets OpenGL)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Widgets OpenGL)
find_package(OpenGL REQUIRED)

include(FetchContent)

if(SMBY_FETCH_DEPS)
    # 1. SDL2 (audio & joystick subsystem only; Qt owns the window, OpenGL context, and input)
    set(SDL_SHARED ON CACHE BOOL "" FORCE)
    set(SDL_STATIC OFF CACHE BOOL "" FORCE)
    set(SDL_TEST OFF CACHE BOOL "" FORCE)
    FetchContent_Declare(
        SDL2
        GIT_REPOSITORY https://github.com/libsdl-org/SDL.git
        GIT_TAG release-2.30.9
        GIT_SHALLOW TRUE
    )

    # 2. SDL2_mixer (cross-platform audio engine matching SDL2MixerVB.dll semantics)
    set(SDL2MIXER_VENDORED OFF CACHE BOOL "" FORCE)
    set(SDL2MIXER_SAMPLES OFF CACHE BOOL "" FORCE)
    set(SDL2MIXER_INSTALL OFF CACHE BOOL "" FORCE)
    set(SDL2MIXER_FLAC OFF CACHE BOOL "" FORCE)
    set(SDL2MIXER_OPUS OFF CACHE BOOL "" FORCE)
    set(SDL2MIXER_MIDI OFF CACHE BOOL "" FORCE)
    set(SDL2MIXER_MOD OFF CACHE BOOL "" FORCE)
    set(SDL2MIXER_VORBIS_STB ON CACHE BOOL "" FORCE)
    set(SDL2MIXER_MP3_DRMP3 ON CACHE BOOL "" FORCE)
    set(SDL2MIXER_WAVPACK OFF CACHE BOOL "" FORCE)
    set(SDL2MIXER_GME OFF CACHE BOOL "" FORCE)
    set(SDL2MIXER_BUILD_SHARED_LIBS ON CACHE BOOL "" FORCE)
    FetchContent_Declare(
        SDL2_mixer
        GIT_REPOSITORY https://github.com/libsdl-org/SDL_mixer.git
        GIT_TAG release-2.8.0
        GIT_SHALLOW TRUE
    )

    set(BUILD_SHARED_LIBS ON CACHE BOOL "" FORCE)
    FetchContent_MakeAvailable(SDL2)

    option(SMBY_ENABLE_SDL_MIXER "Build SDL2_mixer backend" ON)
    if(SMBY_ENABLE_SDL_MIXER)
        FetchContent_MakeAvailable(SDL2_mixer)
    endif()

    option(SMBY_ENABLE_GME "Build libgme for SPC/NSF/GBS chiptune music" ON)
    if(SMBY_ENABLE_GME)
        set(BUILD_SHARED_LIBS OFF)
        set(GME_BUILD_SHARED OFF CACHE BOOL "" FORCE)
        set(GME_BUILD_STATIC ON CACHE BOOL "" FORCE)
        set(GME_BUILD_TESTING OFF CACHE BOOL "" FORCE)
        set(GME_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
        set(GME_ZLIB OFF CACHE BOOL "" FORCE)
        set(GME_UNRAR OFF CACHE BOOL "" FORCE)
        set(GME_ENABLE_UBSAN OFF CACHE BOOL "" FORCE)
        set(ENABLE_UBSAN OFF CACHE BOOL "" FORCE)
        FetchContent_Declare(
            libgme
            GIT_REPOSITORY https://github.com/libgme/game-music-emu.git
            GIT_TAG 0.6.6
            GIT_SHALLOW TRUE
        )
        FetchContent_MakeAvailable(libgme)
        set(BUILD_SHARED_LIBS ON)
    endif()
else()
    find_package(SDL2 REQUIRED)
    find_package(SDL2_mixer QUIET)
endif()

add_library(smby_core STATIC
    src/core/config.cpp
    src/core/timing.cpp
    src/graphics/pixel_font.cpp
    src/graphics/renderer.cpp
    src/graphics/texture_loader.cpp
    src/graphics/animation.cpp
    src/audio/audio_engine.cpp
    src/formats/lvl38a.cpp
    src/formats/wld38a.cpp
    src/scripting/teascript_vm.cpp
    src/game/level_state.cpp
    src/game/title_screen.cpp
    src/game/engine.cpp
    src/editor/instant_playtest.cpp
    src/ui/game_canvas_widget.cpp
    src/ui/launcher_window.cpp
    src/ui/teascript_editor_widget.cpp
    src/ui/editor_main_window.cpp
    assets/editor/editor_icons.qrc
)
target_include_directories(smby_core PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/src)
if(MSVC AND QT_VERSION_MAJOR EQUAL 5)
    target_compile_options(smby_core PUBLIC
        $<$<COMPILE_LANGUAGE:CXX>:/FI${CMAKE_CURRENT_SOURCE_DIR}/src/core/qt5_msvc_compat.hpp>
    )
endif()
target_link_libraries(smby_core PUBLIC
    Qt${QT_VERSION_MAJOR}::Widgets
    Qt${QT_VERSION_MAJOR}::OpenGL
    OpenGL::GL
)
if(TARGET SDL2::SDL2)
    target_link_libraries(smby_core PUBLIC SDL2::SDL2)
endif()
if(TARGET SDL2_mixer::SDL2_mixer)
    target_link_libraries(smby_core PUBLIC SDL2_mixer::SDL2_mixer)
    target_compile_definitions(smby_core PUBLIC SMBY_HAS_SDL_MIXER=1)
endif()
if(TARGET gme::gme)
    target_link_libraries(smby_core PUBLIC gme::gme)
    target_include_directories(smby_core PUBLIC ${libgme_SOURCE_DIR} ${libgme_SOURCE_DIR}/gme)
    target_compile_definitions(smby_core PUBLIC SMBY_HAS_GME=1)
elseif(TARGET gme)
    if(MSVC)
        target_compile_options(gme PRIVATE /W0)
    endif()
    target_link_libraries(smby_core PUBLIC gme)
    target_include_directories(smby_core PUBLIC ${libgme_SOURCE_DIR} ${libgme_SOURCE_DIR}/gme)
    target_compile_definitions(smby_core PUBLIC SMBY_HAS_GME=1)
endif()

# Qt owns main(); do NOT link SDL2::SDL2main
add_executable(smby src/main.cpp)
target_link_libraries(smby PRIVATE smby_core)

# Copy SDL runtime DLLs next to smby.exe on Windows (Qt DLLs are deployed via windeployqt)
if(WIN32)
    if(TARGET SDL2::SDL2)
        add_custom_command(TARGET smby POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E copy_if_different $<TARGET_FILE:SDL2::SDL2> $<TARGET_FILE_DIR:smby>
        )
    endif()
    if(TARGET SDL2_mixer::SDL2_mixer)
        add_custom_command(TARGET smby POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E copy_if_different $<TARGET_FILE:SDL2_mixer::SDL2_mixer> $<TARGET_FILE_DIR:smby>
        )
    endif()
endif()

if(SMBY_BUILD_TESTS)
    enable_testing()
    add_executable(smby_tests tests/test_config_and_quirks.cpp)
    target_link_libraries(smby_tests PRIVATE smby_core)
    target_compile_definitions(smby_tests PRIVATE
        SMBY_WORKSPACE_DIR="${CMAKE_CURRENT_SOURCE_DIR}"
    )
    if(WIN32 AND TARGET SDL2::SDL2)
        add_custom_command(TARGET smby_tests POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E copy_if_different $<TARGET_FILE:SDL2::SDL2> $<TARGET_FILE_DIR:smby_tests>
        )
    endif()
    if(WIN32 AND TARGET SDL2_mixer::SDL2_mixer)
        add_custom_command(TARGET smby_tests POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E copy_if_different $<TARGET_FILE:SDL2_mixer::SDL2_mixer> $<TARGET_FILE_DIR:smby_tests>
        )
    endif()
    add_test(NAME smby_config_and_quirks COMMAND smby_tests)

    add_executable(smby_phase2_tests tests/test_phase2_subsystems.cpp)
    target_link_libraries(smby_phase2_tests PRIVATE smby_core)
    target_compile_definitions(smby_phase2_tests PRIVATE
        SMBY_WORKSPACE_DIR="${CMAKE_CURRENT_SOURCE_DIR}"
    )
    if(WIN32 AND TARGET SDL2::SDL2)
        add_custom_command(TARGET smby_phase2_tests POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E copy_if_different $<TARGET_FILE:SDL2::SDL2> $<TARGET_FILE_DIR:smby_phase2_tests>
        )
    endif()
    if(WIN32 AND TARGET SDL2_mixer::SDL2_mixer)
        add_custom_command(TARGET smby_phase2_tests POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E copy_if_different $<TARGET_FILE:SDL2_mixer::SDL2_mixer> $<TARGET_FILE_DIR:smby_phase2_tests>
        )
    endif()
    add_test(NAME smby_phase2_subsystems COMMAND smby_phase2_tests)
endif()
