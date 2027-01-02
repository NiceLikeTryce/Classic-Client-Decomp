#include "wow/core.h"
#include <cstdint>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

struct CorePtrMoveVec {
    std::uint64_t* data;   // +0x00
    std::uint64_t count;   // +0x08
    std::uint64_t capFlag; // +0x10
};

struct CorePageTable {
    std::uint8_t** pages;  // +0x00
    std::uint64_t pageCnt; // +0x08
    std::uint64_t pad10;   // +0x10
    std::uint64_t cursor;  // +0x18
};

static std::uint32_t HashCorePageTag(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != 0; ++p) {
        hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}

// 0x14041D510 (308B)
void CorePtrVec_MoveAssign_14041D510(CorePtrMoveVec* dst, CorePtrMoveVec* src) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    static constexpr const char kTag[] = ".PEAUQuery@gxPrismBackend@@";
    if ((src->capFlag & kInlineBit) == 0ULL) {
        dst->data = src->data;
        dst->count = src->count;
        dst->capFlag = src->capFlag & kCapMask;
        src->data = nullptr;
        src->count = 0;
        src->capFlag &= kInlineBit;
        return;
    }
    dst->count = 0;
    const std::uint64_t n = src->count;
    if (n > (dst->capFlag & kCapMask) || (dst->capFlag & kInlineBit) == 0ULL) {
        dst->data = static_cast<std::uint64_t*>(sub_14020B0A0(n * sizeof(std::uint64_t), 11, kTag, HashCorePageTag(kTag), -6, 0));
        dst->capFlag = n & kCapMask;
    }
    for (std::uint64_t i = 0; i < n; ++i) dst->data[i] = src->data[i];
    dst->count = n;
}

// 0x141BEE2E0 (308B)
void CorePtrVec_MoveAssign_141BEE2E0(CorePtrMoveVec* dst, CorePtrMoveVec* src) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr std::uint64_t kInlineBit = 0x8000000000000000ULL;
    static constexpr const char kTag[] = "._K";
    if ((src->capFlag & kInlineBit) == 0ULL) {
        dst->data = src->data;
        dst->count = src->count;
        dst->capFlag = src->capFlag & kCapMask;
        src->data = nullptr;
        src->count = 0;
        src->capFlag &= kInlineBit;
        return;
    }
    dst->count = 0;
    const std::uint64_t n = src->count;
    if (n > (dst->capFlag & kCapMask) || (dst->capFlag & kInlineBit) == 0ULL) {
        dst->data = static_cast<std::uint64_t*>(sub_14020B0A0(n * sizeof(std::uint64_t), 11, kTag, HashCorePageTag(kTag), -6, 0));
        dst->capFlag = n & kCapMask;
    }
    for (std::uint64_t i = 0; i < n; ++i) dst->data[i] = src->data[i];
    dst->count = n;
}

// 0x1404020E0 (179B)
std::uint8_t* CorePagePool_AcquireSlot_1404020E0(CorePageTable* table, std::uint64_t offset) {
    static constexpr const char kTag[] = ".?AUCommandListState@gxDx11Backend@@";
    const std::uint64_t idx = table->cursor + offset;
    ++table->cursor;
    const std::uint64_t pageIdx = (idx >> 1) & (table->pageCnt - 1u);
    if (table->pages[pageIdx] == nullptr) {
        table->pages[pageIdx] = static_cast<std::uint8_t*>(sub_14020B0A0(0xC10u, 11, kTag, HashCorePageTag(kTag), -6, 0));
    }
    return table->pages[pageIdx] + (idx & 1u) * 0x608u;
}

// 0x140460720 (179B)
std::uint8_t* CorePagePool_AcquireSlot_140460720(CorePageTable* table, std::uint64_t offset) {
    static constexpr const char kTag[] = ".?AUCommandListState@gxPrismBackend@@";
    const std::uint64_t idx = table->cursor + offset;
    ++table->cursor;
    const std::uint64_t pageIdx = (idx >> 1) & (table->pageCnt - 1u);
    if (table->pages[pageIdx] == nullptr) {
        table->pages[pageIdx] = static_cast<std::uint8_t*>(sub_14020B0A0(0xC50u, 11, kTag, HashCorePageTag(kTag), -6, 0));
    }
    return table->pages[pageIdx] + (idx & 1u) * 0x628u;
}
