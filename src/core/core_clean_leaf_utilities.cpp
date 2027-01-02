#include "wow/core.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <intrin.h>

extern "C" {
extern std::uint32_t gGuidTblUsePrimary;   // 0x1431F1A00
extern std::uint32_t gGuidTblCountA;       // 0x1431F1984
extern std::uint32_t gGuidTblCountB;       // 0x1431F1988
extern void* const* gGuidTblPtrs;          // 0x1431F4838
extern std::uint8_t gZeroBlock144[144];    // 0x1431C15F0
}

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct Guid128 {
    u64 lo;
    u64 hi;
    bool operator==(const Guid128& o) const { return lo == o.lo && hi == o.hi; }
};

struct Slot48 {
    u8 pad0[0x10];
    void* ptr;
    u8 pad1[0x0C];
    u32 tag;
    u8 pad2[0x08];
};
static_assert(sizeof(Slot48) == 0x30);

struct Slot48Filter {
    u32 tag;
    u8 active;
};

struct Slot48List {
    u8 pad0[0x60];
    Slot48* data;
    u64 count;
};

struct StatArrayBlock {
    u8 pad0[0x228];
    i32 base[7];
    i32 subA[7];
    i32 subB[7];
};

struct StatArrayHolder {
    u8 pad0[0x08];
    const StatArrayBlock* block;
};

struct IntRect {
    i32 left;
    i32 top;
    i32 right;
    i32 bottom;
};

struct FloatRect {
    u8 pad0[0x08];
    float left;
    float top;
    float right;
    float bottom;
};

struct GuidItem16 {
    u8 pad0[0x10];
    Guid128 guid;
};

struct GuidSlotTable {
    GuidItem16* slots40[40];
    GuidItem16* slots4[4];
    u8 pad0[0x18];
    u32 count40;
    u32 count4;
};

struct DynGuidArray {
    u32 count;
    u32 pad0;
    const Guid128* items;
};

struct LargeGuidArrayHolder {
    u8 pad0[0x28FE0];
    u32 count;
    u32 pad1;
    const Guid128* items;
};

struct InlineOrHeapA0 {
    union {
        u8 inlineBuf[0xA00];
        struct {
            u32 heapCount;
            u32 pad0;
            u8* heapPtr;
        } heap;
    };
    i32 inlineCount;
};

struct GuidSlot32 {
    Guid128 guid;
    u32 value;
    u32 pad0;
    void* user;
};

struct GuidSlot32Table {
    u8 pad0[0xB8];
    GuidSlot32 entries[16];
};

struct PairU32Payload16 {
    u32 key;
    u32 pad0;
    u64 payload;
};

struct Vec3f {
    float x;
    float y;
    float z;
};

struct DualGuidEntry72 {
    u8 pad0[0x08];
    Guid128 guidA;
    Guid128 guidB;
    u8 pad1[0x20];
};
static_assert(sizeof(DualGuidEntry72) == 0x48);

struct DualGuidArray {
    u8 pad0[0xE118];
    DualGuidEntry72 entries[50];
};

struct BitStreamReader {
    u32 prevEof;
    u32 eof;
    u64 bitBuffer;
    u32 bitCount;
    u32 pad0;
    const u8* cursor;
    u32 pad1;
    const u8* end;
};

struct GrayscaleWidth {
    u8 pad0[0x74];
    u32 width;
};

struct RowPtrHolder {
    const u8* const* rows;
};

struct Pair16 {
    u32 first;
    u32 key;
    u64 tail;
};

struct HashTableInner {
    u8 pad0[0x38];
    u64 capacity;
    u64** buckets;
};

struct HashTableHandle {
    const HashTableInner* inner;
};

struct DirtyBitset {
    u8* bits;
    u8* dirty;
};

struct TileLayout {
    u8 pad0[0x360];
    i32 width;
    u32 pad1;
    i32 height;
    u8 pad2[0x41D0];
    i32 shiftY;
    i32 shiftX;
};

struct TileSpan {
    i32 x0;
    i32 x1;
    i32 y0;
    i32 y1;
};

struct Entry24 {
    u64 key;
    u64 mid;
    u64 tail;
};

struct Int16Point {
    std::int16_t x;
    std::int16_t y;
};

struct ClampBounds {
    u8 pad0[0x30];
    i32 baseY;
    i32 spanY;
    i32 baseX;
    i32 spanX;
};

struct DualGuidCounts40 {
    Guid128 a;
    Guid128 b;
    i32 values[3];
};

