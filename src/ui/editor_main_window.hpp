#pragma once

#include "game/engine.hpp"

#include <QMainWindow>

#include <string>
#include <utility>
#include <vector>

class QAction;
class QButtonGroup;
class QCheckBox;
class QComboBox;
class QDialog;
class QDockWidget;
class QLabel;
class QListWidget;
class QMenu;
class QPushButton;
class QScrollArea;
class QSpinBox;
class QStackedWidget;
class QToolButton;
class QVBoxLayout;
class QWidget;

namespace smby::ui {

class GameCanvasWidget;
class TeaScriptEditorWidget;

// Native cross-platform Qt main window recreating SMBX-38A v1.4.5's Level Editor
// layout recovered from the original VB6 executable and live editor UI:
// - 37 px left icon toolbar with the original 16x16 pixel-art tool icons
// - Dark-gray (64,64,64) viewport with black section box + 2 px red border
// - 266 px right panel: title, property grid (26 px rows, 21 px gutter, 79 px
//   label column), 8 px gaps and the lower empty box
// - 42 px bottom toolbox bar: 160x35 tabs + gear popup menu
// - Editor Settings replaces the property grid in the right panel
class EditorMainWindow : public QMainWindow {
    Q_OBJECT

public:
    explicit EditorMainWindow(const std::string& data_dir,
                              game::EngineMode initial_mode = game::EngineMode::TitleScreen,
                              const std::string& initial_level = "",
                              QWidget* parent = nullptr);

private:
    void build_menus();
    void build_ui();
    void build_editor_area();
    void build_left_toolbar();
    void build_right_panel();
    void build_bottom_bar();
    void build_view_windows();

    QScrollArea* create_property_scroll(QWidget* parent, QWidget*& inner, QVBoxLayout*& grid);
    void build_level_settings_page(QWidget* inner, QVBoxLayout* grid);
    void build_editor_settings_page(QWidget* inner, QVBoxLayout* grid);

    QWidget* make_property_category(const QString& title, QWidget* body, bool expanded,
                                    const QString& header_value = QString(),
                                    bool value_muted = false, bool value_italic = false);
    QWidget* make_property_row(const QString& label, QWidget* value, const QString& tip = QString());
    QWidget* make_property_text_row(const QString& label, const QString& value, bool muted,
                                    bool italic = false, const QString& tip = QString());
    QWidget* make_property_check_row(const QString& label, QCheckBox* chk, const QString& tip = QString());
    QSpinBox* make_property_spin(int minimum, int maximum, int value);
    QCheckBox* make_property_check(const QString& initial_text = QStringLiteral("Unchecked"));

    void show_level_settings_panel();
    void show_editor_settings_panel();
    void sync_auto_align(bool on);
    void sync_overlap(bool on);
    void sync_align16(bool on);

    void sync_chrome_for_mode(game::EngineMode mode);
    void refresh_level_docks();
    void refresh_section_controls(int idx);
    void apply_section_fields();

    void show_palette_window(int kind);
    void populate_palette(int kind, int top_tab, int sub_tab);
    void open_editor_settings();
    void open_help_file(const QString& file_name);

    void on_open_level();
    void on_save_level(bool save_as);

    std::string data_dir_;
    GameCanvasWidget* canvas_ = nullptr;

    QWidget* editor_area_ = nullptr;
    QWidget* left_toolbar_ = nullptr;
    QWidget* right_panel_ = nullptr;
    QWidget* bottom_bar_ = nullptr;

    QButtonGroup* tool_group_ = nullptr;
    QList<QToolButton*> tool_buttons_;
    QToolButton* tool_select_ = nullptr;
    QToolButton* tool_block_ = nullptr;
    QToolButton* tool_bgo_ = nullptr;
    QToolButton* tool_npc_ = nullptr;
    QToolButton* tool_erase_ = nullptr;
    QToolButton* tool_grid_ = nullptr;
    QAction* act_grid_ = nullptr;

    QButtonGroup* footer_group_ = nullptr;
    QPushButton* tab_section_ = nullptr;
    QPushButton* tab_eraser_ = nullptr;
    QPushButton* tab_blocks_ = nullptr;
    QPushButton* tab_bgos_ = nullptr;
    QPushButton* tab_npcs_ = nullptr;
    QPushButton* tab_warps_ = nullptr;
    QPushButton* tab_liquids_ = nullptr;
    QToolButton* gear_button_ = nullptr;
    QMenu* gear_menu_ = nullptr;
    QAction* act_auto_align_ = nullptr;
    QAction* act_overlap_ = nullptr;
    QAction* act_align16_ = nullptr;

    QLabel* panel_title_ = nullptr;
    QStackedWidget* right_stack_ = nullptr;
    QWidget* level_page_ = nullptr;
    QWidget* settings_page_ = nullptr;
    QScrollArea* prop_scroll_ = nullptr;
    QScrollArea* settings_scroll_ = nullptr;

    QComboBox* section_combo_ = nullptr;
    QSpinBox* sec_x_ = nullptr;
    QSpinBox* sec_y_ = nullptr;
    QSpinBox* sec_w_ = nullptr;
    QSpinBox* sec_h_ = nullptr;
    QPushButton* bg_button_ = nullptr;
    QPushButton* boundry_button_ = nullptr;
    QPushButton* player1_button_ = nullptr;
    QPushButton* player2_button_ = nullptr;
    QCheckBox* wrap_h_chk_ = nullptr;
    QCheckBox* wrap_v_chk_ = nullptr;
    QCheckBox* offscreen_chk_ = nullptr;
    QCheckBox* underwater_chk_ = nullptr;

    QCheckBox* set_auto_align_ = nullptr;
    QCheckBox* set_overlap_ = nullptr;
    QCheckBox* set_align16_ = nullptr;
    QCheckBox* set_disable_edit_ = nullptr;
    QCheckBox* set_real_coords_ = nullptr;
    QCheckBox* set_show_gfx_ui_ = nullptr;
    QCheckBox* set_hide_info_ = nullptr;
    QCheckBox* set_confirm_exit_ = nullptr;
    QCheckBox* set_hide_float_text_ = nullptr;
    QCheckBox* set_focus_mkey_ = nullptr;
    QCheckBox* set_custom_bgm_ = nullptr;

    QDialog* palette_dialog_ = nullptr;
    QListWidget* palette_list_ = nullptr;
    QButtonGroup* palette_top_group_ = nullptr;
    QButtonGroup* palette_sub_group_ = nullptr;
    QList<QPushButton*> palette_top_btns_;
    QList<QPushButton*> palette_sub_btns_;
    int palette_kind_ = -1;
    int palette_top_ = 2;
    int palette_sub_ = 0;

    QDockWidget* layers_dock_ = nullptr;
    QListWidget* layers_list_ = nullptr;
    QDockWidget* events_dock_ = nullptr;
    QListWidget* events_list_ = nullptr;
    QDockWidget* scripts_dock_ = nullptr;
    TeaScriptEditorWidget* script_editor_ = nullptr;

    bool width_updating_ = false;
    bool settings_panel_mode_ = false;
};

} // namespace smby::ui
