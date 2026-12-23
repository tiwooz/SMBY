#include "ui/editor_main_window.hpp"

#include "ui/game_canvas_widget.hpp"
#include "ui/teascript_editor_widget.hpp"

#include <QAbstractSpinBox>
#include <QAction>
#include <QButtonGroup>
#include <QCheckBox>
#include <QComboBox>
#include <QDesktopServices>
#include <QDialog>
#include <QDir>
#include <QDockWidget>
#include <QFileDialog>
#include <QFileInfo>
#include <QFont>
#include <QFrame>
#include <QHBoxLayout>
#include <QIcon>
#include <QInputDialog>
#include <QLabel>
#include <QLineEdit>
#include <QListWidget>
#include <QMap>
#include <QMenu>
#include <QMenuBar>
#include <QMessageBox>
#include <QMouseEvent>
#include <QPainter>
#include <QPushButton>
#include <QScrollArea>
#include <QScrollBar>
#include <QSignalBlocker>
#include <QSpinBox>
#include <QStackedWidget>
#include <QStyle>
#include <QToolButton>
#include <QUrl>
#include <QVBoxLayout>
#include <QWidget>

#include <algorithm>
#include <cmath>
#include <functional>
#include <map>
#include <vector>

namespace smby::ui {

namespace {

QIcon editor_icon(const QString& name) {
    return QIcon(QStringLiteral(":/editor/%1.png").arg(name));
}

// Clickable property-grid category header. Child labels are marked transparent
// for mouse events so the whole header row receives the click.
class ClickableHeader : public QWidget {
public:
    explicit ClickableHeader(QWidget* parent = nullptr) : QWidget(parent) {}
    std::function<void()> onClick;

protected:
    void mousePressEvent(QMouseEvent* event) override {
        if (event->button() == Qt::LeftButton && onClick) {
            onClick();
            event->accept();
            return;
        }
        QWidget::mousePressEvent(event);
    }
};

// Object selector sprite lists (cached per kind). Block/BGO/NPC sheets are
// split into the 5 top tabs (SMB, SMB2, SMB3, SMW, Misc.) and 6 category tabs
// (Wood, Snow, Grass, Awnings, Cave, Hards) seen in the original Blocks window.
const std::vector<int>& palette_ids_for(const std::string& data_dir, int kind) {
    static std::map<std::pair<std::string, int>, std::vector<int>> cache;
    const auto key = std::make_pair(data_dir, kind);
    auto it = cache.find(key);
    if (it != cache.end()) return it->second;

    std::vector<int> ids;
    const QString base = QString::fromUtf8(data_dir.c_str()) + "/graphics/";
    const QString subdir = (kind == 0) ? "block" : (kind == 1 ? "background" : "npc");
    const QString prefix = subdir + "-";
    const QDir dir(base + subdir);
    for (int id = 1; id <= 700; ++id) {
        if (dir.exists(QString("%1%2.png").arg(prefix).arg(id))) {
            ids.push_back(id);
        }
    }
    return cache.emplace(key, std::move(ids)).first->second;
}

QString footer_button_style() {
    return QStringLiteral(
        "QPushButton { background: #f2f1ef; border: 1px solid #b3b3b3; color: #000;"
        " text-align: left; padding: 0px 0px 0px 6px; font-family: Tahoma; font-size: 14px; }"
        "QPushButton:checked { background: #b4d4f4; border: 1px solid #60a1e2; }");
}

} // namespace

// ---------------------------------------------------------------------------
EditorMainWindow::EditorMainWindow(const std::string& data_dir,
                                   game::EngineMode initial_mode,
                                   const std::string& initial_level,
                                   QWidget* parent)
    : QMainWindow(parent), data_dir_(data_dir) {
    setFont(QFont(QStringLiteral("Tahoma"), 8));
    setWindowIcon(editor_icon("app_icon"));

    canvas_ = new GameCanvasWidget(data_dir_, initial_mode, initial_level, this);

    build_menus();
    build_ui();

    connect(canvas_, &GameCanvasWidget::modeChanged,
            this, &EditorMainWindow::sync_chrome_for_mode);
    connect(canvas_, &GameCanvasWidget::levelModified,
            this, &EditorMainWindow::refresh_level_docks);
    connect(canvas_, &GameCanvasWidget::levelLoaded,
            this, [this](const QString&) { refresh_level_docks(); });
    connect(canvas_, &GameCanvasWidget::quitRequested,
            this, &QWidget::close);
    connect(canvas_, &GameCanvasWidget::activeSectionChanged,
            this, [this](int idx) {
                if (!section_combo_) return;
                if (section_combo_->currentIndex() != idx) {
                    QSignalBlocker block(section_combo_);
                    section_combo_->setCurrentIndex(idx);
                }
                refresh_section_controls(idx);
            });

    refresh_level_docks();
    sync_chrome_for_mode(initial_mode);
}

void EditorMainWindow::build_menus() {
    // Exact SMBX-38A v1.4.5 menu tree recovered from the Level Editor form
    // (entry5_forms_raw.bin @ 0x76a8, 77 menu records including hidden popups).
    QMenu* file_menu = menuBar()->addMenu("&File");
    QAction* act_new = file_menu->addAction("&New");
    act_new->setShortcut(QKeySequence::New);
    connect(act_new, &QAction::triggered, canvas_, &GameCanvasWidget::new_level);
    file_menu->addSeparator();
    QAction* act_save = file_menu->addAction("&Save");
    act_save->setShortcut(QKeySequence::Save);
    connect(act_save, &QAction::triggered, this, [this]() { on_save_level(false); });
    QAction* act_save_as = file_menu->addAction("Save &As...");
    act_save_as->setShortcut(QKeySequence::SaveAs);
    connect(act_save_as, &QAction::triggered, this, [this]() { on_save_level(true); });
    QAction* act_open = file_menu->addAction("&Open...");
    act_open->setShortcut(QKeySequence::Open);
    connect(act_open, &QAction::triggered, this, &EditorMainWindow::on_open_level);
    QMenu* recent_menu = file_menu->addMenu("O&pen Recent");
    recent_menu->setEnabled(false);
    recent_menu->addAction("Clear List")->setEnabled(false);
    file_menu->addSeparator();
    QAction* act_convert = file_menu->addAction("&Convert Old Maps");
    connect(act_convert, &QAction::triggered, this, [this]() {
        QMessageBox::information(this, "Convert Old Maps", "This option is not available in this build.");
    });
    QAction* act_export = file_menu->addAction("&Export Image");
    connect(act_export, &QAction::triggered, this, [this]() {
        QMessageBox::information(this, "Export Image", "This option is not available in this build.");
    });
    file_menu->addSeparator();
    QAction* act_exit = file_menu->addAction("E&xit");
    act_exit->setShortcut(QKeySequence::Quit);
    connect(act_exit, &QAction::triggered, this, &QWidget::close);

    // &Mode
    QMenu* mode_menu = menuBar()->addMenu("&Mode");
    for (const char* label : {"&Level Editor", "&World Editor", "&MarioShop", "&Tileset Editor", "&Autotile Editor"}) {
        if (QString(label) == "&MarioShop") mode_menu->addSeparator();
        QAction* ma = mode_menu->addAction(label);
        if (QString(label) == "&Level Editor") ma->setCheckable(true), ma->setChecked(true);
        connect(ma, &QAction::triggered, this, [this, label]() {
            if (QString(label) == "&Level Editor") return;
            QMessageBox::information(this, "SMBX-38A Mode",
                                     QString("%1 is planned for a future milestone.").arg(QString(label).remove('&')));
        });
    }

    // &Test Level
    QMenu* test_menu = menuBar()->addMenu("&Test Level");
    QAction* act_t1 = test_menu->addAction("Test Level &1up");
    act_t1->setShortcut(Qt::Key_F5);
    connect(act_t1, &QAction::triggered, this, [this]() { canvas_->start_playtest(1); });

    QAction* act_t2 = test_menu->addAction("Test Level &2up");
    connect(act_t2, &QAction::triggered, this, [this]() { canvas_->start_playtest(2); });

    QAction* act_tb = test_menu->addAction("Test Level &Battle Game");
    connect(act_tb, &QAction::triggered, this, [this]() { canvas_->start_playtest(2); });

    test_menu->addSeparator();
    QAction* act_tset = test_menu->addAction("&Test Settings");
    connect(act_tset, &QAction::triggered, this, &EditorMainWindow::open_editor_settings);

    QAction* act_reset = test_menu->addAction("&Reset Game");
    connect(act_reset, &QAction::triggered, canvas_, &GameCanvasWidget::stop_playtest);

    test_menu->addSeparator();
    QAction* act_open_dir = test_menu->addAction("&Open Game Directory");
    connect(act_open_dir, &QAction::triggered, this, [this]() {
        QDesktopServices::openUrl(QUrl::fromLocalFile(QString::fromUtf8(data_dir_.c_str())));
    });

    // &View
    QMenu* view_menu = menuBar()->addMenu("&View");
    QAction* v_layers = view_menu->addAction("&Layers");
    v_layers->setCheckable(true);
    connect(v_layers, &QAction::toggled, this, [this](bool on) {
        if (!layers_dock_) return;
        layers_dock_->setFloating(true);
        layers_dock_->setVisible(on);
        if (on) layers_dock_->raise();
    });

    QAction* v_events = view_menu->addAction("&Events");
    v_events->setCheckable(true);
    connect(v_events, &QAction::toggled, this, [this](bool on) {
        if (!events_dock_) return;
        events_dock_->setFloating(true);
        events_dock_->setVisible(on);
        if (on) events_dock_->raise();
    });

    QAction* v_vars = view_menu->addAction("&Variables");
    connect(v_vars, &QAction::triggered, this, [this]() {
        QMessageBox::information(this, "Variables", "No local variables in this level.");
    });

    QAction* v_scripts = view_menu->addAction("&Scripts");
    v_scripts->setCheckable(true);
    connect(v_scripts, &QAction::toggled, this, [this](bool on) {
        if (!scripts_dock_) return;
        scripts_dock_->setFloating(true);
        scripts_dock_->setVisible(on);
        if (on) scripts_dock_->raise();
    });

    QMenu* database_menu = view_menu->addMenu("Data&base");
    QAction* db_objects = database_menu->addAction("Objects");
    connect(db_objects, &QAction::triggered, this, [this]() {
        show_palette_window(palette_kind_ < 0 ? 0 : palette_kind_);
    });
    QAction* db_sounds = database_menu->addAction("Sounds");
    connect(db_sounds, &QAction::triggered, this, [this]() {
        QMessageBox::information(this, "Sounds", "This list is not available yet.");
    });
    database_menu->addSeparator();
    QAction* db_musics = database_menu->addAction("Musics");
    connect(db_musics, &QAction::triggered, this, [this]() {
        QMessageBox::information(this, "Musics", "This list is not available yet.");
    });
    QAction* db_players = database_menu->addAction("Players");
    db_players->setEnabled(false);
    view_menu->addSeparator();
    QAction* v_debug = view_menu->addAction("&Debugger");
    v_debug->setCheckable(true);
    connect(v_debug, &QAction::toggled, this, [this](bool on) {
        if (!on) return;
        const auto& lvl = canvas_->level_state();
        QMessageBox::information(this, "Debugger",
                                 QString("Blocks: %1\nBGOs: %2\nNPCs: %3\nFPS: %4")
                                     .arg(lvl.blocks.size()).arg(lvl.bgos.size())
                                     .arg(lvl.npcs.size()).arg(canvas_->measured_fps(), 0, 'f', 1));
    });

    // &Online
    QMenu* online_menu = menuBar()->addMenu("&Online");
    QAction* act_client = online_menu->addAction("&Client");
    connect(act_client, &QAction::triggered, this, [this]() {
        QMessageBox::information(this, "Online", "Online client is not available.");
    });

    // &Help
    QMenu* help_menu = menuBar()->addMenu("&Help");
    QAction* act_eh = help_menu->addAction("&Editor Help");
    connect(act_eh, &QAction::triggered, this, [this]() { open_help_file("SMBx Editor Help.rtf"); });
    QAction* act_gh = help_menu->addAction("&Gameplay Manual");
    connect(act_gh, &QAction::triggered, this, [this]() { open_help_file("SMBx Gameplay Manual.rtf"); });
    QAction* act_sh = help_menu->addAction("&Scripting Help");
    connect(act_sh, &QAction::triggered, this, [this]() { open_help_file("SMBx Scripting Help.rtf"); });
    help_menu->addSeparator();
    QAction* act_lang = help_menu->addAction("Language Configuration");
    connect(act_lang, &QAction::triggered, this, [this]() {
        QMessageBox::information(this, "Language Configuration", "This option is not available in this build.");
    });
}

void EditorMainWindow::open_help_file(const QString& file_name) {
    const QString path = QString::fromUtf8(data_dir_.c_str()) + "/" + file_name;
    if (!QFileInfo::exists(path)) {
        QMessageBox::information(this, "SMBX-38A Help", "Help file not found:\n" + path);
        return;
    }
    QDesktopServices::openUrl(QUrl::fromLocalFile(path));
}

void EditorMainWindow::build_ui() {
    auto* root = new QWidget(this);
    auto* root_layout = new QVBoxLayout(root);
    root_layout->setContentsMargins(0, 0, 0, 0);
    root_layout->setSpacing(0);

    editor_area_ = new QWidget(root);
    auto* area_layout = new QHBoxLayout(editor_area_);
    // 4 px white/gray strip sits above the level viewport in the original MDI
    // editor; below the menu bar the red section border starts at y=45.
    area_layout->setContentsMargins(0, 4, 0, 0);
    area_layout->setSpacing(0);

    build_left_toolbar();
    area_layout->addWidget(left_toolbar_, 0);
    auto* dark_edge = new QFrame(editor_area_);
    dark_edge->setFixedWidth(1);
    dark_edge->setStyleSheet("background: #696969; border: none;");
    area_layout->addWidget(dark_edge, 0);
    area_layout->addWidget(canvas_, 1);
    build_right_panel();
    area_layout->addWidget(right_panel_, 0);

    root_layout->addWidget(editor_area_, 1);
    build_bottom_bar();
    root_layout->addWidget(bottom_bar_, 0);
    setCentralWidget(root);

    build_view_windows();
}

void EditorMainWindow::build_left_toolbar() {
    left_toolbar_ = new QWidget(this);
    left_toolbar_->setObjectName("editorLeftToolbar");
    // Layout: 35 px icon strip + 2 px gray separator = 37 px (original x=0..36).
    left_toolbar_->setFixedWidth(37);
    left_toolbar_->setStyleSheet(
        "#editorLeftToolbar { background: #f0f0f0; border-right: 2px solid #a0a0a0; }");
    auto* lay = new QVBoxLayout(left_toolbar_);
    lay->setContentsMargins(1, 0, 0, 0);
    lay->setSpacing(4);

    tool_group_ = new QButtonGroup(this);
    tool_group_->setExclusive(true);

    auto add_btn = [&](const QString& icon_name, const QString& tip, bool checkable,
                       bool bordered) -> QToolButton* {
        auto* b = new QToolButton(left_toolbar_);
        b->setFixedSize(30, 28);
        b->setIcon(editor_icon(icon_name));
        b->setIconSize(QSize(20, 20));
        b->setToolButtonStyle(Qt::ToolButtonIconOnly);
        b->setToolTip(tip);
        b->setCheckable(checkable);
        if (checkable) tool_group_->addButton(b);
        if (bordered) {
            b->setStyleSheet(
                "QToolButton { background: #f0f0f0; border: 1px solid #a0a0a0; }"
                "QToolButton:hover { background: #e8f2fc; }"
                "QToolButton:pressed { background: #d0d0d0; }");
        } else {
            b->setStyleSheet(
                "QToolButton { background: transparent; border: 1px solid transparent; }"
                "QToolButton:hover { border: 1px solid #a8c8e8; background: #e8f2fc; }"
                "QToolButton:checked { border: 1px solid #a0a0a0; background: #f0f0f0; }");
        }
        lay->addWidget(b, 0, Qt::AlignHCenter);
        tool_buttons_.push_back(b);
        return b;
    };
    auto add_sep = [&](int height, bool double_line) {
        auto* wrap = new QWidget(left_toolbar_);
        wrap->setFixedHeight(height);
        auto* wl = new QVBoxLayout(wrap);
        wl->setContentsMargins(3, 0, 3, 0);
        wl->setSpacing(0);
        wl->addStretch(1);
        auto* line1 = new QFrame(wrap);
        line1->setFixedHeight(1);
        line1->setStyleSheet("background: #a0a0a0; border: none;");
        wl->addWidget(line1);
        if (double_line) {
            wl->addSpacing(3);
            auto* line2 = new QFrame(wrap);
            line2->setFixedHeight(1);
            line2->setStyleSheet("background: #a0a0a0; border: none;");
            wl->addWidget(line2);
        }
        wl->addStretch(1);
        lay->addWidget(wrap);
    };

    // Group 1: edit/drawing tools (12 icons, exactly as in the original bar).
    tool_select_ = add_btn("tool_select", "Select objects in section.", true, false);
    tool_select_->setChecked(true);
    QToolButton* b_area = add_btn("tool_area", "Select area of objects in section.", true, false);
    QToolButton* b_plus = add_btn("tool_plus", "Insert object.", true, false);
    tool_block_ = add_btn("tool_rect", "Rectangle", true, false);
    QToolButton* b_draw = add_btn("tool_draw", "Draw", true, false);
    QToolButton* b_line = add_btn("tool_line", "Line", true, false);
    QToolButton* b_ell = add_btn("tool_ellipse", "Ellipse", true, false);
    QToolButton* b_fill = add_btn("tool_bucket", "Fill Tool", true, false);
    QToolButton* b_copy = add_btn("tool_copy", "Copy all selected object to clipboard.", false, false);
    QToolButton* b_paste = add_btn("tool_paste", "Paste all objects in clipboard.", false, false);
    QToolButton* b_fh = add_btn("tool_fliph", "Flip all selected objects horizontal.", false, false);
    QToolButton* b_fv = add_btn("tool_flipv", "Flip all selected objects vertical.", false, false);
    add_sep(10, true);

    // Group 2: layer tools (5 bordered buttons).
    QToolButton* b_l1 = add_btn("tool_layer1", "Layer Commands", false, true);
    QToolButton* b_l2 = add_btn("tool_layer2", "Shift Up", false, true);
    QToolButton* b_l3 = add_btn("tool_layer3", "Shift Down", false, true);
    QToolButton* b_l4 = add_btn("tool_layer4", "Insert", false, true);
    QToolButton* b_l5 = add_btn("tool_layer5", "Delete", false, true);
    add_sep(4, false);

    // Group 3: grid & resize.
    tool_grid_ = add_btn("tool_grid", "Click to show grid.", true, false);
    tool_grid_->setChecked(false);
    QToolButton* b_resize = add_btn("tool_resize", "Resizer", true, false);
    tool_bgo_ = tool_block_;
    tool_npc_ = tool_block_;
    tool_erase_ = tool_block_;

    lay->addStretch(1);

    // Tool selection behaviour
    connect(tool_select_, &QToolButton::clicked, this, [this]() {
        canvas_->set_active_tool(PlaceTool::Select);
        tab_section_->setChecked(true);
        show_level_settings_panel();
        canvas_->setFocus();
    });
    connect(b_area, &QToolButton::clicked, this, [this]() {
        canvas_->set_active_tool(PlaceTool::Select);
        canvas_->setFocus();
    });
    for (QToolButton* b : {b_plus, tool_block_, b_draw, b_line, b_ell, b_fill}) {
        connect(b, &QToolButton::clicked, this, [this]() {
            canvas_->set_active_tool(PlaceTool::Block);
            tab_blocks_->setChecked(true);
            canvas_->setFocus();
        });
    }
    connect(b_resize, &QToolButton::clicked, this, [this]() {
        canvas_->set_active_tool(PlaceTool::Select);
        canvas_->setFocus();
    });
    connect(tool_grid_, &QToolButton::toggled, this, [this](bool on) {
        canvas_->set_show_grid(on);
    });
    connect(b_copy, &QToolButton::clicked, this, [this]() {
        canvas_->copy_selection();
        canvas_->setFocus();
    });
    connect(b_paste, &QToolButton::clicked, this, [this]() {
        canvas_->paste_selection();
        canvas_->setFocus();
    });
    connect(b_fh, &QToolButton::clicked, this, [this]() {
        canvas_->flip_selection(true);
        canvas_->setFocus();
    });
    connect(b_fv, &QToolButton::clicked, this, [this]() {
        canvas_->flip_selection(false);
        canvas_->setFocus();
    });
    for (QToolButton* b : {b_l1, b_l2, b_l3, b_l4, b_l5}) {
        connect(b, &QToolButton::clicked, this, [this, b]() {
            canvas_->setFocus();
        });
    }
}

QSpinBox* EditorMainWindow::make_property_spin(int minimum, int maximum, int value) {
    auto* sp = new QSpinBox;
    sp->setRange(minimum, maximum);
    sp->setValue(value);
    sp->setButtonSymbols(QAbstractSpinBox::NoButtons);
    sp->setFrame(false);
    sp->setFixedHeight(25);
    sp->setStyleSheet("QSpinBox { background: transparent; border: none; padding-left: 4px;"
                      " color: #000; font-family: Tahoma; font-size: 11px; }");
    return sp;
}

QCheckBox* EditorMainWindow::make_property_check(const QString& initial_text) {
    auto* chk = new QCheckBox(initial_text);
    chk->setFixedHeight(25);
    chk->setStyleSheet(
        "QCheckBox { background: transparent; border: none; padding-left: 5px; spacing: 5px;"
        " color: #000; font-family: Tahoma; font-size: 11px; }"
        "QCheckBox::indicator { width: 16px; height: 16px; image: url(:/editor/checkbox_unchecked.png); }"
        "QCheckBox::indicator:checked { image: url(:/editor/checkbox_checked.png); }");
    QObject::connect(chk, &QCheckBox::toggled, chk, [chk](bool on) {
        chk->setText(on ? QStringLiteral("Checked") : QStringLiteral("Unchecked"));
    });
    return chk;
}

QWidget* EditorMainWindow::make_property_row(const QString& label, QWidget* value, const QString& tip) {
    auto* row = new QWidget;
    row->setObjectName("propRow");
    row->setFixedHeight(26);
    row->setStyleSheet("QWidget#propRow { background: #ffffff; border-bottom: 1px solid #e9ecfa; }");
    auto* lay = new QHBoxLayout(row);
    lay->setContentsMargins(0, 0, 0, 0);
    lay->setSpacing(0);

    auto* gutter = new QLabel(row);
    gutter->setFixedWidth(21);
    gutter->setStyleSheet("QLabel { background: #e9ecfa; border: none; }");
    auto* lbl = new QLabel(label, row);
    lbl->setFixedWidth(79);
    lbl->setStyleSheet(
        "QLabel { background: #ffffff; border: none; border-right: 1px solid #e9ecfa;"
        " padding-left: 5px; color: #000; font-family: Tahoma; font-size: 11px; }");
    value->setParent(row);
    lay->addWidget(gutter, 0);
    lay->addWidget(lbl, 0);
    lay->addWidget(value, 1);
    if (!tip.isEmpty()) {
        row->setToolTip(tip);
        lbl->setToolTip(tip);
        value->setToolTip(tip);
    }
    return row;
}

QWidget* EditorMainWindow::make_property_text_row(const QString& label, const QString& value,
                                                  bool muted, bool italic, const QString& tip) {
    auto* val = new QLabel(value);
    val->setFixedHeight(25);
    val->setStyleSheet(
        QString("QLabel { background: transparent; border: none; padding-left: 4px; color: %1;"
                " font-family: Tahoma; font-size: 11px; font-style: %2; }")
            .arg(muted ? "#8c8c8c" : "#000000", italic ? "italic" : "normal"));
    return make_property_row(label, val, tip);
}

QWidget* EditorMainWindow::make_property_check_row(const QString& label, QCheckBox* chk,
                                                   const QString& tip) {
    if (chk) chk->setFixedHeight(25);
    return make_property_row(label, chk, tip);
}

QWidget* EditorMainWindow::make_property_category(const QString& title, QWidget* body, bool expanded,
                                                  const QString& header_value, bool value_muted,
                                                  bool value_italic) {
    auto* wrap = new QWidget;
    auto* lay = new QVBoxLayout(wrap);
    lay->setContentsMargins(0, 0, 0, 0);
    lay->setSpacing(0);

    auto* header = new ClickableHeader(wrap);
    header->setFixedHeight(26);
    header->setCursor(Qt::PointingHandCursor);
    auto* hlay = new QHBoxLayout(header);
    hlay->setContentsMargins(0, 0, 0, 0);
    hlay->setSpacing(0);

    auto* left = new QWidget(header);
    left->setStyleSheet("background: #e9ecfa;");
    left->setAttribute(Qt::WA_TransparentForMouseEvents, true);
    if (header_value.isNull()) left->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Preferred);
    else left->setFixedWidth(100);
    auto* llay = new QHBoxLayout(left);
    llay->setContentsMargins(2, 0, 0, 0);
    llay->setSpacing(8);

