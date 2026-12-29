#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct CoreSortEntry272 {
    uint8_t payload[264]; // +0..263
    uint32_t sortKey;     // +264 (+66 * 4)
    uint32_t trailing;    // +268
};
static_assert(sizeof(CoreSortEntry272) == 272, "CoreSortEntry272 size mismatch");
static_assert(offsetof(CoreSortEntry272, sortKey) == 264, "CoreSortEntry272::sortKey");

CoreSortEntry272* CoreIntrosort272BByKeyDescending(
    CoreSortEntry272* first,
    CoreSortEntry272* last,
    int64_t depthLimit,
    uint8_t comparatorFlag);

} // namespace wow
