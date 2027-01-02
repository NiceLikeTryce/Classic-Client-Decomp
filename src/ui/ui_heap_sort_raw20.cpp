// 0x1418090B0 (332B) - UiHeapSortRaw20
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_141808F90(void* base, int64_t hole, int64_t bottom, const void* val, void* pred); // 0x141808F90
}

namespace {

struct Raw20 {
    uint8_t bytes[0x14];
};
static_assert(sizeof(Raw20) == 0x14, "Raw20");

} // namespace

// 0x1418090B0 (332B) - UiHeapSortRaw20
extern "C" void UiHeapSortRaw20(Raw20* first, Raw20* last, void* pred) {
    int64_t count = last - first;
    if (count >= 2) {
        int64_t hole = count / 2;
        do {
            --hole;
            Raw20 val = first[hole];
            sub_141808F90(first, hole, count, &val, pred);
        } while (hole > 0);
    }
    while (count > 1) {
        --last;
        Raw20 val = *last;
        *last = *first;
        count = last - first;
        sub_141808F90(first, 0, count, &val, pred);
    }
}
