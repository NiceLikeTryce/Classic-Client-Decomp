#include "wow/core.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

using i64 = std::int64_t;

static void SiftDownU64(u64* first, i64 hole, i64 top, i64 bottom, u64 value) {
    i64 child = hole * 2 + 2;
    while (child < bottom) {
        if (first[child] < first[child - 1]) {
            --child;
        }
        first[hole] = first[child];
        hole = child;
        child = hole * 2 + 2;
    }
    if (child == bottom) {
        first[hole] = first[child - 1];
        hole = child - 1;
    }
    while (hole > top) {
        const i64 parent = (hole - 1) >> 1;
        if (!(first[parent] < value)) {
            break;
        }
        first[hole] = first[parent];
        hole = parent;
    }
    first[hole] = value;
}

// 0x1404F5530 (336B) - CoreHeapsortAndInsertU64
void CoreHeapsortAndInsertU64(u64* first, u64* last) {
    const i64 count = last - first;
    if (count > 1) {
        for (i64 top = count >> 1; top > 0; ) {
            --top;
            const u64 val = first[top];
            SiftDownU64(first, top, top, count, val);
        }
        for (u64* end = last; end - first > 1; ) {
            --end;
            const u64 val = *end;
            *end = first[0];
            SiftDownU64(first, 0, 0, end - first, val);
        }
        return;
    }
    for (u64* cur = first + 1; cur < last; ++cur) {
        const u64 val = *cur;
        u64* pos = cur;
        while (pos != first && val < pos[-1]) {
            *pos = pos[-1];
            --pos;
        }
        *pos = val;
    }
}

} // namespace wow
