#include "wow/unit.h"

#include <cstdint>

extern "C" {
void* sub_1424A4FE0(void* req, uint32_t kind, uint32_t bufSize, uint32_t priority,
                    void* argA, void* argB); // 0x1424A4FE0
void sub_1414BBFD0(uint32_t slot, void* cb, uint32_t zeroA, uint32_t zeroB); // 0x1414BBFD0
void sub_14020B190(void* ptr, const char* tag, int32_t alignOrKind, uint32_t flag); // 0x14020B190
void unit_retryCb_141396280(); // 0x141396280
extern void* g_unitCbVt_1426B0660; // 0x1426B0660
}

namespace {

using DtorFn = void (*)(void*, uint32_t);

struct InlineCallback {
    uintptr_t vtblTagged;
    void* fn;
    void* ctx;
};

struct AsyncReqOwner {
    uint32_t pad00;
    uint32_t kind; // +0x04
    uint8_t pad08[0xC0];
    void* argA; // +0xC8
    uint8_t padD0[0x20];
    void* argB; // +0xF0
    uint8_t padF8[0x30];
    void* handle; // +0x128
    uint8_t pad130[0x60];
    uint8_t pending; // +0x190
    uint8_t pad191[0xAF];
    int32_t retries;    // +0x240
    uint8_t reqData[1]; // +0x244
};

} // namespace

// 0x141396120 (234B) - unit_start_async_retry
void unit_start_async_retry(AsyncReqOwner* owner) {
    if (owner->retries >= 3 || owner->pending != 0) {
        return;
    }

    ++owner->retries;
    owner->handle = sub_1424A4FE0(owner->reqData, owner->kind, 0x800u, 0x14u,
                                  owner->argA, owner->argB);
    if (owner->handle == nullptr) {
        return;
    }

    owner->pending = 1;
    InlineCallback cb;
    cb.vtblTagged = reinterpret_cast<uintptr_t>(&g_unitCbVt_1426B0660);
    cb.fn = reinterpret_cast<void*>(&unit_retryCb_141396280);
    cb.ctx = owner;
    sub_1414BBFD0(1u, &cb, 0u, 0u);

    uintptr_t raw = cb.vtblTagged;
    if ((raw & 1u) != 0 && (raw & ~uintptr_t(1)) == 0) {
        return;
    }
    auto* vtbl = reinterpret_cast<DtorFn*>(raw & ~uintptr_t(1));
    vtbl[0](&cb, 0u);
    if ((cb.vtblTagged & 1u) != 0) {
        sub_14020B190(reinterpret_cast<void*>(cb.vtblTagged & ~uintptr_t(1)), nullptr, -6, 0u);
    }
}