    auto* box = new QLabel(left);
    box->setFixedSize(16, 16);
    box->setAlignment(Qt::AlignCenter);
    box->setStyleSheet("background: transparent; border: none;");
    box->setAttribute(Qt::WA_TransparentForMouseEvents, true);
    auto* lbl = new QLabel(title, left);
    lbl->setStyleSheet("background: transparent; border: none; color: #000;"
                       " font-family: Tahoma; font-size: 11px; font-weight: bold;");
    lbl->setAttribute(Qt::WA_TransparentForMouseEvents, true);
    llay->addWidget(box, 0, Qt::AlignVCenter);
    llay->addWidget(lbl, 0, Qt::AlignVCenter);
    llay->addStretch(1);
    hlay->addWidget(left, header_value.isNull() ? 1 : 0);

    if (!header_value.isNull()) {
        auto* val = new QLabel(header_value, header);
        val->setFixedHeight(26);
        val->setStyleSheet(
            QString("background: #ffffff; border: none; padding-left: 4px; color: %1;"
                    " font-family: Tahoma; font-size: 11px; font-style: %2;")
                .arg(value_muted ? "#8c8c8c" : "#000000", value_italic ? "italic" : "normal"));
        val->setAttribute(Qt::WA_TransparentForMouseEvents, true);
        hlay->addWidget(val, 1);
    }

