#include "wow/ui.h"

#include <cstdint>

namespace {

struct SortableNodeItem {
    uint64_t sortKey;
    uint8_t pad08[0xD3];
    uint8_t priority;
};

static inline bool nodeLess(const SortableNodeItem* a, const SortableNodeItem* b) {
    if (a->priority != b->priority) {
        return a->priority < b->priority;
    }
    return a->sortKey < b->sortKey;
}

} // namespace

extern "C" void sub_141ADDE20(
    SortableNodeItem** data,
    intptr_t hole,
    intptr_t bottom,
    SortableNodeItem* const* valPtr,
    uint8_t flag);

// 0x141ADE030 (379B) - ui_heapsort_priority_nodes
extern "C" void ui_heapsort_priority_nodes(
    SortableNodeItem** first,
    SortableNodeItem** last,
    uint8_t flag) {
    intptr_t count = last - first;
    for (intptr_t hole = count / 2; hole > 0; ) {
        --hole;
        SortableNodeItem* val = first[hole];
        sub_141ADDE20(first, hole, count, &val, flag);
    }

    SortableNodeItem** end = last;
    while (end - first > 1) {
        --end;
        SortableNodeItem* val = *end;
        *end = *first;
        intptr_t bottom = end - first;

        intptr_t hole = 0;
        intptr_t idx = 2;
        while (idx < bottom) {
            if (nodeLess(first[idx], first[idx - 1])) {
                --idx;
            }
            first[hole] = first[idx];
            hole = idx;
            idx = idx * 2 + 2;
        }
        if (idx == bottom) {
            first[hole] = first[bottom - 1];
            hole = bottom - 1;
        }
        while (hole > 0) {
            intptr_t parent = (hole - 1) >> 1;
            if (!nodeLess(first[parent], val)) {
                break;
            }
            first[hole] = first[parent];
            hole = parent;
        }
        first[hole] = val;
    }
}
