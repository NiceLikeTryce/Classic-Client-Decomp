#include "wow/unit.h"

#include <cstdint>
#include <cstddef>

// Tier 3 (unit): packet descriptor init, queued event dispatch, and callback fan-out helpers.

namespace wow {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

namespace {

template <typename T>
inline T& va_ref(char& sym) { return *reinterpret_cast<T*>(&sym); }

template <typename T>
inline T* va_ptr(char& sym) { return reinterpret_cast<T*>(&sym); }

struct EventDesc {
    u64 id;
    u8 head[0x10];
    u32 val18;
    u8 pad1C[0x3C];
    u8 tail58[0x10];
    u32 val68;
    u64 id6C;
    u8 pad74[0x0C];
    u8 inner80;
};

struct EventSrc {
    u8 pad00[0x10];
    u8 flag10;
};

struct QueueSlot {
    void (*fn)(void*, void*, void*);
    void* arg;
};

} // namespace

extern "C" {

extern char g_va_14316b4b8; // 0x14316b4b8
extern char g_va_14316b4c0; // 0x14316b4c0
extern char g_va_14316b4c8; // 0x14316b4c8
extern char g_va_14316b4d0; // 0x14316b4d0
extern char g_va_142babe38; // 0x142babe38
extern char g_va_142babe70; // 0x142babe70

extern void sub_1403E78B0(uint8_t*); // 0x1403e78b0
extern std::int32_t sub_1414487D0(void* a, void* b, void* c, void* d, void* e, void* f, void* g, void* h); // 0x1414487d0

} // extern "C"

// 0x1414ecd20 (136B) - sub_1414ECD20
void sub_1414ECD20(void* dstPtr, const void* srcPtr, u32 packed) {
    struct HeadBlk {
        u8 flag0;
        u8 pad01[0x0B];
        u16 one;
        u8 oneB;
        u8 pad0F;
        u32 val10;
    };
    struct TailBlk {
        u8 pad00[0x0C];
        u32 one;
        u8 tailByte;
    };
    auto* dst = static_cast<EventDesc*>(dstPtr);
    auto* src = static_cast<const EventSrc*>(srcPtr);
    HeadBlk hb{};
    TailBlk tb{};
    hb.flag0 = src->flag10;
    hb.one = 1u;
    hb.oneB = 1u;
    tb.one = 1u;
    u64 id = (static_cast<u64>(packed >> 16) << 32) | static_cast<u16>(packed);
    dst->id = id;
    dst->id6C = id;
    *reinterpret_cast<HeadBlk*>(dst->head) = hb;
    dst->val18 = hb.val10;
    *reinterpret_cast<TailBlk*>(dst->tail58) = tb;
    dst->val68 = tb.tailByte;
    sub_1403E78B0(&dst->inner80);
}

// 0x1414edfc0 (114B) - sub_1414EDFC0
void sub_1414EDFC0(void) {
    u64 start = va_ref<u64>(g_va_14316b4c8);
    u64 end = start + va_ref<u64>(g_va_14316b4d0);
    u64 mask = va_ref<u64>(g_va_14316b4c0) - 1u;
    auto** buckets = va_ref<QueueSlot**>(g_va_14316b4b8);
    for (u64 i = start; i != end; ++i) {
        QueueSlot* slot = buckets[(i >> 3) & mask] + (i & 7u);
        slot->fn(va_ptr<void>(g_va_142babe38), va_ptr<void>(g_va_142babe70), slot->arg);
    }
}

// 0x141444760 (107B) - sub_141444760
std::int32_t sub_141444760(void* a, void* b, void (*cb)(void*, u32, u8, u32, void*)) {
    void* argA = nullptr;
    u32 argB = 0;
    u32 argD = 0;
    u8 argC = 0;
    void* argE = nullptr;
    if (sub_1414487D0(a, b, cb, &argD, &argB, &argC, &argA, &argE) != 0) {
        cb(argA, argB, argC, argD, argE);
    }
    return 0;
}

} // namespace wow
