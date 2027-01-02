// 0x141644ce0 (354B) - ui_sift_priority_heap_entry  [real=0x141644ce0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct HeapLookupNode {
    uint8_t head[0x48];
    int32_t priority;
};

extern void* g_heapLookupTable;

HeapLookupNode* sub_141656E70(void* table, const uint64_t* key);
}

namespace {

static_assert(offsetof(HeapLookupNode, priority) == 0x48, "priority offset");

static bool is_less_priority(uint64_t lhsKey, uint64_t rhsKey) {
    HeapLookupNode* lhs = sub_141656E70(&g_heapLookupTable, &lhsKey);
    HeapLookupNode* rhs = sub_141656E70(&g_heapLookupTable, &rhsKey);
    if (!lhs) {
        return true;
    }
    if (!rhs) {
        return false;
    }
    return lhs->priority < rhs->priority;
}

} // namespace

void ui_sift_priority_heap_entry(uint64_t* heap, int64_t holeIdx, int64_t count, const uint64_t* valuePtr) {
    const int64_t topIdx = holeIdx;
    int64_t childIdx = holeIdx * 2 + 2;

    while (childIdx < count) {
        const uint64_t rightKey = heap[childIdx];
        const uint64_t leftKey = heap[childIdx - 1];
        if (is_less_priority(rightKey, leftKey)) {
            --childIdx;
        }
        heap[holeIdx] = heap[childIdx];
        holeIdx = childIdx;
        childIdx = childIdx * 2 + 2;
    }

    if (childIdx == count) {
        heap[holeIdx] = heap[childIdx - 1];
        holeIdx = childIdx - 1;
    }

    while (holeIdx > topIdx) {
        const int64_t parentIdx = (holeIdx - 1) >> 1;
        const uint64_t parentKey = heap[parentIdx];
        const uint64_t valueKey = *valuePtr;
        if (!is_less_priority(parentKey, valueKey)) {
            heap[holeIdx] = valueKey;
            return;
        }
        heap[holeIdx] = parentKey;
        holeIdx = parentIdx;
    }

    heap[holeIdx] = *valuePtr;
}