    auto update_box = [box](bool open) {
        box->setPixmap(editor_icon(open ? "cat_plus" : "cat_minus").pixmap(16, 16));
    };
    update_box(expanded);
    body->setVisible(expanded);

    bool state = expanded;
    header->onClick = [body, update_box, state]() mutable {
        state = !state;
        body->setVisible(state);
        update_box(state);
    };

    lay->addWidget(header);
    lay->addWidget(body);
    return wrap;
}

QScrollArea* EditorMainWindow::create_property_scroll(QWidget* parent, QWidget*& inner,
                                                       QVBoxLayout*& grid) {
    auto* scroll = new QScrollArea(parent);
    scroll->setWidgetResizable(true);
    scroll->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    scroll->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOn);
    scroll->setFrameShape(QFrame::NoFrame);
    scroll->setStyleSheet(
        "QScrollArea { background: #ffffff; border: 1px solid #a0a0a0; }"
        "QScrollBar:vertical { background: #f0f0f0; width: 20px; margin: 0px; border: none; }"
        "QScrollBar::handle:vertical { background: #dadada; min-height: 24px; border: none; margin: 0px; }"
        "QScrollBar::add-line:vertical { height: 20px; background: #f0f0f0; border: none;"
        " subcontrol-position: bottom; image: url(:/editor/scroll_down.png); }"
        "QScrollBar::sub-line:vertical { height: 20px; background: #f0f0f0; border: none;"
        " subcontrol-position: top; image: url(:/editor/scroll_up.png); }"
        "QScrollBar::add-page:vertical, QScrollBar::sub-page:vertical { background: #f0f0f0; }");
    inner = new QWidget;
    inner->setStyleSheet("background: #ffffff;");
    grid = new QVBoxLayout(inner);
    grid->setContentsMargins(0, 0, 0, 0);
    grid->setSpacing(0);
    scroll->setWidget(inner);
    return scroll;
}

