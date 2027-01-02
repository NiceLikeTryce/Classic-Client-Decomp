#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_140200F20(void*, const char*, uint64_t); // 0x140200F20
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern int32_t sub_14020C4F0(const char*, const char*, int32_t); // 0x14020C4F0
extern void* sub_141934BB0(); // 0x141934BB0
extern void* sub_141938360(void*, const void*); // 0x141938360
extern void sub_14193C450(void*, int64_t, int64_t, void*); // 0x14193C450
extern void sub_14193DDD0(void*, void*); // 0x14193DDD0
extern uint8_t g_data_142BE55A0[]; // 0x142BE55A0
}

namespace wow {

struct Entry48_w303 {
    uint32_t    key0;          // +0x00
    uint32_t    kind;          // +0x04
    char*       strPtr;        // +0x08
    uint64_t    strLen;        // +0x10
    int64_t     strCap;        // +0x18
    char        inlineBuf[16]; // +0x20
};
static_assert(sizeof(Entry48_w303) == 0x30, "Entry48_w303");

// 0x14193CA40 (546B) - Heap_SiftDown48
void Heap_SiftDown48_w303(
    Entry48_w303* heap,
    int64_t holeInit,
    int64_t count,
    Entry48_w303* val)
{
    using GetMgrFn   = void*(__fastcall*)();
    using GetInfoFn  = const uint8_t*(__fastcall*)(void*, const Entry48_w303*);
    using CmpStrFn   = int(__fastcall*)(const char*, const char*, int);
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);
    using AssignFn   = void(__fastcall*)(void*, const char*, uint64_t);
    using SwapAssnFn = void(__fastcall*)(Entry48_w303*, const Entry48_w303*);
    using SiftUpFn   = void(__fastcall*)(Entry48_w303*, int64_t, int64_t, Entry48_w303*);

    int64_t hole = holeInit;
    int64_t idx  = hole * 2 + 2;
    const auto getMgr  = reinterpret_cast<GetMgrFn>(&sub_141934BB0);
    const auto getInfo = reinterpret_cast<GetInfoFn>(&sub_141938360);
    constexpr int64_t kCapMask = 0x7FFFFFFFFFFFFFFFLL;

    while (idx < count) {
        Entry48_w303* rhs = &heap[idx];
        Entry48_w303* lhs = &heap[idx - 1];
        const uint8_t* rInfo = getInfo(getMgr(), rhs);
        const uint8_t* lInfo = getInfo(getMgr(), lhs);

        bool rLess = false;
        if (rInfo && lInfo) {
            size_t rOff = (rhs->kind == 1u)
                ? 0x08u
                : ((*reinterpret_cast<const uint64_t*>(rInfo + 0x60) != 0) ? 0x58u : 0x30u);
            size_t lOff = (lhs->kind == 1u)
                ? 0x08u
                : ((*reinterpret_cast<const uint64_t*>(lInfo + 0x60) != 0) ? 0x58u : 0x30u);
            const char* rStr = *reinterpret_cast<const char* const*>(rInfo + rOff);
            const char* lStr = *reinterpret_cast<const char* const*>(lInfo + lOff);
            rLess = (reinterpret_cast<CmpStrFn>(&sub_14020C4F0)(rStr, lStr, 0x7FFFFFFF) < 0);
        } else {
            rLess = (rhs->key0 < lhs->key0);
        }

        int64_t pick = rLess ? (idx - 1) : idx;
        Entry48_w303* src = &heap[pick];
        Entry48_w303* dst = &heap[hole];
        dst->key0 = src->key0;
        dst->kind = src->kind;
        if (src->strCap >= 0) {
            if (dst->strCap >= 0) {
                reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                    dst->strPtr, reinterpret_cast<const char*>(g_data_142BE55A0), -6, 0);
            }
            dst->strPtr = src->strPtr;
            dst->strLen = src->strLen;
            dst->strCap = src->strCap & kCapMask;
            src->strPtr = src->inlineBuf;
            src->strLen = 0;
            src->strCap = static_cast<int64_t>(0x800000000000000FULL);
            src->inlineBuf[0] = '\0';
        } else {
            reinterpret_cast<AssignFn>(&sub_140200F20)(&dst->strPtr, src->strPtr, src->strLen);
        }
        hole = pick;
        idx  = hole * 2 + 2;
    }

    if (idx == count) {
        reinterpret_cast<SwapAssnFn>(&sub_14193DDD0)(&heap[hole], &heap[idx - 1]);
        hole = idx - 1;
    }
    reinterpret_cast<SiftUpFn>(&sub_14193C450)(heap, holeInit, hole, val);
}

} // namespace wow
