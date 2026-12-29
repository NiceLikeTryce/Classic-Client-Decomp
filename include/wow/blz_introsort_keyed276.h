#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct BlzKeyedSortEntry276 {
    uint8_t header[12];  // 0x00 (0)
    char name[256];      // 0x0C (12)
    uint32_t sortKey;    // 0x10C (268)
    uint32_t tailFlags;  // 0x110 (272)
};
static_assert(sizeof(BlzKeyedSortEntry276) == 276, "BlzKeyedSortEntry276 size mismatch");
static_assert(offsetof(BlzKeyedSortEntry276, name) == 12, "BlzKeyedSortEntry276::name");
static_assert(offsetof(BlzKeyedSortEntry276, sortKey) == 268, "BlzKeyedSortEntry276::sortKey");

int64_t BlzIntroSortKeyed276(
    BlzKeyedSortEntry276* first,
    BlzKeyedSortEntry276* last,
    int64_t depthLimit,
    uint8_t comparatorState);

} // namespace wow
