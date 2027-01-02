#include "wow/ui.h"

#include <cmath>
#include <cstdint>

namespace {

struct EpsVecHeapItem40 {
    float x;
    float y;
    float z;
    float eps;
    uint8_t payload[0x18];
};
static_assert(sizeof(EpsVecHeapItem40) == 0x28, "EpsVecHeapItem40 size");

static inline bool epsVecLess(const EpsVecHeapItem40& a, const EpsVecHeapItem40& b, float eps) {
    if (std::fabs(a.x - b.x) >= eps) return a.x < b.x;
    if (std::fabs(a.y - b.y) >= eps) return a.y < b.y;
    return a.z < b.z;
}

} // namespace

// 0x141B90730 (495B) - ui_adjust_heap_epsvec40
extern "C" void ui_adjust_heap_epsvec40(
    EpsVecHeapItem40* data,
    intptr_t hole,
    intptr_t bottom,
    const EpsVecHeapItem40* val) {
    intptr_t top = hole;
    intptr_t idx = 2 * hole + 2;
    while (idx < bottom) {
        if (epsVecLess(data[idx], data[idx - 1], data[idx].eps)) {
            --idx;
        }
        data[hole] = data[idx];
        hole = idx;
        idx = 2 * idx + 2;
    }
    if (idx == bottom) {
        data[hole] = data[bottom - 1];
        hole = bottom - 1;
    }
    while (hole > top) {
        intptr_t parent = (hole - 1) >> 1;
        if (!epsVecLess(data[parent], *val, data[parent].eps)) {
            break;
        }
        data[hole] = data[parent];
        hole = parent;
    }
    data[hole] = *val;
}
