// 0x1412a7290 (271B) - unit_create_display_transition  [real=0x1412a7290]
// Matches 0x1412a7290: allocates a CUnitDisplayTransition_Base instance from the pool, assigns a nonzero id, registers it, and initializes it.

#include "wow/unit.h"

#include <cstdint>
#include <cstring>

namespace {

struct UnitDisplayTransition {
    void* vtbl;
    uint32_t id;
    uint8_t payload[0x14];
    uint8_t flags;
    uint8_t pad21[7];
    void* owner;
    uint64_t nextLink;
    uint64_t prevLink;
    uint64_t listTag;
    uint8_t handle48[4];
    uint32_t state4C;
    uint8_t handleFlags;
    uint8_t pad51[7];
    uint64_t targetContext;
};
static_assert(offsetof(UnitDisplayTransition, id) == 0x08, "id offset");
static_assert(offsetof(UnitDisplayTransition, payload) == 0x0C, "payload offset");
static_assert(offsetof(UnitDisplayTransition, flags) == 0x20, "flags offset");
static_assert(offsetof(UnitDisplayTransition, owner) == 0x28, "owner offset");
static_assert(offsetof(UnitDisplayTransition, handle48) == 0x48, "handle48 offset");
static_assert(offsetof(UnitDisplayTransition, state4C) == 0x4C, "state4C offset");
static_assert(offsetof(UnitDisplayTransition, handleFlags) == 0x50, "handleFlags offset");
static_assert(offsetof(UnitDisplayTransition, targetContext) == 0x58, "targetContext offset");

struct UnitTransRegItem {
    uint32_t id;
    uint32_t pad04;
    UnitDisplayTransition* ptr;
};

} // namespace

extern "C" UnitDisplayTransition* sub_142362A20(void* pool, uint32_t zero, const char* rttiTag, int32_t tag, uint32_t flag);
extern "C" void sub_1412A6680(void* map, void* outIter, const UnitTransRegItem* item);
extern "C" void sub_14022DC70(void* handle);
extern "C" uint8_t sub_1412A73A0(UnitDisplayTransition* obj, void* owner, const uint8_t* payload);

extern "C" uint8_t g_unit_trans_pool[];
extern "C" uint32_t g_unit_trans_next_id;
extern "C" uint8_t g_unit_trans_map[];
extern "C" void* g_unit_trans_base_vtbl;
extern "C" void* g_unit_trans_vtbl;

extern "C" UnitDisplayTransition* unit_create_display_transition(void* owner, const uint8_t* payload) {
    UnitDisplayTransition* obj = sub_142362A20(
        g_unit_trans_pool,
        0u,
        ".?AVCUnitDisplayTransition_Base@@",
        -2,
        1u);

    obj->vtbl = &g_unit_trans_base_vtbl;
    uint32_t id = g_unit_trans_next_id;
    do {
        if (id == 0u) {
            ++id;
        }
    } while (id == 0u);
    obj->id = id;
    g_unit_trans_next_id = id + 1u;

    obj->flags = static_cast<uint8_t>((obj->flags & 0xFDu) | 1u);
    for (uint32_t i = 0; i < 0x14u; ++i) {
        obj->payload[i] = 0u;
    }

    UnitTransRegItem reg{};
    reg.id = obj->id;
    reg.ptr = obj;
    uint8_t iterBuf[0x10]{};
    sub_1412A6680(g_unit_trans_map, iterBuf, &reg);

    obj->vtbl = &g_unit_trans_vtbl;
    obj->nextLink = 0;
    obj->prevLink = 0;
    obj->listTag = 0;
    sub_14022DC70(obj->handle48);
    obj->handleFlags &= 0xFEu;
    obj->state4C = 0u;
    obj->targetContext = 0;

    if (sub_1412A73A0(obj, owner, payload) == 0u) {
        obj = nullptr;
    }

    obj->owner = owner;
    std::memcpy(obj->payload, payload, 0x18u);
    return obj;
}
