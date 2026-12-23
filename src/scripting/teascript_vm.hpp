#pragma once

#include <string>

namespace smby::scripting {

// Cross-platform TeaScript VM & Scintilla-compatible editor buffer interface
class TeaScriptVM {
public:
    bool compile(const std::string& source);
    void reset();
    bool step_tick();

    const std::string& last_error() const noexcept { return last_error_; }

private:
    std::string last_error_;
    bool compiled_ = false;
};

} // namespace smby::scripting
