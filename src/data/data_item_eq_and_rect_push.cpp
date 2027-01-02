// Clean Tier 1 data reconstruction: pair-list equality comparator, normalized rect vector append, and nested-vector range copy.

#include "wow/data.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct DataItemSubEntry20 {
    u32 fields[4];
    u8 flag;
    u8 pad11[3];
};
static_assert(sizeof(DataItemSubEntry20) == 0x14, "DataItemSubEntry20");

struct DataItemPair8 {
    u32 first;
    u32 second;
};

struct DataItemTupleList {
    const DataItemSubEntry20* entries;
    u64 entryCount;
    u64 pad10;
    const DataItemPair8* pairs;
    u64 pairCount;
};

struct DataNormRectEntry {
    float x0;
    float y0;
    float x1;
    float y1;
    u8 mid[0x20];
    float u0;
    float v0;
    float u1;
    float v1;
    u8 tail[0x18];
};
static_assert(sizeof(DataNormRectEntry) == 0x58, "DataNormRectEntry");

struct DataNormRectOwner {
    u8 pad00[0x130];
    DataNormRectEntry* items;
    u64 count;
    u64 capFlags;
};

struct DataNestedEntry78 {
    u64 handle[2];
    u8 flags10;
    u8 pad11[3];
    u32 val14;
    u16 word18;
    u16 word1A;
    u32 vals1C[4];
    u8 pad2C[4];
    u8* vec2C;
    u64 vec2CCount;
    u64 vec2CCap;
    u8* vec10;
    u64 vec10Count;
    u64 vec10Cap;
    u64* vec8;
    u64 vec8Count;
    u64 vec8Cap;
};
static_assert(sizeof(DataNestedEntry78) == 0x78, "DataNestedEntry78");