struct DualGuidCountsTable {
    u8 pad0[0x38];
    const DualGuidCounts40* data;
    u64 count;
};

struct TileOffsetPair {
    std::int16_t x;
    std::int16_t y;
};

struct TileScalePair {
    i32 scaleX;
    i32 scaleY;
};

struct TileCoordOut {
    i32 x;
    i32 y;
};

struct Edge4 {
    std::int8_t link;
    u8 vertex;
    u8 pad0;
    u8 pad1;
};

struct EdgeList {
    u8 pad0[0x28];
    const Edge4* edges;
    u8 pad1[0x08];
    i32 count;
};

struct LengthSplitHeader {
    u8 pad0[0x20];
    u32 secondLen;
    u32 firstLen;
};

struct ChunkSpan32 {
    u32 sizeA;
    u32 sizeB;
    u8 pad0[0x18];
};

struct ChunkSpanList {
    const ChunkSpan32* data;
    u64 count;
};

struct RunLengthPair {
    u16 length;
    u8 tag;
    u8 pad0;
};

struct RunLengthList {
    u8 pad0[0x348];
    const RunLengthPair* runs;
    u8 pad1[0x08];
    i32 totalLen;
};

struct FloatKey16 {
    u64 head;
    float key;
    u32 tail;
};

struct WeightedEntry {
    u8 pad0[0x90];
    u32 id;
    u8 pad1[0x06];
    u8 weight;
    u8 pad2[0x15];
};
static_assert(sizeof(WeightedEntry) == 0xB0);

struct WeightedList {
    u8 pad0[0x1B78];
    u32 count;
    u32 pad1;
    WeightedEntry entries[1];
};

struct Counter128LE {
    u64 lo;
    u64 hi;
};

struct PtrKey1B0 {
    u8 pad0[0x1B0];
    u32 key;
};

struct U64HandleList {
    u8 pad0[0x68];
    const u64* items;
    u32 count;
};

inline char AsciiLower(char ch) {
    const auto delta = static_cast<u32>(static_cast<i32>(ch) - 'A');
    return (delta <= 25u) ? static_cast<char>(ch + 0x20) : ch;
}

inline bool GuidValid(const Guid128& g) {
    return (g.hi >> 58) != 0;
}

} // namespace

// 0x1418E5550 (113B)
extern "C" Slot48* Slot48List_FindAndClearActive(Slot48List* list, void* ptr,
                                                 Slot48Filter* filter, u32 fallbackTag) {
    const u8 active = filter->active;
    const u32 tag = active ? filter->tag : fallbackTag;
    Slot48* found = nullptr;
    for (u64 i = 0; i < list->count; ++i) {
        Slot48& slot = list->data[i];
        if (slot.ptr == ptr && (!active || slot.tag == tag)) {
            found = &slot;
            break;
        }
    }
    filter->active = 0;
    return found;
}

// 0x1411EB4C0 (113B)
extern "C" void StatArray_ReadAndDiff(const StatArrayHolder* holder, i32 idx,
                                      i32* outDiff, i32* outClampedBase,
                                      i32* outBaseCopy, i32* outSubA, i32* outSubB) {
    const i32 baseVal = holder->block->base[idx];
    *outBaseCopy = baseVal;
    *outClampedBase = baseVal;
    const i32 a = holder->block->subA[idx];
    *outSubA = a;
    const i32 b = holder->block->subB[idx];
    *outSubB = b;
    *outDiff = baseVal - a - b;
    if (*outClampedBase < 0) {
        *outBaseCopy = 0;
        *outClampedBase = 0;
    }
}

// 0x141C4D730 (112B)
extern "C" u8 StrPtrArray_Find(const char* const* arr, u32 count, u32* outIdx, const char* target) {
    for (u32 i = 0; i < count; ++i) {
        if (std::strcmp(arr[i], target) == 0) {
            *outIdx = i;
            return 1;
        }
    }
    return 0;
}

// 0x141AAE760 (112B)
extern "C" void IntRect_InsetAndIntersect(const IntRect* src, const IntRect* bounds, IntRect* dst) {
    const i32 top = src->top + 2;
    const i32 left = src->left + 2;
    const i32 bottom = src->bottom - 2;
    const i32 right = src->right - 2;
    dst->top = (top > bounds->top) ? top : bounds->top;
    dst->left = (left > bounds->left) ? left : bounds->left;
    dst->bottom = (bottom < bounds->bottom) ? bottom : bounds->bottom;
    dst->right = (right < bounds->right) ? right : bounds->right;
}

