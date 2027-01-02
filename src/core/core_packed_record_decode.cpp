#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct PackedEntry {
    u32 f0; // +0x00
    u32 f1; // +0x04
    u32 f2; // +0x08
    u32 pad0c;
    u32 pad10;
    u32 f3; // +0x14
    u32 f4; // +0x18
    u32 f5; // +0x1c
    u32 pad20;
    u32 pad24;
}; // size 0x28

struct PackedRecordList {
    void* allocCtx; // +0x00
    u8 pad08[0x70];
    u32 count; // +0x78
    u32 capacity; // +0x7c
    PackedEntry* entries; // +0x80
};

extern "C" {
PackedEntry* core_packed_realloc(void* allocCtx, std::size_t elemSize, u32 oldCount,
                                 u32 newCap, PackedEntry* oldBuf, i32* outErr); // 0x142048f40
}

} // namespace

// 0x142071AE0 (537B)
extern "C" i32 core_packed_record_decode(const u8* src, const u8* end, PackedRecordList* list) {
    if (src + 5 > end) {
        return 8;
    }

    const u8 flags = src[3];
    const u32 numEntries = src[4];
    src += 5;

    i32 err = 0;
    const u32 needed = list->count + numEntries;
    if (needed > list->capacity) {
        const u32 newCap = (needed + 3u) & ~3u;
        list->entries = core_packed_realloc(list->allocCtx, sizeof(PackedEntry),
                                            list->count, newCap, list->entries, &err);
        if (err != 0) {
            return err;
        }
        list->capacity = newCap;
    }

    const bool wide0 = (flags & 0x01u) != 0;
    const bool wide1 = (flags & 0x02u) != 0;
    const bool wide2 = (flags & 0x04u) != 0;
    const bool wide3 = (flags & 0x08u) != 0;
    const bool wide4 = (flags & 0x10u) != 0;

    const u32 entrySize = 8u + (wide0 ? 1u : 0u) + (wide1 ? 1u : 0u) +
                          (wide2 ? 1u : 0u) + (wide3 ? 1u : 0u) + (wide4 ? 1u : 0u);
    if (src + static_cast<std::size_t>(entrySize) * numEntries > end) {
        return 8;
    }

    PackedEntry* dst = &list->entries[list->count];
    for (u32 i = 0; i < numEntries; ++i, ++dst) {
        if (wide0) {
            dst->f0 = (static_cast<u32>(src[0]) << 8) | src[1];
            src += 2;
        } else {
            dst->f0 = *src++;
        }

        if (wide1) {
            dst->f1 = (static_cast<u32>(src[0]) << 8) | src[1];
            src += 2;
        } else {
            dst->f1 = *src++;
        }

        dst->f2 = *src++;

        if (wide2) {
            dst->f3 = (static_cast<u32>(src[0]) << 16) | (static_cast<u32>(src[1]) << 8) | src[2];
            src += 3;
        } else {
            dst->f3 = (static_cast<u32>(src[0]) << 8) | src[1];
            src += 2;
        }

        if (wide3) {
            dst->f4 = (static_cast<u32>(src[0]) << 16) | (static_cast<u32>(src[1]) << 8) | src[2];
            src += 3;
        } else {
            dst->f4 = (static_cast<u32>(src[0]) << 8) | src[1];
            src += 2;
        }

        if (wide4) {
            dst->f5 = (static_cast<u32>(src[0]) << 8) | src[1];
            src += 2;
        } else {
            dst->f5 = *src++;
        }
    }

    list->count += numEntries;
    return err;
}

} // namespace core
} // namespace wow
