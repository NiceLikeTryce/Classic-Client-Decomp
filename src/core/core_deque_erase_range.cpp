// Clean Tier 1 core reconstruction: deque range erase for 0x24-byte elements.

#include "wow/core.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct CoreDequeElem24 {
    u8 bytes[0x24];
};
static_assert(sizeof(CoreDequeElem24) == 0x24, "CoreDequeElem24");

struct CoreDequeMap {
    CoreDequeElem24** blocks;
    std::size_t mapSize;
};

struct CoreDequeState {
    void* proxy;
    u8 pad08[0x10];
    std::size_t offset;
    std::size_t count;
};
static_assert(offsetof(CoreDequeState, offset) == 0x18, "offset");
static_assert(offsetof(CoreDequeState, count) == 0x20, "count");

struct CoreDequeIter {
    u64 unused00;
    u64 unused08;
    std::size_t index;
};

// 0x1411D21E0 (594B)
CoreDequeIter* EraseCoreDequeRange(
    CoreDequeState* deque,
    CoreDequeIter* outIter,
    const CoreDequeIter* first,
    const CoreDequeIter* last) {
    const std::size_t firstIdx = first->index;
    const std::size_t lastIdx = last->index;
    const std::size_t eraseCount = lastIdx - firstIdx;

    CoreDequeMap* map = nullptr;
    if (deque != nullptr && deque->proxy != nullptr) {
        auto** proxyRoot = static_cast<CoreDequeMap***>(deque->proxy);
        if (*proxyRoot != nullptr) {
            map = **proxyRoot;
        }
    }

    if (eraseCount == 0) {
        outIter->unused00 = reinterpret_cast<u64>(map);
        outIter->unused08 = 0;
        outIter->index = firstIdx;
        return outIter;
    }

    const std::size_t startOff = deque->offset;
    const std::size_t headLen = firstIdx - startOff;
    const std::size_t endOff = startOff + deque->count;
    const std::size_t tailLen = endOff - lastIdx;

    if (headLen < tailLen) {
        std::size_t src = firstIdx;
        std::size_t dst = lastIdx;
        while (src != startOff) {
            --src;
            --dst;
            map->blocks[dst & (map->mapSize - 1)][0] = map->blocks[src & (map->mapSize - 1)][0];
        }
        for (std::size_t k = 0; k < eraseCount; ++k) {
            if (--deque->count == 0) {
                deque->offset = 0;
            } else {
                ++deque->offset;
            }
        }
    } else {
        std::size_t src = lastIdx;
        std::size_t dst = firstIdx;
        while (src != endOff) {
            map->blocks[dst & (map->mapSize - 1)][0] = map->blocks[src & (map->mapSize - 1)][0];
            ++src;
            ++dst;
        }
        deque->count -= eraseCount;
    }

    outIter->unused00 = reinterpret_cast<u64>(map);
    outIter->unused08 = 0;
    outIter->index = firstIdx;
    return outIter;
}
