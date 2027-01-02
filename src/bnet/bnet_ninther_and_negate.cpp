#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

namespace {

struct BnetPtrU64At8 {
    std::uint64_t pad00;
    std::uint64_t key; // 0x08
};
static_assert(offsetof(BnetPtrU64At8, key) == 0x08, "key offset");

struct BnetEntry12 {
    std::uint32_t key; // 0x00
    std::uint32_t payload0;
    std::uint32_t payload1;
};
static_assert(sizeof(BnetEntry12) == 0x0C, "BnetEntry12 size");

inline BnetPtrU64At8** Med3PtrU64(BnetPtrU64At8** a, BnetPtrU64At8** b, BnetPtrU64At8** c) {
    const std::uint64_t ka = (*a)->key;
    const std::uint64_t kb = (*b)->key;
    const std::uint64_t kc = (*c)->key;
    if (ka < kb) {
        if (kb < kc) return b;
        return (ka < kc) ? c : a;
    }
    if (ka < kc) return a;
    return (kb < kc) ? c : b;
}

inline BnetEntry12* Med3Entry12(BnetEntry12* a, BnetEntry12* b, BnetEntry12* c) {
    if (a->key < b->key) {
        if (b->key < c->key) return b;
        return (a->key < c->key) ? c : a;
    }
    if (a->key < c->key) return a;
    return (b->key < c->key) ? c : b;
}

inline const std::uint32_t** Med3PtrU32(const std::uint32_t** a, const std::uint32_t** b, const std::uint32_t** c) {
    const std::uint32_t ka = **a;
    const std::uint32_t kb = **b;
    const std::uint32_t kc = **c;
    if (ka < kb) {
        if (kb < kc) return b;
        return (ka < kc) ? c : a;
    }
    if (ka < kc) return a;
    return (kb < kc) ? c : b;
}

} // namespace

// 0x141A7DA10 (369B)
void* BnetSort_TukeyNintherPtrU64_141A7DA10(void* firstPtr, void* lastPtr) {
    auto** first = reinterpret_cast<BnetPtrU64At8**>(firstPtr);
    auto** last = reinterpret_cast<BnetPtrU64At8**>(lastPtr);
    auto** back = last - 1;
    auto** mid = first + ((last - first) / 2);
    const std::ptrdiff_t step = (back - first + 1) / 8;

    first = Med3PtrU64(first, first + step, first + step * 2);
    mid = Med3PtrU64(mid - step, mid, mid + step);
    back = Med3PtrU64(back - step * 2, back - step, back);
    return Med3PtrU64(first, mid, back);
}

// 0x141B71F30 (368B)
void* BnetSort_TukeyNintherEntry12_141B71F30(void* firstPtr, void* lastPtr) {
    auto* first = reinterpret_cast<BnetEntry12*>(firstPtr);
    auto* last = reinterpret_cast<BnetEntry12*>(lastPtr);
    auto* back = last - 1;
    auto* mid = first + ((last - first) / 2);
    const std::ptrdiff_t step = (back - first + 1) / 8;

    first = Med3Entry12(first, first + step, first + step * 2);
    mid = Med3Entry12(mid - step, mid, mid + step);
    back = Med3Entry12(back - step * 2, back - step, back);
    return Med3Entry12(first, mid, back);
}

// 0x141AD6570 (363B)
void BnetVec4_NegateSix_141AD6570(float* vecs) {
    for (int i = 0; i < 24; ++i) {
        vecs[i] = -vecs[i];
    }
}

// 0x141ACFD60 (349B)
void* BnetSort_TukeyNintherPtrU32_141ACFD60(void* firstPtr, void* lastPtr) {
    auto** first = reinterpret_cast<const std::uint32_t**>(firstPtr);
    auto** last = reinterpret_cast<const std::uint32_t**>(lastPtr);
    auto** back = last - 1;
    auto** mid = first + ((last - first) / 2);
    const std::ptrdiff_t step = (back - first + 1) / 8;

    first = Med3PtrU32(first, first + step, first + step * 2);
    mid = Med3PtrU32(mid - step, mid, mid + step);
    back = Med3PtrU32(back - step * 2, back - step, back);
    return Med3PtrU32(first, mid, back);
}
