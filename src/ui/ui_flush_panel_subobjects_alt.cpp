#include "wow/ui.h"

namespace {

struct PanelSubobjectVtable {
    void* pad00;
    void (*flush)(void* self);
};

struct PanelSubobject {
    PanelSubobjectVtable* vtable;
};

static inline void FlushAt(uint8_t* base, size_t offset) {
    auto* obj = reinterpret_cast<PanelSubobject*>(base + offset);
    obj->vtable->flush(obj);
}

} // namespace

// 0x141b674e0 (201B) - ui_flush_panel_subobjects_alt
extern "C" void sub_141B674E0(void* rawPanel) {
    auto* base = static_cast<uint8_t*>(rawPanel);
    FlushAt(base, 0x20u);
    FlushAt(base, 0x758u);
    for (size_t i = 0; i < 2u; ++i) {
        FlushAt(base, 0xC28u + i * 0x368u);
    }
    for (size_t i = 0; i < 0x20u; ++i) {
        FlushAt(base, 0x12F8u + i * 0x738u);
    }
    FlushAt(base, 0xF9F8u);
    FlushAt(base, 0xFCC8u);
    FlushAt(base, 0xFF58u);
}
