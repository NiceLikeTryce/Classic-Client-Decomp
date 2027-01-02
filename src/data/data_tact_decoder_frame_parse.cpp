#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static u32 HashDecoderFrameTag(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const auto* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

struct FrameEntry {
    u32 encodedSize;
    u32 decodedSize;
    u8 digest[16];
    u64 pad18;
};

struct TactFrameTable {
    FrameEntry* entries;
    u64 count;
    u64 totalEncoded;
    u64 totalDecoded;
    u64 pad20;
    u64 pad28;
    u64 pad30;
    u64 pad38;
    u64 pad40;
    u64 metaA;
    u64 metaB;
    u16 flags58;
    u8 flag5A;
    u8 pad5B[5];
    void* slabOwner;
};

struct FrameSlab {
    u8 pad0[0xD00];
    FrameSlab* next;
    u32 inUseCount;
};

static inline u32 ReadU32BE(const u8* p) {
    return (static_cast<u32>(p[0]) << 24) |
           (static_cast<u32>(p[1]) << 16) |
           (static_cast<u32>(p[2]) << 8) |
           static_cast<u32>(p[3]);
}

} // namespace

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size);                                                                   // 0x14020AE60
extern void tact_mutex_lock_1404e0d10(void* mutex);                                                                                  // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* mutex);                                                                                // 0x1404E1940
extern void tact_frame_reset_entries_1421a2800(TactFrameTable* tbl);                                                                 // 0x1421A3400
extern void tact_frame_dtor_1421a2a60(TactFrameTable* tbl);                                                                          // 0x1421A3660
extern void tact_frame_alloc_slab_1421a2d80(TactFrameTable** head);                                                                  // 0x1421A3980

static u8 gFramePoolMutex[64]{};
static TactFrameTable* gFrameFreeHead = nullptr;
static FrameSlab* gFrameSlabHead = nullptr;
static const char kDecoderFrameTag[] = "DecoderFrame.cpp";

static void ReleaseFrameTable(TactFrameTable* oldTbl) {
    tact_frame_dtor_1421a2a60(oldTbl);
    tact_mutex_lock_1404e0d10(gFramePoolMutex);
    auto* slab = reinterpret_cast<FrameSlab*>(oldTbl->slabOwner);
    if (slab != nullptr && --slab->inUseCount == 0) {
        FrameSlab* prevSlab = nullptr;
        FrameSlab* curSlab = gFrameSlabHead;
        while (curSlab != slab) {
            prevSlab = curSlab;
            curSlab = curSlab->next;
        }
        if (prevSlab != nullptr) {
            prevSlab->next = curSlab->next;
        } else {
            gFrameSlabHead = curSlab->next;
        }
        curSlab->next = nullptr;

        TactFrameTable* prevNode = nullptr;
        TactFrameTable* curNode = gFrameFreeHead;
        while (curNode != nullptr) {
            TactFrameTable* next = reinterpret_cast<TactFrameTable*>(curNode->entries);
            if (curNode->slabOwner == slab) {
                if (prevNode != nullptr) {
                    prevNode->entries = reinterpret_cast<FrameEntry*>(next);
                } else {
                    gFrameFreeHead = next;
                }
                curNode->entries = nullptr;
            } else {
                prevNode = curNode;
            }
            curNode = next;
        }
        blz_free_sized_14020a260(slab, 0xD10);
    } else {
        oldTbl->entries = reinterpret_cast<FrameEntry*>(gFrameFreeHead);
        gFrameFreeHead = oldTbl;
    }
    tact_mutex_unlock_1404e0d40(gFramePoolMutex);
}

// 0x1421A3F07 (834B) - Acquire a pooled decoder frame table and parse big-endian BLTE chunk descriptors
void TactDecoderFrameReplaceAndParse(
    TactFrameTable** slot,
    const u8* frameData,
    u64 frameCount,
    u64 baseEncoded,
    u64 metaA,
    u64 metaB) {
    tact_mutex_lock_1404e0d10(gFramePoolMutex);
    TactFrameTable* tbl = gFrameFreeHead;
    if (tbl == nullptr) {
        tact_frame_alloc_slab_1421a2d80(&gFrameFreeHead);
        tbl = gFrameFreeHead;
    }
    gFrameFreeHead = reinterpret_cast<TactFrameTable*>(tbl->entries);
    if (tbl->slabOwner != nullptr) {
        ++reinterpret_cast<FrameSlab*>(tbl->slabOwner)->inUseCount;
    }
    tact_mutex_unlock_1404e0d40(gFramePoolMutex);

    tbl->metaA = metaA;
    tbl->metaB = metaB;
    tbl->entries = nullptr;
    tbl->count = 0;
    tbl->totalEncoded = 0;
    tbl->totalDecoded = 0;
    tbl->pad20 = 0;
    tbl->pad28 = 0;
    tbl->pad30 = 0;
    tbl->pad38 = 0;
    tbl->pad40 = 0;
    tbl->flags58 = 0;
    tbl->flag5A = 0;

    TactFrameTable* oldTbl = *slot;
    *slot = tbl;
    if (oldTbl != nullptr) {
        ReleaseFrameTable(oldTbl);
        tbl = *slot;
    }

    const u32 hash = HashDecoderFrameTag(kDecoderFrameTag);
    u64 totalEncoded = baseEncoded;
    u64 totalDecoded = 0;

    if (frameCount != 0) {
        const u64 allocBytes = frameCount * sizeof(FrameEntry) + sizeof(u64);
        auto* raw = reinterpret_cast<u8*>(
            blz_alloc_tagged_14020a0e0(allocBytes, 0x0B, kDecoderFrameTag, hash, 0x75));
        FrameEntry* arr = nullptr;
        if (raw != nullptr) {
            *reinterpret_cast<u64*>(raw) = frameCount;
            arr = reinterpret_cast<FrameEntry*>(raw + sizeof(u64));
            for (u64 i = 0; i < frameCount; ++i) {
                arr[i].encodedSize = 0;
                arr[i].decodedSize = 0;
                arr[i].pad18 = 0;
            }
        }
        tbl->entries = arr;
        (*slot)->count = frameCount;

        const u8* cursor = frameData + 0x0C;
        for (u64 i = 0; i < frameCount; ++i) {
            FrameEntry& dst = (*slot)->entries[i];
            dst.encodedSize = ReadU32BE(cursor);
            dst.decodedSize = ReadU32BE(cursor + 4);
            std::memcpy(dst.digest, cursor + 8, 16);
            totalEncoded += dst.encodedSize;
            totalDecoded += dst.decodedSize;
            cursor += 24;
        }
    } else {
        auto* raw = reinterpret_cast<u8*>(
            blz_alloc_tagged_14020a0e0(0x28, 0x0B, kDecoderFrameTag, hash, 0x8C));
        FrameEntry* arr = nullptr;
        if (raw != nullptr) {
            *reinterpret_cast<u64*>(raw) = 1;
            arr = reinterpret_cast<FrameEntry*>(raw + sizeof(u64));
            arr[0] = {};
        }
        tact_frame_reset_entries_1421a2800(tbl);
        (*slot)->entries = arr;
        (*slot)->count = 1;
        (*slot)->entries[0].encodedSize = 0;
        (*slot)->entries[0].decodedSize = 0;
    }

    (*slot)->totalEncoded = totalEncoded;
    (*slot)->totalDecoded = totalDecoded;
}