static QWidget* make_body_widget(QVBoxLayout*& out_layout) {
    auto* body = new QWidget;
    auto* lay = new QVBoxLayout(body);
    lay->setContentsMargins(0, 0, 0, 0);
    lay->setSpacing(0);
    out_layout = lay;
    return body;
}

void EditorMainWindow::build_level_settings_page(QWidget* inner, QVBoxLayout* grid) {
    Q_UNUSED(inner);

    // --- Level ---------------------------------------------------------------
    QVBoxLayout* level_lay = nullptr;
    QWidget* body_level = make_body_widget(level_lay);
    section_combo_ = new QComboBox;
    section_combo_->setFixedHeight(25);
    section_combo_->setStyleSheet(
        "QComboBox { background: transparent; border: none; padding-left: 4px; color: #000;"
        " font-family: Tahoma; font-size: 11px; }"
        "QComboBox::drop-down { border: none; width: 0px; }"
        "QComboBox::down-arrow { image: none; }");
    section_combo_->addItem("Section 1");
    level_lay->addWidget(make_property_row("Current Section", section_combo_,
                                           "Switch current section here."));
    grid->addWidget(make_property_category("Level", body_level, true));

    // --- Section -------------------------------------------------------------
    QVBoxLayout* sec_lay = nullptr;
    QWidget* body_section = make_body_widget(sec_lay);
    sec_x_ = make_property_spin(-2000000, 2000000, -200000);
    sec_y_ = make_property_spin(-2000000, 2000000, -200600);
    sec_w_ = make_property_spin(32, 200000, 800);
    sec_h_ = make_property_spin(32, 200000, 600);
    sec_lay->addWidget(make_property_row("X", sec_x_, "X-position of upper-left point of current section."));
    sec_lay->addWidget(make_property_row("Y", sec_y_, "Y-position of upper-left point of current section."));
    sec_lay->addWidget(make_property_row("Width", sec_w_, "Width of current section."));
    sec_lay->addWidget(make_property_row("Height", sec_h_, "Height of current section."));

    auto make_icon_button = [](const QString& icon_name, const QString& text, const QString& tip) {
        auto* b = new QPushButton;
        b->setFlat(true);
        b->setIcon(editor_icon(icon_name));
        b->setIconSize(QSize(22, 22));
        b->setText(text);
        b->setFixedHeight(25);
        b->setCursor(Qt::PointingHandCursor);
        b->setStyleSheet(
            "QPushButton { background: transparent; border: none; text-align: left;"
            " padding-left: 3px; color: #000; font-family: Tahoma; font-size: 11px; }");
        b->setToolTip(tip);
        return b;
    };
    boundry_button_ = make_icon_button("prop_boundry", "...", "Check to edit current section boundry.");
    player1_button_ = make_icon_button("prop_mario", "...", "Check to set player 1's start point.");
    player2_button_ = make_icon_button("prop_luigi", "...", "Check to set player 2's start point.");
    sec_lay->addWidget(make_property_row("Boundry", boundry_button_,
                                         "Check to edit current section boundry."));
    sec_lay->addWidget(make_property_row("Player 1", player1_button_,
                                         "Check to set player 1's start point."));
    sec_lay->addWidget(make_property_row("Player 2", player2_button_,
                                         "Check to set player 2's start point."));
    grid->addWidget(make_property_category("Section", body_section, true));

    connect(boundry_button_, &QPushButton::clicked, this, [this]() {
        canvas_->set_start_point_mode(0);
        canvas_->setFocus();
    });
    connect(player1_button_, &QPushButton::clicked, this, [this]() {
        canvas_->set_start_point_mode(1);
        canvas_->setFocus();
    });
    connect(player2_button_, &QPushButton::clicked, this, [this]() {
        canvas_->set_start_point_mode(2);
        canvas_->setFocus();
    });

    // --- Properties ----------------------------------------------------------
    QVBoxLayout* props_lay = nullptr;
    QWidget* body_props = make_body_widget(props_lay);
    bg_button_ = new QPushButton("[0] None");
    bg_button_->setFlat(true);
    bg_button_->setFixedHeight(25);
    bg_button_->setCursor(Qt::PointingHandCursor);
    bg_button_->setStyleSheet(
        "QPushButton { background: transparent; border: none; text-align: left;"
        " padding-left: 4px; color: #000; font-family: Tahoma; font-size: 11px; }");
    props_lay->addWidget(make_property_row("Background", bg_button_,
                                           "Background Picture of current section."));
    grid->addWidget(make_property_category("Properties", body_props, true));

    connect(bg_button_, &QPushButton::clicked, this, [this]() {
        const int idx = section_combo_ ? section_combo_->currentIndex() : 0;
        const auto& secs = canvas_->level_state().sections;
        int cur = 0;
        if (idx >= 0 && idx < static_cast<int>(secs.size())) {
            cur = secs[static_cast<size_t>(idx)].background_id;
        }
        bool ok = false;
        const int id = QInputDialog::getInt(this, "Background",
                                            "Background Picture of current section.",
                                            cur, 0, 255, 1, &ok);
        if (ok) {
            canvas_->set_section_background(idx, id);
            refresh_section_controls(idx);
        }
    });

    // --- Music ---------------------------------------------------------------
    QVBoxLayout* music_lay = nullptr;
    QWidget* body_music = make_body_widget(music_lay);
    wrap_h_chk_ = make_property_check("Unchecked");
    wrap_v_chk_ = make_property_check("Unchecked");
    offscreen_chk_ = make_property_check("Unchecked");
    underwater_chk_ = make_property_check("Unchecked");
    music_lay->addWidget(make_property_text_row("Custom", "Disabled", true, true));
    music_lay->addWidget(make_property_check_row("X-Level Wrap", wrap_h_chk_));
    music_lay->addWidget(make_property_check_row("Y-Level Wrap", wrap_v_chk_));
    music_lay->addWidget(make_property_check_row("Offscreen Exit", offscreen_chk_));
    music_lay->addWidget(make_property_check_row("Under Water", underwater_chk_));
    music_lay->addWidget(make_property_text_row("Horizontal Scroll", "Disable", false));
    music_lay->addWidget(make_property_text_row("Vertical Scroll", "Disable", false));
    music_lay->addWidget(make_property_text_row("Lighting Value", "Not set", false));
    grid->addWidget(make_property_category("Music", body_music, true, "None", false, false));

    // --- Advanced (empty, expanded) ------------------------------------------
    QVBoxLayout* adv_lay = nullptr;
    QWidget* body_advanced = make_body_widget(adv_lay);
    grid->addWidget(make_property_category("Advanced", body_advanced, true));

    // --- Warp when death ------------------------------------------------------
    QVBoxLayout* warp_lay = nullptr;
    QWidget* body_warp = make_body_widget(warp_lay);
    warp_lay->addWidget(make_property_text_row("Warp ID", "Normal Entrance", true, false));
    grid->addWidget(make_property_category("Warp when death", body_warp, true,
                                           "Disabled", true, true));

    // --- Battle Mode Naming ---------------------------------------------------
    QVBoxLayout* battle_lay = nullptr;
    QWidget* body_battle = make_body_widget(battle_lay);
    battle_lay->addWidget(make_property_text_row("Level", "Unnamed", true, true));
    battle_lay->addWidget(make_property_text_row("Mario", "Mario", false));
    battle_lay->addWidget(make_property_text_row("Luigi", "Luigi", false));
    battle_lay->addWidget(make_property_text_row("Peach", "Peach", false));
    battle_lay->addWidget(make_property_text_row("Toad", "Toad", false));
    battle_lay->addWidget(make_property_text_row("Link", "Link", false));
    grid->addWidget(make_property_category("Battle Mode Naming", body_battle, true));

    // --- Collapsed categories -------------------------------------------------
    QVBoxLayout* clone_lay = nullptr;
    QWidget* body_clone = make_body_widget(clone_lay);
    grid->addWidget(make_property_category("Section Clone", body_clone, false));

    QVBoxLayout* script_lay = nullptr;
    QWidget* body_script = make_body_widget(script_lay);
    grid->addWidget(make_property_category("Editor Script", body_script, false));

    grid->addStretch(1);
}

