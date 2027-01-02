#include "wow/ui.h"

#include <cstdint>

extern "C" bool sub_142382ED0(const void* a, const void* b, uint8_t flag); // 0x142382ED0

// ui 0x1418F2340 (642B): in-place heapsort (make_heap + sort_heap) on 16-byte items using comparator 0x142382ED0.
namespace {

struct SortItem16 {
    std::uint64_t key;
    std::uint32_t pad08;
    std::uint8_t flag;
    std::uint8_t pad0D[3];
};
static_assert(sizeof(SortItem16) == 16, "SortItem16 size mismatch");

inline void push_heap_hole(SortItem16* first, std::int64_t hole, std::int64_t top, const SortItem16& val) {
    std::int64_t parent = (hole - 1) >> 1;
    while (hole > top && sub_142382ED0(reinterpret_cast<const void*>(static_cast<uintptr_t>(first[parent].key)), reinterpret_cast<const void*>(static_cast<uintptr_t>(val.key)), first[parent].flag)) {
        first[hole] = first[parent];
        hole = parent;
        parent = (hole - 1) >> 1;
    }
    first[hole] = val;
}

inline void adjust_heap(SortItem16* first, std::int64_t hole, std::int64_t bottom, const SortItem16& val) {
    const std::int64_t top = hole;
    std::int64_t child = hole * 2 + 2;
    while (child < bottom) {
        if (sub_142382ED0(reinterpret_cast<const void*>(static_cast<uintptr_t>(first[child].key)), reinterpret_cast<const void*>(static_cast<uintptr_t>(first[child - 1].key)), first[child].flag)) {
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

// 0x1418F2340 (642B) - ui_heapsort_items16
extern "C" void ui_heapsort_items16_1418F2340(void* first_raw, void* last_raw, void* /*unused*/) {
    auto* first = reinterpret_cast<SortItem16*>(first_raw);
    auto* last = reinterpret_cast<SortItem16*>(last_raw);
    const std::int64_t count = last - first;
    if (count >= 2) {
        for (std::int64_t hole = (count >> 1) - 1; hole >= 0; --hole) {
            const SortItem16 val = first[hole];
            adjust_heap(first, hole, count, val);
        }
    }

    for (std::int64_t rem = count; rem > 1; --rem) {
        --last;
        const SortItem16 val = *last;
        *last = *first;
        adjust_heap(first, 0, last - first, val);
    }
}
