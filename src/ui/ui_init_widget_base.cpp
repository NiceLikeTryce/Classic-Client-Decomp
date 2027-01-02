#include "wow/ui.h"

namespace {

struct WidgetInitHeader {
    void* vtable;
    uint64_t fieldA;
    uint64_t fieldB;
    uint32_t fieldC;
    uint32_t pad1C;
    uint64_t zeroA;
    uint64_t zeroB;
    uint64_t zeroC;
    uint64_t zeroD;
    uint8_t pad40[0x138];
    uint64_t slots[9];
};

} // namespace

// 0x1425F3C40
extern uint8_t g_widgetBaseVtable_1425F3C40[];
// 0x14278F150
extern uint8_t g_widgetDerivedVtable_14278F150[];

// 0x140BDB020
extern "C" void sub_140BDB020(void* member);
// 0x140B1CB20
extern "C" void sub_140B1CB20(void* dst, const void* src);

// 0x1416b3610 (193B) - ui_init_widget_base
extern "C" void sub_1416B3610(void* rawDst, const void* rawSrc) {
    if (rawDst == nullptr) {
        return;
    }
    auto* dst = static_cast<WidgetInitHeader*>(rawDst);
    auto* src = static_cast<const WidgetInitHeader*>(rawSrc);
    dst->vtable = g_widgetBaseVtable_1425F3C40;
    dst->fieldA = src->fieldA;
    dst->fieldB = src->fieldB;
    dst->fieldC = src->fieldC;
    dst->vtable = g_widgetDerivedVtable_14278F150;
    dst->zeroA = 0;
    dst->zeroB = 0;
    dst->zeroC = 0;
    dst->zeroD = 0;
    for (int i = 0; i < 9; ++i) {
        dst->slots[i] = 0;
    }
    sub_140BDB020(static_cast<uint8_t*>(rawDst) + 0x1C0);
    sub_140B1CB20(rawDst, rawSrc);
}
