#include "wow/data.h"
#include <cstdint>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

struct DataPtrVector_B4 {
    void** data;            // +0x00
    std::uint64_t count;    // +0x08
    std::uint64_t capFlags; // +0x10
};

static std::uint32_t HashDataVecTag_B4(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != 0; ++p) {
        hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}

// 0x1416789A0 (390B)
void DataPtrVec_PushBack_1416789A0(DataPtrVector_B4* vec, void* const* itemPtr) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr const char kTag[] = ".PEAV?$Filter@UPetNode@CGPetJournalInfo@@@Searcher@@";
    void** base = vec->data;
    const std::size_t aliasedIndex = static_cast<std::size_t>(itemPtr - base);
    const std::uint64_t oldCapFlags = vec->capFlags;
    const std::uint64_t oldCap = oldCapFlags & kCapMask;
    if (vec->count == oldCap && oldCap + 1u > oldCap) {
        const std::uint64_t growHalf = (oldCapFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        const std::uint64_t addCap = (oldCap + growHalf >= oldCap + 1u) ? growHalf : 1u;
        const std::uint64_t newCap = oldCap + addCap;
        vec->capFlags = (oldCapFlags & ~kCapMask) | (newCap & kCapMask);
        void** newBuf = static_cast<void**>(sub_14020B0A0(newCap * sizeof(void*), 11, kTag, HashDataVecTag_B4(kTag), -6, 0));
        for (std::uint64_t i = 0; i < vec->count; ++i) newBuf[i] = vec->data[i];
        if ((vec->capFlags & 0x8000000000000000ULL) == 0ULL) sub_14020B190(vec->data, kTag, -6, 0);
        vec->data = newBuf;
        vec->capFlags &= kCapMask;
        base = newBuf;
    }
    base[vec->count] = (aliasedIndex < vec->count) ? base[aliasedIndex] : *itemPtr;
    ++vec->count;
}

// 0x141761500 (390B)
void DataPtrVec_PushBack_141761500(DataPtrVector_B4* vec, void* const* itemPtr) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr const char kTag[] = ".PEAV?$Filter@USearchableClientAchievement@CGAchievementInfo@@@Searcher@@";
    void** base = vec->data;
    const std::size_t aliasedIndex = static_cast<std::size_t>(itemPtr - base);
    const std::uint64_t oldCapFlags = vec->capFlags;
    const std::uint64_t oldCap = oldCapFlags & kCapMask;
    if (vec->count == oldCap && oldCap + 1u > oldCap) {
        const std::uint64_t growHalf = (oldCapFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        const std::uint64_t addCap = (oldCap + growHalf >= oldCap + 1u) ? growHalf : 1u;
        const std::uint64_t newCap = oldCap + addCap;
        vec->capFlags = (oldCapFlags & ~kCapMask) | (newCap & kCapMask);
        void** newBuf = static_cast<void**>(sub_14020B0A0(newCap * sizeof(void*), 11, kTag, HashDataVecTag_B4(kTag), -6, 0));
        for (std::uint64_t i = 0; i < vec->count; ++i) newBuf[i] = vec->data[i];
        if ((vec->capFlags & 0x8000000000000000ULL) == 0ULL) sub_14020B190(vec->data, kTag, -6, 0);
        vec->data = newBuf;
        vec->capFlags &= kCapMask;
        base = newBuf;
    }
    base[vec->count] = (aliasedIndex < vec->count) ? base[aliasedIndex] : *itemPtr;
    ++vec->count;
}

// 0x1417DE5E0 (390B)
void DataPtrVec_PushBack_1417DE5E0(DataPtrVector_B4* vec, void* const* itemPtr) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr const char kTag[] = ".PEAV?$Filter@VToyEntry@@@Searcher@@";
    void** base = vec->data;
    const std::size_t aliasedIndex = static_cast<std::size_t>(itemPtr - base);
    const std::uint64_t oldCapFlags = vec->capFlags;
    const std::uint64_t oldCap = oldCapFlags & kCapMask;
    if (vec->count == oldCap && oldCap + 1u > oldCap) {
        const std::uint64_t growHalf = (oldCapFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        const std::uint64_t addCap = (oldCap + growHalf >= oldCap + 1u) ? growHalf : 1u;
        const std::uint64_t newCap = oldCap + addCap;
        vec->capFlags = (oldCapFlags & ~kCapMask) | (newCap & kCapMask);
        void** newBuf = static_cast<void**>(sub_14020B0A0(newCap * sizeof(void*), 11, kTag, HashDataVecTag_B4(kTag), -6, 0));
        for (std::uint64_t i = 0; i < vec->count; ++i) newBuf[i] = vec->data[i];
        if ((vec->capFlags & 0x8000000000000000ULL) == 0ULL) sub_14020B190(vec->data, kTag, -6, 0);
        vec->data = newBuf;
        vec->capFlags &= kCapMask;
        base = newBuf;
    }
    base[vec->count] = (aliasedIndex < vec->count) ? base[aliasedIndex] : *itemPtr;
    ++vec->count;
}
