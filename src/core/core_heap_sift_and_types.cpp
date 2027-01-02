#include "wow/core.h"

#include <cstddef>
#include <cstdint>

namespace wow {
namespace {

struct HeapEntry44 {
    std::uint8_t prefix[0x14];
    std::int32_t primaryKey;
    std::int32_t secondaryKey;
    std::uint8_t suffix[0x10];
};
static_assert(sizeof(HeapEntry44) == 0x2C, "HeapEntry44 size");

static bool LessHeapEntry44(const HeapEntry44& a, const HeapEntry44& b) {
    if (a.primaryKey != b.primaryKey) {
        return a.primaryKey < b.primaryKey;
    }
    return b.secondaryKey < a.secondaryKey;
}

struct HeapEntry40TailKey {
    std::uint8_t data[0x20];
    std::int32_t key;
    std::int32_t tail;
};
static_assert(sizeof(HeapEntry40TailKey) == 0x28, "HeapEntry40TailKey size");

struct HeapEntry40HeadKey {
    std::int32_t key;
    std::uint8_t data[0x24];
};
static_assert(sizeof(HeapEntry40HeadKey) == 0x28, "HeapEntry40HeadKey size");

struct HeapEntry144 {
    std::uint8_t head[0x1C];
    float tieWeight;
    std::uint8_t body[0x64];
    std::int32_t priority;
    float score;
    std::uint32_t tail;
};
static_assert(sizeof(HeapEntry144) == 0x90, "HeapEntry144 size");

static bool LessHeapEntry144(const HeapEntry144& a, const HeapEntry144& b) {
    if (a.priority != b.priority) {
        return a.priority < b.priority;
    }
    if (a.tieWeight != b.tieWeight) {
        return a.tieWeight > b.tieWeight;
    }
    return a.score < b.score;
}

struct HeapEntry12 {
    std::uint32_t payload[2];
    std::int32_t key;
};
static_assert(sizeof(HeapEntry12) == 0x0C, "HeapEntry12 size");

} // namespace

// 0x141287A40 (366B)
void CoreHeap_AdjustEntry44(
    HeapEntry44* first,
    std::ptrdiff_t holeIndex,
    std::ptrdiff_t bottom,
    const HeapEntry44* val) {
    const std::ptrdiff_t topIndex = holeIndex;
    std::ptrdiff_t child = holeIndex * 2 + 2;

    while (child < bottom) {
        if (LessHeapEntry44(first[child], first[child - 1])) {
            --child;
        }
        first[holeIndex] = first[child];
        holeIndex = child;
        child = child * 2 + 2;
    }

    if (child == bottom) {
        first[holeIndex] = first[child - 1];
        holeIndex = child - 1;
    }

    while (holeIndex > topIndex) {
        const std::ptrdiff_t parent = (holeIndex - 1) / 2;
        if (!LessHeapEntry44(first[parent], *val)) {
            break;
        }
        first[holeIndex] = first[parent];
        holeIndex = parent;
    }

    first[holeIndex] = *val;
}

// 0x1409E4180 (307B)
void CoreHeap_AdjustEntry40TailKey(
    HeapEntry40TailKey* first,
    std::ptrdiff_t holeIndex,
    std::ptrdiff_t bottom,
    const HeapEntry40TailKey* val) {
    const std::ptrdiff_t topIndex = holeIndex;
    std::ptrdiff_t child = holeIndex * 2 + 2;

    while (child < bottom) {
        if (first[child].key < first[child - 1].key) {
            --child;
        }
        first[holeIndex] = first[child];
        holeIndex = child;
        child = child * 2 + 2;
    }

    if (child == bottom) {
        first[holeIndex] = first[child - 1];
        holeIndex = child - 1;
    }

    while (holeIndex > topIndex) {
        const std::ptrdiff_t parent = (holeIndex - 1) / 2;
        if (first[parent].key >= val->key) {
            break;
        }
        first[holeIndex] = first[parent];
        holeIndex = parent;
    }

    first[holeIndex] = *val;
}

// 0x1409E4060 (283B)
void CoreHeap_AdjustEntry40HeadKey(
    HeapEntry40HeadKey* first,
    std::ptrdiff_t holeIndex,
    std::ptrdiff_t bottom,
    const HeapEntry40HeadKey* val) {
    const std::ptrdiff_t topIndex = holeIndex;
    std::ptrdiff_t child = holeIndex * 2 + 2;

    while (child < bottom) {
        if (first[child].key < first[child - 1].key) {
            --child;
        }
        first[holeIndex] = first[child];
        holeIndex = child;
        child = child * 2 + 2;
    }

    if (child == bottom) {
        first[holeIndex] = first[child - 1];
        holeIndex = child - 1;
    }

    while (holeIndex > topIndex) {
        const std::ptrdiff_t parent = (holeIndex - 1) / 2;
        if (first[parent].key >= val->key) {
            break;
        }
        first[holeIndex] = first[parent];
        holeIndex = parent;
    }

    first[holeIndex] = *val;
}

// 0x1414F2C10 (333B)
void CoreHeap_PushEntry144(
    HeapEntry144* first,
    std::ptrdiff_t topIndex,
    std::ptrdiff_t holeIndex,
    const HeapEntry144* val) {
    while (holeIndex > topIndex) {
        const std::ptrdiff_t parent = (holeIndex - 1) / 2;
        if (!LessHeapEntry144(first[parent], *val)) {
            break;
        }
        first[holeIndex] = first[parent];
        holeIndex = parent;
    }
    first[holeIndex] = *val;
}

// 0x141815730 (262B)
void CoreHeap_AdjustEntry12(
    HeapEntry12* first,
    std::ptrdiff_t holeIndex,
    std::ptrdiff_t bottom,
    const HeapEntry12* val) {
    const std::ptrdiff_t topIndex = holeIndex;
    std::ptrdiff_t child = holeIndex * 2 + 2;

    while (child < bottom) {
        if (first[child].key < first[child - 1].key) {
            --child;
        }
        first[holeIndex] = first[child];
        holeIndex = child;
        child = child * 2 + 2;
    }

    if (child == bottom) {
        first[holeIndex] = first[child - 1];
        holeIndex = child - 1;
    }

    while (holeIndex > topIndex) {
        const std::ptrdiff_t parent = (holeIndex - 1) / 2;
        if (first[parent].key >= val->key) {
            break;
        }
        first[holeIndex] = first[parent];
        holeIndex = parent;
    }

    first[holeIndex] = *val;
}

// 0x140415630 (261B)
std::uint32_t CoreFormat_GetElementByteSize(std::uint8_t formatId) {
    const std::uint32_t sizes[33] = {
        0u,  4u,  4u,  2u,  2u,  2u,  2u,  2u,
        4u,  4u,  2u,  4u,  1u,  2u,  4u,  4u,
        2u,  2u,  4u,  8u,  4u,  4u,  4u,  16u,
        4u,  2u,  4u,  4u,  8u,  4u,  4u,  4u,
        1u
    };
    return sizes[formatId];
}

} // namespace wow