// 0x1416B44E0 (111B)
extern "C" GuidItem16* GuidSlotTable_FindIn4(const GuidSlotTable* table, const Guid128* guid, u32* outIdx) {
    for (u32 i = 0; i < table->count4 && i < 4u; ++i) {
        GuidItem16* item = table->slots4[i];
        if (item != nullptr && item->guid == *guid) {
            if (outIdx != nullptr) {
                *outIdx = i;
            }
            return item;
        }
    }
    return nullptr;
}

// 0x141268700 (111B)
extern "C" u8 LargeGuidArray_FindIndexU8(const LargeGuidArrayHolder* holder, const Guid128* guid) {
    for (u32 i = 0; i < holder->count; ++i) {
        if (holder->items[i] == *guid) {
            return static_cast<u8>(i);
        }
    }
    return 0xFF;
}

// 0x1416E95F0 (110B)
extern "C" const Guid128* InlineOrHeapA0_FindGuid(const InlineOrHeapA0* container, const Guid128* guid) {
    const u8* base = (container->inlineCount == -1) ? container->heap.heapPtr : container->inlineBuf;
    const u32 count = (container->inlineCount == -1)
                          ? container->heap.heapCount
                          : static_cast<u32>(container->inlineCount);
    for (u32 i = 0; i < count; ++i) {
        const auto* entry = reinterpret_cast<const Guid128*>(base + static_cast<std::size_t>(i) * 0xA0);
        if (*entry == *guid) {
            return entry;
        }
    }
    return nullptr;
}

// 0x1413C2AC0 (110B)
extern "C" i32 GuidSlot32Table_Alloc(GuidSlot32Table* table, const Guid128* guid, u32 value, void* user) {
    const u32 clamped = (value < 0xBDu) ? value : 0x1Au;
    for (u32 i = 0; i < 16u; ++i) {
        if (!GuidValid(table->entries[i].guid)) {
            table->entries[i].guid = *guid;
            table->entries[i].value = clamped;
            table->entries[i].user = user;
            return 1;
        }
    }
    return 0;
}

// 0x141245AAC (109B)
extern "C" void* TaggedPtr_Unmask(void* ptr) {
    const u64 raw = *static_cast<const u64*>(ptr);
    if ((raw & 1ull) != 0) {
        return reinterpret_cast<void*>(raw & ~1ull);
    }
    return ptr;
}

// 0x1404EADB0 (109B)
extern "C" std::size_t Parse_Base36U32(const char* str, std::size_t len, u32* outValue, u8* outOverflow) {
    u32 acc = 0;
    *outOverflow = 0;
    std::size_t i = 0;
    for (; i < len; ++i) {
        const i32 ch = str[i];
        u32 digit = 0;
        if (ch >= 'a') {
            digit = static_cast<u32>(ch - 0x57);
        } else if (ch >= 'A') {
            digit = static_cast<u32>(ch - 0x37);
        } else {
            digit = static_cast<u32>(ch - '0');
        }
        if (digit >= 36u) {
            break;
        }
        const u32 next = acc * 36u + digit;
        if (next < acc) {
            *outOverflow = 1;
        }
        acc = next;
    }
    *outValue = acc;
    return i;
}

// 0x141914610 (108B)
extern "C" i32 GlobalGuidTable_FindIndex(const Guid128* guid) {
    const u32 limit = gGuidTblUsePrimary ? gGuidTblCountA : gGuidTblCountB;
    for (u32 i = 0; i < limit; ++i) {
        if (i < gGuidTblCountA) {
            const auto* entry = static_cast<const Guid128*>(gGuidTblPtrs[i]);
            if (entry != nullptr && *entry == *guid) {
                return static_cast<i32>(i);
            }
        }
    }
    return -1;
}

// 0x141494680 (108B)
extern "C" void InsertionSort_PairU32Payload16(PairU32Payload16* begin, PairU32Payload16* end) {
    for (PairU32Payload16* cur = begin + 1; cur < end; ++cur) {
        PairU32Payload16 val = *cur;
        PairU32Payload16* hole = cur;
        while (hole > begin && val.key < (hole - 1)->key) {
            *hole = *(hole - 1);
            --hole;
        }
        *hole = val;
    }
}

// 0x14093BDA0 (108B)
extern "C" Vec3f* RotatePoint2DAroundPivot(Vec3f* out, const Vec3f* pt,
                                           float sinA, float cosA, float pivotX, float pivotY) {
    const float dx = pt->x - pivotX;
    const float dy = pt->y - pivotY;
    out->x = dx * cosA - dy * sinA + pivotX;
    out->y = dx * sinA + dy * cosA + pivotY;
    out->z = pt->z;
    return out;
}

