// 0x14192D980 (369B) - UI_RegisterAuroraCallbacks  [real=0x14192E580]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* sub_141BB42C0(); // 0x141BB42C0
extern void sub_14192DE20(void* list, void* cb, uint32_t priority); // 0x14192DE20
extern void sub_14192E1D0(void* list, void* cb, uint32_t priority); // 0x14192E1D0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_14192D620(); // 0x14192D620
extern void sub_14192D140(); // 0x14192D140
extern void sub_141923320(); // 0x141923320

extern uint8_t g_uiAuroraVtblA_14277E718[]; // 0x14277E718
extern uint8_t g_uiAuroraVtblB_1426B11D8[]; // 0x1426B11D8
}

namespace {

struct CallbackVtbl {
    void (*destroy)(void* self, uint32_t freeFlag);
};

struct CallbackBox {
    void* vtblOrPtr;
    void* fn;
    void* self;
    void* pad18;
};

static void ReleaseCallbackBox(CallbackBox& cb) {
    uintptr_t raw = reinterpret_cast<uintptr_t>(cb.vtblOrPtr);
    if ((raw & 1ULL) != 0) {
        auto* p = reinterpret_cast<void*>(raw & ~1ULL);
        if (!p) {
            return;
        }
        auto* vtbl = *reinterpret_cast<CallbackVtbl* const*>(p);
        vtbl->destroy(p, 0);
        raw = reinterpret_cast<uintptr_t>(cb.vtblOrPtr);
        if ((raw & 1ULL) != 0) {
            w98d_free_14020b190(reinterpret_cast<void*>(raw & ~1ULL), nullptr, -6);
        }
    } else {
        auto* vtbl = *reinterpret_cast<CallbackVtbl* const*>(&cb);
        vtbl->destroy(&cb, 0);
    }
}

} // namespace

// 0x14192D980 (369B) - UI_RegisterAuroraCallbacks
extern "C" void UI_RegisterAuroraCallbacks(void* self) {
    uint8_t* mgr = sub_141BB42C0();
    CallbackBox cbA{};
    cbA.vtblOrPtr = g_uiAuroraVtblA_14277E718;
    cbA.fn = reinterpret_cast<void*>(&sub_14192D620);
    cbA.self = self;
    sub_14192DE20(mgr + 0x230, &cbA, 3u);
    ReleaseCallbackBox(cbA);

    mgr = sub_141BB42C0();
    CallbackBox cbB{};
    cbB.vtblOrPtr = g_uiAuroraVtblB_1426B11D8;
    cbB.fn = reinterpret_cast<void*>(&sub_14192D140);
    cbB.self = self;
    sub_14192E1D0(mgr + 0x1E0, &cbB, 3u);
    ReleaseCallbackBox(cbB);

    mgr = sub_141BB42C0();
    CallbackBox cbC{};
    cbC.vtblOrPtr = g_uiAuroraVtblB_1426B11D8;
    cbC.fn = reinterpret_cast<void*>(&sub_141923320);
    cbC.self = self;
    sub_14192E1D0(mgr + 0x208, &cbC, 0u);
    ReleaseCallbackBox(cbC);
}
