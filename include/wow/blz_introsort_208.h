#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct alignas(16) BlzSortElem208 {
    uint8_t bytes[208];
};

static_assert(sizeof(BlzSortElem208) == 208, "BlzSortElem208 size mismatch");

using BlzSortLess208Fn = uint8_t (*)(const BlzSortElem208* lhs, const BlzSortElem208* rhs);

BlzSortElem208* BlzIntroSort208(BlzSortElem208* begin,
                                BlzSortElem208* end,
                                int64_t depthLimit,
                                BlzSortLess208Fn lessFn);

} // namespace wow
