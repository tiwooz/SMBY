#include "game/engine.hpp"
#include "ui/editor_main_window.hpp"
#include "ui/launcher_window.hpp"

#include <QApplication>
#include <QCoreApplication>
#include <QDir>
#include <QFileInfo>
#include <QGuiApplication>
#include <QPalette>
#include <QScreen>
#include <QStyleFactory>
#include <QWindow>

#include <cstring>
#include <memory>
#include <string>

namespace {

std::string find_default_data_dir() {
    const QString folder_name = QStringLiteral("SMBX 38A v1.4.5 parche 31.1 completo");
    const QStringList roots = {
        QDir::currentPath(),
        QCoreApplication::applicationDirPath(),
    };
    const QStringList rel_prefixes = {
        QStringLiteral("."),
        QStringLiteral(".."),
        QStringLiteral("../.."),
        QStringLiteral("../../.."),
    };
    for (const QString& root : roots) {
        const QDir base(root);
        for (const QString& rel : rel_prefixes) {
            const QString candidate = QDir::cleanPath(base.filePath(rel + QLatin1Char('/') + folder_name));
            if (QFileInfo(candidate).isDir()) {
                return candidate.toStdString();
            }
        }
    }
    return folder_name.toStdString();
}

} // namespace

static void init_editor_resources() {
    Q_INIT_RESOURCE(editor_icons);
}

int main(int argc, char* argv[]) {
    QApplication app(argc, argv);
    init_editor_resources();
    app.setApplicationName("SMBX-38A (SMBY)");
    app.setStyle(QStyleFactory::create("Fusion"));

    // Classic light Windows/VB6 palette matching the original SMBX-38A Level Editor
    QPalette light;
    light.setColor(QPalette::Window, QColor(240, 240, 240));
    light.setColor(QPalette::WindowText, QColor(16, 16, 16));
    light.setColor(QPalette::Base, QColor(255, 255, 255));
    light.setColor(QPalette::AlternateBase, QColor(245, 245, 245));
    light.setColor(QPalette::Text, QColor(16, 16, 16));
    light.setColor(QPalette::Button, QColor(232, 232, 232));
    light.setColor(QPalette::ButtonText, QColor(16, 16, 16));
    light.setColor(QPalette::Highlight, QColor(0, 120, 215));
    light.setColor(QPalette::HighlightedText, QColor(255, 255, 255));
    app.setPalette(light);

    std::string data_dir;
    std::string initial_level;
    bool skip_launcher = false;
    smby::game::EngineMode mode = smby::game::EngineMode::TitleScreen;

    for (int i = 1; i < argc; ++i) {
        if (std::strcmp(argv[i], "--editor") == 0) {
            mode = smby::game::EngineMode::Editor;
            skip_launcher = true;
        } else if (std::strcmp(argv[i], "--game") == 0) {
            mode = smby::game::EngineMode::TitleScreen;
            skip_launcher = true;
        } else if (std::strcmp(argv[i], "--level") == 0 && i + 1 < argc) {
            initial_level = argv[++i];
            mode = smby::game::EngineMode::Editor;
            skip_launcher = true;
        } else if (argv[i][0] != '-') {
            data_dir = argv[i];
        }
    }

    if (data_dir.empty()) {
        data_dir = find_default_data_dir();
    }

    std::unique_ptr<smby::ui::EditorMainWindow> main_window;
    std::unique_ptr<smby::ui::LauncherWindow> launcher;

    auto show_editor_window = [](std::unique_ptr<smby::ui::EditorMainWindow>& window) {
        if (QScreen* primary = QGuiApplication::primaryScreen()) {
            window->winId();
            if (QWindow* handle = window->windowHandle()) handle->setScreen(primary);
            window->setGeometry(primary->availableGeometry());
        }
        window->showMaximized();
    };

    if (skip_launcher) {
        main_window = std::make_unique<smby::ui::EditorMainWindow>(data_dir, mode, initial_level);
        if (mode == smby::game::EngineMode::Editor) {
            show_editor_window(main_window);
        } else {
            main_window->show();
        }
    } else {
        launcher = std::make_unique<smby::ui::LauncherWindow>(data_dir);
        QObject::connect(launcher.get(), &smby::ui::LauncherWindow::startGameRequested, [&]() {
            launcher->close();
            main_window = std::make_unique<smby::ui::EditorMainWindow>(
                data_dir, smby::game::EngineMode::TitleScreen, "");
            main_window->show();
        });
        QObject::connect(launcher.get(), &smby::ui::LauncherWindow::openEditorRequested, [&]() {
            launcher->close();
            main_window = std::make_unique<smby::ui::EditorMainWindow>(
                data_dir, smby::game::EngineMode::Editor, "");
            show_editor_window(main_window);
        });
        QObject::connect(launcher.get(), &smby::ui::LauncherWindow::exitRequested, &app, &QApplication::quit);
        launcher->show();
    }

    return app.exec();
}
