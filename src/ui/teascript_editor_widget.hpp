#pragma once

#include "game/level_state.hpp"

#include <QRegularExpression>
#include <QSyntaxHighlighter>
#include <QWidget>

#include <vector>

class QComboBox;
class QPlainTextEdit;

namespace smby::ui {

class TeaScriptHighlighter : public QSyntaxHighlighter {
    Q_OBJECT

public:
    explicit TeaScriptHighlighter(QTextDocument* parent = nullptr);

protected:
    void highlightBlock(const QString& text) override;

private:
    struct Rule {
        QRegularExpression pattern;
        QTextCharFormat format;
    };
    std::vector<Rule> rules_;
};

// Cross-platform TeaScript editor dock matching SMBX-38A's Script Editor form (Scintilla replacement).
// Decodes/encodes base64 Su| scripts stored inside LevelState::scripts.
class TeaScriptEditorWidget : public QWidget {
    Q_OBJECT

public:
    explicit TeaScriptEditorWidget(QWidget* parent = nullptr);

    void load_scripts(game::LevelState* level_state);

signals:
    void scriptsModified();

private:
    void refresh_combo();
    void load_current_script(int index);
    void apply_current_script();
    void add_new_script();
    void delete_current_script();

    game::LevelState* level_state_ = nullptr;
    QComboBox* combo_ = nullptr;
    QPlainTextEdit* editor_ = nullptr;
    TeaScriptHighlighter* highlighter_ = nullptr;
    int current_index_ = -1;
};

} // namespace smby::ui
