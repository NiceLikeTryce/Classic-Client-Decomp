#include "wow/world.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace world {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct SlotEntry24 {
    u64 idA; // +0x00
    u64 idB; // +0x08
    u32 flags; // +0x10
    u16 tag; // +0x14
    u16 pad16;
}; // size 0x18

struct CompactSlotList {
    u32 heapCount; // +0x00
    u32 pad04;
    SlotEntry24* heapData; // +0x08
    u32 pad10;
    u32 pad14;
    u32 pad18;
    u8 pad1c[0x2e4];
    i32 inlineCount; // +0x300 (-1 means heap mode)
};

extern "C" void world_slot_list_reserve(CompactSlotList* list, u32 delta,
                                        const char* tag); // 0x1413182a0

} // namespace

// 0x14130EF60 (376B)
extern "C" void world_slot_list_promote_to_heap(CompactSlotList* list) {
    SlotEntry24 headBackup[2]{};
    const u32 origCount = static_cast<u32>(list->inlineCount);
    const u32 firstBatch = (origCount > 2u) ? 2u : origCount;
    if (firstBatch != 0) {
        std::memmove(headBackup, list, static_cast<std::size_t>(firstBatch) * sizeof(SlotEntry24));
    }

    list->heapCount = 0;
    list->heapData = nullptr;
    list->pad10 = 0;
    list->pad18 = 0;

    world_slot_list_reserve(list, firstBatch, nullptr);
    SlotEntry24* out = list->heapData + list->heapCount;
    for (u32 i = 0; i < firstBatch; ++i) {
        out[i] = headBackup[i];
    }
    list->heapCount += firstBatch;

    const u32 remCount = origCount - firstBatch;
    world_slot_list_reserve(list, remCount, nullptr);
    SlotEntry24* tailOut = list->heapData + list->heapCount;
    const auto* inlineAll = reinterpret_cast<const SlotEntry24*>(list);
    for (u32 i = 0; i < remCount; ++i) {
        tailOut[i] = inlineAll[firstBatch + i];
    }
    list->heapCount += remCount;
    list->inlineCount = -1;
}

} // namespace world
} // namespace wow
