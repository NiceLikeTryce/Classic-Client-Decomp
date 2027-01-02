// 0x1411AC830 (278B) - Player_InsertIntrusiveSortedNode  [real=0x1411AC830]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>

struct PlayerSortedLink {
    PlayerSortedLink* next; // 0x00
    uintptr_t prev;         // 0x08
    int32_t key;            // 0x10
};
static_assert(offsetof(PlayerSortedLink, key) == 0x10, "key offset");

struct PlayerSortedList {
    uintptr_t linkOffset;   // 0x00
    PlayerSortedLink head;  // 0x08 (only next/prev used)
};
static_assert(offsetof(PlayerSortedList, head) == 0x08, "head offset");

namespace {

static bool IsSentinel(const PlayerSortedLink* node) {
    uintptr_t raw = reinterpret_cast<uintptr_t>(node);
    return node == nullptr || (raw & 1u) != 0;
}

static void UnlinkNode(PlayerSortedLink* node) {
    if (node->next == nullptr) {
        return;
    }
    uintptr_t prevRaw = node->prev;
    PlayerSortedLink** prevPtr;
    if (prevRaw == 0 || (prevRaw & 1u) != 0) {
        prevPtr = reinterpret_cast<PlayerSortedLink**>(prevRaw & ~static_cast<uintptr_t>(1));
    } else {
        auto linkDelta = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(node) -
            static_cast<uintptr_t>(static_cast<uint32_t>(node->next->prev)));
        prevPtr = reinterpret_cast<PlayerSortedLink**>(prevRaw + linkDelta);
    }
    *prevPtr = node->next;
    node->next->prev = node->prev;
    node->next = nullptr;
    node->prev = 0;
}

} // namespace

// 0x1411AC830 (278B) - Player_InsertIntrusiveSortedNode
extern "C" void Player_InsertIntrusiveSortedNode(
    PlayerSortedList* list,
    PlayerSortedLink* node)
{
    PlayerSortedLink* sentinel = &list->head;
    PlayerSortedLink* cur = IsSentinel(sentinel->prev ? reinterpret_cast<PlayerSortedLink*>(sentinel->prev) : nullptr)
        ? nullptr
        : reinterpret_cast<PlayerSortedLink*>(sentinel->prev);

    while (!IsSentinel(cur)) {
        if (node->key < cur->key) {
            PlayerSortedLink* target = (node != nullptr) ? node : sentinel;
            UnlinkNode(target);
            PlayerSortedLink* next = cur->next;
            target->next = next;
            target->prev = next->prev;
            next->prev = reinterpret_cast<uintptr_t>(node);
            cur->next = target;
            return;
        }
        cur = reinterpret_cast<PlayerSortedLink*>(cur->prev);
    }

    PlayerSortedLink* target = (node != nullptr) ? node : sentinel;
    UnlinkNode(target);
    PlayerSortedLink* next = sentinel->next;
    target->next = next;
    target->prev = next->prev;
    next->prev = reinterpret_cast<uintptr_t>(node);
    sentinel->next = target;
}
