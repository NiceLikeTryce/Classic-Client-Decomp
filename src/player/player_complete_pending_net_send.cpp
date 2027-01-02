// 0x1411d7410 (318B) - player_complete_pending_net_send  [real=0x1411d7410]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct PlayerNetLink {
    PlayerNetLink* next;
    uintptr_t prevEncoded;
};

struct PlayerPendingSendNode {
    PlayerNetLink link;
    uint8_t pad10[0x10];
    uint32_t paramA;
    uint32_t paramB;
    uint8_t pad28[0x10];
    void* bufA;
    uint64_t pad40;
    void* bufB;
};

struct PlayerNetOwnerVtbl {
    void* slots[9];
    void (*onSendFailed)(void* self);
};

struct PlayerNetOwner {
    void* vtbl;
    uint8_t pad08[0x78];
    uint8_t lock[0x68];
    PlayerNetLink sentinel;
};

void sub_1404E1320(void* lock);
void sub_1404E1360(void* lock);
int32_t sub_1411DBF60(
    void* owner,
    void* bufB,
    uint32_t arg3,
    uint32_t paramA,
    uint32_t paramB,
    void* bufA,
    uint32_t fiveFlag);
void sub_14020A260(void* ptr, size_t size);
}

namespace {

static_assert(offsetof(PlayerPendingSendNode, paramA) == 0x20, "paramA offset");
static_assert(offsetof(PlayerPendingSendNode, paramB) == 0x24, "paramB offset");
static_assert(offsetof(PlayerPendingSendNode, bufA) == 0x38, "bufA offset");
static_assert(offsetof(PlayerPendingSendNode, bufB) == 0x48, "bufB offset");
static_assert(sizeof(PlayerPendingSendNode) == 0x50, "node size");
static_assert(offsetof(PlayerNetOwner, lock) == 0x80, "lock offset");
static_assert(offsetof(PlayerNetOwner, sentinel) == 0xe8, "sentinel offset");

inline void unlink_net_node(PlayerNetLink* node) {
    PlayerNetLink* const next = node->next;
    if (next == nullptr) {
        return;
    }
    const uintptr_t prevRaw = node->prevEncoded;
    PlayerNetLink* prevPtr = nullptr;
    if ((prevRaw & 1u) != 0u || prevRaw == 0u) {
        prevPtr = reinterpret_cast<PlayerNetLink*>(prevRaw & ~uintptr_t(1));
    } else {
        const auto rel = static_cast<int32_t>(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)) -
            static_cast<uint32_t>(next->prevEncoded));
        prevPtr = reinterpret_cast<PlayerNetLink*>(prevRaw + rel);
    }
    prevPtr->next = next;
    node->next->prevEncoded = node->prevEncoded;
    node->next = nullptr;
    node->prevEncoded = 0u;
}

} // namespace

void player_complete_pending_net_send(void* ownerPtr, uint8_t* rawNodePtr, uint32_t statusArg) {
    auto* owner = static_cast<PlayerNetOwner*>(ownerPtr);
    auto* node = reinterpret_cast<PlayerPendingSendNode*>(rawNodePtr - 0x10);

    sub_1404E1320(owner->lock);
    PlayerNetLink* const link = (node != nullptr) ? &node->link : &owner->sentinel;
    unlink_net_node(link);
    sub_1404E1360(owner->lock);

    const int32_t ok = sub_1411DBF60(
        owner,
        node->bufB,
        statusArg,
        node->paramA,
        node->paramB,
        node->bufA,
        5u);
    unlink_net_node(&node->link);
    sub_14020A260(node, sizeof(PlayerPendingSendNode));

    if (ok == 0) {
        auto* vtbl = static_cast<PlayerNetOwnerVtbl*>(owner->vtbl);
        vtbl->onSendFailed(owner);
    }
}
