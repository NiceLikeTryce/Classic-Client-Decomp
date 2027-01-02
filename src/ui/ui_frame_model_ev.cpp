#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_1401FF120(const void*); // 0x1401FF120
extern void sub_141717F10(void*); // 0x141717F10
extern void sub_142363720(void* a, void* b, uint32_t c, uint32_t d); // 0x142363720
extern uint8_t g_data_1428127A0[]; // 0x1428127A0
extern uint8_t g_data_142812A10[]; // 0x142812A10
extern uint8_t g_data_142812AF8[]; // 0x142812AF8
extern uint8_t g_data_1431F07F0[]; // 0x1431F07F0
}


namespace {

struct UiWidgetFrame {
    const void* vtbl00;
    uint8_t pad08[0x20];
    const void* vtbl28;
    uint8_t pad30[0x1A8];
    const void* vtbl1D8;
};
static_assert(offsetof(UiWidgetFrame, vtbl28) == 0x28, "UiWidgetFrame::vtbl28");
static_assert(offsetof(UiWidgetFrame, vtbl1D8) == 0x1D8, "UiWidgetFrame::vtbl1D8");

}  // namespace

// 0x1418AF660 (129B) - UiWidgetFrame_ScalarDtor
extern "C" UiWidgetFrame* __cdecl UiWidgetFrame_ScalarDtor(UiWidgetFrame* self, uint32_t flags) {
    using BaseDtorFn = void(__cdecl*)(UiWidgetFrame*);
    using UnlinkPoolFn = void(__cdecl*)(void*, UiWidgetFrame*, uint32_t, uint32_t);
    using FreeFn = void(__cdecl*)(UiWidgetFrame*, uint32_t);

    self->vtbl00 = reinterpret_cast<const void*>(g_data_1428127A0);
    self->vtbl28 = reinterpret_cast<const void*>(g_data_142812A10);
    self->vtbl1D8 = reinterpret_cast<const void*>(g_data_142812AF8);
    reinterpret_cast<BaseDtorFn>(&sub_141717F10)(self);

    if ((flags & 1U) != 0U) {
        if ((flags & 4U) != 0U) {
            reinterpret_cast<FreeFn>(&sub_1401FF120)(self, 0x5F0U);
        } else {
            reinterpret_cast<UnlinkPoolFn>(&sub_142363720)(
                reinterpret_cast<void*>(g_data_1431F07F0), self, 0U, 0U);
        }
    }
    return self;
}
