#include "wow/player.h"

namespace {

struct TaggedListNode {
    uint8_t pad00[0x08];
    uintptr_t nextTagged;
};

struct PlayerListPair {
    uint8_t pad00[0x10];
    uintptr_t headA;
    uint8_t pad18[0x10];
    uintptr_t headB;
};

} // namespace

// 0x141285D60
extern "C" void sub_141285D60(void* node);
// 0x1411960D0
extern "C" void sub_1411960D0(void* list);
// 0x140255FC0
extern "C" void sub_140255FC0(void* list);

// 0x1411959c0 (194B) - player_clear_linked_lists
extern "C" void sub_1411959C0(void* rawPair) {
    auto* pair = static_cast<PlayerListPair*>(rawPair);
    uintptr_t cur = pair->headA;
    while ((cur & 1u) == 0 && cur != 0) {
        auto* node = reinterpret_cast<TaggedListNode*>(cur);
        uintptr_t next = node->nextTagged;
        sub_141285D60(node);
        cur = next;
    }

    cur = pair->headB;
    while ((cur & 1u) == 0 && cur != 0) {
        auto* node = reinterpret_cast<TaggedListNode*>(cur);
        uintptr_t next = node->nextTagged;
        sub_141285D60(node);
        cur = next;
    }

    auto* base = static_cast<uint8_t*>(rawPair);
    sub_1411960D0(base);
    sub_1411960D0(base + 0x18);
    sub_140255FC0(base + 0x18);
    sub_140255FC0(base);
}
