#include "wow/unit.h"

extern "C" {
extern uint8_t* g_unitListOwner_142fd36a0; // 0x142fd36a0
}

static int32_t UnitFindInGlobalList(int32_t (*pred)(void*, void*), void* ctx, size_t headOff, size_t linkOff) {
    uint8_t* owner = g_unitListOwner_142fd36a0;
    uintptr_t raw = *reinterpret_cast<const uintptr_t*>(owner + headOff);
    uintptr_t cur = ((raw & 1ULL) == 0ULL && raw != 0ULL) ? raw : 0ULL;
    while (cur != 0ULL && (cur & 1ULL) == 0ULL) {
        intptr_t off = *reinterpret_cast<const int32_t*>(owner + linkOff);
        uintptr_t next = *reinterpret_cast<const uintptr_t*>(cur + off + 8);
        if (pred(reinterpret_cast<void*>(cur), ctx) == 0) {
            return 0;
        }
        owner = g_unitListOwner_142fd36a0;
        cur = next;
    }
    return 1;
}

// 0x1414807b0 (146B) - unit_foreach_global_list_1b8
extern "C" int32_t sub_1414807B0(int32_t (*pred)(void*, void*), void* ctx) {
    return UnitFindInGlobalList(pred, ctx, 0x1b8u, 0x1a8u);
}

// 0x141480850 (146B) - unit_foreach_global_list_1d0
extern "C" int32_t sub_141480850(int32_t (*pred)(void*, void*), void* ctx) {
    return UnitFindInGlobalList(pred, ctx, 0x1d0u, 0x1c0u);
}
