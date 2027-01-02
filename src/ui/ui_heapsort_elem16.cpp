#include "wow/ui.h"

#include <cstdint>

namespace {

struct HeapElem16 {
    uint64_t payload;
    float key;
    uint32_t tag;
};
static_assert(sizeof(HeapElem16) == 0x10, "HeapElem16 size");

} // namespace

// 0x141B02E40 (244B) - ui_heapsort_elem16
extern "C" void ui_heapsort_elem16(HeapElem16* first, HeapElem16* last) {
    intptr_t byteSpan = (reinterpret_cast<uintptr_t>(last) - reinterpret_cast<uintptr_t>(first)) & ~intptr_t(0xF);
    if (byteSpan <= 0x10) {
        return;
    }

    HeapElem16* end = last;
    intptr_t count;
    do {
        --end;
        HeapElem16 val = *end;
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