// 0x1402C3EB0 (108B)
extern "C" DualGuidEntry72* DualGuidArray_FindEither(DualGuidArray* arr, const Guid128* guidA,
                                                     const Guid128* guidB) {
    const Guid128 zero{0, 0};
    for (i32 i = 0; i < 50; ++i) {
        DualGuidEntry72& entry = arr->entries[i];
        if (entry.guidA == *guidA) {
            return &entry;
        }
        if (!(*guidB == zero) && entry.guidB == *guidB) {
            return &entry;
        }
    }
    return nullptr;
}

// 0x1422BD220 (107B)
extern "C" void BitStreamReader_Refill(BitStreamReader* r, u32 minBits) {
    u64 pending = 0;
    do {
        r->bitCount += 8;
        pending <<= 8;
        if (r->eof == 0) {
            pending |= *r->cursor++;
        }
        if (r->cursor >= r->end) {
            r->prevEof = r->eof;
            r->eof = 1;
        }
    } while (r->bitCount < minBits);
    r->bitBuffer |= (pending << (64u - r->bitCount));
}

// 0x1420B4600 (107B)
extern "C" void Grayscale_ExpandRowsToRGB24(const GrayscaleWidth* info, const RowPtrHolder* srcRows,
                                            u32 startRow, u8** dstRows, i32 rowCount) {
    const u32 width = info->width;
    for (i32 r = 0; r < rowCount; ++r) {
        const u8* src = srcRows->rows[startRow + static_cast<u32>(r)];
        u8* dst = dstRows[r];
        for (u32 x = 0; x < width; ++x) {
            const u8 px = src[x];
            dst[x * 3 + 0] = px;
            dst[x * 3 + 1] = px;
            dst[x * 3 + 2] = px;
        }
    }
}

// 0x1419EDF60 (107B)
extern "C" void MaxHeapPair16_PushHeap(Pair16* begin, Pair16* end) {
    i64 hole = end - begin;
    if (hole < 2) {
        return;
    }
    --hole;
    const Pair16 val = begin[hole];
    while (hole > 0) {
        const i64 parent = (hole - 1) / 2;
        if (begin[parent].key <= val.key) {
            break;
        }
        begin[hole] = begin[parent];
        hole = parent;
    }
    begin[hole] = val;
}

// 0x1416B4470 (107B)
extern "C" GuidItem16* GuidSlotTable_FindIn40(const GuidSlotTable* table, const Guid128* guid, u32* outIdx) {
    for (u32 i = 0; i < table->count40 && i < 40u; ++i) {
        GuidItem16* item = table->slots40[i];
        if (item != nullptr && item->guid == *guid) {
            if (outIdx != nullptr) {
                *outIdx = i;
            }
            return item;
        }
    }
    return nullptr;
}

// 0x1417A6390 (106B)
extern "C" void InsertionSort_U64Pairs(u64* begin, u64* end) {
    for (u64* cur = begin + 1; cur < end; ++cur) {
        const u64 val = *cur;
        u64* hole = cur;
        const auto valLo = static_cast<u32>(val);
        const auto valHi = static_cast<u32>(val >> 32);
        while (hole > begin) {
            const u64 prev = *(hole - 1);
            const auto prevLo = static_cast<u32>(prev);
            const auto prevHi = static_cast<u32>(prev >> 32);
            const bool less = (valLo != prevLo) ? (valLo < prevLo) : (valHi < prevHi);
            if (!less) {
                break;
            }
            *hole = prev;
            --hole;
        }
        *hole = val;
    }
}

// 0x1405BD750 (105B)
extern "C" u64* QuadraticHashTable_Find(const HashTableHandle* handle, u64 key) {
    const HashTableInner* inner = handle->inner;
    const u64 mask = inner->capacity - 1;
    u64 idx = key & mask;
    u64 step = 0;
    while (u64* entry = inner->buckets[idx]) {
        if (*entry == key) {
            return entry;
        }
        ++step;
        idx = (idx + step) & mask;
    }
    return nullptr;
}

// 0x142529CD0 (104B)
extern "C" u32 DirtyBitset_SetBit(DirtyBitset* set, u32 oneBasedBit, u8 value) {
    const u32 zeroIdx = oneBasedBit - 1;
    const u32 bit = zeroIdx & 7u;
    const u32 byteIdx = zeroIdx >> 3;
    const u8 mask = static_cast<u8>(1u << bit);
    set->bits[byteIdx] = static_cast<u8>((set->bits[byteIdx] & ~mask) | (value ? mask : 0u));
    if (value != 0 && set->dirty != nullptr) {
        set->dirty[byteIdx] |= mask;
    }
    return byteIdx;
}

