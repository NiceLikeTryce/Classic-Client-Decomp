#include "wow/unit.h"

namespace {

struct EffectLink {
    EffectLink* next;
    uintptr_t prevTagged;
};

struct EffectHandle {
    void* vtable;
    uint8_t pad08[0x28];
    EffectLink link;
    void* subObject;
    uint8_t pad48[0x10];
    void* poolNode;
};

static inline void UnlinkEffectHandle(EffectLink* link) {
    if (link->next == nullptr) {
        return;
    }
    uintptr_t prevVal = link->prevTagged;
    EffectLink** prevNext = nullptr;
    if ((prevVal & 1u) == 0 && prevVal != 0) {
        int32_t relOff = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(link) -
            static_cast<uintptr_t>(*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(link->next) + 8)));
        prevNext = reinterpret_cast<EffectLink**>(prevVal + relOff);
    } else {
        prevNext = reinterpret_cast<EffectLink**>(prevVal & ~static_cast<uintptr_t>(1u));
    }
    *prevNext = link->next;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(link->next) + 8) = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

} // namespace

// 0x1427C3E78
extern uint8_t g_effectHandleVtable_1427C3E78[];
// 0x142F8FF28
extern uint8_t g_effectNodePool_142F8FF28[];

// 0x141410040
extern "C" void sub_141410040(void* subObj);
// 0x142362B20
extern "C" void sub_142362B20(void* pool, void* node, uint32_t a, uint32_t b);
// 0x1412A6A70
extern "C" void sub_1412A6A70(void* handle);
// 0x14020A260
extern "C" void sub_14020A260(void* ptr, size_t size);

// 0x1412a6ae0 (196B) - unit_destroy_effect_handle
extern "C" void* sub_1412A6AE0(void* rawHandle, uint32_t flags) {
    auto* handle = static_cast<EffectHandle*>(rawHandle);
    handle->vtable = g_effectHandleVtable_1427C3E78;
    if (handle->subObject != nullptr) {
        sub_141410040(handle->subObject);
        handle->subObject = nullptr;
    }
    if (handle->poolNode != nullptr) {
        sub_142362B20(g_effectNodePool_142F8FF28, handle->poolNode, 0u, 0u);
        handle->poolNode = nullptr;
    }
    UnlinkEffectHandle(&handle->link);
    sub_1412A6A70(handle);
    if ((flags & 1u) != 0) {
        sub_14020A260(handle, 0x60u);
    }
    return handle;
}
