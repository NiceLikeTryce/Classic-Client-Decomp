#include "wow/ui.h"

namespace {

struct ChunkRecord40 {
    uint8_t bytes[0x28];
};

} // namespace

// 0x141B8FDD0
extern "C" ChunkRecord40* sub_141B8FDD0(ChunkRecord40* a, ChunkRecord40* b, ChunkRecord40* c, bool flag);
// 0x141B8FFB0
extern "C" ChunkRecord40* sub_141B8FFB0(ChunkRecord40* a, ChunkRecord40* b, ChunkRecord40* c, bool flag);

// 0x141b901b0 (257B) - ui_median_of_nine_chunk40_a
extern "C" ChunkRecord40* sub_141B901B0(ChunkRecord40* first, ChunkRecord40* last, bool flag) {
    ChunkRecord40* tail = last - 1;
    ptrdiff_t count = last - first;
    ChunkRecord40* mid = first + (count >> 1);
    ptrdiff_t step = (tail - first) / 8;

    ChunkRecord40* lo = sub_141B8FDD0(first, first + step, first + step * 2, flag);
    ChunkRecord40* ce = sub_141B8FDD0(mid - step, mid, mid + step, flag);
    ChunkRecord40* hi = sub_141B8FDD0(tail - step * 2, tail - step, tail, flag);
    return sub_141B8FDD0(lo, ce, hi, flag);
}

// 0x141b902c0 (257B) - ui_median_of_nine_chunk40_b
extern "C" ChunkRecord40* sub_141B902C0(ChunkRecord40* first, ChunkRecord40* last, bool flag) {
    ChunkRecord40* tail = last - 1;
    ptrdiff_t count = last - first;
    ChunkRecord40* mid = first + (count >> 1);
    ptrdiff_t step = (tail - first) / 8;

    ChunkRecord40* lo = sub_141B8FFB0(first, first + step, first + step * 2, flag);
    ChunkRecord40* ce = sub_141B8FFB0(mid - step, mid, mid + step, flag);
    ChunkRecord40* hi = sub_141B8FFB0(tail - step * 2, tail - step, tail, flag);
    return sub_141B8FFB0(lo, ce, hi, flag);
}
