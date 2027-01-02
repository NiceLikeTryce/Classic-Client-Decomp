#include "wow/ui.h"

#include <cstdint>

namespace {

struct HeapElem32 {
    float key;
    uint32_t pad04;
    uint64_t payload[3];
};
static_assert(sizeof(HeapElem32) == 0x20, "HeapElem32 size");

} // namespace

// 0x141B91590 (290B) - ui_heapsort_elem32
extern "C" void ui_heapsort_elem32(HeapElem32* first, HeapElem32* last) {
    intptr_t byteSpan = (reinterpret_cast<uintptr_t>(last) - reinterpret_cast<uintptr_t>(first)) & ~intptr_t(0x1F);
    if (byteSpan <= 0x20) {
        return;
    }

    HeapElem32* end = last;
    intptr_t count;
    do {
        --end;
        HeapElem32 val = *end;
        *end = *first;
        count = end - first;

        intptr_t hole = 0;
        intptr_t idx = 2;
        while (idx < count) {
            if (first[idx - 1].key > first[idx].key) {
                --idx;
            }
            first[hole] = first[idx];
            hole = idx;
            idx = idx * 2 + 2;
        }
        if (idx == count) {
            first[hole] = first[idx - 1];
            hole = idx - 1;
        }
        while (hole > 0) {
            intptr_t parent = (hole - 1) >> 1;
            if (val.key <= first[parent].key) {
                break;
            }
            first[hole] = first[parent];
            hole = parent;
        }
        first[hole] = val;
    } while (count > 1);
}
