#include "wow/core.h"

#include <cstdint>
#include <ios>

namespace wow {

namespace {

struct RingRangeState {
    std::uint32_t tag;
    std::uint32_t begin;
    std::uint32_t mid;
    std::uint32_t split;
    std::uint32_t end;
};
static_assert(sizeof(RingRangeState) == 20, "RingRangeState size");

extern "C" {
std::ios_base* sub_1402133E0(std::uint32_t endVal, std::uint32_t spanVal, std::uint32_t beginVal);
void sub_14238BB50(std::int64_t widthVal, std::uint32_t tag);
}

} // namespace

// 0x1410EA800 (3072B) RingRangeTrimAndFlush
void RingRangeTrimAndFlush(RingRangeState* range, const std::uint32_t* thresholdPtr) {
    const std::uint32_t beginVal = range->begin;
    std::uint32_t endVal = range->end;
    if (beginVal == endVal) {
        return;
    }

    const std::uint32_t threshold = *thresholdPtr;
    const std::uint32_t midVal = range->mid;
    std::uint32_t spanVal = range->split;

    if (threshold < midVal) {
        spanVal = midVal - beginVal;
    } else if (threshold >= spanVal) {
        if (threshold >= endVal) {
            range->begin = 0;
            range->end = 0;
        } else {
            endVal -= spanVal;
        }
    }

    std::ios_base* stream = sub_1402133E0(endVal, spanVal, beginVal);
    const std::streamsize w = stream->width();
    sub_14238BB50(static_cast<std::int64_t>(w), range->tag);
}

} // namespace wow
