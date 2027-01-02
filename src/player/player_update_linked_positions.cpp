#include "wow/player.h"
#include <cmath>

namespace {

struct PosListNode {
    uint8_t pad00[0x08];
    uintptr_t nextTagged;
    float posX;
    float posY;
    float posZ;
};

struct PosListOwner {
    uint8_t pad00[0x10];
    uintptr_t headTagged;
};

} // namespace

// 0x141199700
extern "C" void sub_141199700(void* node, void* ctx);

// 0x141195c40 (193B) - player_update_linked_positions
extern "C" uint8_t sub_141195C40(void* rawOwner, void* ctx) {
    auto* owner = static_cast<PosListOwner*>(rawOwner);
    uint8_t moved = 0;
    uintptr_t cur = owner->headTagged;
    while ((cur & 1u) == 0 && cur != 0) {
        auto* node = reinterpret_cast<PosListNode*>(cur);
        uintptr_t next = node->nextTagged;
        sub_141199700(node, ctx);
        float lenSq = node->posX * node->posX + node->posY * node->posY + node->posZ * node->posZ;
        if (std::fabs(lenSq) >= 2.3841858e-7f) {
            moved = 1;
        }
        cur = next;
    }
    return moved;
}
