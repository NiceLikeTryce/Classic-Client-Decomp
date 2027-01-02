// 0x141494C10 (272B) - Unit_HeapSort16ByteEntries  [real=0x141494C10]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

struct UnitHeapEntry16 {
    uint32_t key;
    uint32_t pad04;
    uint64_t payload;
};
static_assert(sizeof(UnitHeapEntry16) == 0x10, "UnitHeapEntry16 size");

namespace {

static void PushHeapAdjust(UnitHeapEntry16* first, ptrdiff_t hole, UnitHeapEntry16 val) {
    while (hole > 0) {
        ptrdiff_t parent = (hole - 1) >> 1;
        if (first[parent].key >= val.key) {
            break;
        }
        first[hole].key = first[parent].key;
        first[hole].payload = first[parent].payload;
        hole = parent;
    }
    first[hole].key = val.key;
    first[hole].payload = val.payload;
}

} // namespace

// 0x141494C10 (272B) - Unit_HeapSort16ByteEntries
extern "C" void Unit_HeapSort16ByteEntries(UnitHeapEntry16* first, UnitHeapEntry16* last) {
    while (last - first > 1) {
        --last;
        UnitHeapEntry16 val = *last;
        last->key = first->key;
        last->payload = first->payload;

        ptrdiff_t count = last - first;
        ptrdiff_t hole = 0;
        ptrdiff_t child = 2;
        while (child < count) {
            if (first[child].key < first[child - 1].key) {
                --child;
            }
            first[hole].key = first[child].key;
            first[hole].payload = first[child].payload;
            hole = child;
            child = child * 2 + 2;
        }
        if (child == count) {
            first[hole].key = first[child - 1].key;
            first[hole].payload = first[child - 1].payload;
            hole = child - 1;
        }
        PushHeapAdjust(first, hole, val);
    }
}
