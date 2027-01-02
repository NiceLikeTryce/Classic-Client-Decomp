#include "wow/core.h"

#include <cstdint>
#include <emmintrin.h>

extern "C" {
void* sub_141FD73C0(const char* name);                                  // 0x141FD73C0
void sub_1423C8A20(void* entry, void* out, const void* bounds);         // 0x1423C8A20

extern const void* kEventVtableA;         // 0x14278D910
extern const void* kEventVtableB;         // 0x14278FA40
extern const float kSplineBasisTable[8];  // 0x142BAD700
extern const std::uint32_t kCrc32Table[256]; // 0x1428C5C30
extern const std::uint16_t kWideToAnsiTable[256]; // 0x1425E29C0

struct Guid128 {
    std::uint64_t lo;
    std::uint64_t hi;
};
static_assert(sizeof(Guid128) == 0x10);
extern const Guid128 gNineGuidSlots[9];   // 0x1431C15F0

struct HandleWorldSlot {
    std::uint8_t pad0[0x610];
    std::uint8_t* entries;
    std::uint32_t pad1;
    std::int32_t count;
};
extern HandleWorldSlot* gWorldSlots[0x400]; // 0x142BE0508

struct StringPoolEntry {
    std::int32_t delta;
    std::uint32_t hash;
};
struct GlobalStringPool {
    std::uint8_t pad0[0x32C8];
    std::int32_t size;
    std::uint32_t pad1;
    StringPoolEntry* start;
};
extern GlobalStringPool* gGlobalStringPool; // 0x14329D1A8
}

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct Vec3 {
    float x;
    float y;
    float z;
};

struct EventRecordA {
    const void* vtable;
    u8 pad0[0x10];
    u32 refCount;
    u32 pad1;
    u32 fieldA;
    u32 fieldB;
    u8 guidA[0x10];
    char name[0x31];
    u8 pad2[0x07];
    u8 guidB[0x10];
    u32 tailId;
    u32 pad3;
    u8 guidC[0x10];
};

struct EventRecordB {
    const void* vtable;
    u8 pad0[0x10];
    u32 refCount;
    u32 pad1;
    u32 fieldA;
    u8 flagB;
    u8 pad2[3];
    u8 payload[0x80];
};

struct SplineCurve {
    u8 pad0[0x10];
    Vec3 inlinePts[1];
    u8 pad1[0x08];
    const Vec3* heapPts;
    u8 pad2[0x120];
    i32 inlineFlag;
};

struct RigItemData {
    u16 itemCount;
    u16 itemPtrLo;
    u16 itemPtrHi;
    u16 pad0;
    u16 mapCount;
    u16 mapPtrLo;
    u16 mapPtrHi;
    u32 itemPtrLow32;
    u32 mapPtrLow32;
};

struct RigItemHeader {
    u16 itemCount;
    u16 itemPtrHi;
    u32 itemPtrLo;
    u16 mapCount;
    u16 mapPtrHi;
    u32 mapPtrLo;
};

struct RigItemEntry {
    u8 pad0[0x4C];
    Vec3 position;
};
static_assert(sizeof(RigItemEntry) == 0x58);

struct WorldSlotEntry {
    u8 pad0[0x20];
    u32 index;
    u8 pad1[0x10];
    u16 generation;
    u8 pad2[0x1A];
};
static_assert(sizeof(WorldSlotEntry) == 0x50);

struct RigSubObj {
    u8 pad0[0x10];
    RigItemData* data;
};

struct RigOwnerDesc {
    u8 pad0[0x1A8];
    RigSubObj* sub;
};

struct RigOwner {
    u8 pad0[0x28];
    u8 flags;
    u8 pad1[0x0F];
    RigOwnerDesc* desc;
};

struct HeapNode {
    float score;
    u32 payload;
};

struct ChunkStream {
    u32 fourcc;
    u32 size;
};

struct ChunkGrid {
    u8 pad0[0x68];
    ChunkStream* chunks[256];
};

struct RingBuffer {
    u8 pad0[0x1B58];
    u8* base;
    u32 blockCount;
};

struct BlockGrid {
    u8 pad0[0xF9];
    u8 bytes[1];
};

struct BlockGridWord {
    u8 pad0[0x1F2];
    u16 words[1];
};

struct GuidSlotEntry {
    char label[0x218];
    u32 tag;
    u32 pad0;
    Guid128 guid;
    u8 pad1[0x0C];
    u8 flag;
};
static_assert(sizeof(GuidSlotEntry) == 0x240);