// 0x1423161D0 (104B)
extern "C" void TileSpan_ComputeY(TileSpan* out, const TileLayout* layout, i32 tileY) {
    const i32 h = layout->height;
    const i32 blocks = (h + 7) >> 3;
    const i32 shift = layout->shiftX;
    const i32 y0 = ((blocks * tileY) >> shift) << 3;
    const i32 y1 = ((blocks * (tileY + 1)) >> shift) << 3;
    out->y0 = (y0 < h) ? y0 : h;
    out->y1 = (y1 < h) ? y1 : h;
}

// 0x1411702C0 (104B)
extern "C" void InsertionSort_Entry24(Entry24* begin, Entry24* end) {
    for (Entry24* cur = begin + 1; cur < end; ++cur) {
        Entry24 val = *cur;
        Entry24* hole = cur;
        while (hole > begin && val.key < (hole - 1)->key) {
            *hole = *(hole - 1);
            --hole;
        }
        *hole = val;
    }
}

// 0x142316240 (103B)
extern "C" void TileSpan_ComputeX(TileSpan* out, const TileLayout* layout, i32 tileX) {
    const i32 w = layout->width;
    const i32 blocks = (w + 7) >> 3;
    const i32 shift = layout->shiftY;
    const i32 x0 = ((blocks * tileX) >> shift) << 3;
    const i32 x1 = ((blocks * (tileX + 1)) >> shift) << 3;
    out->x0 = (x0 < w) ? x0 : w;
    out->x1 = (x1 < w) ? x1 : w;
}

// 0x140529600 (103B)
extern "C" i32 Str_FastCompare(const char* a, const char* b) {
    return std::strcmp(a, b);
}

// 0x1404DF220 (103B)
extern "C" i32 Str_CaseInsensitiveCompare(const char* a, const char* b) {
    for (;;) {
        const auto ca = static_cast<unsigned char>(AsciiLower(*a++));
        const auto cb = static_cast<unsigned char>(AsciiLower(*b++));
        if (ca == 0 || ca != cb) {
            return static_cast<i32>(ca) - static_cast<i32>(cb);
        }
    }
}

// 0x1422A1840 (102B)
extern "C" void Int16Point_ClampToBounds(Int16Point* pt, i32 marginX, i32 marginY,
                                         const ClampBounds* bounds) {
    const i32 padX = marginX * 8 + 0x80;
    const i32 padY = marginY * 8 + 0x80;
    const i32 minX = bounds->baseX - padX;
    const i32 maxX = bounds->spanX + padX;
    const i32 minY = bounds->baseY - padY;
    const i32 maxY = bounds->spanY + padY;

    i32 py = pt->y;
    if (py < minY) {
        py = minY;
    } else if (py > maxY) {
        py = maxY;
    }
    pt->y = static_cast<std::int16_t>(py);

    i32 px = pt->x;
    if (px < minX) {
        px = minX;
    } else if (px > maxX) {
        px = maxX;
    }
    pt->x = static_cast<std::int16_t>(px);
}

// 0x1417F9FB0 (102B)
extern "C" u8 Parse_UInt32Advance(const char** cursor, u32* outValue) {
    const char* p = *cursor;
    u32 val = 0;
    bool hasDigit = false;
    while (*p >= '0' && *p <= '9') {
        val = val * 10u + static_cast<u32>(*p - '0');
        ++p;
        *cursor = p;
        hasDigit = true;
    }
    if (!hasDigit) {
        return 0;
    }
    *outValue = val;
    return 1;
}

// 0x1416B5420 (102B)
extern "C" u8 GuidSlotTable_ContainsIn4(const GuidSlotTable* table, const Guid128* guid) {
    if (!GuidValid(*guid)) {
        return 0;
    }
    for (u32 i = 0; i < table->count4; ++i) {
        const GuidItem16* item = (i < 4u) ? table->slots4[i] : nullptr;
        if (item->guid == *guid) {
            return 1;
        }
    }
    return 0;
}

// 0x141C2F1F0 (101B)
extern "C" u8 DualGuidCountsTable_HasPositive(const DualGuidCountsTable* table, u64 keyA, u64 keyB, u32 idx) {
    if (idx >= 3u) {
        return 0;
    }
    for (u64 i = 0; i < table->count; ++i) {
        const DualGuidCounts40& entry = table->data[i];
        if (entry.a.lo == keyA && entry.a.hi == keyB) {
            return entry.values[idx] > 0 ? 1 : 0;
        }
    }
    return 0;
}

