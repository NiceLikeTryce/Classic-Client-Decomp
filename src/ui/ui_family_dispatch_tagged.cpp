#include "wow/ui.h"

#include <windows.h>

extern "C" {
extern void sub_141A46200(void* outObj, void* src, void* outVec, uint32_t flags); // 0x141a46200
extern uint8_t* sub_141A46F30(void* const* pair, uint8_t* dst); // 0x141a46f30
extern uint8_t* sub_141A470D0(void* const* pair, uint8_t* dst); // 0x141a470d0
extern uint8_t* sub_141A47610(void* const* pair, uint8_t* dst); // 0x141a47610
extern void sub_14020A400(void* p); // 0x14020a400
}

static void UiDispatchTaggedRef(const uint8_t* self, uint8_t* (*buildFn)(void* const*, uint8_t*)) {
    if (self[0x20] == 0u) {
        return;
    }
    struct TempVec { void* data; uint64_t a; uint64_t b; uint64_t c; } vec{};
    uint8_t obj[0x80];
    sub_141A46200(obj, *reinterpret_cast<void* const*>(self + 0x10), &vec, 0u);
    uint8_t dst[0x60];
    buildFn(reinterpret_cast<void* const*>(obj), dst);
    void* ctrl = *reinterpret_cast<void**>(dst + 8);
    if (ctrl != nullptr) {
        auto* refCount = reinterpret_cast<volatile LONG*>(static_cast<uint8_t*>(ctrl) + 0x0c);
        if (InterlockedDecrement(refCount) == 0) {
            using ReleaseFn = void (*)(void*);
            (*reinterpret_cast<ReleaseFn* const*>(ctrl))[3](ctrl);
        }
    }
    sub_14020A400(vec.data);
}

// 0x1418e1620 (119B) - ui_dispatch_tagged_ref_1418e1620
extern "C" void sub_1418E1620(const uint8_t* self) {
    UiDispatchTaggedRef(self, &sub_141A46F30);
}

// 0x1418e1720 (119B) - ui_dispatch_tagged_ref_1418e1720
extern "C" void sub_1418E1720(const uint8_t* self) {
    UiDispatchTaggedRef(self, &sub_141A470D0);
}

// 0x1418e3270 (119B) - ui_dispatch_tagged_ref_1418e3270
extern "C" void sub_1418E3270(const uint8_t* self) {
    UiDispatchTaggedRef(self, &sub_141A47610);
}