struct PlaneBlitCtx {
    u8 pad0[0x368];
    i32 stride;
};

struct LinkGuidNode {
    u8 pad0[0x08];
    LinkGuidNode* next;
    u8 pad1[0x20];
    Guid128 guid;
};

struct DualGuidLists {
    u8 pad0[0x10];
    LinkGuidNode* primary;
    u8 pad1[0x10];
    LinkGuidNode* secondary;
};

struct Mat3x4 {
    float m[12];
};

struct OccluderData {
    float* heights;
    u8 pad0[0x5C];
    u32 width;
    u32 height;
    u32 mipOffsets[4];
};

struct OccluderOwner {
    u8 pad0[0x454];
    u32 queryCount;
    OccluderData* data;
};

struct SlotEntryA0 {
    u8 pad0[0x10];
    Guid128 guid;
    u8 pad1[0x80];
};
static_assert(sizeof(SlotEntryA0) == 0xA0);

struct SlotArrayA0 {
    u32 count;
    u32 pad0;
    SlotEntryA0* heapData;
    u8 inlineData[0x9F4];
    i32 inlineCount;
};

struct HashLookupItem {
    const char* name;
    u64 meta0;
    u64 meta1;
};
static_assert(sizeof(HashLookupItem) == 0x18);

struct HashLookupTable {
    u64 pad0;
    HashLookupItem* items;
    u32 pad1;
    i32 count;
};

inline void CopyBoundedCString(char* dst, const char* src, u32 maxLen) {
    for (u32 i = 0; i < maxLen; ++i) {
        const char ch = src[i];
        dst[i] = ch;
        if (ch == '\0') {
            return;
        }
    }
    dst[maxLen] = '\0';
}

inline bool IsTaggedValid(const LinkGuidNode* node) {
    const u64 raw = reinterpret_cast<u64>(node);
    return raw != 0 && (raw & 1ULL) == 0;
}

inline u32 ComputeFnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

} // namespace

// 0x140AE81E0 (176B)
extern "C" EventRecordA* EventRecordA_Init(
    EventRecordA* self,
    u32 fieldA,
    u32 fieldB,
    const u8* guidA,
    const char* name,
    const u8* guidB,
    u32 tailId,
    const u8* guidC) {
    self->vtable = &kEventVtableA;
    self->refCount = 0;
    self->fieldA = fieldA;
    self->fieldB = fieldB;
    for (u32 i = 0; i < 0x10; ++i) {
        self->guidA[i] = guidA[i];
    }
    CopyBoundedCString(self->name, name, 0x30u);
    for (u32 i = 0; i < 0x10; ++i) {
        self->guidB[i] = guidB[i];
    }
    self->tailId = tailId;
    for (u32 i = 0; i < 0x10; ++i) {
        self->guidC[i] = guidC[i];
    }
    return self;
}

// 0x14158FD70 (175B)
extern "C" void SplineCurve_Evaluate(const SplineCurve* curve, i32 startIdx, float t, Vec3* outPos) {
    const Vec3* pts = (curve->inlineFlag == -1) ? curve->heapPts : curve->inlinePts;
    float sumX = 0.0f;
    float sumY = 0.0f;
    float sumZ = 0.0f;
    for (u32 i = 0; i < 4u; ++i) {
        const float w = kSplineBasisTable[i * 2] * t + kSplineBasisTable[i * 2 + 1];
        const Vec3& p = pts[startIdx + static_cast<i32>(i)];
        sumX += p.x * w;
        sumY += p.y * w;
        sumZ += p.z * w;
    }
    outPos->x = sumX;
    outPos->y = sumY;
    outPos->z = sumZ;
}

// 0x141189AA0 (175B)
extern "C" Vec3* RigOwner_GetItemVec(const RigOwner* owner, Vec3* outVec, u32 lookupIdx) {
    RigSubObj* sub = owner->desc->sub;
    const auto* hdr = reinterpret_cast<const RigItemHeader*>(sub->data);
    u16 mapped = 0;
    if (lookupIdx != 0xFFFFFFFFu) {
        if (lookupIdx >= hdr->mapCount) {
            mapped = 0xFFFFu;
        } else {
            const u64 mapAddr = (static_cast<u64>(hdr->mapPtrHi) << 32) | hdr->mapPtrLo;
            mapped = reinterpret_cast<const u16*>(mapAddr)[lookupIdx];
        }
    }
    u32 itemCount = ((owner->flags & 1u) != 0) ? hdr->itemCount : 0u;
    if (mapped >= itemCount) {
        outVec->x = 0.0f;
        outVec->y = 0.0f;
        outVec->z = 0.0f;
        return outVec;
    }
    const u64 itemAddr = (static_cast<u64>(hdr->itemPtrHi) << 32) | hdr->itemPtrLo;
    const auto* items = reinterpret_cast<const RigItemEntry*>(itemAddr);
    *outVec = items[mapped].position;
    return outVec;
}

