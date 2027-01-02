// 0x1411d42a0 (314B) - player_destroy_socket_list  [real=0x1411d42a0]
// Matches 0x1411d42a0: closes and frees every socket node in the player listener list, closes the main handle, and unlinks self.

#include "wow/player.h"

#include <cstdint>

namespace {

struct PlayerIntrusiveLink {
    PlayerIntrusiveLink* next;
    uintptr_t prevEncoded;
};
static_assert(sizeof(PlayerIntrusiveLink) == 0x10, "PlayerIntrusiveLink size");

struct PlayerSocketNode {
    PlayerIntrusiveLink listLink;
    uint8_t pad10[0x28];
    uint8_t lock[0x18];
    uint8_t pad50[0x58];
    uintptr_t handle;
};
static_assert(offsetof(PlayerSocketNode, lock) == 0x38, "lock offset");
static_assert(offsetof(PlayerSocketNode, handle) == 0xA8, "handle offset");

struct PlayerSocketListener {
    void* vtbl;
    uintptr_t handle;
    PlayerIntrusiveLink selfLink;
    uint8_t pad20[0x20];
    uint8_t childList[0x10];
};
static_assert(offsetof(PlayerSocketListener, handle) == 0x08, "handle offset");
static_assert(offsetof(PlayerSocketListener, selfLink) == 0x10, "selfLink offset");
static_assert(offsetof(PlayerSocketListener, childList) == 0x40, "childList offset");

struct PlayerPrevHolder {
    uint8_t pad00[0x08];
    int32_t nodeOffset;
};

} // namespace

extern "C" void* sub_140210D80(void* list);
extern "C" void sub_1404E1350(void* lock);
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
extern "C" void sub_140255FC0(void* list);

extern "C" void* g_player_socket_listener_vtbl;
extern "C" void (*g_player_close_socket_fn)(uintptr_t handle);
extern "C" uint8_t g_player_socket_node_rtti[];

static void player_unlink_socket_link(PlayerIntrusiveLink* link) {
    PlayerIntrusiveLink* curNext = link->next;
    if (curNext == nullptr) {
        return;
    }
    uintptr_t prevEnc = link->prevEncoded;
    PlayerIntrusiveLink** prevSlot = nullptr;
    if ((prevEnc & 1u) != 0 || prevEnc == 0) {
        prevSlot = reinterpret_cast<PlayerIntrusiveLink**>(prevEnc & ~uintptr_t(1));
    } else {
        auto* holder = reinterpret_cast<PlayerPrevHolder*>(curNext);
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - holder->nodeOffset;
        prevSlot = reinterpret_cast<PlayerIntrusiveLink**>(static_cast<intptr_t>(delta) + prevEnc);
    }
    *prevSlot = curNext;
    link->next->prevEncoded = link->prevEncoded;
    link->next = nullptr;
    link->prevEncoded = 0;
}

extern "C" void player_destroy_socket_list(PlayerSocketListener* self) {
    self->vtbl = &g_player_socket_listener_vtbl;

    while (auto* node = static_cast<PlayerSocketNode*>(sub_140210D80(self->childList))) {
        if (node->handle != ~uintptr_t(0)) {
            g_player_close_socket_fn(node->handle);
        }
        sub_1404E1350(node->lock);
        player_unlink_socket_link(&node->listLink);
        sub_14020B190(node, reinterpret_cast<const char*>(g_player_socket_node_rtti), -2, 0);
    }

    if (self->handle != ~uintptr_t(0)) {
        g_player_close_socket_fn(self->handle);
    }
    sub_140255FC0(self->childList);
    player_unlink_socket_link(&self->selfLink);
}