extern i32 g_dataViewportHeight;                                // 0x142D29AE0
extern i32 g_dataViewportWidth;                                 // 0x142D29AE4
extern char g_dataNormRectTag;                                  // 0x142C1E1A8
extern char g_dataNested2CTag;                                  // 0x142C208A8
extern char g_dataNested10Tag;                                  // 0x142C20880
extern char g_dataNested8Tag;                                   // 0x142C20848

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(u64 _a0, u32 _a1, const char* _a2, i32 _a3, u32 _a4) { return w57a_AllocTagged(_a0, _a1, _a2, 0u, _a3, static_cast<u64>(_a4)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, const char* _a1, i32 _a2, u32 _a3) { w57a_SMemFree(_a0, _a1, _a2); }
extern "C" void CloneDataTaggedHandle(u64 dst[2], const u64 src[2]);                       // 0x1402250A0

static inline u32 DataCopyFnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

// 0x140C4F230 (217B)
bool AreDataItemTupleListsEqual(const DataItemTupleList* lhs, const DataItemTupleList* rhs) {
    if (lhs->entryCount != rhs->entryCount || lhs->pairCount != rhs->pairCount) {
        return false;
    }
    for (i32 i = 0; i < static_cast<i32>(lhs->entryCount); ++i) {
        const DataItemSubEntry20& a = lhs->entries[i];
        const DataItemSubEntry20& b = rhs->entries[i];
        if (a.fields[0] != b.fields[0] || a.fields[1] != b.fields[1] ||
            a.fields[2] != b.fields[2] || a.fields[3] != b.fields[3] ||
            a.flag != b.flag) {
            return false;
        }
    }
    for (i32 i = 0; i < static_cast<i32>(lhs->pairCount); ++i) {
        if (lhs->pairs[i].first != rhs->pairs[i].first ||
            lhs->pairs[i].second != rhs->pairs[i].second) {
            return false;
        }
    }
    return true;
}

// 0x140A1EE80 (782B)
void PushNormalizedDataRect(DataNormRectOwner* owner, DataNormRectEntry* entry) {
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFull;
    constexpr u64 kInlineFlag = 0x8000000000000000ull;

    const float w = static_cast<float>(g_dataViewportWidth);
    const float h = static_cast<float>(g_dataViewportHeight);
    entry->x0 /= w;
    entry->x1 /= w;
    entry->y0 /= h;
    entry->y1 /= h;
    entry->u0 /= w;
    entry->v0 /= h;
    entry->u1 /= h;
    entry->v1 /= w;

    DataNormRectEntry* buffer = owner->items;
    const std::ptrdiff_t selfIdx = entry - buffer;
    const u64 cap = owner->capFlags & kCapMask;
    if (owner->count == cap && cap + 1u > cap) {
        const u64 half = (owner->capFlags >> 1) & 0x3FFFFFFFFFFFFFFFull;
        const u64 add = (cap + half >= cap + 1u) ? half : 1u;
        const u64 newCap = cap + add;
        owner->capFlags = (owner->capFlags & kInlineFlag) | (newCap & kCapMask);
        auto* nextBuf = static_cast<DataNormRectEntry*>(
            Adapt_w57a_AllocTagged(newCap * sizeof(DataNormRectEntry), 0xBu, &g_dataNormRectTag, -6, DataCopyFnv1a(&g_dataNormRectTag)));
        for (u64 i = 0; i < owner->count; ++i) {
            nextBuf[i] = buffer[i];
        }
        if ((owner->capFlags & kInlineFlag) == 0) {
            Adapt_w57a_SMemFree(buffer, &g_dataNormRectTag, -6, 0);
        }
        owner->items = nextBuf;
        owner->capFlags &= kCapMask;
        buffer = nextBuf;
    }

    const DataNormRectEntry copy = (selfIdx >= 0 && static_cast<u64>(selfIdx) < owner->count)
                                       ? buffer[selfIdx]
                                       : *entry;
    buffer[owner->count] = copy;
    owner->count += 1;
}

// 0x140AB3680 (861B)
DataNestedEntry78* CopyRangeNestedEntry78(const DataNestedEntry78* first, const DataNestedEntry78* last, DataNestedEntry78* dst) {
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFull;

    while (first != last) {
        if (dst != nullptr) {
            dst->handle[0] = first->handle[0];
            dst->handle[1] = first->handle[1];
            if (((dst->handle[1] >> 58) & 0xFDu) != 0) {
                const u64 zero[2] = {0, 0};
                CloneDataTaggedHandle(dst->handle, zero);
            }
            dst->flags10 = first->flags10;
            dst->val14 = first->val14;
            dst->word18 = first->word18;
            dst->word1A = first->word1A;
            std::memcpy(dst->vals1C, first->vals1C, sizeof(dst->vals1C));

            const u64 c2C = first->vec2CCount;
            dst->vec2C = static_cast<u8*>(Adapt_w57a_AllocTagged(c2C * 0x2Cu, 0xBu, &g_dataNested2CTag, -6, DataCopyFnv1a(&g_dataNested2CTag)));
            dst->vec2CCap = c2C & kCapMask;
            std::memcpy(dst->vec2C, first->vec2C, c2C * 0x2Cu);
            dst->vec2CCount = c2C;

            const u64 c10 = first->vec10Count;
            dst->vec10 = static_cast<u8*>(Adapt_w57a_AllocTagged(c10 * 0x10u, 0xBu, &g_dataNested10Tag, -6, DataCopyFnv1a(&g_dataNested10Tag)));
            dst->vec10Cap = c10 & kCapMask;
            std::memcpy(dst->vec10, first->vec10, c10 * 0x10u);
            dst->vec10Count = c10;

            const u64 c8 = first->vec8Count;
            dst->vec8 = static_cast<u64*>(Adapt_w57a_AllocTagged(c8 * 8u, 0xBu, &g_dataNested8Tag, -6, DataCopyFnv1a(&g_dataNested8Tag)));
            dst->vec8Cap = c8 & kCapMask;
            std::memcpy(dst->vec8, first->vec8, c8 * 8u);
            dst->vec8Count = c8;
        }
        ++first;
        ++dst;
    }
    return dst;
}