// 0x140C14BD0 (174B)
extern "C" EventRecordB* EventRecordB_Init(EventRecordB* self, u32 fieldA, u8 flagB, const u8* payload) {
    self->vtable = &kEventVtableB;
    self->refCount = 0;
    self->fieldA = fieldA;
    self->flagB = flagB;
    for (u32 i = 0; i < 0x80; ++i) {
        self->payload[i] = payload[i];
    }
    return self;
}

// 0x141AE9FD0 (172B)
extern "C" void MinHeap_SiftDownAndUp(HeapNode* heap, i64 holeIdx, i64 bottom, const HeapNode* val) {
    const i64 topIdx = holeIdx;
    i64 child = holeIdx * 2 + 2;
    while (child < bottom) {
        if (heap[child - 1].score > heap[child].score) {
            --child;
        }
        heap[holeIdx] = heap[child];
        holeIdx = child;
        child = child * 2 + 2;
    }
    if (child == bottom) {
        heap[holeIdx] = heap[child - 1];
        holeIdx = child - 1;
    }
    while (holeIdx > topIdx) {
        const i64 parent = (holeIdx - 1) >> 1;
        if (val->score <= heap[parent].score) {
            break;
        }
        heap[holeIdx] = heap[parent];
        holeIdx = parent;
    }
    heap[holeIdx] = *val;
}

// 0x141A77F20 (172B)
extern "C" void ChunkGrid_FindTerrainChunks(
    const ChunkGrid* grid,
    u32 chunkX,
    u32 chunkY,
    u32* outMaterial,
    void** outMcly,
    u32* outLayerCount,
    void** outMcal,
    u32* outFlags) {
    const ChunkStream* root = grid->chunks[(chunkY << 4) + chunkX];
    i32 remaining = static_cast<i32>(root->size);
    const u8* cursor = reinterpret_cast<const u8*>(root + 1);
    *outLayerCount = 0;
    *outFlags = 1;
    *outMaterial = 0;
    *outMcly = nullptr;
    *outMcal = nullptr;
    while (remaining > 0) {
        const auto* hdr = reinterpret_cast<const ChunkStream*>(cursor);
        cursor += 8;
        remaining -= 8;
        if (hdr->fourcc == 0x4D43414Cu) {
            *outMcal = const_cast<u8*>(cursor);
        } else if (hdr->fourcc == 0x4D434C59u) {
            *outLayerCount = hdr->size >> 4;
            *outMcly = const_cast<u8*>(cursor);
        } else if (hdr->fourcc == 0x4D434D54u) {
            *outMaterial = *reinterpret_cast<const u32*>(cursor);
        }
        if (*outMcly != nullptr && *outMcal != nullptr) {
            break;
        }
        cursor += hdr->size;
        remaining -= static_cast<i32>(hdr->size);
    }
}

// 0x1418171E0 (172B)
extern "C" bool AnyGlobalGuidSlotSet() {
    for (u32 i = 0; i < 9u; ++i) {
        if ((gNineGuidSlots[i].hi >> 58) != 0) {
            return true;
        }
    }
    return false;
}

// 0x141D48480 (171B)
extern "C" u32 RingBuffer_MapSpan(
    const RingBuffer* ring,
    u32 unused1,
    u32 offset,
    u32 length,
    u8** outFirst,
    u8** outSecond,
    u32* outFirstLen,
    u32* outSecondLen) {
    (void)unused1;
    const u32 total = ring->blockCount * 100u;
    if (length > total) {
        length = total;
    }
    if (offset >= total) {
        *outFirst = nullptr;
        *outSecond = nullptr;
        *outFirstLen = 0;
        *outSecondLen = 0;
        return 0x25u;
    }
    *outFirst = ring->base + offset;
    if (offset + length <= total) {
        *outFirstLen = length;
        *outSecond = nullptr;
        *outSecondLen = 0;
    } else {
        const u32 head = total - offset;
        *outFirstLen = head;
        *outSecond = ring->base;
        *outSecondLen = length - head;
    }
    return 0;
}