void EditorMainWindow::build_editor_settings_page(QWidget* inner, QVBoxLayout* grid) {
    Q_UNUSED(inner);

    // --- Commons --------------------------------------------------------------
    QVBoxLayout* common_lay = nullptr;
    QWidget* body_common = make_body_widget(common_lay);
    set_auto_align_ = make_property_check("Checked");
    set_auto_align_->setChecked(true);
    set_overlap_ = make_property_check("Unchecked");
    set_align16_ = make_property_check("Unchecked");
    set_disable_edit_ = make_property_check("Unchecked");
    set_real_coords_ = make_property_check("Unchecked");
    set_show_gfx_ui_ = make_property_check("Checked");
    set_show_gfx_ui_->setChecked(true);
    set_hide_info_ = make_property_check("Unchecked");
    set_confirm_exit_ = make_property_check("Unchecked");
    set_hide_float_text_ = make_property_check("Unchecked");

    common_lay->addWidget(make_property_check_row(
        "Auto-Align", set_auto_align_,
        "Your placements will automatic align to the editor grid if checked."));
    common_lay->addWidget(make_property_check_row(
        "Overlap", set_overlap_,
        "You can place objects without overlapping check if checked."));
    common_lay->addWidget(make_property_check_row(
        "16*16 Alignment Mode", set_align16_,
        "The editor grid will become 16*16 instead of 32*32 if checked."));
    common_lay->addWidget(make_property_check_row(
        "Disable Editing", set_disable_edit_,
        "You can't select any object if checked, usually use in game test."));
    common_lay->addWidget(make_property_check_row(
        "Real Coordinates", set_real_coords_,
        "Show real coordinates instead of relative coordinates"));
    common_lay->addWidget(make_property_check_row(
        "Show GFX-Expansion UI", set_show_gfx_ui_,
        "Show GFX-Expansion UI in editor if checked."));
    common_lay->addWidget(make_property_check_row(
        "Hide Object-Info UI", set_hide_info_,
        "Object-Info UI will be hidden if checked."));
    common_lay->addWidget(make_property_text_row(
        "Window Style", "Maximum Level Window", false, false,
        "Normal Window: Editor window has border and is resizable; Parallax BGP: The BGP in editor "
        "will behave like in a game test, but editor window size will be locked; Maximum Level Window: "
        "Your editor window size will extend to the maximum if checked."));
    common_lay->addWidget(make_property_check_row(
        "Confirm Before Exit", set_confirm_exit_,
        "The editor will ask you to confirm when exit if check."));
    common_lay->addWidget(make_property_check_row(
        "Hide Float Text", set_hide_float_text_,
        "Press middle mouse key instead of right mouse key to focus hidden window in editor if checked."));
    grid->addWidget(make_property_category("Commons", body_common, true));

    // --- Tileset --------------------------------------------------------------
    QVBoxLayout* tile_lay = nullptr;
    QWidget* body_tileset = make_body_widget(tile_lay);
    tile_lay->addWidget(make_property_text_row("Current Tileset", "Default(ReadOnly)", false, false,
                                               "Choose current tileset."));
    tile_lay->addWidget(make_property_text_row("Current Autotile", "Default(ReadOnly)", false, false,
                                               "Choose current autotile."));
    grid->addWidget(make_property_category("Tileset", body_tileset, true));

    // --- GFX-Expansion --------------------------------------------------------
    QVBoxLayout* gfxe_lay = nullptr;
    QWidget* body_gfxe = make_body_widget(gfxe_lay);
    gfxe_lay->addWidget(make_property_text_row("UI Width", "8 Cells", false, false,
                                               "The width of GFX-Expansion UI. (Unit: cell)"));
    gfxe_lay->addWidget(make_property_text_row("UI Height", "6 Cells", false, false,
                                               "The height of GFX-Expansion UI. (Unit: cell)"));
    grid->addWidget(make_property_category("GFX-Expansion", body_gfxe, true));

    // --- GFX Editor -----------------------------------------------------------
    QVBoxLayout* gfxed_lay = nullptr;
    QWidget* body_gfxed = make_body_widget(gfxed_lay);
    gfxed_lay->addWidget(make_property_text_row(
        "Command Line", "mspaint \"%filepath%\"", false, false,
        "Command line for GFX Editor. '%filename%' will be replace by your gfx filename."));
    grid->addWidget(make_property_category("GFX Editor", body_gfxed, true));

    // --- Shortcut Keys --------------------------------------------------------
    QVBoxLayout* keys_lay = nullptr;
    QWidget* body_keys = make_body_widget(keys_lay);
    set_focus_mkey_ = make_property_check("Unchecked");
    keys_lay->addWidget(make_property_text_row("Camera Fast-moving", "SHIFT(16)", false, false,
                                               "Shortcut key for camera fast-moving."));
    keys_lay->addWidget(make_property_text_row("Camera Move Up", "UP(38)", false, false,
                                               "Shortcut key for camera move up."));
    keys_lay->addWidget(make_property_text_row("Camera Move Down", "DOWN(40)", false, false,
                                               "Shortcut key for camera move down."));
    keys_lay->addWidget(make_property_text_row("Camera Move Right", "RIGHT(39)", false, false,
                                               "Shortcut key for camera move right."));
    keys_lay->addWidget(make_property_text_row("Camera Move Left", "LEFT(37)", false, false,
                                               "Shortcut key for camera move left."));
    keys_lay->addWidget(make_property_text_row("Previous Section", "PAGE UP(33)", false, false,
                                               "Shortcut key for change section to previous section."));
    keys_lay->addWidget(make_property_text_row("Next Section", "PAGE DOWN(34)", false, false,
                                               "Shortcut key for change section to next section."));
    keys_lay->addWidget(make_property_text_row("Stop Testing", "ESCAPE(27)", false, false));
    keys_lay->addWidget(make_property_text_row("Get Position", "F11(122)", false, false));
    keys_lay->addWidget(make_property_check_row("Focus With MKey", set_focus_mkey_,
                                                "Press middle mouse key instead of right mouse key "
                                                "to focus hidden window in editor if checked."));
    grid->addWidget(make_property_category("Shortcut Keys", body_keys, true));

    // --- Editor BGM -----------------------------------------------------------
    QVBoxLayout* bgm_lay = nullptr;
    QWidget* body_bgm = make_body_widget(bgm_lay);
    set_custom_bgm_ = make_property_check("Unchecked");
    bgm_lay->addWidget(make_property_text_row("Volume", "128", false, false,
                                              "Volume of editor BGM, only available in edit mode."));
    bgm_lay->addWidget(make_property_check_row(
        "Custom BGM", set_custom_bgm_,
        "Decide how to play BGM while editing, check to play your custom BGM instead of level's own BGM."));
    bgm_lay->addWidget(make_property_text_row("     BGM Filepath", "Not set", true, true,
                                              "Your custom BGM's filepath."));
    grid->addWidget(make_property_category("Editor BGM", body_bgm, true));

    grid->addStretch(1);
}

void EditorMainWindow::build_right_panel() {
    right_panel_ = new QWidget(this);
    right_panel_->setObjectName("editorRightPanel");
    right_panel_->setFixedWidth(266);
    right_panel_->setStyleSheet(
        "#editorRightPanel { background: #fafafa; border-left: 1px solid #a0a0a0;"
        " border-right: 1px solid #a0a0a0; border-bottom: 1px solid #a0a0a0; }");
    auto* lay = new QVBoxLayout(right_panel_);
    lay->setContentsMargins(0, 0, 0, 0);
    lay->setSpacing(0);

    panel_title_ = new QLabel("Level Settings", right_panel_);
    panel_title_->setFixedHeight(30);
    panel_title_->setAlignment(Qt::AlignCenter);
    panel_title_->setStyleSheet(
        "QLabel { background: #fafafa; border: none; border-bottom: 1px solid #a0a0a0;"
        " color: #000; font-family: Tahoma; font-size: 17px; font-weight: bold; }");
    lay->addWidget(panel_title_);

    auto* body_wrap = new QWidget(right_panel_);
    auto* bw_layout = new QVBoxLayout(body_wrap);
    bw_layout->setContentsMargins(7, 8, 7, 0);
    bw_layout->setSpacing(0);

    right_stack_ = new QStackedWidget(body_wrap);
    right_stack_->setStyleSheet("QStackedWidget { background: transparent; border: none; }");

    level_page_ = new QWidget;
    auto* lp_lay = new QVBoxLayout(level_page_);
    lp_lay->setContentsMargins(0, 0, 0, 0);
    lp_lay->setSpacing(0);
    QWidget* level_inner = nullptr;
    QVBoxLayout* level_grid = nullptr;
    prop_scroll_ = create_property_scroll(level_page_, level_inner, level_grid);
    lp_lay->addWidget(prop_scroll_);
    build_level_settings_page(level_inner, level_grid);
    right_stack_->addWidget(level_page_);

    settings_page_ = new QWidget;
    auto* sp_lay = new QVBoxLayout(settings_page_);
    sp_lay->setContentsMargins(0, 0, 0, 0);
    sp_lay->setSpacing(0);
    QWidget* settings_inner = nullptr;
    QVBoxLayout* settings_grid = nullptr;
    settings_scroll_ = create_property_scroll(settings_page_, settings_inner, settings_grid);
    sp_lay->addWidget(settings_scroll_);
    build_editor_settings_page(settings_inner, settings_grid);
    right_stack_->addWidget(settings_page_);
    right_stack_->setCurrentWidget(level_page_);

    // Original proportions: 1039 px settings grid : 271 px lower empty box.
    bw_layout->addWidget(right_stack_, 1039);
    bw_layout->addSpacing(8);
    auto* lower_box = new QFrame(body_wrap);
    lower_box->setStyleSheet("QFrame { background: #fafafa; border: 1px solid #a0a0a0; }");
    bw_layout->addWidget(lower_box, 271);
    lay->addWidget(body_wrap, 1);

    // Connections
    connect(section_combo_, QOverload<int>::of(&QComboBox::currentIndexChanged), this, [this](int idx) {
        if (idx < 0 || width_updating_) return;
        canvas_->set_active_section_index(idx);
        refresh_section_controls(idx);
    });
    for (QSpinBox* sp : {sec_x_, sec_y_, sec_w_, sec_h_}) {
        connect(sp, QOverload<int>::of(&QSpinBox::valueChanged), this, [this](int) {
            if (!width_updating_) apply_section_fields();
        });
    }
    connect(wrap_h_chk_, &QCheckBox::toggled, this, [this](bool) { if (!width_updating_) apply_section_fields(); });
    connect(wrap_v_chk_, &QCheckBox::toggled, this, [this](bool) { if (!width_updating_) apply_section_fields(); });
    connect(offscreen_chk_, &QCheckBox::toggled, this, [this](bool) { if (!width_updating_) apply_section_fields(); });
    connect(underwater_chk_, &QCheckBox::toggled, this, [this](bool) { if (!width_updating_) apply_section_fields(); });

    // Editor Settings checkboxes -> live canvas state.
    connect(set_auto_align_, &QCheckBox::toggled, this, &EditorMainWindow::sync_auto_align);
    connect(set_overlap_, &QCheckBox::toggled, this, &EditorMainWindow::sync_overlap);
    connect(set_align16_, &QCheckBox::toggled, this, &EditorMainWindow::sync_align16);
    connect(set_disable_edit_, &QCheckBox::toggled, this, [this](bool on) {
        canvas_->set_editing_disabled(on);
    });
}

