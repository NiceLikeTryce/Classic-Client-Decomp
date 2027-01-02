#include "wow/core.h"
#include <cstdint>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

struct CoreR16Pair16 { std::uint64_t a, b; };
template <typename T> struct CoreR16Vec {
    T* data;                // +0x00
    std::uint64_t count;    // +0x08
    std::uint64_t capFlags; // +0x10
};
template <typename T> struct CoreR16SmallVec {
    T* data;                // +0x00
    std::uint64_t count;    // +0x08
    std::uint64_t capFlags; // +0x10
    T inlineBuf[1];         // +0x18
};

static std::uint32_t HashR16VecTag(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != 0; ++p) hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    return hash;
}

template <typename T>
static void MoveAssignVecImpl(CoreR16Vec<T>* dst, CoreR16Vec<T>* src, const char* tag) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    if ((src->capFlags & kInlineBit) == 0ULL) {
        dst->data = src->data; dst->count = src->count; dst->capFlags = src->capFlags & kCapMask;
        src->data = nullptr; src->count = 0; src->capFlags &= kInlineBit;
        return;
    }
    dst->count = 0;
    const std::uint64_t n = src->count;
    if (n > (dst->capFlags & kCapMask) || (dst->capFlags & kInlineBit) == 0ULL) {
        dst->data = static_cast<T*>(sub_14020B0A0(n * sizeof(T), 11, tag, HashR16VecTag(tag), -6, 0));
        dst->capFlags = n & kCapMask;
    }
    for (std::uint64_t i = 0; i < n; ++i) dst->data[i] = src->data[i];
    dst->count = n;
}

template <typename T>
static CoreR16SmallVec<T>* MoveCtorSmallVecImpl(CoreR16SmallVec<T>* dst, CoreR16SmallVec<T>* src, const char* tag) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    dst->data = dst->inlineBuf; dst->count = 0; dst->capFlags = kInlineBit | 1ULL;
    if ((src->capFlags & kInlineBit) == 0ULL) {
        dst->data = src->data; dst->count = src->count; dst->capFlags = src->capFlags & kCapMask;
        src->data = nullptr; src->count = 0; src->capFlags &= kInlineBit;
        return dst;
    }
    const std::uint64_t n = src->count;
    if (n > 1ULL) {
        dst->data = static_cast<T*>(sub_14020B0A0(n * sizeof(T), 11, tag, HashR16VecTag(tag), -6, 0));
        dst->capFlags = n & kCapMask;
    }
    for (std::uint64_t i = 0; i < n; ++i) dst->data[i] = src->data[i];
    dst->count = n;
    return dst;
}

template <typename T>
static void PushBackVecImpl(CoreR16Vec<T>* vec, const T* item, const char* tag) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    T* base = vec->data;
    const std::size_t aliasedIndex = static_cast<std::size_t>(item - base);
    const std::uint64_t oldCapFlags = vec->capFlags;
    const std::uint64_t oldCap = oldCapFlags & kCapMask;
    if (vec->count == oldCap && oldCap + 1u > oldCap) {
        const std::uint64_t growHalf = (oldCapFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        const std::uint64_t newCap = oldCap + ((oldCap + growHalf >= oldCap + 1u) ? growHalf : 1u);
        vec->capFlags = (oldCapFlags & ~kCapMask) | (newCap & kCapMask);
        T* newBuf = static_cast<T*>(sub_14020B0A0(newCap * sizeof(T), 11, tag, HashR16VecTag(tag), -6, 0));
        for (std::uint64_t i = 0; i < vec->count; ++i) newBuf[i] = vec->data[i];
        if ((vec->capFlags & 0x8000000000000000ULL) == 0ULL) sub_14020B190(vec->data, tag, -6, 0);
        vec->data = newBuf; vec->capFlags &= kCapMask; base = newBuf;
    }
    base[vec->count] = (aliasedIndex < vec->count) ? base[aliasedIndex] : *item;
    ++vec->count;
}

// 0x140401790 (319B)
void CoreR16Vec_MoveAssign_140401790(CoreR16Vec<CoreR16Pair16>* d, CoreR16Vec<CoreR16Pair16>* s) { MoveAssignVecImpl(d, s, ".?AUCallbackPage@GxCallbackListBase@@"); }

// 0x140A972C0 (463B)
void CoreR16Vec_MoveAssign_140A972C0(CoreR16Vec<CoreR16Pair16>* d, CoreR16Vec<CoreR16Pair16>* s) { MoveAssignVecImpl(d, s, ".?AVWOWGUID@@"); }

// 0x1404489F0 (335B)
CoreR16SmallVec<std::uint64_t>* CoreR16SmallVec_MoveCtor_1404489F0(CoreR16SmallVec<std::uint64_t>* d, CoreR16SmallVec<std::uint64_t>* s) { return MoveCtorSmallVecImpl(d, s, ".PEBUD3d12Object@gxDx12Backend@@"); }

// 0x1409458F0 (390B)
void CoreR16Vec_PushBack_1409458F0(CoreR16Vec<std::uint64_t>* v, const std::uint64_t* p) { PushBackVecImpl(v, p, ".PEAVCSimpleAnim@@"); }

// 0x140B69480 (100B)
void* CoreR16FnvAlloc_Arr_140B69480(void*, std::uint64_t count) { static constexpr const char k[] = ".?AUJamTrophyInfo@@"; return sub_14020B0A0(count * 12u, 11, k, HashR16VecTag(k), -6, 0); }

// 0x140BD6310 (100B)
void* CoreR16FnvAlloc_Arr_140BD6310(void*, std::uint64_t count) { static constexpr const char k[] = ".?AUJamChannelPlayer@@"; return sub_14020B0A0(count * 24u, 11, k, HashR16VecTag(k), -6, 0); }

// 0x141087710 (100B)
void* CoreR16FnvAlloc_Arr_141087710(void*, std::uint64_t count) { static constexpr const char k[] = ".?AUEventPair@?$UniqueEventCallbackContainer@UClubStreamAddedEvent@ClubEvents@@P6AXW4EventID@LanguageBinding@@AEBU12@@Z$$V@LanguageBinding@@"; return sub_14020B0A0(count * 24u, 11, k, HashR16VecTag(k), -6, 0); }

// 0x141199590 (100B)
void* CoreR16FnvAlloc_Arr_141199590(void*, std::uint64_t count) { static constexpr const char k[] = ".?AUCSplineFilterKey@@"; return sub_14020B0A0(count * 8u, 11, k, HashR16VecTag(k), -6, 0); }
