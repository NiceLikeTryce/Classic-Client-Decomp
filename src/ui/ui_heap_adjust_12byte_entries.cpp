// 0x141815730 (262B) - UI_HeapAdjust12ByteEntries  [real=0x141815730]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

struct UIHeapEntry12 {
    uint32_t payloadLo;
    uint32_t payloadHi;
    int32_t priority;
};
static_assert(sizeof(UIHeapEntry12) == 0x0C, "UIHeapEntry12 size");

// 0x141815730 (262B) - UI_HeapAdjust12ByteEntries
extern "C" void UI_HeapAdjust12ByteEntries(
    UIHeapEntry12* first,
    ptrdiff_t hole,
    ptrdiff_t bottom,
    const UIHeapEntry12* val)
{
    ptrdiff_t top = hole;
    ptrdiff_t child = hole * 2 + 2;
    while (child < bottom) {
        if (first[child].priority < first[child - 1].priority) {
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

    while (hole > top) {
        ptrdiff_t parent = (hole - 1) >> 1;
        if (first[parent].priority >= val->priority) {
            break;
        }
        first[hole] = first[parent];
        hole = parent;
    }
    first[hole] = *val;
}