void EditorMainWindow::build_bottom_bar() {
    bottom_bar_ = new QWidget(this);
    bottom_bar_->setObjectName("editorBottomBar");
    bottom_bar_->setFixedHeight(42);
    bottom_bar_->setStyleSheet(
        "#editorBottomBar { background: #f0f0f0; border-top: 1px solid #a0a0a0; }");
    auto* lay = new QHBoxLayout(bottom_bar_);
    lay->setContentsMargins(6, 2, 0, 4);
    lay->setSpacing(6);

    footer_group_ = new QButtonGroup(this);
    footer_group_->setExclusive(true);

    auto add_tab = [&](const QString& icon_name, const QString& text) -> QPushButton* {
        auto* b = new QPushButton(editor_icon(icon_name), text, bottom_bar_);
        b->setCheckable(true);
        b->setFixedSize(160, 35);
        b->setIconSize(QSize(20, 20));
        b->setStyleSheet(footer_button_style());
        footer_group_->addButton(b);
        lay->addWidget(b, 0, Qt::AlignTop);
        return b;
    };

    tab_section_ = add_tab("bottom_section", "Section");
    tab_eraser_ = add_tab("bottom_eraser", "Eraser");
    tab_blocks_ = add_tab("bottom_blocks", "Block And Tiles");
    tab_bgos_ = add_tab("bottom_bgo", "Backgrounds");
    tab_npcs_ = add_tab("bottom_npc", "NPCs");
    tab_warps_ = add_tab("bottom_warps", "Warps And Doors");
    tab_liquids_ = add_tab("bottom_liquids", "Liquids");

    gear_button_ = new QToolButton(bottom_bar_);
    gear_button_->setIcon(editor_icon("bottom_gear"));
    gear_button_->setIconSize(QSize(20, 20));
    gear_button_->setToolButtonStyle(Qt::ToolButtonIconOnly);
    gear_button_->setFixedSize(34, 35);
    gear_button_->setToolTip("Editor Settings\nSome useful editor settings.");
    gear_button_->setStyleSheet(
        "QToolButton { background: #f2f1ef; border: 1px solid #b3b3b3; padding: 0px; }"
        "QToolButton::menu-indicator { image: none; width: 0px; }");
    gear_button_->setPopupMode(QToolButton::InstantPopup);

    gear_menu_ = new QMenu(this);
    gear_menu_->setFont(QFont("Tahoma", 9));
    act_auto_align_ = gear_menu_->addAction("Auto-Align");
    act_auto_align_->setCheckable(true);
    act_auto_align_->setChecked(true);
    act_overlap_ = gear_menu_->addAction("Overlap");
    act_overlap_->setCheckable(true);
    act_align16_ = gear_menu_->addAction("16x16 Alignment");
    act_align16_->setCheckable(true);
    gear_menu_->addSeparator();
    QAction* act_editor_settings = gear_menu_->addAction("Editor Settings");
    gear_button_->setMenu(gear_menu_);
    lay->addWidget(gear_button_, 0, Qt::AlignTop);
    lay->addStretch(1);

    connect(act_auto_align_, &QAction::toggled, this, &EditorMainWindow::sync_auto_align);
    connect(act_overlap_, &QAction::toggled, this, &EditorMainWindow::sync_overlap);
    connect(act_align16_, &QAction::toggled, this, &EditorMainWindow::sync_align16);
    connect(act_editor_settings, &QAction::triggered, this, &EditorMainWindow::show_editor_settings_panel);

    tab_section_->setChecked(true);

    connect(tab_section_, &QPushButton::clicked, this, [this]() {
        canvas_->set_active_tool(PlaceTool::Select);
        if (tool_select_) tool_select_->setChecked(true);
        canvas_->set_start_point_mode(0);
        show_level_settings_panel();
        canvas_->setFocus();
    });
    connect(tab_eraser_, &QPushButton::clicked, this, [this]() {
        canvas_->set_active_tool(PlaceTool::Erase);
        canvas_->setFocus();
    });
    connect(tab_blocks_, &QPushButton::clicked, this, [this]() {
        canvas_->set_active_tool(PlaceTool::Block);
        show_palette_window(0);
        canvas_->setFocus();
    });
    connect(tab_bgos_, &QPushButton::clicked, this, [this]() {
        canvas_->set_active_tool(PlaceTool::BGO);
        show_palette_window(1);
        canvas_->setFocus();
    });
    connect(tab_npcs_, &QPushButton::clicked, this, [this]() {
        canvas_->set_active_tool(PlaceTool::NPC);
        show_palette_window(2);
        canvas_->setFocus();
    });
    connect(tab_warps_, &QPushButton::clicked, this, [this]() {
        canvas_->set_active_tool(PlaceTool::Select);
        canvas_->setFocus();
    });
    connect(tab_liquids_, &QPushButton::clicked, this, [this]() {
        canvas_->set_active_tool(PlaceTool::Select);
        canvas_->setFocus();
    });

    tab_section_->setToolTip("Section\nSelect objects in section.");
    tab_eraser_->setToolTip("Eraser\nLeft click to select and remove object, Shift + Left click to edit object.");
    tab_blocks_->setToolTip("Block And Tiles\nOpen block selection list and place block to this section.");
    tab_bgos_->setToolTip("Backgrounds\nOpen background selection list and place background to this section.");
    tab_npcs_->setToolTip("NPCs\nOpen NPC selection list and place NPC to this section.");
    tab_warps_->setToolTip("Warps And Doors\nOpen warp property grid and place warp to this section.");
    tab_liquids_->setToolTip("Liquids\nOpen liquid selection list and place liquid to this section.");
}

void EditorMainWindow::sync_auto_align(bool on) {
    if (set_auto_align_ && set_auto_align_->isChecked() != on) {
        QSignalBlocker block(set_auto_align_);
        set_auto_align_->setChecked(on);
        set_auto_align_->setText(on ? "Checked" : "Unchecked");
    }
    if (act_auto_align_ && act_auto_align_->isChecked() != on) {
        QSignalBlocker block(act_auto_align_);
        act_auto_align_->setChecked(on);
    }
    if (canvas_) canvas_->set_auto_align(on);
}

void EditorMainWindow::sync_overlap(bool on) {
    if (set_overlap_ && set_overlap_->isChecked() != on) {
        QSignalBlocker block(set_overlap_);
        set_overlap_->setChecked(on);
        set_overlap_->setText(on ? "Checked" : "Unchecked");
    }
    if (act_overlap_ && act_overlap_->isChecked() != on) {
        QSignalBlocker block(act_overlap_);
        act_overlap_->setChecked(on);
    }
    if (canvas_) canvas_->set_allow_overlap(on);
}

void EditorMainWindow::sync_align16(bool on) {
    if (set_align16_ && set_align16_->isChecked() != on) {
        QSignalBlocker block(set_align16_);
        set_align16_->setChecked(on);
        set_align16_->setText(on ? "Checked" : "Unchecked");
    }
    if (act_align16_ && act_align16_->isChecked() != on) {
        QSignalBlocker block(act_align16_);
        act_align16_->setChecked(on);
    }
    if (canvas_) canvas_->set_grid_size(on ? 16 : 32);
}

