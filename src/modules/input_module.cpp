#include "wow/blueprints/input.h"
#include "wow/stub.h"

namespace wow {
namespace input_bp {

void InputModule::initialize() noexcept {
    WOW_STUB("InputModule::initialize");
}

void InputModule::shutdown() noexcept {
    WOW_STUB("InputModule::shutdown");
}

void InputModule::tick(f32 /*dt*/) noexcept {
    WOW_STUB("InputModule::tick");
}

const char* InputModule::module_name() const noexcept {
    return "input";
}

// Maps Engine/Source/lua-5.1/src/lmemPool.cpp (8 functions)
void InputModule::unit_lmemPool() noexcept {
    WOW_STUB("InputModule::unit_lmemPool");
}

// Maps Engine/Source/Frame/OldMovie.cpp (5 functions)
void InputModule::unit_OldMovie() noexcept {
    WOW_STUB("InputModule::unit_OldMovie");
}

// Maps Engine/Source/FrameScript/FrameScript_Object.cpp (4 functions)
void InputModule::unit_FrameScript_Object() noexcept {
    WOW_STUB("InputModule::unit_FrameScript_Object");
}

// Maps WoW/Source/WowInput/InputControl.cpp (4 functions)
void InputModule::unit_InputControl() noexcept {
    WOW_STUB("InputModule::unit_InputControl");
}

// Maps Engine/Source/ObjectAlloc/ObjectAllocVariableSize.h (3 functions)
void InputModule::unit_ObjectAllocVariableSize() noexcept {
    WOW_STUB("InputModule::unit_ObjectAllocVariableSize");
}

// Maps Engine/Source/SteelseriesMouse/hidmanagerimpl.cpp (3 functions)
void InputModule::unit_hidmanagerimpl() noexcept {
    WOW_STUB("InputModule::unit_hidmanagerimpl");
}

// Maps Engine/Source/ConsoleBase/ConsoleVar.cpp (2 functions)
void InputModule::unit_ConsoleVar() noexcept {
    WOW_STUB("InputModule::unit_ConsoleVar");
}

// Maps Engine/Source/Os/W32/Input.cpp (2 functions)
void InputModule::unit_Input() noexcept {
    WOW_STUB("InputModule::unit_Input");
}

// Maps WoW/Source/WowInput/InputBindings.cpp (2 functions)
void InputModule::unit_InputBindings() noexcept {
    WOW_STUB("InputModule::unit_InputBindings");
}

// Maps Engine/Source/Frame/CLayoutFrame.cpp (1 functions)
void InputModule::unit_CLayoutFrame() noexcept {
    WOW_STUB("InputModule::unit_CLayoutFrame");
}

// Maps Engine/Source/FrameScript/FrameScriptSerialization.cpp (1 functions)
void InputModule::unit_FrameScriptSerialization() noexcept {
    WOW_STUB("InputModule::unit_FrameScriptSerialization");
}

// Maps WoW/Source/Console/Client/ConsoleClient.cpp (1 functions)
void InputModule::unit_ConsoleClient() noexcept {
    WOW_STUB("InputModule::unit_ConsoleClient");
}

} // namespace input_bp
} // namespace wow
