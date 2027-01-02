#include "wow/ui.h"

#include <cstdint>

extern "C" {
uint8_t* sub_141BB36C0(); // 0x141BB36C0
void sub_14192D220(void* target, void* cb, uint32_t flag); // 0x14192D220
void sub_14192D5D0(void* target, void* cb, uint32_t flag); // 0x14192D5D0
void sub_14020B190(void* ptr, const char* tag, int32_t alignOrKind, uint32_t flag); // 0x14020B190

void ui_eventFn_141938000(); // 0x141938000
void ui_eventFn_141937F00(); // 0x141937F00
void ui_eventFn_141937080(); // 0x141937080
extern void* g_uiCbVtA_14277DB38; // 0x14277DB38
extern void* g_uiCbVtB_1426B0660; // 0x1426B0660
void* g_uiActiveHandler_142F2F080; // 0x142F2F080
}

namespace {

using DtorFn = void (*)(void*, uint32_t);

struct InlineCallback {
    uintptr_t vtblTagged; // +0x00
    void* fn;             // +0x08
    void* ctx;            // +0x10
};

static inline void destroy_inline_cb(InlineCallback* cb) {
    uintptr_t raw = cb->vtblTagged;
    if ((raw & 1u) != 0) {
        auto* heapObj = reinterpret_cast<void*>(raw & ~uintptr_t(1));
        if (heapObj == nullptr) {
            return;
        }
    }
    auto* vtbl = reinterpret_cast<DtorFn*>(raw & ~uintptr_t(1));
    vtbl[0](cb, 0u);
    if ((cb->vtblTagged & 1u) != 0) {
        sub_14020B190(reinterpret_cast<void*>(cb->vtblTagged & ~uintptr_t(1)), nullptr, -6, 0u);
    }
}

} // namespace

// 0x1419380C0 (263B) - ui_bind_frame_callbacks
void ui_bind_frame_callbacks(void* owner) {
    uint8_t* mgrA = sub_141BB36C0();
    InlineCallback cbA;
    cbA.vtblTagged = reinterpret_cast<uintptr_t>(&g_uiCbVtA_14277DB38);
    cbA.fn = reinterpret_cast<void*>(&ui_eventFn_141938000);
    cbA.ctx = owner;
    sub_14192D220(mgrA + 0x230, &cbA, 0u);
    destroy_inline_cb(&cbA);

    uint8_t* mgrB = sub_141BB36C0();
    InlineCallback cbB;
    cbB.vtblTagged = reinterpret_cast<uintptr_t>(&g_uiCbVtB_1426B0660);
    cbB.fn = reinterpret_cast<void*>(&ui_eventFn_141937F00);
    cbB.ctx = owner;
    sub_14192D5D0(mgrB + 0x208, &cbB, 0u);
    destroy_inline_cb(&cbB);

    g_uiActiveHandler_142F2F080 = reinterpret_cast<void*>(&ui_eventFn_141937080);
}
