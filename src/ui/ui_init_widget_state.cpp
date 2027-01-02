#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_1408E7D40(void* self); // 0x1408E7D40
extern void* g_uiWidgetVt0_142814020; // 0x142814020
extern void* g_uiWidgetVt1_142814238; // 0x142814238
extern void* g_uiWidgetVt2_142814320; // 0x142814320
}

namespace {

struct Slot16 {
    uint64_t lo;
    uint64_t hi;
};

struct UiWidgetState {
    void* vtbl0;         // +0x00
    uint8_t pad08[0x20]; // +0x08
    void* vtbl1;         // +0x28
    uint8_t pad30[0x1A8];
    void* vtbl2; // +0x1D8
    uint8_t pad1E0[0x120];
    uint64_t id64; // +0x300
    uint32_t id32; // +0x308
    uint32_t pad30C;
    uint64_t zeroWords[9]; // +0x310..+0x357
    uint64_t capacity;     // +0x358
    uint64_t countA;       // +0x360
    uint64_t countB;       // +0x368
    float scaleA;          // +0x370
    uint32_t pad374;
    Slot16 slots[3];   // +0x378..+0x3A7
    uint64_t tailPtr;  // +0x3A8
    uint32_t tailFlag; // +0x3B0
    float scaleB;      // +0x3B4
    uint32_t tailZero; // +0x3B8
    uint8_t active;    // +0x3BC
};

} // namespace

// 0x1418D2CA0 (285B) - ui_init_widget_state
UiWidgetState* ui_init_widget_state(UiWidgetState* self) {
    sub_1408E7D40(self);
    self->id64 = ~uint64_t(0);
    self->id32 = ~uint32_t(0);
    self->vtbl0 = &g_uiWidgetVt0_142814020;
    self->vtbl1 = &g_uiWidgetVt1_142814238;
    self->vtbl2 = &g_uiWidgetVt2_142814320;
    for (int i = 0; i < 9; ++i) {
        self->zeroWords[i] = 0;
    }
    self->capacity = 8;
    self->countA = 0;
    self->countB = 0;
    self->scaleA = 1.0f;
    for (int i = 0; i < 3; ++i) {
        self->slots[i].lo = 0;
        self->slots[i].hi = 0;
    }
    self->tailPtr = 0;
    self->tailFlag = 0;
    self->scaleB = 1.0f;
    self->tailZero = 0;
    self->active = 0;
    return self;
}