void EditorMainWindow::show_level_settings_panel() {
    settings_panel_mode_ = false;
    if (panel_title_) panel_title_->setText("Level Settings");
    if (right_stack_ && level_page_) right_stack_->setCurrentWidget(level_page_);
}

void EditorMainWindow::show_editor_settings_panel() {
    settings_panel_mode_ = true;
    if (panel_title_) panel_title_->setText("Editor Settings");
    if (right_stack_ && settings_page_) right_stack_->setCurrentWidget(settings_page_);
}

void EditorMainWindow::build_view_windows() {
    // Floating classic windows opened from View > Layers / Events / Scripts
    layers_dock_ = new QDockWidget("Layers", this);
    layers_dock_->setObjectName("layersDock");
    auto* layers_wrap = new QWidget(layers_dock_);
    auto* layers_lay = new QVBoxLayout(layers_wrap);
    layers_lay->setContentsMargins(4, 4, 4, 4);
    layers_list_ = new QListWidget(layers_wrap);
    layers_lay->addWidget(layers_list_);
    auto* layer_btns = new QHBoxLayout();
    auto* btn_add_layer = new QPushButton("Add", layers_wrap);
    auto* btn_del_layer = new QPushButton("Delete", layers_wrap);
    layer_btns->addWidget(btn_add_layer);
    layer_btns->addWidget(btn_del_layer);
    layers_lay->addLayout(layer_btns);
    layers_dock_->setWidget(layers_wrap);
    layers_dock_->setMinimumSize(220, 260);
    addDockWidget(Qt::RightDockWidgetArea, layers_dock_);
    layers_dock_->setVisible(false);

    connect(layers_list_, &QListWidget::itemChanged, this, [this](QListWidgetItem* item) {
        const std::string name = item->text().toStdString();
        for (auto& l : canvas_->level_state().layers) {
            if (l.name == name) {
                l.hidden = (item->checkState() != Qt::Checked);
                canvas_->update();
                break;
            }
        }
    });
    connect(btn_add_layer, &QPushButton::clicked, this, [this]() {
        bool ok = false;
        const QString name = QInputDialog::getText(this, "New Layer", "Layer name:",
                                                   QLineEdit::Normal, "New Layer", &ok);
        if (!ok || name.trimmed().isEmpty()) return;
        canvas_->level_state().layers.push_back({name.trimmed().toStdString(), false});
        refresh_level_docks();
    });
    connect(btn_del_layer, &QPushButton::clicked, this, [this]() {
        const int row = layers_list_->currentRow();
        if (row < 0 || row >= static_cast<int>(canvas_->level_state().layers.size())) return;
        canvas_->level_state().layers.erase(canvas_->level_state().layers.begin() + row);
        refresh_level_docks();
        canvas_->update();
    });

    events_dock_ = new QDockWidget("Events", this);
    events_dock_->setObjectName("eventsDock");
    auto* ev_wrap = new QWidget(events_dock_);
    auto* ev_lay = new QVBoxLayout(ev_wrap);
    ev_lay->setContentsMargins(4, 4, 4, 4);
    events_list_ = new QListWidget(ev_wrap);
    ev_lay->addWidget(events_list_);
    events_dock_->setWidget(ev_wrap);
    events_dock_->setMinimumSize(220, 260);
    addDockWidget(Qt::RightDockWidgetArea, events_dock_);
    events_dock_->setVisible(false);

    scripts_dock_ = new QDockWidget("Script Editor (Level)", this);
    scripts_dock_->setObjectName("scriptsDock");
    script_editor_ = new TeaScriptEditorWidget(scripts_dock_);
    scripts_dock_->setWidget(script_editor_);
    scripts_dock_->resize(620, 380);
    addDockWidget(Qt::BottomDockWidgetArea, scripts_dock_);
    scripts_dock_->setVisible(false);
}

void EditorMainWindow::show_palette_window(int kind) {
    const QString title = (kind == 0) ? "Blocks" : (kind == 1 ? "Backgrounds" : "NPCs");
    const QString subdir = (kind == 0) ? "block" : (kind == 1 ? "background" : "npc");

    if (!palette_dialog_) {
        palette_dialog_ = new QDialog(this, Qt::Tool);
        palette_dialog_->setModal(false);
        palette_dialog_->setFixedSize(348, 236);
        palette_dialog_->setStyleSheet(
            "QDialog { background: #f0f0f0; }"
            "QPushButton.palTop { background: #ececfb; border: 1px solid #9a9ac8; color: #111;"
            " font-size: 9pt; min-height: 24px; }"
            "QPushButton.palTop:checked { background: #b4b4f0; border: 1px solid #6a6ab8; }");

        auto* lay = new QVBoxLayout(palette_dialog_);
        lay->setContentsMargins(7, 7, 7, 8);
        lay->setSpacing(3);

        auto* top_row = new QHBoxLayout();
        top_row->setSpacing(0);
        palette_top_group_ = new QButtonGroup(palette_dialog_);
        palette_top_group_->setExclusive(true);
        const char* top_names[] = {"SMB", "SMB2", "SMB3", "SMW", "Misc."};
        for (int i = 0; i < 5; ++i) {
            auto* b = new QPushButton(top_names[i]);
            b->setProperty("class", "palTop");
            b->setCheckable(true);
            b->setStyleSheet("QPushButton { background: #ececfb; border: 1px solid #9a9ac8; color: #111;"
                             " font-size: 9pt; min-height: 24px; }"
                             "QPushButton:checked { background: #b4b4f0; border: 1px solid #6a6ab8; }");
            palette_top_group_->addButton(b, i);
            palette_top_btns_.push_back(b);
            top_row->addWidget(b, 1);
            connect(b, &QPushButton::clicked, this, [this, i]() {
                palette_top_ = i;
                palette_sub_ = 0;
                if (!palette_sub_btns_.isEmpty()) palette_sub_btns_[0]->setChecked(true);
                populate_palette(palette_kind_, palette_top_, palette_sub_);
            });
        }
        lay->addLayout(top_row);

        auto* sub_row = new QHBoxLayout();
        sub_row->setSpacing(0);
        auto* left_arrow = new QToolButton();
        left_arrow->setText("<");
        left_arrow->setFixedSize(20, 20);
        left_arrow->setStyleSheet("QToolButton { background: #ececfb; border: 1px solid #9a9ac8; }");
        sub_row->addWidget(left_arrow);

        palette_sub_group_ = new QButtonGroup(palette_dialog_);
        palette_sub_group_->setExclusive(true);
        const char* sub_names[] = {"Wood", "Snow", "Grass", "Awnings", "Cave", "Hards"};
        for (int i = 0; i < 6; ++i) {
            auto* b = new QPushButton(sub_names[i]);
            b->setCheckable(true);
            b->setFixedHeight(20);
            b->setStyleSheet("QPushButton { background: #ececfb; border: 1px solid #9a9ac8; color: #111;"
                             " font-size: 8pt; }"
                             "QPushButton:checked { background: #c0c0ff; border: 1px solid #6a6ab8; }");
            palette_sub_group_->addButton(b, i);
            palette_sub_btns_.push_back(b);
            sub_row->addWidget(b, 1);
            connect(b, &QPushButton::clicked, this, [this, i]() {
                palette_sub_ = i;
                populate_palette(palette_kind_, palette_top_, palette_sub_);
            });
        }
        auto* right_arrow = new QToolButton();
        right_arrow->setText(">");
        right_arrow->setFixedSize(20, 20);
        right_arrow->setStyleSheet("QToolButton { background: #ececfb; border: 1px solid #9a9ac8; }");
        sub_row->addWidget(right_arrow);
        lay->addLayout(sub_row);

        palette_list_ = new QListWidget(palette_dialog_);
        palette_list_->setViewMode(QListView::IconMode);
        palette_list_->setIconSize(QSize(32, 32));
        palette_list_->setGridSize(QSize(40, 40));
        palette_list_->setSpacing(0);
        palette_list_->setMovement(QListView::Static);
        palette_list_->setUniformItemSizes(true);
        palette_list_->setResizeMode(QListView::Adjust);
        palette_list_->setWrapping(true);
        palette_list_->setFlow(QListView::LeftToRight);
        palette_list_->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        palette_list_->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);
        palette_list_->setStyleSheet(
            "QListWidget { background: #e9e4ff; border: 1px solid #8a86b8; padding: 2px; }"
            "QListWidget::item:selected { background: #b0a8f0; }");
        lay->addWidget(palette_list_, 1);

        connect(palette_list_, &QListWidget::itemClicked, this, [this](QListWidgetItem* item) {
            const int id = item->data(Qt::UserRole).toInt();
            canvas_->set_selected_id(id);
            if (palette_kind_ == 0) {
                canvas_->set_active_tool(PlaceTool::Block);
                tab_blocks_->setChecked(true);
            } else if (palette_kind_ == 1) {
                canvas_->set_active_tool(PlaceTool::BGO);
                tab_bgos_->setChecked(true);
            } else {
                canvas_->set_active_tool(PlaceTool::NPC);
                tab_npcs_->setChecked(true);
            }
            canvas_->setFocus();
        });
        connect(left_arrow, &QToolButton::clicked, this, [this]() {
            if (palette_sub_btns_.isEmpty()) return;
            palette_sub_ = (palette_sub_ + 5) % 6;
            palette_sub_btns_[palette_sub_]->setChecked(true);
            populate_palette(palette_kind_, palette_top_, palette_sub_);
        });
        connect(right_arrow, &QToolButton::clicked, this, [this]() {
            if (palette_sub_btns_.isEmpty()) return;
            palette_sub_ = (palette_sub_ + 1) % 6;
            palette_sub_btns_[palette_sub_]->setChecked(true);
            populate_palette(palette_kind_, palette_top_, palette_sub_);
        });
    }

    palette_dialog_->setWindowTitle(title);
    const QString icon_path = QString::fromUtf8(data_dir_.c_str()) + "/graphics/" + subdir + "/" + subdir + "-1.png";
    QPixmap icon_pm(icon_path);
    if (!icon_pm.isNull()) {
        palette_dialog_->setWindowIcon(QIcon(icon_pm.copy(0, 0, qMin(32, icon_pm.width()), qMin(32, icon_pm.height()))));
    }

    const bool kind_changed = (palette_kind_ != kind);
    palette_kind_ = kind;
    if (kind_changed) {
        palette_top_ = (kind == 0) ? 2 : 0;
        palette_sub_ = 0;
        if (palette_top_ < palette_top_btns_.size()) palette_top_btns_[palette_top_]->setChecked(true);
        if (!palette_sub_btns_.isEmpty()) palette_sub_btns_[0]->setChecked(true);
    }
    populate_palette(kind, palette_top_, palette_sub_);

    if (!palette_dialog_->isVisible()) {
        const QPoint center = canvas_->mapToGlobal(QPoint(canvas_->width() / 2, canvas_->height() / 2));
        palette_dialog_->move(center.x() - palette_dialog_->width() / 2,
                              center.y() - palette_dialog_->height() / 2);
        palette_dialog_->show();
        palette_dialog_->raise();
    } else {
        palette_dialog_->raise();
    }
}

