#include "wow/ui.h"

namespace {

struct PanelVtbl {
    void (**vtable)();
};

} // namespace

// 0x141B6E0C0
extern "C" void sub_141B6E0C0(void* tail);

// 0x141b62340 (212B) - ui_flush_panel_subobjects
extern "C" void sub_141B62340(uint8_t* base) {
    using SlotFn = void (*)(void*);
    auto callSlot = [](uint8_t* ptr) {
        auto* obj = reinterpret_cast<PanelVtbl*>(ptr);
        reinterpret_cast<SlotFn>(obj->vtable[0x10 / sizeof(void*)])(ptr);
    };

    callSlot(base + 0x20);
    callSlot(base + 0x758);
    for (int i = 0; i < 2; ++i) {
        callSlot(base + 0xC28 + i * 0x368);
    }
    for (int i = 0; i < 0x20; ++i) {
        callSlot(base + 0x12F8 + i * 0x738);
    }
    callSlot(base + 0xF9F8);
    callSlot(base + 0xFCC8);
    callSlot(base + 0xFF58);
    sub_141B6E0C0(base + 0x102F0);
}
