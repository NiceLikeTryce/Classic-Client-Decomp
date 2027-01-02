// Clean Tier 1 data reconstruction: in-place heapsort for 16-byte entries keyed by leading u32.

#include "wow/data.h"

#include <cstdint>

using namespace wow;

struct DataKeyedEntry16 {
    u32 key;
    u32 aux[3];
};
static_assert(sizeof(DataKeyedEntry16) == 0x10, "DataKeyedEntry16");

static inline void SiftDownKeyedEntry(
    DataKeyedEntry16* first,
    std::ptrdiff_t hole,
    std::ptrdiff_t bottom,
    const DataKeyedEntry16& value) {
    const std::ptrdiff_t top = hole;
    std::ptrdiff_t idx = (hole * 2) + 2;

    while (idx < bottom) {
        if (first[idx].key < first[idx - 1].key) {
            --idx;
        }
        first[hole] = first[idx];
        hole = idx;
        idx = (idx * 2) + 2;
    }

    if (idx == bottom) {
        first[hole] = first[idx - 1];
        hole = idx - 1;
    }

    while (hole > top) {
        const std::ptrdiff_t parent = (hole - 1) >> 1;
        if (first[parent].key >= value.key) {
            break;
        }
        first[hole] = first[parent];
        hole = parent;
    }

    first[hole] = value;
}

// 0x14087F8D0 (512B)
void HeapSortDataKeyedEntries16(DataKeyedEntry16* first, DataKeyedEntry16* last) {
    const std::ptrdiff_t count = last - first;
    if (count >= 2) {
        for (std::ptrdiff_t top = (count >> 1) - 1; top >= 0; --top) {
            const DataKeyedEntry16 saved = first[top];
            SiftDownKeyedEntry(first, top, count, saved);
        }
    }

    while (last - first > 1) {
        --last;
        const DataKeyedEntry16 saved = *last;
        *last = *first;
        SiftDownKeyedEntry(first, 0, last - first, saved);
    }
}