// 0x1404E8710 (170B)
extern "C" i32 ParseInt16Base(char first, const char* rest, const char** endOut, u32 radix, u8 isSigned, u8* overflowOut) {
    u16 acc = 0;
    const char* cur = rest;
    char ch = first;
    for (;;) {
        u32 digit = 0xFFFFFFFFu;
        if (ch >= '0' && ch <= '9') {
            digit = static_cast<u32>(ch - '0');
        } else if (ch >= 'a' && ch <= 'z') {
            digit = static_cast<u32>(ch - 'a' + 10);
        } else if (ch >= 'A' && ch <= 'Z') {
            digit = static_cast<u32>(ch - 'A' + 10);
        }
        if (digit >= radix) {
            break;
        }
        const u16 prev = acc;
        acc = static_cast<u16>(static_cast<i32>(static_cast<std::int16_t>(acc)) * static_cast<i32>(radix) + static_cast<i32>(digit));
        if (static_cast<std::int16_t>(acc) < static_cast<i32>(prev)) {
            *overflowOut = 1;
        }
        ch = *cur++;
    }
    if (endOut != nullptr) {
        *endOut = cur - 1;
    }
    if (*overflowOut != 0) {
        const std::int16_t limit = (isSigned != 0) ? static_cast<std::int16_t>(-32768) : static_cast<std::int16_t>(32767);
        if (static_cast<std::int16_t>(acc) == limit) {
            *overflowOut = 0;
        }
        return limit;
    }
    return acc;
}

// 0x1422C3260 (168B)
extern "C" u16 BlockGrid_ReadWord(
    const BlockGridWord* grid,
    const u32* dims,
    u32 mipX,
    u32 mipY,
    i32 tileX,
    i32 tileY,
    i32 localX,
    i32 localY) {
    const u32 packed = dims[tileY + tileX * 2];
    const i32 ox = (static_cast<i32>(packed) & 0xF) + 3;
    const i32 oy = (static_cast<i32>(packed) >> 4) + 3;
    const i32 row = localY + ox * (2 >> mipY) + tileY * (32 >> mipY);
    const i32 col = localX + oy * (2 >> mipX) + tileX * (32 >> mipX);
    return grid->words[static_cast<i64>(row) * 0x52 + col];
}

// 0x1422C11F0 (167B)
extern "C" u8 BlockGrid_ReadByte(
    const BlockGrid* grid,
    const u32* dims,
    u32 mipX,
    u32 mipY,
    i32 tileX,
    i32 tileY,
    i32 localX,
    i32 localY) {
    const u32 packed = dims[tileY + tileX * 2];
    const i32 ox = (static_cast<i32>(packed) & 0xF) + 3;
    const i32 oy = (static_cast<i32>(packed) >> 4) + 3;
    const i32 row = localY + ox * (2 >> mipY) + tileY * (32 >> mipY);
    const i32 col = localX + oy * (2 >> mipX) + tileX * (32 >> mipX);
    return grid->bytes[static_cast<i64>(row) * 0x52 + col];
}

// 0x141FE7440 (167B)
extern "C" const void* GlobalStringPool_FindOrCreate(const char* name) {
    u32 crc = 0xFFFFFFFFu;
    for (const char* p = name; *p != '\0'; ++p) {
        if (p[0] == '#' && p[1] == '#' && p[2] == '#') {
            crc = 0xFFFFFFFFu;
        }
        crc = (crc >> 8) ^ kCrc32Table[static_cast<u8>(crc ^ static_cast<u8>(*p))];
    }
    const u32 key = ~crc;
    StringPoolEntry* start = gGlobalStringPool->start;
    if (start != nullptr) {
        u8* base = reinterpret_cast<u8*>(start) + 4;
        u8* end = base + gGlobalStringPool->size;
        u8* cur = base;
        while (cur != nullptr) {
            auto* entry = reinterpret_cast<StringPoolEntry*>(cur - 4);
            if (entry->hash == key) {
                return &entry->hash;
            }
            u8* next = cur + entry->delta;
            cur = (next == end) ? nullptr : next;
        }
    }
    return sub_141FD73C0(name);
}