// 0x1405A9310 (101B)
extern "C" const u8* ByteRange_Search(const u8* first1, const u8* last1,
                                      const u8* first2, const u8* last2) {
    const auto len1 = last1 - first1;
    const auto len2 = last2 - first2;
    if (len2 > len1) {
        return last1;
    }
    const u8* limit = first1 + (len1 - len2) + 1;
    for (const u8* cur = first1; cur != limit; ++cur) {
        if (std::memcmp(cur, first2, static_cast<std::size_t>(len2)) == 0) {
            return cur;
        }
    }
    return last1;
}

// 0x1411704F0 (100B)
extern "C" void MaxHeapEntry24_SiftUp(Entry24* heap, i64 top, i64 hole, const Entry24* val) {
    while (hole > top) {
        const i64 parent = (hole - 1) >> 1;
        if (heap[parent].key >= val->key) {
            break;
        }
        heap[hole] = heap[parent];
        hole = parent;
    }
    heap[hole] = *val;
}

// 0x142315DE0 (98B)
extern "C" TileCoordOut TileCoord_TransformQ14(const TileOffsetPair* offset, i32 rx, i32 ry,
                                               const TileScalePair* scale) {
    const i64 sx = scale->scaleX;
    const i64 sy = scale->scaleY;
    const i32 x = static_cast<i32>((static_cast<i64>(offset->x) * sy) >> 14) +
                  (static_cast<i32>((static_cast<i64>(ry << 4) * sy) >> 14) & 0xF);
    const i32 y = static_cast<i32>((static_cast<i64>(offset->y) * sx) >> 14) +
                  (static_cast<i32>((static_cast<i64>(rx << 4) * sx) >> 14) & 0xF);
    return TileCoordOut{x, y};
}

// 0x1415558F0 (97B)
extern "C" void Vec3_ScaleToLength(Vec3f* v, float length) {
    const float mag = std::sqrt(v->x * v->x + v->y * v->y + v->z * v->z);
    const float scale = length / mag;
    v->x *= scale;
    v->y *= scale;
    v->z *= scale;
}

// 0x142407490 (96B)
extern "C" i32 EdgeList_FindPair(const EdgeList* list, u32 v0, u32 v1) {
    for (i32 i = 0; i < list->count; ++i) {
        const Edge4& edge = list->edges[i];
        if (edge.vertex == v0 && list->edges[i + edge.link].vertex == v1) {
            return i & 0xFFFE;
        }
    }
    return -1;
}

// 0x1421C76F0 (96B)
extern "C" void BigEndian_DecodeLenPair(const LengthSplitHeader* hdr, u64* outPair, const u8* src) {
    u64 hi = 0;
    for (u32 i = 0; i < hdr->secondLen; ++i) {
        hi = (hi << 8) | *src++;
    }
    u64 lo = 0;
    for (u32 i = 0; i < hdr->firstLen; ++i) {
        lo = (lo << 8) | *src++;
    }
    outPair[1] = hi;
    outPair[0] = lo;
}

// 0x1413CF4A0 (96B)
extern "C" i32 DynGuidArray_FindIndex(const DynGuidArray* arr, const Guid128* guid) {
    if (!GuidValid(*guid)) {
        return -1;
    }
    for (u32 i = 0; i < arr->count; ++i) {
        if (arr->items[i] == *guid) {
            return static_cast<i32>(i);
        }
    }
    return -1;
}

// 0x1403E9200 (94B)
extern "C" void IntRect_IntersectFloatRect(const FloatRect* frect, IntRect* irect) {
    const i32 fl = static_cast<i32>(frect->left);
    const i32 ft = static_cast<i32>(frect->top);
    const i32 fr = static_cast<i32>(frect->right);
    const i32 fb = static_cast<i32>(frect->bottom);
    if (irect->left < fl) irect->left = fl;
    if (irect->top < ft) irect->top = ft;
    if (irect->right > fr) irect->right = fr;
    if (irect->bottom > fb) irect->bottom = fb;
}

// 0x1421A52B0 (93B)
extern "C" void ChunkSpanList_Accumulate(const ChunkSpanList* list, u64 limit,
                                         u64* outSumA, u64* outSumB) {
    *outSumA = 0;
    *outSumB = 0;
    for (u64 i = 0; i < list->count; ++i) {
        const ChunkSpan32& span = list->data[i];
        if (*outSumA + span.sizeA > limit) {
            break;
        }
        *outSumB += span.sizeB;
        *outSumA += span.sizeA;
    }
}

