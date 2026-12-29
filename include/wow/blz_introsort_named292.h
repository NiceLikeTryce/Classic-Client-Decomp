#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct BlzNamedSortEntry292 {
    uint32_t entryId;    // 0x00 (0)
    char name[288];      // 0x04 (4)
};
static_assert(sizeof(BlzNamedSortEntry292) == 292, "BlzNamedSortEntry292 size mismatch");
static_assert(offsetof(BlzNamedSortEntry292, name) == 4, "BlzNamedSortEntry292::name");

int64_t BlzIntroSortNamed292(
    BlzNamedSortEntry292* first,
    BlzNamedSortEntry292* last,
    int64_t depthLimit,
    uint8_t comparatorState);

} // namespace wow
