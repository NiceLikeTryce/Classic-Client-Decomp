// 0x141555A80 (382B) - SoundSortHeapPriority20
#include "wow/sound.h"
#include <cstdint>

namespace {

struct SoundHeapElem {
    uint32_t group;
    float weight;
    uint32_t pad08[3];
};
static_assert(sizeof(SoundHeapElem) == 0x14, "SoundHeapElem");

static bool lessHeap(const SoundHeapElem& a, const SoundHeapElem& b) {
    if (a.group != b.group) {
        return a.group < b.group;
    }
    return a.weight > b.weight;
}

} // namespace

// 0x141555A80 (382B) - SoundSortHeapPriority20
extern "C" void SoundSortHeapPriority20(SoundHeapElem* first, SoundHeapElem* last) {
    while ((last - first) >= 2) {
        --last;
        SoundHeapElem val = *last;
        *last = *first;
        int64_t count = last - first;
        int64_t cur = 0;
        int64_t idx = 2;
        while (idx < count) {
            if (lessHeap(first[idx], first[idx - 1])) {
                --idx;
            }
            first[cur] = first[idx];
            cur = idx;
            idx = idx * 2 + 2;
        }
        if (idx == count) {
            first[cur] = first[idx - 1];
            cur = idx - 1;
        }
        for (int64_t parent = (cur - 1) / 2; cur > 0 && lessHeap(first[parent], val); parent = (cur - 1) / 2) {
            first[cur] = first[parent];
            cur = parent;
        }
        first[cur] = val;
    }
}
