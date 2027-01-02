#include "wow/combat.h"

#include <cstdint>
#include <cstddef>

// Tier 3 (combat): action pointer vector transfer and dispatch wrapper.

namespace wow {

using u8  = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

namespace {

struct CombatPtrVec {
    void*** data;
    u64 count;
    u64 cap;
};

struct CombatSrcVecOwner {
    u8 pad00[0x20];
    CombatPtrVec vec;
};

struct CombatDstVecOwner {
    u8 pad00[0xF0];
    CombatPtrVec vec;
};

} // namespace

extern "C" {

extern char g_va_142f40670; // 0x142f40670

extern void sub_141104F40(CombatPtrVec* vec, u64 newCap); // 0x141104f40
extern void sub_142362B20(void* pool, void* node, uint32_t arg2, uint32_t arg3); // 0x142362b20
extern void* sub_141112AC0(void*, i32, const char*, i32, i32); // 0x141112ac0

} // extern "C"

// 0x141104100 (480B) - sub_141104100
void sub_141104100(void* srcOwner, void* dstOwner) {
    auto* src = static_cast<CombatSrcVecOwner*>(srcOwner);
    auto* dst = &static_cast<CombatDstVecOwner*>(dstOwner)->vec;
    for (u64 i = 0; i < src->vec.count; ++i) {
        u64 cap = dst->cap & 0x7FFFFFFFFFFFFFFFULL;
        if (dst->count == cap) {
            sub_141104F40(dst, cap + 1u);
        }
        void*** slot = dst->data + dst->count;
        if (slot != nullptr) {
            *slot = nullptr;
        }
        dst->count += 1;
        void** oldObj = *slot;
        if (oldObj != nullptr) {
            using DtorFn = void (*)(void*, u32);
            reinterpret_cast<DtorFn>(oldObj[0])(oldObj, 0u);
            sub_142362B20(&g_va_142f40670, oldObj, 0u, 0u);
            *slot = nullptr;
        }
        *slot = src->vec.data[i];
        src->vec.data[i] = nullptr;
    }
    src->vec.count = 0;
}

// 0x141112aa0 (396B) - sub_141112AA0
void sub_141112AA0(void* a, void* b, u32 c, u8 flag) {
    sub_141112AC0(a, static_cast<i32>(reinterpret_cast<uintptr_t>(b)), nullptr, static_cast<i32>(c), static_cast<i32>(flag));
}

} // namespace wow