#include "wow/data.h"
#include <cstddef>
#include <cstdint>

using u8 = std::uint8_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct DataSweepEvent {
    u64 pos;
    i32 delta;
    i32 pad;
};

struct DataSweepList {
    DataSweepEvent* begin;
    DataSweepEvent* end;
    u8 dirty;
};

extern void data_sweep_sort_142165cc0(
    DataSweepEvent* begin,
    DataSweepEvent* end,
    std::ptrdiff_t count,
    u8 flag); // 0x142165CC0

// 0x142165D50 (real 0x142166950, 189B)
void data_interval_sweep_merge_142165D50(DataSweepList* list, u8 flag) {
    if (list->dirty == 0u) {
        return;
    }

    data_sweep_sort_142165cc0(list->begin, list->end, list->end - list->begin, flag);

    DataSweepEvent* out = list->begin;
    DataSweepEvent* cur = out;
    i32 prev_depth = 0;

    while (cur != list->end) {
        const DataSweepEvent* group = cur;
        i32 next_depth = prev_depth + cur->delta;
        ++cur;
        while (cur != list->end && cur->pos == group->pos) {
            next_depth += cur->delta;
            ++cur;
        }
        if (prev_depth <= 0) {
            if (next_depth > 0) {
                out->pos = group->pos;
                out->delta = 1;
                ++out;
            }
        } else if (next_depth <= 0) {
            out->pos = group->pos;
            out->delta = -1;
            ++out;
        }
        prev_depth = next_depth;
    }

    list->end = out;
    list->dirty = 0u;
}
