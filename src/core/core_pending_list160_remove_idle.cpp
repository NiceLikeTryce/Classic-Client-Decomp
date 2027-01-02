#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct RawGuid16 {
    u64 low;
    u64 high;
};

struct PendingEntry160 {
    u8 pad00[0x10];
    RawGuid16 guid; // +0x10
    u32 pad20;
    u32 stateCode; // +0x24
    u8 pad28[0x18];
    i32 fallbackCount; // +0x40
    u8 pad44[0x2C];
    i32 inlineCount; // +0x70
    u32 pad74;
    i32 subCount; // +0x78
    u8 pad7C[0x24];
};

struct PendingList160 {
    union {
        PendingEntry160 inlineItems[16];
        struct {
            u32 heapCount; // +0x00
            u32 pad04;
            PendingEntry160* heapItems; // +0x08
        };
    };
    i32 inlineCount; // +0xA00
};

extern "C" void core_entry160_move_assign(PendingEntry160* dst, PendingEntry160* src); // 0x1416E74B0
extern "C" void core_entry160_destroy(PendingEntry160* entry); // 0x1416E7400

} // namespace

// 0x1416E8EA0 (319B)
extern "C" void core_pending_list160_remove_idle(PendingList160* list, const RawGuid16* targetGuid) {
    for (u32 i = 0;; ++i) {
        const bool isHeap = (list->inlineCount == -1);
        const u32 count = isHeap ? list->heapCount : static_cast<u32>(list->inlineCount);
        if (i >= count) {
            return;
        }
        PendingEntry160* items = isHeap ? list->heapItems : list->inlineItems;
        PendingEntry160& entry = items[i];
        const i32 auxCount = (entry.inlineCount == -1) ? entry.fallbackCount : entry.inlineCount;

        if (entry.guid.low == targetGuid->low &&
            entry.guid.high == targetGuid->high &&
            entry.stateCode == 0 &&
            auxCount == 0 &&
            entry.subCount == 0) {
            const u32 last = count - 1u;
            if (i != last) {
                core_entry160_move_assign(&items[i], &items[last]);
            }
            core_entry160_destroy(&items[last]);
            if (isHeap) {
                list->heapCount -= 1;
            } else {
                list->inlineCount -= 1;
            }
        }
    }
}
