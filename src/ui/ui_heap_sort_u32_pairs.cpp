// 0x1417A6910 (224B) - UI_HeapSortU32Pairs  [real=0x1417A6910]
#include "wow/ui.h"
#include <cstdint>

namespace {

struct UIU32Pair {
    uint32_t key;
    uint32_t value;
};
static_assert(sizeof(UIU32Pair) == 8, "UIU32Pair size");

static inline bool PairLess(const UIU32Pair& a, const UIU32Pair& b) {
    return (a.key == b.key) ? (a.value < b.value) : (a.key < b.key);
}

}  // namespace

void UI_HeapSortU32Pairs(UIU32Pair* begin, UIU32Pair* end) {
    ptrdiff_t count = end - begin;
    while (count > 1) {
        --end;
        UIU32Pair value = *end;
        *end = *begin;
        --count;

        ptrdiff_t hole = 0;
        ptrdiff_t child = 2;
        while (child < count) {
            if (PairLess(begin[child], begin[child - 1])) {
                --child;
            }
            begin[hole] = begin[child];
            hole = child;
            child = hole * 2 + 2;
        }
        if (child == count) {
            begin[hole] = begin[child - 1];
            hole = child - 1;
        }

        while (hole > 0) {
            ptrdiff_t parent = (hole - 1) / 2;
            if (!PairLess(begin[parent], value)) {
                break;
            }
            begin[hole] = begin[parent];
            hole = parent;
        }
        begin[hole] = value;
    }
}
