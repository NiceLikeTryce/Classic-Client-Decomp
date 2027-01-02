#include "wow/ui.h"

#include <windows.h>

extern "C" {
extern void sub_141A46200(void* outObj, void* src, void* outVec, uint32_t flags); // 0x141a46200
extern void sub_141A48440(void* obj, void* dst, uint8_t flag); // 0x141a48440
extern void sub_141A4B9D0(void* obj, void* dst, uint8_t flag); // 0x141a4b9d0
extern void sub_14020A400(void* p); // 0x14020a400
}

static void UiDispatchTaggedFlag(const uint8_t* self, uint8_t flag, void (*fn)(void*, void*, uint8_t)) {
    if (self[0x20] == 0u) {
        return;
    }
    struct TempVec { void* data; uint64_t a; uint64_t b; uint64_t c; } vec{};
    uint8_t obj[0x80];
    sub_141A46200(obj, *reinterpret_cast<void* const*>(self + 0x10), &vec, 0u);
    uint8_t dst[0x60];
    fn(obj, dst, flag);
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

// 0x1418e2f40 (129B) - ui_dispatch_tagged_flag_1418e2f40
extern "C" void sub_1418E2F40(const uint8_t* self, uint8_t flag) {
    UiDispatchTaggedFlag(self, flag, &sub_141A48440);
}

// 0x1418e3d30 (129B) - ui_dispatch_tagged_flag_1418e3d30
extern "C" void sub_1418E3D30(const uint8_t* self, uint8_t flag) {
    UiDispatchTaggedFlag(self, flag, &sub_141A4B9D0);
}
