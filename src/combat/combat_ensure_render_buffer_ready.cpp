// 0x14114c180 (314B) - combat_ensure_render_buffer_ready  [real=0x14114c180]
#include "wow/combat.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct CombatGpuBuffer {
    uint8_t head[6];
    uint8_t created;
    uint8_t destroyed;
};

struct CombatBufferSlot {
    uint8_t head[0x08];
    uint32_t elementCount;
    uint8_t mid0C[0x24];
    CombatGpuBuffer* buffer;
};

struct CombatBufferOwnerVtbl {
    void* slots[0x32];
    void* (*getBufferData)(void* self);
};

struct CombatBufferOwner {
    void* vtbl;
    uint8_t head[0x5c8];
    CombatBufferSlot* slot;
};

struct CombatRenderCtxVtbl {
    void* slots[0x26];
    void (*bindBuffer)(void* self, CombatGpuBuffer* buffer, uint8_t oneFlag);
};

struct CombatBufferDesc {
    uint16_t flags;
    uint8_t pad02[6];
    uint64_t byteSize;
    uint8_t enabled;
    uint8_t pad11[3];
    uint32_t zero;
    void* initData;
};

struct CombatScopedLock {
    void* lock;
    uint8_t locked;
};

struct CombatUploadServiceVtbl {
    void (*scheduleUpload)(void* self, CombatGpuBuffer* buffer, uint32_t zero, void* cb, void* ctx);
};

extern void* g_combatUploadService;

uint8_t sub_1403E2DB0(CombatGpuBuffer* buf);
void sub_1403E9510(CombatScopedLock* guard);
CombatGpuBuffer* sub_1403E2150(const CombatBufferDesc* desc);
void sub_1404E1360(void* lock);
void sub_14112B340(void*);
}

namespace {

static_assert(offsetof(CombatGpuBuffer, created) == 0x06, "created offset");
static_assert(offsetof(CombatGpuBuffer, destroyed) == 0x07, "destroyed offset");
static_assert(offsetof(CombatBufferSlot, elementCount) == 0x08, "elementCount offset");
static_assert(offsetof(CombatBufferSlot, buffer) == 0x30, "buffer offset");
static_assert(offsetof(CombatBufferOwner, slot) == 0x5d0, "slot offset");

} // namespace

uint8_t combat_ensure_render_buffer_ready(void* ownerPtr, void* renderCtx) {
    auto* owner = static_cast<CombatBufferOwner*>(ownerPtr);
    auto* ctxVtbl = *static_cast<CombatRenderCtxVtbl**>(renderCtx);

    CombatGpuBuffer* buf = owner->slot->buffer;
    if (buf != nullptr && sub_1403E2DB0(buf) != 0u) {
        if (buf->created != 0u) {
            if (buf->destroyed != 0u) {
                return 1u;
            }
        }
    }

    CombatScopedLock guard = {};
    sub_1403E9510(&guard);

    if (owner->slot->buffer == nullptr) {
        auto* ownerVtbl = static_cast<CombatBufferOwnerVtbl*>(owner->vtbl);
        CombatBufferDesc desc;
        desc.flags = 1u;
        desc.byteSize = static_cast<uint64_t>(owner->slot->elementCount) * 2u;
        desc.enabled = 1u;
        desc.zero = 0u;
        desc.initData = ownerVtbl->getBufferData(owner);
        owner->slot->buffer = sub_1403E2150(&desc);
    }

    buf = owner->slot->buffer;
    if (sub_1403E2DB0(buf) != 0u && buf->created != 0u && buf->destroyed == 0u) {
        auto* svcVtbl = *static_cast<CombatUploadServiceVtbl**>(g_combatUploadService);
        void* selfCtx = owner;
        svcVtbl->scheduleUpload(
            g_combatUploadService,
            owner->slot->buffer,
            0u,
            reinterpret_cast<void*>(&sub_14112B340),
            &selfCtx);
    }

    if (guard.locked != 0u) {
        sub_1404E1360(guard.lock);
    }
    ctxVtbl->bindBuffer(renderCtx, owner->slot->buffer, 1u);
    return 1u;
}
