// 0x1414F2DB0 (775B) - Unit_HeapSiftDown144  [real=0x1414F2DB0]
#include "wow/unit.h"
#include <cstdint>
#include <cstring>

namespace {

struct alignas(16) HeapNode144 {
    uint8_t  pad00[0x1C];
    float    tieBreak;
    uint8_t  pad20[0x64];
    int32_t  priority;
    float    weight;
    uint8_t  pad8C[0x04];
};
static_assert(sizeof(HeapNode144) == 0x90, "HeapNode144 size");

static bool IsHigherPriority(const HeapNode144& a, const HeapNode144& b) {
    if (a.priority != b.priority) {
        return a.priority < b.priority;
    }
    if (a.tieBreak != b.tieBreak) {
        return a.tieBreak > b.tieBreak;
    }
    return a.weight < b.weight;
}

} // namespace

// 0x1414F2DB0 (775B) - Unit_HeapSiftDown144
extern "C" void Unit_HeapSiftDown144(HeapNode144* heap, int64_t hole, int64_t count, const HeapNode144* value) {
    int64_t top = hole;
    int64_t child = hole * 2 + 2;

    while (child < count) {
        if (IsHigherPriority(heap[child], heap[child - 1])) {
            --child;
        }
        std::memcpy(&heap[hole], &heap[child], sizeof(HeapNode144));
        hole = child;
        child = hole * 2 + 2;
    }

    if (child == count) {
        std::memcpy(&heap[hole], &heap[child - 1], sizeof(HeapNode144));
        hole = child - 1;
    }

    int64_t parent = (hole - 1) >> 1;
    while (hole > top && IsHigherPriority(heap[parent], *value)) {
        std::memcpy(&heap[hole], &heap[parent], sizeof(HeapNode144));
        hole = parent;
        parent = (hole - 1) >> 1;
    }
    std::memcpy(&heap[hole], value, sizeof(HeapNode144));
}