// 0x1404EAE20 (93B)
extern "C" std::size_t Parse_DecimalU64(const char* str, std::size_t len, u64* outValue, u8* outOverflow) {
    u64 acc = 0;
    *outOverflow = 0;
    std::size_t i = 0;
    for (; i < len; ++i) {
        const auto digit = static_cast<u64>(static_cast<unsigned char>(str[i]) - '0');
        if (digit >= 10ull) {
            break;
        }
        const u64 next = acc * 10ull + digit;
        if (next < acc) {
            *outOverflow = 1;
        }
        acc = next;
    }
    *outValue = acc;
    return i;
}

// 0x142438FE0 (92B)
extern "C" void RunLengthList_SumByTag(const RunLengthList* list, i32* outPrimary, i32* outOther) {
    *outPrimary = 0;
    *outOther = 0;
    i32 pos = 0;
    while (pos < list->totalLen) {
        const RunLengthPair& run = list->runs[pos];
        pos += run.length;
        if (run.tag == 0 || run.tag == 3 || run.tag == 4) {
            *outPrimary += run.length;
        } else {
            *outOther += run.length;
        }
    }
}

// 0x141B02800 (92B)
extern "C" void InsertionSort_FloatKey16(FloatKey16* begin, FloatKey16* end) {
    for (FloatKey16* cur = begin + 1; cur < end; ++cur) {
        const FloatKey16 val = *cur;
        FloatKey16* hole = cur;
        while (hole > begin && val.key < (hole - 1)->key) {
            *hole = *(hole - 1);
            --hole;
        }
        *hole = val;
    }
}

// 0x1412C8990 (92B)
extern "C" i32 WeightedList_SumCapped(const WeightedList* list, u32 targetId) {
    i32 total = 0;
    for (u32 i = 0; i < list->count; ++i) {
        if (list->entries[i].id == targetId) {
            total += list->entries[i].weight;
        }
    }
    return (total > 0x7F) ? 0x7F : total;
}

// 0x142112D90 (91B)
extern "C" void AesCtr_XorAndIncCounterLE(u32* w0, u32* w1, u32* w2, u32* w3,
                                          u32* block, Counter128LE* counter) {
    *w0 ^= block[0];
    *w1 ^= block[1];
    *w2 ^= block[2];
    *w3 ^= block[3];
    block[0] = *w0;
    block[1] = *w1;
    block[2] = *w2;
    block[3] = *w3;
    counter->lo += 1;
    if (counter->lo == 0) {
        counter->hi += 1;
    }
}

// 0x1422AD240 (90B)
extern "C" void ByteGrid_InvertFrom64(u8* dst, const u8* src, i32 width, i32 height) {
    for (i32 y = 0; y < height; ++y) {
        for (i32 x = 0; x < width; ++x) {
            dst[x] = static_cast<u8>(0x40 - src[x]);
        }
        dst += width;
        src += width;
    }
}

// 0x142112DF0 (90B)
extern "C" void Cbc_XorAndCopyPrev(const u32* w0, const u32* w1, const u32* w2, const u32* w3,
                                   u32* outBlock, u32* prevOut) {
    outBlock[0] ^= *w0;
    outBlock[1] ^= *w1;
    outBlock[2] ^= *w2;
    outBlock[3] ^= *w3;
    prevOut[0] = *w0;
    prevOut[1] = *w1;
    prevOut[2] = *w2;
    prevOut[3] = *w3;
}

// 0x1421136F0 (88B)
extern "C" void Block16_XorWords(u32* w0, u32* w1, u32* w2, u32* w3,
                                 const u32* a, const u32* b) {
    *w0 = a[0] ^ b[0];
    *w1 = a[1] ^ b[1];
    *w2 = a[2] ^ b[2];
    *w3 = a[3] ^ b[3];
}

// 0x140100A20 (88B)
extern "C" wchar_t* Path_FindExtensionW(wchar_t* path) {
    wchar_t* end = path;
    while (*end != L'\0') {
        ++end;
    }
    wchar_t* cur = end;
    while (cur > path && *cur != L'\\' && *cur != L'.') {
        --cur;
    }
    return (*cur == L'.') ? cur : end;
}

// 0x141816C90 (87B)
extern "C" void GlobalZeroBlock144_Clear() {
    std::memset(gZeroBlock144, 0, sizeof(gZeroBlock144));
}

