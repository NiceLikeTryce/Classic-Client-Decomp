#include "wow/world.h"

#include <cstddef>
#include <cstdint>

namespace {

struct WorldHeapItem24 {
    std::uint64_t key;
    std::uint64_t payload0;
    std::uint64_t payload1;
};
static_assert(sizeof(WorldHeapItem24) == 0x18, "WorldHeapItem24 size");

} // namespace

// 0x141170660 (256B)
void WorldHeap_PopHole24_141170660(
    void* firstPtr,
    std::ptrdiff_t hole,
    std::ptrdiff_t bottom,
    const void* valPtr) {
    auto* first = reinterpret_cast<WorldHeapItem24*>(firstPtr);
    const auto& val = *reinterpret_cast<const WorldHeapItem24*>(valPtr);
    const std::ptrdiff_t topHole = hole;
    std::ptrdiff_t idx = hole;
    const std::ptrdiff_t maxSeqNonLeaf = (bottom - 1) / 2;

    while (idx < maxSeqNonLeaf) {
        idx = 2 * idx + 2;
        if (first[idx].key < first[idx - 1].key) {
            --idx;
        }
        first[hole] = first[idx];
        hole = idx;
    }

    if (idx == maxSeqNonLeaf && bottom % 2 == 0) {
        first[hole] = first[bottom - 1];
        hole = bottom - 1;
    }

    while (topHole < hole) {
        const std::ptrdiff_t parent = (hole - 1) / 2;
        if (!(first[parent].key < val.key)) {
            break;
        }
        first[hole] = first[parent];
        hole = parent;
    }
    first[hole] = val;
}
