#include "wow/combat.h"
#include <cstdint>

namespace {

using wow::i32;
using wow::u32;
using wow::u64;
using wow::u8;

struct CombatVec3 {
    float x;
    float y;
    float z;
};

struct CombatListNode {
    void** vtable;
};

struct CombatQuatHolder {
    u8 pad0[0x30];
    void* ctrl30;       // +0x30
};

struct CombatBitObj {
    void** vtable;      // +0x00
    const u32* data8;   // +0x08
};

struct CombatFlagsOut {
    u8 pad0[0xC];
    u32 flagsC;         // +0x0C
};

extern "C" {
void sub_142362B20(void* list, void* node, u64 zero1, u64 zero2); // 0x142362B20
void sub_141295450(void* outQuat, u8 flag, float angle); // 0x141295450
void sub_141295C70(void* src, void* dst); // 0x141295C70
void sub_141596A10(void* dst, const void* quat); // 0x141596A10

extern u8 g_combatPool_142F40670[]; // 0x142F40670
}

// 0x141103650 (96B) - sub_141103650
void sub_141103650(CombatListNode** src, CombatListNode** dst) {
    CombatListNode* old = *dst;
    if (old) {
        reinterpret_cast<void (*)(void*, i32)>(old->vtable[0])(old, 0);
        sub_142362B20(g_combatPool_142F40670, old, 0, 0);
        *dst = nullptr;
    }
    *dst = *src;
    *src = nullptr;
}

// 0x1410f27a0 (91B) - sub_1410F27A0
void sub_1410F27A0(void* dst, CombatQuatHolder* src, u8 flag) {
    void** vtbl = *reinterpret_cast<void***>(src->ctrl30);
    const float angle = reinterpret_cast<float (*)(void*)>(vtbl[0x70 / 8])(src->ctrl30);
    u8 quat[0x10]{};
    sub_141295450(quat, flag, angle);
    sub_141295C70(src, dst);
    sub_141596A10(dst, quat);
}

static inline u32 readCombatBitSlot(CombatBitObj* obj, i32 idx, size_t offsetWords) {
    CombatFlagsOut tmp{};
    const CombatFlagsOut* out = reinterpret_cast<const CombatFlagsOut* (*)(CombatBitObj*, CombatFlagsOut*)>(obj->vtable[0])(obj, &tmp);
    if ((out->flagsC >> 13) & 1u) {
        return 0;
    }
    return obj->data8[static_cast<size_t>(idx) * 3 + offsetWords];
}

// 0x1410bdfb0 (82B) - sub_1410BDFB0
u32 sub_1410BDFB0(CombatBitObj* obj, i32 idx) {
    return readCombatBitSlot(obj, idx, 24);
}

// 0x1410bdf60 (79B) - sub_1410BDF60
u32 sub_1410BDF60(CombatBitObj* obj, i32 idx) {
    return readCombatBitSlot(obj, idx, 25);
}

// 0x1410bfef0 (77B) - sub_1410BFEF0
float sub_1410BFEF0(void* obj, const CombatVec3* target) {
    CombatVec3 tmp{};
    void** vtbl = *reinterpret_cast<void***>(obj);
    const CombatVec3* p = reinterpret_cast<const CombatVec3* (*)(void*, CombatVec3*)>(vtbl[0x1C0 / 8])(obj, &tmp);
    const float dx = p->x - target->x;
    const float dy = p->y - target->y;
    const float dz = p->z - target->z;
    return dy * dy + dx * dx + dz * dz;
}

} // namespace
