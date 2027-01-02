#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;

struct FocusChildVTable {
    u8 pad00[0xB0];
    void (*onBlur)(void* self); // +0xB0
};

struct FocusChildHost {
    u8 pad00[0x28];
    const FocusChildVTable* callbackVtable; // +0x28
    u8 pad30[0x19C];
    u32 childFlags; // +0x1CC
};

struct WidgetFocusState {
    u8 pad00[0x308];
    u8 subController[0x10]; // +0x308
    u32 stateFlags; // +0x318
    u32 dirtyFlags; // +0x31C
    u8 lastTimestamp; // +0x320
    u8 pad321[0x7B];
    u32 cursorPos; // +0x39C
    u32 textLength; // +0x3A0
    u8 pad3A4[0x0C];
    u32 savedOffset; // +0x3B0
    u8 pad3B4[0xAC];
    u8 activeEditFlag; // +0x460
    u8 pad461[7];
    FocusChildHost* childHost; // +0x468
    u32 selStart; // +0x470
    u32 selEnd; // +0x474
};

extern "C" void* g_coreFocusGlobal; // 0x142D1E720

// Note: the engine ret-stub call here is an ICF-merged empty function.
extern "C" void core_focus_global_set(void* focusGlobal, u8 active); // 0x1408C0B60
extern "C" u8 core_focus_global_tick(void* focusGlobal); // 0x1408C0CD0
extern "C" void core_focus_dispatch_event(WidgetFocusState* widget, u32 eventId, u32 zero, u32 silent); // 0x1408E7C00
extern "C" void core_focus_reset_ime(void* subController); // 0x142457620

} // namespace

// 0x14243CD30 (357B)
extern "C" void core_widget_set_focus_state(WidgetFocusState* widget,
                                            u8 focused,
                                            u8 emitEvent,
                                            u8 silent) {
    u32 flags = widget->stateFlags;
    if (focused != 0) {
        if ((flags & 8u) != 0) {
            flags = widget->stateFlags;
        }
        if ((flags & 0xCu) == 0) {
            core_focus_global_set(g_coreFocusGlobal, 1);
        }
        if (emitEvent != 0) {
            core_focus_dispatch_event(widget, 0x2Bu, 0, silent);
        }
        widget->dirtyFlags |= 8u;
        if (g_coreFocusGlobal != nullptr) {
            widget->lastTimestamp = core_focus_global_tick(g_coreFocusGlobal);
        }
        return;
    }

    if ((flags & 8u) != 0) {
        flags = widget->stateFlags;
    }
    if ((flags & 4u) == 0 && (flags & 8u) == 0) {
        core_focus_reset_ime(widget->subController);
        if (widget->activeEditFlag != 0) {
            widget->dirtyFlags |= 0xCu;
            widget->activeEditFlag = 0;
            if (g_coreFocusGlobal != nullptr) {
                widget->lastTimestamp = core_focus_global_tick(g_coreFocusGlobal);
            }
            FocusChildHost* child = widget->childHost;
            if (child != nullptr) {
                child->childFlags &= ~1u;
                child->callbackVtable->onBlur(&child->callbackVtable);
            }
            const u32 len = widget->textLength;
            widget->cursorPos = len;
            widget->selEnd = len;
            widget->selStart = len;
            widget->savedOffset = len;
        }
        core_focus_global_set(g_coreFocusGlobal, 0);
    }
    if (emitEvent != 0) {
        core_focus_dispatch_event(widget, 0x2Au, 0, silent);
    }
}
