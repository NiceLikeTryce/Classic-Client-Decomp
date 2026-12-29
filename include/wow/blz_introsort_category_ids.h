#pragma once

#include <cstdint>

namespace wow {

int64_t BlzIntroSortCategoryIds(
    uint32_t* first,
    uint32_t* last,
    int64_t depthLimit,
    uint8_t comparatorState);

} // namespace wow