void EditorMainWindow::populate_palette(int kind, int top_tab, int sub_tab) {
    if (!palette_list_) return;
    palette_list_->clear();
    palette_list_->setToolTip("");
    const auto& all_ids = palette_ids_for(data_dir_, kind);
    if (all_ids.empty()) return;

    const int total = static_cast<int>(all_ids.size());
    const int top_begin = total * top_tab / 5;
    const int top_end = total * (top_tab + 1) / 5;
    const int top_count = std::max(1, top_end - top_begin);
    const int sub_begin = top_begin + top_count * sub_tab / 6;
    const int sub_end = top_begin + top_count * (sub_tab + 1) / 6;

    const QString subdir = (kind == 0) ? "block" : (kind == 1 ? "background" : "npc");
    const QString dir = QString::fromUtf8(data_dir_.c_str()) + "/graphics/" + subdir + "/";
    const QString label = (kind == 0) ? "Blocks" : (kind == 1 ? "Backgrounds" : "NPCs");

    for (int i = sub_begin; i < sub_end; ++i) {
        const int id = all_ids[static_cast<size_t>(i)];
        QPixmap pm(dir + QString("%1-%2.png").arg(subdir).arg(id));
        if (pm.isNull()) continue;
        const int cw = qMin(32, pm.width());
        const int ch = qMin(32, pm.height());
        auto* item = new QListWidgetItem(QIcon(pm.copy(0, 0, cw, ch)), QString(), palette_list_);
        item->setData(Qt::UserRole, id);
        item->setSizeHint(QSize(40, 40));
        item->setToolTip(QString("%1 %2").arg(label).arg(id));
    }
}

void EditorMainWindow::open_editor_settings() {
    show_editor_settings_panel();
}

void EditorMainWindow::sync_chrome_for_mode(game::EngineMode mode) {
    const bool is_editor = (mode == game::EngineMode::Editor);
    menuBar()->setVisible(is_editor);
    if (left_toolbar_) left_toolbar_->setVisible(is_editor);
    if (right_panel_) right_panel_->setVisible(is_editor);
    if (bottom_bar_) bottom_bar_->setVisible(is_editor);
    if (!is_editor) {
        if (layers_dock_) layers_dock_->setVisible(false);
        if (events_dock_) events_dock_->setVisible(false);
        if (scripts_dock_) scripts_dock_->setVisible(false);
        if (palette_dialog_) palette_dialog_->setVisible(false);
        setWindowTitle("Super Mario Bros. X by 38A - Version 1.4.5");
        if (mode == game::EngineMode::TitleScreen) {
            showNormal();
            resize(800, 600);
        }
    } else {
        setWindowTitle("Super Mario Bros. X by 38A - Level Editor - Version 1.4.5");
        if (isVisible()) showMaximized();
    }
}

void EditorMainWindow::refresh_level_docks() {
    auto& lvl = canvas_->level_state();

    // Layers
    if (layers_list_) {
        layers_list_->blockSignals(true);
        layers_list_->clear();
        for (const auto& l : lvl.layers) {
            auto* item = new QListWidgetItem(QString::fromUtf8(l.name.c_str()), layers_list_);
            item->setFlags(item->flags() | Qt::ItemIsUserCheckable);
            item->setCheckState(l.hidden ? Qt::Unchecked : Qt::Checked);
        }
        layers_list_->blockSignals(false);
    }

    // Events
    if (events_list_) {
        events_list_->clear();
        for (const auto& ev : lvl.events) {
            events_list_->addItem(QString::fromUtf8(ev.c_str()));
        }
    }

    // Sections
    width_updating_ = true;
    section_combo_->blockSignals(true);
    section_combo_->clear();
    for (size_t i = 0; i < lvl.sections.size(); ++i) {
        section_combo_->addItem(QString("Section %1").arg(lvl.sections[i].id));
    }
    const int active = qBound(0, canvas_->active_section_index(), qMax(0, section_combo_->count() - 1));
    section_combo_->setCurrentIndex(active);
    section_combo_->blockSignals(false);
    width_updating_ = false;
    refresh_section_controls(active);

    // Scripts
    if (script_editor_) script_editor_->load_scripts(&lvl);
}

void EditorMainWindow::refresh_section_controls(int idx) {
    const auto& secs = canvas_->level_state().sections;
    if (idx < 0 || idx >= static_cast<int>(secs.size())) return;
    const auto& s = secs[static_cast<size_t>(idx)];
    width_updating_ = true;
    QList<QSpinBox*> spins = {sec_x_, sec_y_, sec_w_, sec_h_};
    QList<QCheckBox*> checks = {wrap_h_chk_, wrap_v_chk_, offscreen_chk_, underwater_chk_};
    for (QSpinBox* sp : spins) sp->blockSignals(true);
    for (QCheckBox* ch : checks) ch->blockSignals(true);

    sec_x_->setValue(static_cast<int>(std::lround(s.left)));
    sec_y_->setValue(static_cast<int>(std::lround(s.top)));
    sec_w_->setValue(static_cast<int>(std::lround(s.right - s.left)));
    sec_h_->setValue(static_cast<int>(std::lround(s.bottom - s.top)));
    wrap_h_chk_->setChecked(s.wrap_h);
    wrap_v_chk_->setChecked(s.wrap_v);
    offscreen_chk_->setChecked(s.offscreen_exit);
    underwater_chk_->setChecked(s.underwater);
    if (bg_button_) {
        const QString bg_text = (s.background_id == 0)
            ? QStringLiteral("[0] None")
            : QString("[%1] Background %1").arg(s.background_id);
        bg_button_->setText(bg_text);
    }

    for (QSpinBox* sp : spins) sp->blockSignals(false);
    for (QCheckBox* ch : checks) ch->blockSignals(false);
    width_updating_ = false;
}

void EditorMainWindow::apply_section_fields() {
    auto& secs = canvas_->level_state().sections;
    const int idx = section_combo_ ? section_combo_->currentIndex() : -1;
    if (idx < 0 || idx >= static_cast<int>(secs.size())) return;
    auto& s = secs[static_cast<size_t>(idx)];
    s.left = sec_x_->value();
    s.top = sec_y_->value();
    s.right = s.left + sec_w_->value();
    s.bottom = s.top + sec_h_->value();
    s.wrap_h = wrap_h_chk_->isChecked();
    s.wrap_v = wrap_v_chk_->isChecked();
    s.offscreen_exit = offscreen_chk_->isChecked();
    s.underwater = underwater_chk_->isChecked();
    canvas_->update();
}

void EditorMainWindow::on_open_level() {
    const QString worlds = QString::fromUtf8((data_dir_ + "/worlds").c_str());
    const QString file = QFileDialog::getOpenFileName(this, "Open SMBX-38A Level", worlds,
                                                      "SMBX Levels (*.lvl);;All Files (*.*)");
    if (!file.isEmpty()) {
        canvas_->load_level(file.toStdString());
    }
}

void EditorMainWindow::on_save_level(bool save_as) {
    if (!save_as && !canvas_->level_state().meta.source_path.empty()) {
        canvas_->save_level();
        return;
    }
    const QString worlds = QString::fromUtf8((data_dir_ + "/worlds").c_str());
    const QString file = QFileDialog::getSaveFileName(this, "Save SMBX-38A Level", worlds,
                                                      "SMBX Levels (*.lvl)");
    if (!file.isEmpty()) {
        canvas_->save_level(file.toStdString());
    }
}

} // namespace smby::ui