// 0x1402C2640 (166B)
extern "C" i32 GuidSlotTable_FindOrInsert(GuidSlotEntry* table, const Guid128* guid, u32 tag) {
    for (u32 i = 0; i < 0x64u; ++i) {
        GuidSlotEntry& entry = table[i];
        if (entry.guid.lo == guid->lo && entry.guid.hi == guid->hi) {
            return static_cast<i32>(i);
        }
        if (entry.guid.lo == 0 && entry.guid.hi == 0) {
            entry.guid = *guid;
            entry.tag = tag;
            entry.label[0] = '\0';
            entry.flag = 0;
            return static_cast<i32>(i);
        }
    }
    return -1;
}

// 0x1423C9880 (165B)
extern "C" void WorldSlot_UpdateBounds(u64 handle, void* out, const float* bounds) {
    const u64 slotIdx = handle >> 48;
    if (slotIdx >= 0x400ULL) {
        return;
    }
    HandleWorldSlot* slot = gWorldSlots[slotIdx];
    if (slot == nullptr) {
        return;
    }
    const i32 idx = static_cast<i32>(handle & 0xFFFFFFFFULL);
    if (idx < 0 || idx >= slot->count) {
        return;
    }
    auto* entry = reinterpret_cast<WorldSlotEntry*>(slot->entries) + idx;
    if (static_cast<i32>(entry->index) != idx || entry->generation != static_cast<u16>((handle >> 32) & 0xFFFFu)) {
        return;
    }
    const __m128 infMask = _mm_castsi128_ps(_mm_set1_epi32(0x7F800000));
    const __m128 lo = _mm_loadu_ps(bounds);
    if ((_mm_movemask_ps(_mm_cmpeq_ps(_mm_and_ps(lo, infMask), infMask)) & 7) != 0) {
        return;
    }
    const __m128 hi = _mm_loadu_ps(bounds + 4);
    if ((_mm_movemask_ps(_mm_cmpeq_ps(_mm_and_ps(hi, infMask), infMask)) & 7) != 0) {
        return;
    }
    sub_1423C8A20(entry, out, bounds);
}

// 0x14231DE10 (164B)
extern "C" void PlaneBlit_CopyOrZero(const PlaneBlitCtx* ctx, const u8* src, u8* dst, i32 offsetX, i32 width, i32 height) {
    for (i32 y = 0; y < height; ++y) {
        if (src != nullptr) {
            for (i32 x = 0; x < width; ++x) {
                const i64 pos = static_cast<i64>(ctx->stride * y + x + offsetX);
                dst[pos] = src[pos];
            }
        } else {
            for (i32 x = 0; x < width; ++x) {
                const i64 pos = static_cast<i64>(ctx->stride * y + x + offsetX);
                dst[pos] = 0;
            }
        }
    }
}

// 0x1411963F0 (162B)
extern "C" bool DualGuidLists_Contains(const DualGuidLists* lists, const Guid128* guid) {
    for (LinkGuidNode* cur = IsTaggedValid(lists->primary) ? lists->primary : nullptr;
         IsTaggedValid(cur);
         cur = cur->next) {
        if (cur->guid.lo == guid->lo && cur->guid.hi == guid->hi) {
            return true;
        }
    }
    for (LinkGuidNode* cur = IsTaggedValid(lists->secondary) ? lists->secondary : nullptr;
         IsTaggedValid(cur);
         cur = cur->next) {
        if (cur->guid.lo == guid->lo && cur->guid.hi == guid->hi) {
            return true;
        }
    }
    return false;
}

// 0x14253C3E0 (161B)
extern "C" Vec3* Vec3_TransformAffine(Vec3* out, const Vec3* v, const Mat3x4* mat) {
    const float x = v->x;
    const float y = v->y;
    const float z = v->z;
    out->x = x * mat->m[0] + y * mat->m[3] + (z * mat->m[6] + mat->m[9]);
    out->y = x * mat->m[1] + y * mat->m[4] + (z * mat->m[7] + mat->m[10]);
    out->z = x * mat->m[2] + y * mat->m[5] + (z * mat->m[8] + mat->m[11]);
    return out;
}