// 0x141ACFEC0 (86B)
extern "C" void MaxHeapPtrU32_SiftUp(u32** heap, i64 top, i64 hole, u32* const* value) {
    while (hole > top) {
        const i64 parent = (hole - 1) >> 1;
        if (*heap[parent] >= **value) {
            break;
        }
        heap[hole] = heap[parent];
        hole = parent;
    }
    heap[hole] = *value;
}

// 0x14117DA70 (85B)
extern "C" void InsertionSort_PtrKey1B0(PtrKey1B0** begin, PtrKey1B0** end) {
    for (PtrKey1B0** cur = begin + 1; cur < end; ++cur) {
        PtrKey1B0* val = *cur;
        PtrKey1B0** hole = cur;
        while (hole > begin && val->key < (*(hole - 1))->key) {
            *hole = *(hole - 1);
            --hole;
        }
        *hole = val;
    }
}

// 0x1416B4420 (80B)
extern "C" GuidItem16* GuidSlotArray40_Find(GuidItem16* const* arr, const Guid128* guid) {
    for (u32 i = 0; i < 40u; ++i) {
        GuidItem16* item = arr[i];
        if (item != nullptr && item->guid == *guid) {
            return item;
        }
    }
    return nullptr;
}

// 0x142165300 (79B)
extern "C" void InsertionSort_U64Key16(Pair16* begin, Pair16* end) {
    for (Pair16* cur = begin + 1; cur < end; ++cur) {
        const Pair16 val = *cur;
        Pair16* hole = cur;
        const u64 valKey = static_cast<u64>(val.first) | (static_cast<u64>(val.key) << 32);
        while (hole > begin) {
            const Pair16 prev = *(hole - 1);
            const u64 prevKey = static_cast<u64>(prev.first) | (static_cast<u64>(prev.key) << 32);
            if (valKey >= prevKey) {
                break;
            }
            *hole = prev;
            --hole;
        }
        *hole = val;
    }
}

// 0x14087D5C0 (78B)
extern "C" void InsertionSort_U32Key16(Pair16* begin, Pair16* end) {
    for (Pair16* cur = begin + 1; cur < end; ++cur) {
        const Pair16 val = *cur;
        Pair16* hole = cur;
        while (hole > begin && val.first < (hole - 1)->first) {
            *hole = *(hole - 1);
            --hole;
        }
        *hole = val;
    }
}

// 0x141ACFCD0 (77B)
extern "C" void InsertionSort_PtrU32(u32** begin, u32** end) {
    for (u32** cur = begin + 1; cur < end; ++cur) {
        u32* val = *cur;
        u32** hole = cur;
        while (hole > begin && *val < **(hole - 1)) {
            *hole = *(hole - 1);
            --hole;
        }
        *hole = val;
    }
}

// 0x14087DF70 (77B)
extern "C" void MaxHeapPair16_SiftUp(Pair16* heap, i64 top, i64 hole, const Pair16* value) {
    while (hole > top) {
        const i64 parent = (hole - 1) >> 1;
        if (heap[parent].first >= value->first) {
            break;
        }
        heap[hole] = heap[parent];
        hole = parent;
    }
    heap[hole] = *value;
}

// 0x1421137C0 (66B)
extern "C" void Block16_XorAndStore(u32* w0, u32* w1, u32* w2, u32* w3,
                                    u32* outBlock, const u32* mask) {
    *w0 ^= mask[0];
    *w1 ^= mask[1];
    *w2 ^= mask[2];
    *w3 ^= mask[3];
    outBlock[0] = *w0;
    outBlock[1] = *w1;
    outBlock[2] = *w2;
    outBlock[3] = *w3;
}

// 0x141670570 (69B)
extern "C" u32 U64HandleList_ReverseFind(const U64HandleList* list, u64 target) {
    for (u32 i = 0; i < list->count; ++i) {
        const u32 idx = list->count - i - 1;
        if (list->items[idx] == target) {
            return idx;
        }
    }
    return list->count;
}

// 0x140364FD0 (64B)
extern "C" u32 Cpu_GetCacheLineSizeMin16() {
    int regs[4] = {};
    __cpuid(regs, 0);
    if (static_cast<u32>(regs[0]) < 1u) {
        return 16u;
    }
    __cpuid(regs, 1);
    const u32 lineBytes = ((static_cast<u32>(regs[1]) >> 8) & 0xFFu) << 3;
    const u32 lowestBit = lineBytes & (0u - lineBytes);
    return (lowestBit >= 16u) ? lowestBit : 16u;
}
