#include "wow/unit.h"

extern "C" {
extern void* sub_142362A20(void* pool, uint32_t a2, const char* tag, int32_t line, uint32_t a5); // 0x142362a20
struct TransitionMapEntry;
struct DisplayTransitionObj;
extern void sub_1412A6680(void* map, uint64_t* outIt, const TransitionMapEntry* pair); // 0x1412a6680
extern void sub_14022DC70(void* obj); // 0x14022dc70
extern bool sub_1412A73A0(DisplayTransitionObj* obj, void* a, void* b); // 0x1412a73a0
extern uint8_t g_pool_142F8FEE8[]; // 0x142f8fee8
extern uint32_t g_nextId_142F8FF50; // 0x142f8ff50
extern void* g_vtblBase_1427C3E50[]; // 0x1427c3e50
extern void* g_vtblDerived_1427C3E78[]; // 0x1427c3e78
extern uint8_t g_map_142BA7790[]; // 0x142ba7790
}

namespace {
struct DisplayTransitionAltLayout {
    void** vtbl;         // +0x00
    uint32_t id;         // +0x08
    uint32_t pad0c_lo;   // +0x0c
    uint32_t pad0c_hi;   // +0x10
    uint32_t pad14_lo;   // +0x14
    uint32_t pad14_hi;   // +0x18
    uint32_t stateCode;  // +0x1c
    uint8_t flags20;     // +0x20
    uint8_t pad21[0x0f];
    uint64_t blendStart; // +0x30
    uint64_t blendEnd;   // +0x38
    uint64_t modelRef;   // +0x40
    uint8_t sub48[4];    // +0x48
    uint32_t elapsedMs;  // +0x4c
    uint8_t flags50;     // +0x50
    uint8_t pad51[0x07];
    uint64_t targetPtr;  // +0x58
};
} // namespace

// 0x1412a7190 (250B) - unit_create_display_transition_alt
extern "C" void* sub_1412A7190(void* a, void* b) {
    auto* obj = static_cast<DisplayTransitionAltLayout*>(
        sub_142362A20(g_pool_142F8FEE8, 0u, ".?AVCUnitDisplayTransition_Base@@", -2, 1u));
    obj->vtbl = g_vtblBase_1427C3E50;
    uint32_t id = g_nextId_142F8FF50;
    if (id == 0u) {
        ++id;
    }
    if (id != 0u) {
        obj->id = id;
        g_nextId_142F8FF50 = id + 1u;
    }
    obj->flags20 = static_cast<uint8_t>((obj->flags20 & 0xFDu) | 1u);
    obj->pad0c_lo = 0u;
    obj->pad0c_hi = 0u;
    obj->pad14_lo = 0u;
    obj->pad14_hi = 0u;
    obj->stateCode = 0u;
    struct Pair { uint32_t id; uint32_t pad; void* ptr; } pair{obj->id, 0u, obj};
    uint64_t outIt[2] = {};
    sub_1412A6680(g_map_142BA7790, outIt, reinterpret_cast<const TransitionMapEntry*>(&pair));
    obj->vtbl = g_vtblDerived_1427C3E78;
    obj->blendStart = 0ULL;
    obj->blendEnd = 0ULL;
    obj->modelRef = 0ULL;
    sub_14022DC70(obj->sub48);
    obj->flags50 &= 0xFEu;
    obj->elapsedMs = 0u;
    obj->targetPtr = 0ULL;
    return sub_1412A73A0(reinterpret_cast<DisplayTransitionObj*>(obj), a, b) ? obj : nullptr;
}
