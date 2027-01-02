#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t sub_141BB4850(const void*); // 0x141BB4850
extern uint64_t sub_141BB4970(const void*); // 0x141BB4970
}

namespace wow {

struct Elem12_w297 {
    uint32_t a;
    uint32_t b;
    uint32_t c;
};
static_assert(sizeof(Elem12_w297) == 12, "Elem12_w297");

static bool elemLess_w297(const Elem12_w297* lhs, const Elem12_w297* rhs) {
    using GetKey1Fn = uint8_t(__fastcall*)(const Elem12_w297*);
    using GetKey2Fn = uint64_t(__fastcall*)(const Elem12_w297*);
    const auto k1 = reinterpret_cast<GetKey1Fn>(&sub_141BB4850);
    const auto k2 = reinterpret_cast<GetKey2Fn>(&sub_141BB4970);
    uint8_t a = k1(lhs);
    uint8_t b = k1(rhs);
    if (a != b) {
        return a > b;
    }
    return k2(lhs) > k2(rhs);
}

// 0x141936420 (557B) - Heap_Make12
void Heap_Make12_w297(Elem12_w297* first, Elem12_w297* last) {
    int64_t count = last - first;
    if (count < 2) {
        return;
    }

    int64_t holeInit = count / 2 - 1;
    while (holeInit >= 0) {
        Elem12_w297 val = first[holeInit];
        int64_t hole = holeInit;
        int64_t idx  = hole * 2 + 2;

        while (idx < count) {
            if (elemLess_w297(&first[idx], &first[idx - 1])) {
                --idx;
            }
            first[hole] = first[idx];
            hole = idx;
            idx  = hole * 2 + 2;
        }
        if (idx == count) {
            first[hole] = first[idx - 1];
            hole = idx - 1;
        }

        while (hole > holeInit) {
            int64_t parent = (hole - 1) / 2;
            if (!elemLess_w297(&first[parent], &val)) {
                break;
            }
            first[hole] = first[parent];
            hole = parent;
        }
        first[hole] = val;
        --holeInit;
    }
}

} // namespace wow
