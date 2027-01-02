#include "wow/unit.h"

#include <cstdint>

// unit 0x141494860 (593B): in-place heapsort (make_heap + sort_heap) on 16-byte keyed records.
namespace {

struct HeapEntry16 {
    std::uint32_t key;
    std::uint32_t pad04;
    std::uint64_t value;
};
static_assert(sizeof(HeapEntry16) == 16, "HeapEntry16 size mismatch");

inline void push_heap_hole(HeapEntry16* first, std::int64_t hole, std::int64_t top, const HeapEntry16& val) {
    std::int64_t parent = (hole - 1) >> 1;
    while (hole > top && first[parent].key < val.key) {
        first[hole] = first[parent];
        hole = parent;
        parent = (hole - 1) >> 1;
    }
    first[hole] = val;
}

inline void adjust_heap(HeapEntry16* first, std::int64_t hole, std::int64_t bottom, const HeapEntry16& val) {
    const std::int64_t top = hole;
    std::int64_t child = hole * 2 + 2;
    while (child < bottom) {
        if (first[child].key < first[child - 1].key) {
            --child;
        }
        first[hole] = first[child];
        hole = child;
        child = child * 2 + 2;
    }
    if (child == bottom) {
        first[hole] = first[child - 1];
        hole = child - 1;
    }
    push_heap_hole(first, hole, top, val);
}

} // namespace

// 0x141494860 (593B) - unit_heapsort_entries16
extern "C" void unit_heapsort_entries16_141494860(void* first_raw, void* last_raw) {
    auto* first = reinterpret_cast<HeapEntry16*>(first_raw);
    auto* last = reinterpret_cast<HeapEntry16*>(last_raw);
    const std::int64_t count = last - first;
    if (count >= 2) {
        for (std::int64_t hole = (count >> 1) - 1; hole >= 0; --hole) {
            const HeapEntry16 val = first[hole];
            adjust_heap(first, hole, count, val);
        }
    }

    for (std::int64_t rem = count; rem > 1; --rem) {
        --last;
        const HeapEntry16 val = *last;
        *last = *first;
        adjust_heap(first, 0, last - first, val);
    }
}
