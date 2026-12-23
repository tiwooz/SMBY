#include "scripting/teascript_vm.hpp"

namespace smby::scripting {

bool TeaScriptVM::compile(const std::string& /*source*/) {
    last_error_.clear();
    compiled_ = true;
    return true;
}

void TeaScriptVM::reset() {
    last_error_.clear();
    compiled_ = false;
}

bool TeaScriptVM::step_tick() {
    return compiled_;
}

} // namespace smby::scripting