// 0x1414B65A0 (161B)
extern "C" bool Occluder_TestPoint(OccluderOwner* owner, const Vec3* pt, u32 mipLevel) {
    OccluderData* data = owner->data;
    const u32 w = data->width >> mipLevel;
    const u32 h = data->height >> mipLevel;
    const i32 ix = static_cast<i32>(static_cast<float>(w) * pt->x);
    const i32 iy = static_cast<i32>(static_cast<float>(h) * pt->y);
    ++owner->queryCount;
    const u32 parity = ((iy ^ ix) & 1u) ^ static_cast<u32>(ix);
    const u32 idx = static_cast<u32>(iy & ~1) * w + parity * 2u + static_cast<u32>((ix - 1) & 1);
    return pt->z <= data->heights[data->mipOffsets[mipLevel] + idx];
}

// 0x1416E9790 (160B)
extern "C" u32 SlotArrayA0_FindByGuid(const SlotArrayA0* arr, const Guid128* guid) {
    const u32 count = (arr->inlineCount == -1) ? arr->count : static_cast<u32>(arr->inlineCount);
    if ((guid->hi >> 58) == 0) {
        return count;
    }
    const SlotEntryA0* data = (arr->inlineCount == -1)
        ? arr->heapData
        : reinterpret_cast<const SlotEntryA0*>(arr);
    for (u32 i = 0; i < count; ++i) {
        if (data[i].guid.lo == guid->lo && data[i].guid.hi == guid->hi) {
            return i;
        }
    }
    return count;
}

// 0x141938BA0 (159B)
extern "C" char* StripUiEscapeSequences(const char* src, char* dst, u64 dstSize) {
    char* out = dst;
    char* outEnd = dst + dstSize - 1;
    const char* cur = src;
    const char* end = src;
    while (*end != '\0') {
        ++end;
    }
    while (cur < end && out < outEnd) {
        if (*cur == '|') {
            const char tag = cur[1];
            if (tag == 'T' || tag == 'r' || tag == 't') {
                cur += 2;
                continue;
            }
            if (tag == 'c') {
                cur += 10;
                continue;
            }
            if (tag == '|') {
                ++cur;
                *out++ = '|';
            }
        }
        if (cur < end && out < outEnd) {
            *out++ = *cur++;
        }
    }
    *out = '\0';
    return dst;
}

// 0x1411D00A0 (159B)
extern "C" i32 ParseIPv4Address(const char* text, u32* outAddr) {
    u8 octets[4] = {0, 0, 0, 0};
    i32 octetCount = 0;
    i32 inNumber = 0;
    const char* p = text;
    while (*p != '\0') {
        const char ch = *p++;
        if (ch >= '0' && ch <= '9') {
            const i32 val = static_cast<i32>(octets[octetCount > 0 ? octetCount - 1 : 0]) * 10 + (ch - '0');
            if (val > 255) {
                return 0;
            }
            if (inNumber == 0) {
                ++octetCount;
                if (octetCount > 4) {
                    return 0;
                }
                inNumber = 1;
            }
            octets[octetCount - 1] = static_cast<u8>(val);
        } else if (ch == '.' && inNumber != 0 && octetCount < 4) {
            inNumber = 0;
            octets[octetCount] = 0;
        } else {
            return 0;
        }
    }
    if (octetCount < 4) {
        return 0;
    }
    *outAddr = static_cast<u32>(octets[0]) |
               (static_cast<u32>(octets[1]) << 8) |
               (static_cast<u32>(octets[2]) << 16) |
               (static_cast<u32>(octets[3]) << 24);
    return 1;
}

// 0x140204AC0 (159B)
extern "C" u32 ConvertWideToAnsiTable(char* dst, const u16* src, u32 maxBytes) {
    if (maxBytes == 0) {
        return 0;
    }
    char* out = dst;
    u32 rem = maxBytes;
    while (*src != 0 && rem != 0) {
        const u16 ch = *src++;
        u8 mapped = '?';
        if (ch < 0x100u && kWideToAnsiTable[ch] == ch) {
            mapped = static_cast<u8>(ch);
        } else {
            for (i32 i = 0xFF; i > 0; --i) {
                if (kWideToAnsiTable[i] == ch) {
                    mapped = static_cast<u8>(i);
                    break;
                }
            }
        }
        *out++ = static_cast<char>(mapped);
        --rem;
    }
    if (rem != 0) {
        *out++ = '\0';
    }
    return static_cast<u32>(out - dst);
}

// 0x1423E37D0 (157B)
extern "C" HashLookupItem* HashLookupTable_FindByFnv(const HashLookupTable* table, u32 targetHash) {
    for (i32 i = 0; i < table->count; ++i) {
        if (ComputeFnv1a(table->items[i].name) == targetHash) {
            return &table->items[i];
        }
    }
    return nullptr;
}
