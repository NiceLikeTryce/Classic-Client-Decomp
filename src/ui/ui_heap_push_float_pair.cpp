#include "wow/ui.h"

#include <cstdint>
#include <cstring>

// 0x141AEEDF0 (458B) - ui_heap_push_float_pair_141AEEDF0

extern "C" {
void* sub_14020B0A0(size_t size, uint32_t align, const char* file, int32_t line, uint32_t flags);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

constexpr const char* kNodeTag = ".?AUFloatPriorityItem@@";
constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFull;

struct FloatPriorityItem {
    float priority;
    uint32_t payload;
};

struct FloatHeap {
    FloatPriorityItem* data;
    size_t count;
    uint64_t capRaw;
};

uint32_t fnv1a_hash(const char* text) {
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(text); *p != 0; ++p) {
        hash ^= *p;
        hash *= 0x1000193u;
    }
    return hash;
}

}  // namespace

void ui_heap_push_float_pair_141AEEDF0(FloatHeap* heap, const FloatPriorityItem* item) {
    size_t idx = static_cast<size_t>(item - heap->data);
    size_t cap = static_cast<size_t>(heap->capRaw & kCapMask);
    if (heap->count == cap && cap + 1u > cap) {
        size_t grow = (heap->capRaw >> 1) & 0x3FFFFFFFFFFFFFFFull;
        size_t newCap = (cap + grow >= cap + 1u) ? (cap + grow) : (cap + 1u);
        heap->capRaw = (heap->capRaw & ~kCapMask) | (newCap & kCapMask);

        uint32_t tagHash = fnv1a_hash(kNodeTag);
        auto* newData = static_cast<FloatPriorityItem*>(
            sub_14020B0A0(newCap * sizeof(FloatPriorityItem), tagHash, kNodeTag, -6, 0u));
        std::memcpy(newData, heap->data, heap->count * sizeof(FloatPriorityItem));
        if ((heap->capRaw & (1ull << 63)) == 0) {
            sub_14020B190(heap->data, kNodeTag, -6, 0u);
        }
        heap->data = newData;
        heap->capRaw &= kCapMask;
    }

    FloatPriorityItem value = (idx < heap->count) ? heap->data[idx] : *item;
    heap->data[heap->count] = value;
    ++heap->count;

    if (static_cast<ptrdiff_t>(heap->count) < 2) {
        return;
    }
    ptrdiff_t hole = static_cast<ptrdiff_t>(heap->count) - 1;
    while (hole > 0) {
        ptrdiff_t parent = (hole - 1) / 2;
        if (value.priority <= heap->data[parent].priority) {
            break;
        }
        heap->data[hole] = heap->data[parent];
        hole = parent;
    }
    heap->data[hole] = value;
}
