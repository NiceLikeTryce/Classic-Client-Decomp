#include "wow/unit.h"

struct DisplayTransitionObj {
    void* vtable;      // 0x00
    uint32_t handleId; // 0x08
    uint64_t slot0C;   // 0x0C
    uint64_t slot14;   // 0x14
    uint32_t slot1C;   // 0x1C
    uint8_t flags20;   // 0x20
    uint8_t pad21[0x0F];
    uint64_t slot30;   // 0x30
    uint64_t slot38;   // 0x38
    uint64_t slot40;   // 0x40
    uint8_t subObj[4]; // 0x48
    uint32_t slot4C;   // 0x4C
    uint8_t flags50;   // 0x50
    uint8_t pad51[0x07];
    uint64_t slot58;   // 0x58
};

struct TransitionMapEntry {
    uint32_t handleId;
    uint32_t pad04;
    DisplayTransitionObj* object;
};

extern uint8_t g_displayTransitionPool_142F8FEE8[]; // 0x142F8FEE8
extern uint32_t g_nextTransitionId_142F8FF50;       // 0x142F8FF50
extern void* g_transitionBaseVtable_1427C3E50;      // 0x1427C3E50
extern void* g_transitionVtable_1427C3E78;          // 0x1427C3E78
extern uint8_t g_transitionRegistry_142BA7790[];    // 0x142BA7790

// 0x142362A20
extern "C" void* sub_142362A20(void* a, uint32_t b, const char* c, int32_t d, uint32_t e);
// 0x1412A6680
extern "C" void sub_1412A6680(void* registry, uint64_t* outToken, const TransitionMapEntry* entry);
// 0x14022DC70
extern "C" void sub_14022DC70(void* subObj);
// 0x1412A73A0
extern "C" bool sub_1412A73A0(DisplayTransitionObj* obj, void* argA, void* argB);

// 0x1412a7190 (250B) - unit_create_display_transition
extern "C" DisplayTransitionObj* sub_1412A7190(void* argA, void* argB) {
    const char* tag = ".?AVCUnitDisplayTransition_Base@@";
    auto* obj = static_cast<DisplayTransitionObj*>(sub_142362A20(g_displayTransitionPool_142F8FEE8, 0, tag, -2, 1));
    obj->vtable = &g_transitionBaseVtable_1427C3E50;

    uint32_t nextId = g_nextTransitionId_142F8FF50;
    if (nextId == 0) {
        nextId = 1;
        g_nextTransitionId_142F8FF50 = 2;
        obj->handleId = 1;
    } else {
        obj->handleId = nextId;
        g_nextTransitionId_142F8FF50 = nextId + 1;
    }

    obj->flags20 = static_cast<uint8_t>((obj->flags20 & 0xFDu) | 1u);
    obj->slot0C = 0;
    obj->slot14 = 0;
    obj->slot1C = 0;

    TransitionMapEntry entry = {obj->handleId, 0, obj};
    uint64_t token = 0;
    sub_1412A6680(g_transitionRegistry_142BA7790, &token, &entry);

    obj->vtable = &g_transitionVtable_1427C3E78;
    obj->slot30 = 0;
    obj->slot38 = 0;
    obj->slot40 = 0;
    sub_14022DC70(obj->subObj);
    obj->flags50 &= 0xFEu;
    obj->slot4C = 0;
    obj->slot58 = 0;

    return sub_1412A73A0(obj, argA, argB) ? obj : nullptr;
}
