#include "ui/teascript_editor_widget.hpp"

#include <QByteArray>
#include <QComboBox>
#include <QFontDatabase>
#include <QHBoxLayout>
#include <QInputDialog>
#include <QLabel>
#include <QPlainTextEdit>
#include <QPushButton>
#include <QStringList>
#include <QVBoxLayout>

namespace smby::ui {

TeaScriptHighlighter::TeaScriptHighlighter(QTextDocument* parent)
    : QSyntaxHighlighter(parent) {
    QTextCharFormat keyword_fmt;
    keyword_fmt.setForeground(QColor(0, 51, 179));
    keyword_fmt.setFontWeight(QFont::Bold);

    const QStringList keywords = {
        "call", "dim", "if", "then", "else", "elseif", "end",
        "for", "to", "step", "next", "do", "loop", "while", "wend",
        "select", "case", "script", "with", "function", "return",
        "and", "or", "not", "true", "false", "as", "double", "integer", "string"
    };
    for (const QString& kw : keywords) {
        Rule r;
        r.pattern = QRegularExpression(QString("\\b%1\\b").arg(kw),
                                       QRegularExpression::CaseInsensitiveOption);
        r.format = keyword_fmt;
        rules_.push_back(std::move(r));
    }

    QTextCharFormat number_fmt;
    number_fmt.setForeground(QColor(23, 80, 235));
    rules_.push_back({QRegularExpression("\\b\\d+(\\.\\d+)?\\b"), number_fmt});

    QTextCharFormat string_fmt;
    string_fmt.setForeground(QColor(6, 125, 23));
    rules_.push_back({QRegularExpression("\"[^\"]*\""), string_fmt});

    QTextCharFormat comment_fmt;
    comment_fmt.setForeground(QColor(115, 115, 115));
    comment_fmt.setFontItalic(true);
    rules_.push_back({QRegularExpression("'[^\n]*"), comment_fmt});
    rules_.push_back({QRegularExpression("//[^\n]*"), comment_fmt});
}

void TeaScriptHighlighter::highlightBlock(const QString& text) {
    for (const auto& rule : rules_) {
        QRegularExpressionMatchIterator it = rule.pattern.globalMatch(text);
        while (it.hasNext()) {
            const QRegularExpressionMatch m = it.next();
            setFormat(m.capturedStart(), m.capturedLength(), rule.format);
        }
    }
}

TeaScriptEditorWidget::TeaScriptEditorWidget(QWidget* parent)
    : QWidget(parent) {
    auto* layout = new QVBoxLayout(this);
    layout->setContentsMargins(4, 4, 4, 4);
    layout->setSpacing(4);

    auto* bar = new QHBoxLayout();
    bar->addWidget(new QLabel("Script:", this));
    combo_ = new QComboBox(this);
    combo_->setMinimumWidth(180);
    bar->addWidget(combo_, 1);

    auto* btn_new = new QPushButton("New", this);
    auto* btn_apply = new QPushButton("Apply", this);
    auto* btn_del = new QPushButton("Delete", this);
    bar->addWidget(btn_new);
    bar->addWidget(btn_apply);
    bar->addWidget(btn_del);
    layout->addLayout(bar);

    editor_ = new QPlainTextEdit(this);
    editor_->setFont(QFontDatabase::systemFont(QFontDatabase::FixedFont));
    editor_->setPlaceholderText("Select or create a TeaScript (base64 Su| block)...");
    highlighter_ = new TeaScriptHighlighter(editor_->document());
    layout->addWidget(editor_, 1);

    connect(combo_, QOverload<int>::of(&QComboBox::currentIndexChanged),
            this, &TeaScriptEditorWidget::load_current_script);
    connect(btn_new, &QPushButton::clicked, this, &TeaScriptEditorWidget::add_new_script);
    connect(btn_apply, &QPushButton::clicked, this, &TeaScriptEditorWidget::apply_current_script);
    connect(btn_del, &QPushButton::clicked, this, &TeaScriptEditorWidget::delete_current_script);
}

void TeaScriptEditorWidget::load_scripts(game::LevelState* level_state) {
    level_state_ = level_state;
    refresh_combo();
}

void TeaScriptEditorWidget::refresh_combo() {
    combo_->blockSignals(true);
    combo_->clear();
    if (level_state_) {
        for (const auto& s : level_state_->scripts) {
            combo_->addItem(QString::fromUtf8(s.name.empty() ? "(unnamed)" : s.name.c_str()));
        }
    }
    combo_->blockSignals(false);
    if (level_state_ && !level_state_->scripts.empty()) {
        combo_->setCurrentIndex(0);
        load_current_script(0);
    } else {
        current_index_ = -1;
        editor_->clear();
    }
}

void TeaScriptEditorWidget::load_current_script(int index) {
    current_index_ = index;
    if (!level_state_ || index < 0 || index >= static_cast<int>(level_state_->scripts.size())) {
        editor_->clear();
        return;
    }
    const auto& src_b64 = level_state_->scripts[static_cast<size_t>(index)].source_base64;
    const QByteArray decoded = QByteArray::fromBase64(QByteArray::fromStdString(src_b64));
    editor_->setPlainText(QString::fromUtf8(decoded));
}

void TeaScriptEditorWidget::apply_current_script() {
    if (!level_state_ || current_index_ < 0 ||
        current_index_ >= static_cast<int>(level_state_->scripts.size())) {
        return;
    }
    const QByteArray raw = editor_->toPlainText().toUtf8();
    level_state_->scripts[static_cast<size_t>(current_index_)].source_base64 =
        raw.toBase64().toStdString();
    emit scriptsModified();
}

void TeaScriptEditorWidget::add_new_script() {
    if (!level_state_) return;
    bool ok = false;
    const QString name = QInputDialog::getText(this, "New TeaScript", "Script name:",
                                               QLineEdit::Normal, "main", &ok);
    if (!ok || name.trimmed().isEmpty()) return;
    game::LevelScript s;
    s.name = name.trimmed().toStdString();
    level_state_->scripts.push_back(std::move(s));
    refresh_combo();
    combo_->setCurrentIndex(static_cast<int>(level_state_->scripts.size()) - 1);
    emit scriptsModified();
}

void TeaScriptEditorWidget::delete_current_script() {
    if (!level_state_ || current_index_ < 0 ||
        current_index_ >= static_cast<int>(level_state_->scripts.size())) {
        return;
    }
    level_state_->scripts.erase(level_state_->scripts.begin() + current_index_);
    refresh_combo();
    emit scriptsModified();
}

} // namespace smby::ui
