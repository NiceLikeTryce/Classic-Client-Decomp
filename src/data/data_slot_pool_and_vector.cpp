// Clean Tier 1 data reconstruction: freelist slot pool append, sub-record vector push, and 24-byte vector copy/move assign.

#include "wow/data.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

using namespace wow;

struct DataSlot16 {
    u8 raw[0x0B];
    u8 ownerTag;
    u8 slotIndex;
    u8 pad0D[3];
};
static_assert(sizeof(DataSlot16) == 0x10, "DataSlot16");

struct DataSlot32 {
    u8 raw[0x20];
};
static_assert(sizeof(DataSlot32) == 0x20, "DataSlot32");

struct DataSubPool138 {
    u8 pad00[0x10];
    u32 enabled;
    u32 pad14;
    u8 pad18[0x08];
    DataSlot32* items;
    u64 count;
    u64 capFlags;
    u8 tail38[0x100];
};
static_assert(sizeof(DataSubPool138) == 0x138, "DataSubPool138");

struct DataSlotManager {
    u8 pad00;
    u8 lockFlags;
    u8 ownerTag;
    u8 pad03[0x1D];
    u64 freeBitmap;
    u64 activeSubMask;
    u8 pad30[0x18];
    DataSlot16* slots;
    u64 slotCount;
    u64 slotCapFlags;
    DataSubPool138* subPools;
};
static_assert(offsetof(DataSlotManager, freeBitmap) == 0x20, "freeBitmap");
static_assert(offsetof(DataSlotManager, activeSubMask) == 0x28, "activeSubMask");
static_assert(offsetof(DataSlotManager, slots) == 0x48, "slots");
static_assert(offsetof(DataSlotManager, subPools) == 0x60, "subPools");

struct DataElem24 {
    u64 words[3];
};
static_assert(sizeof(DataElem24) == 0x18, "DataElem24");

struct DataVec24 {
    DataElem24* data;
    u64 size;
    u64 capFlags;
};

