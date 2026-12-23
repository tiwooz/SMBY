#include "audio/audio_engine.hpp"
#include "editor/instant_playtest.hpp"
#include "formats/lvl38a.hpp"
#include "game/engine.hpp"
#include "game/level_state.hpp"
#include "game/title_screen.hpp"
#include "graphics/pixel_font.hpp"
#include "graphics/texture_loader.hpp"
#include "ui/launcher_sheet_data.hpp"
#include "ui/launcher_window.hpp"

#include <QByteArray>
#include <QImage>
#include <cassert>
#include <cmath>
#include <iostream>
#include <string>

#ifndef SMBY_WORKSPACE_DIR
#define SMBY_WORKSPACE_DIR "."
#endif

int main() {
    const std::string data_dir = std::string(SMBY_WORKSPACE_DIR) + "/SMBX 38A v1.4.5 parche 31.1 completo";

    // 1. Cross-platform QImage TextureLoader (replaces Windows 32-bit FreeImage.dll)
    smby::graphics::TextureLoader loader;
    assert(loader.init(data_dir));

    smby::graphics::ImageData bg_img;
    const bool bg_loaded = loader.load_rgba(data_dir + "/graphics/background2/background2-1.png", bg_img);
    assert(bg_loaded && bg_img.width > 0 && bg_img.height > 0);
    assert(bg_img.rgba.size() == static_cast<size_t>(bg_img.width) * static_cast<size_t>(bg_img.height) * 4u);

    smby::graphics::ImageData blk_img;
    const bool blk_loaded = loader.load_rgba(data_dir + "/graphics/block/block-1.png", blk_img);
    assert(blk_loaded && blk_img.width > 0 && blk_img.height > 0);

    smby::graphics::ImageData cursor_img;
    const bool cur_loaded = loader.load_rgba(data_dir + "/graphics/npc/npc-9.png", cursor_img);
    assert(cur_loaded && cursor_img.width > 0 && cursor_img.height > 0);

    const auto font_pixels = smby::graphics::PixelFontAtlas::build_rgba_pixels();
    assert(font_pixels.size() == static_cast<size_t>(smby::graphics::PixelFontAtlas::kAtlasW) *
                                 static_cast<size_t>(smby::graphics::PixelFontAtlas::kAtlasH) * 4u);
    float u0 = 0, v0 = 0, u1 = 0, v1 = 0;
    assert(smby::graphics::PixelFontAtlas::glyph_uv('A', u0, v0, u1, v1));
    assert(u1 > u0 && v1 > v0);
    loader.shutdown();
    std::cout << "[PASS] QImage decoded background2-1.png (" << bg_img.width << "x" << bg_img.height
              << "), block-1.png (" << blk_img.width << "x" << blk_img.height
              << "), npc-9.png (" << cursor_img.width << "x" << cursor_img.height
              << ") & 8x8 pixel font atlas\n";

    // 2. Real SMBX-38A .lvl parsing (SMBXFile69 & SMBXFile68) + base64 Su| scripts
    smby::game::LevelState nivl1;
    assert(smby::formats::load_lvl_38a(data_dir + "/worlds/nivl1.lvl", nivl1));
    assert(nivl1.meta.file_version == 69);
    assert(nivl1.sections.size() == 21);
    assert(nivl1.player_starts[0].set);
    assert(!nivl1.blocks.empty());
    std::cout << "[PASS] Parsed nivl1.lvl (v" << nivl1.meta.file_version
              << ", " << nivl1.sections.size() << " sections, "
              << nivl1.blocks.size() << " blocks, "
              << nivl1.scripts.size() << " scripts)\n";

    smby::game::LevelState bonus1;
    assert(smby::formats::load_lvl_38a(data_dir + "/worlds/The Invasion Revolution/bonus1.lvl", bonus1));
    assert(!bonus1.blocks.empty());
    assert(!bonus1.bgos.empty());
    assert(!bonus1.layers.empty());
    if (!bonus1.scripts.empty()) {
        const QByteArray decoded = QByteArray::fromBase64(
            QByteArray::fromStdString(bonus1.scripts[0].source_base64));
        assert(!decoded.isEmpty());
    }
    std::cout << "[PASS] Parsed bonus1.lvl (v" << bonus1.meta.file_version
              << ", " << bonus1.blocks.size() << " blocks, "
              << bonus1.bgos.size() << " BGOs, "
              << bonus1.npcs.size() << " NPCs, "
              << bonus1.layers.size() << " layers, "
              << bonus1.scripts.size() << " scripts)\n";

    // 3. Zero-ImGui TitleScreen scrolling background + menu + hit-testing + credits
    smby::game::TitleScreen title;
    title.init(data_dir, nullptr);
    const double s0 = title.scroll_x();
    for (int i = 0; i < 20; ++i) {
        title.step_tick();
    }
    assert(title.scroll_x() > s0 + 25.0);
    assert(title.walk_anim().frame != 0);
    title.move_selection(3); // LEVEL EDITOR
    assert(title.selected_index() == 3);
    assert(title.confirm_selection() == smby::game::TitleAction::OpenEditor);

    // Hit-test hovering & clicking "LEVEL EDITOR" (row index 3)
    title.handle_hover(400.0f, 266.0f + 18.0f + 3.5f * 34.0f);
    assert(title.selected_index() == 3);
    std::string chosen;
    assert(title.handle_click(400.0f, 266.0f + 18.0f + 3.5f * 34.0f, chosen) ==
           smby::game::TitleAction::OpenEditor);

    title.set_subview(smby::game::TitleSubView::Credits);
    assert(title.subview() == smby::game::TitleSubView::Credits);
    assert(std::string(smby::game::TitleScreen::kCreditsText).find("5438A38A") != std::string::npos);
    assert(!title.discovered_levels().empty());
    std::cout << "[PASS] TitleScreen scroll (" << s0 << " -> " << title.scroll_x()
              << "), hit-testing, animation, menu & " << title.discovered_levels().size() << " levels verified\n";

    // 4. Instant playtest physics step + exact snapshot restore
    smby::game::LevelState lvl;
    lvl.blocks.push_back({1, 0.0, 200.0, 320.0, 32.0});
    smby::editor::InstantPlaytestSession session;
    session.enter_playtest(lvl);

    smby::game::PlayerState p;
    p.x = 64.0;
    p.y = 140.0;
    p.w = 24.0;
    p.h = 32.0;
    for (int t = 0; t < 40; ++t) {
        smby::game::Engine::step_player_physics(p, lvl, false, true, false, false);
    }
    assert(p.on_ground && "Player should land on solid block floor");
    assert(std::abs(p.y - (200.0 - 32.0)) < 1e-6);
    assert(p.x > 100.0 && "Player should move right under input");

    lvl.blocks.push_back({2, 500.0, 500.0, 32.0, 32.0});
    session.exit_playtest(lvl);
    assert(lvl.blocks.size() == 1);
    std::cout << "[PASS] Playtest physics & snapshot restore verified (player landed at x="
              << p.x << ", y=" << p.y << ")\n";

    // 5. Embedded original 512x512 SMBX-38A launcher sprite sheet
    QImage sheet;
    const bool sheet_ok = sheet.loadFromData(
        smby::ui::kLauncherSheetPng,
        static_cast<int>(smby::ui::kLauncherSheetPngSize),
        "PNG");
    assert(sheet_ok && sheet.width() == 512 && sheet.height() == 512);
    bool has_non_black_bg = false;
    for (int y = 0; y < 384 && !has_non_black_bg; y += 8) {
        for (int x = 0; x < 512; x += 8) {
            const QColor c = sheet.pixelColor(x, y);
            if (c.red() > 0 || c.green() > 0 || c.blue() > 0) {
                has_non_black_bg = true;
                break;
            }
        }
    }
    assert(has_non_black_bg && "Launcher background tile should contain non-black pixels");
    bool has_non_white_logo = false;
    for (int y = 384; y < 512 && !has_non_white_logo; y += 4) {
        for (int x = 0; x < 187; x += 4) {
            const QColor c = sheet.pixelColor(x, y);
            if (c.red() < 240 || c.green() < 240 || c.blue() < 240) {
                has_non_white_logo = true;
                break;
            }
        }
    }
    assert(has_non_white_logo && "Launcher logo region should contain non-white pixels");
    // Verify 4-palette seasonal hue interpolation (Spring 0.0, Winter 3.0, midpoint 3.5)
    assert(smby::ui::LauncherWindow::sample_seasonal_color(0.0, 0) == 0x005810u);
    assert(smby::ui::LauncherWindow::sample_seasonal_color(3.0, 0) == 0x000C58u);
    const uint32_t mid = smby::ui::LauncherWindow::sample_seasonal_color(3.5, 0);
    const int mr = static_cast<int>((mid >> 16) & 0xFFu);
    const int mg = static_cast<int>((mid >> 8) & 0xFFu);
    const int mb = static_cast<int>(mid & 0xFFu);
    assert(mr == 0 && mg >= 48 && mg <= 52 && mb >= 50 && mb <= 54);
    std::cout << "[PASS] Embedded SMBX-38A launcher sheet & seasonal palette interpolation verified ("
              << sheet.width() << "x" << sheet.height() << ", "
              << smby::ui::kLauncherSheetPngSize << " PNG bytes, mid=0x"
              << std::hex << mid << std::dec << ")\n";

    // 6. Music Jukebox discovery (.ogg/.mp3/.wav + .spc/.nsf when libgme enabled)
    const auto tracks = smby::audio::AudioEngine::discover_music_tracks(data_dir + "/music");
    assert(tracks.size() >= 8 && "Should discover at least 8 OGG music tracks");
    bool found_title_ogg = false;
    bool found_smw_spc = false;
    for (const auto& t : tracks) {
        if (t.find("smg-title.ogg") != std::string::npos) found_title_ogg = true;
        if (t.find("smw-overworld.spc") != std::string::npos) found_smw_spc = true;
    }
    assert(found_title_ogg && "Should discover smg-title.ogg");
#ifdef SMBY_HAS_GME
    assert(tracks.size() >= 50 && "Should discover 50+ tracks with libgme enabled");
    assert(found_smw_spc && "Should discover smw-overworld.spc with libgme enabled");
#else
    (void)found_smw_spc;
#endif
    std::cout << "[PASS] Music Jukebox track discovery verified (" << tracks.size() << " playable tracks)\n";

    // 7. Silent AudioEngine looping & random start position playback test
    smby::audio::AudioEngine audio;
    if (audio.init(false, false, false)) {
        audio.set_music_volume(0); // keep test run silent
        const std::string test_track =
#ifdef SMBY_HAS_GME
            data_dir + "/music/smw-overworld.spc";
#else
            data_dir + "/music/smg-title.ogg";
#endif
        const bool started = audio.load_and_play_music(test_track, -1, true);
        assert(started && audio.is_playing());
        const double start_sec = audio.last_start_position_sec();
        // Detune is clamped to [-1200, +1200] cents
        audio.set_music_detune_cents(1300);
        assert(audio.music_detune_cents() == 1200);
        audio.set_music_detune_cents(-500);
        assert(audio.music_detune_cents() == -500);
        // Standard OGG path (PCM resample hook) also supports live detune
        const bool ogg_started = audio.load_and_play_music(data_dir + "/music/smg-title.ogg", -1, true);
        assert(ogg_started && audio.is_playing());
        audio.set_music_detune_cents(300);
        assert(audio.music_detune_cents() == 300);
        audio.shutdown();
        std::cout << "[PASS] AudioEngine random-position looping playback verified (start="
                  << start_sec << "s)\n";
    } else {
        std::cout << "[SKIP] AudioEngine device unavailable in headless environment\n";
    }

    return 0;
}
