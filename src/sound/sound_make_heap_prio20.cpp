// 0x1415558F0 (398B) - SoundMakeHeapPriority20
#include "wow/sound.h"
#include <cstdint>

namespace {

struct SoundPriorityElem {
    uint32_t group;
    float weight;
    uint32_t pad08[3];
};
static_assert(sizeof(SoundPriorityElem) == 0x14, "SoundPriorityElem");

static bool lessElem(const SoundPriorityElem& a, const SoundPriorityElem& b) {
    if (a.group != b.group) {
        return a.group < b.group;
    }
    return a.weight > b.weight;
}

} // namespace

// 0x1415558F0 (398B) - SoundMakeHeapPriority20
extern "C" void SoundMakeHeapPriority20(SoundPriorityElem* first, SoundPriorityElem* last) {
    int64_t count = last - first;
    if (count < 2) {
        return;
    }
    int64_t hole = count / 2 - 1;
    for (;;) {
        SoundPriorityElem val = first[hole];
        int64_t cur = hole;
        int64_t idx = cur * 2 + 2;
        while (idx < count) {
            if (lessElem(first[idx], first[idx - 1])) {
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
        for (int64_t parent = (cur - 1) / 2; cur > hole && lessElem(first[parent], val); parent = (cur - 1) / 2) {
            first[cur] = first[parent];
            cur = parent;
        }
        first[cur] = val;
        if (hole == 0) {
            break;
        }
        --hole;
    }
}