extern char g_dataSlot16Tag;                                    // 0x142BEDD80
extern char g_dataSlot32Tag;                                    // 0x142BED868
extern char g_dataVec24CopyTag;                                 // 0x142C1ECD8
extern char g_dataVec24MoveTag;                                 // 0x142C1ED10

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(u64 _a0, u32 _a1, const char* _a2, i32 _a3, u32 _a4) { return w57a_AllocTagged(_a0, _a1, _a2, 0u, _a3, static_cast<u64>(_a4)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, const char* _a1, i32 _a2, u32 _a3) { w57a_SMemFree(_a0, _a1, _a2); }
extern "C" void DataElem24Assign(DataElem24* dst, const DataElem24* src);                 // 0x140AFF070
extern "C" void DataElem24Destroy(DataElem24* elem);                                      // 0x140B67BC0
extern "C" DataElem24* DataElem24AssignRange(const DataElem24* first, const DataElem24* last, DataElem24* dst); // 0x140AC2980
extern "C" void DataElem24CopyCtor(DataElem24* dst, const DataElem24* src);               // 0x140AC9290
extern "C" DataElem24* DataVec24Grow(DataVec24* vec, u64 needed);                         // 0x140B697C0

static inline u32 DataPoolFnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

// 0x140603DE0 (464B)
void PushDataSlot16(DataSlotManager* mgr, DataSlot16* entry) {
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFull;
    constexpr u64 kInlineFlag = 0x8000000000000000ull;

    if ((mgr->lockFlags & 3u) != 0) {
        return;
    }
    entry->ownerTag = mgr->ownerTag;
    unsigned long freeIdx = 0;
    if (_BitScanForward64(&freeIdx, mgr->freeBitmap)) {
        mgr->freeBitmap &= ~(1ull << freeIdx);
        entry->slotIndex = static_cast<u8>(freeIdx);
        mgr->slots[freeIdx] = *entry;
        return;
    }

    const u64 prevSize = mgr->slotCount;
    entry->slotIndex = static_cast<u8>(prevSize);
    const std::ptrdiff_t selfIdx = entry - mgr->slots;
    const u64 cap = mgr->slotCapFlags & kCapMask;
    if (prevSize == cap && cap + 1u > cap) {
        const u64 half = (mgr->slotCapFlags >> 1) & 0x3FFFFFFFFFFFFFFFull;
        const u64 add = (cap + half >= cap + 1u) ? half : 1u;
        const u64 newCap = cap + add;
        mgr->slotCapFlags = (mgr->slotCapFlags & kInlineFlag) | (newCap & kCapMask);
        auto* nextBuf = static_cast<DataSlot16*>(
            Adapt_w57a_AllocTagged(newCap * sizeof(DataSlot16), 0xBu, &g_dataSlot16Tag, -6, DataPoolFnv1a(&g_dataSlot16Tag)));
        for (u64 i = 0; i < prevSize; ++i) {
            nextBuf[i] = mgr->slots[i];
        }
        if ((mgr->slotCapFlags & kInlineFlag) == 0) {
            Adapt_w57a_SMemFree(mgr->slots, &g_dataSlot16Tag, -6, 0);
        }
        mgr->slots = nextBuf;
        mgr->slotCapFlags &= kCapMask;
    }

    const DataSlot16 value = (selfIdx >= 0 && static_cast<u64>(selfIdx) < mgr->slotCount)
                                 ? mgr->slots[selfIdx]
                                 : *entry;
    mgr->slots[mgr->slotCount] = value;
    mgr->slotCount += 1;
}

// 0x140603FC0 (429B)
void PushDataSubPoolItem(DataSlotManager* mgr, u32 subIndex, const DataSlot32* item) {
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFull;
    constexpr u64 kInlineFlag = 0x8000000000000000ull;

    if ((mgr->lockFlags & 3u) != 0) {
        return;
    }
    DataSubPool138* pool = &mgr->subPools[subIndex];
    if (pool->enabled == 0) {
        return;
    }
    mgr->activeSubMask |= (1ull << subIndex);
    const u64 cap = pool->capFlags & kCapMask;
    if (pool->count == cap && cap + 1u > cap) {
        const u64 half = (pool->capFlags >> 1) & 0x3FFFFFFFFFFFFFFFull;
        const u64 add = (cap + half >= cap + 1u) ? half : 1u;
        const u64 newCap = cap + add;
        pool->capFlags = (pool->capFlags & kInlineFlag) | (newCap & kCapMask);
        auto* nextBuf = static_cast<DataSlot32*>(
            Adapt_w57a_AllocTagged(newCap * sizeof(DataSlot32), 0xBu, &g_dataSlot32Tag, -6, DataPoolFnv1a(&g_dataSlot32Tag)));
        for (u64 i = 0; i < pool->count; ++i) {
            nextBuf[i] = pool->items[i];
        }
        if ((pool->capFlags & kInlineFlag) == 0) {
            Adapt_w57a_SMemFree(pool->items, &g_dataSlot32Tag, -6, 0);
        }
        pool->items = nextBuf;
        pool->capFlags &= kCapMask;
    }
    pool->items[pool->count] = *item;
    pool->count += 1;
}

// 0x140AFF390 (576B)
DataVec24* CopyAssignDataVec24(DataVec24* dst, const DataVec24* src) {
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFull;
    if (dst == src) {
        return dst;
    }

    const u64 dstSize = dst->size;
    const u64 srcSize = src->size;
    if (srcSize <= dstSize) {
        for (u64 i = 0; i < srcSize; ++i) {
            DataElem24Assign(&dst->data[i], &src->data[i]);
        }
        for (u64 i = srcSize; i < dstSize; ++i) {
            DataElem24Destroy(&dst->data[i]);
        }
        dst->size = srcSize;
        return dst;
    }

    const u64 dstCap = dst->capFlags & kCapMask;
    if (srcSize <= dstCap) {
        DataElem24* tail = DataElem24AssignRange(src->data, src->data + dstSize, dst->data);
        for (u64 i = dstSize; i < srcSize; ++i) {
            DataElem24CopyCtor(tail++, &src->data[i]);
        }
        dst->size = srcSize;
        return dst;
    }

    for (u64 i = 0; i < dstSize; ++i) {
        DataElem24Destroy(&dst->data[i]);
    }
    if (static_cast<std::int64_t>(dst->capFlags) >= 0) {
        Adapt_w57a_SMemFree(dst->data, &g_dataVec24CopyTag, -6, 0);
        dst->data = nullptr;
    }
    auto* nextBuf = static_cast<DataElem24*>(
        Adapt_w57a_AllocTagged(srcSize * sizeof(DataElem24), 0xBu, &g_dataVec24CopyTag, -6, DataPoolFnv1a(&g_dataVec24CopyTag)));
    for (u64 i = 0; i < srcSize; ++i) {
        DataElem24CopyCtor(&nextBuf[i], &src->data[i]);
    }
    dst->data = nextBuf;
    dst->size = srcSize;
    dst->capFlags = srcSize & kCapMask;
    return dst;
}

// 0x140AFF5D0 (333B)
DataVec24* MoveAssignDataVec24(DataVec24* dst, DataVec24* src) {
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFull;
    constexpr u64 kInlineFlag = 0x8000000000000000ull;

    if (dst == src) {
        return dst;
    }
    if (static_cast<std::int64_t>(dst->capFlags) >= 0) {
        Adapt_w57a_SMemFree(dst->data, &g_dataVec24MoveTag, -6, 0);
        dst->data = nullptr;
    }
    if (static_cast<std::int64_t>(src->capFlags) >= 0) {
        dst->data = src->data;
        dst->size = src->size;
        dst->capFlags = src->capFlags & kCapMask;
        src->data = nullptr;
        src->size = 0;
        src->capFlags &= kInlineFlag;
        return dst;
    }

    dst->size = 0;
    const u64 srcSize = src->size;
    if (srcSize > (dst->capFlags & kCapMask) || static_cast<std::int64_t>(dst->capFlags) >= 0) {
        dst->data = DataVec24Grow(dst, srcSize);
        dst->capFlags = srcSize & kCapMask;
    }
    for (u64 i = 0; i < srcSize; ++i) {
        dst->data[i] = src->data[i];
    }
    dst->size = srcSize;
    return dst;
}
