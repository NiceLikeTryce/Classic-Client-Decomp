// 0x141753910 (296B) - ui_handle_player_aura_removed  [real=0x141753910]
// Matches 0x141753910: verifies the event matches the active player GUID, unlinks and frees the matching entry, or calls sub_141864310.

#include "wow/ui.h"

#include <cstdint>

namespace {

#pragma pack(push, 4)
struct UiPlayerSub {
    uint8_t pad00[0x33C];
    uint64_t auraGuidLo;
    uint64_t auraGuidHi;
};
#pragma pack(pop)
static_assert(offsetof(UiPlayerSub, auraGuidLo) == 0x33C, "auraGuidLo offset");
static_assert(offsetof(UiPlayerSub, auraGuidHi) == 0x344, "auraGuidHi offset");

struct UiPlayer {
    uint8_t pad00[0x188];
    UiPlayerSub* sub;
};
static_assert(offsetof(UiPlayer, sub) == 0x188, "sub offset");

struct UiAuraRemovedEvent {
    uint8_t pad00[0x20];
    uint64_t guidLo;
    uint64_t guidHi;
    uint32_t auraId;
};
static_assert(offsetof(UiAuraRemovedEvent, guidLo) == 0x20, "guidLo offset");
static_assert(offsetof(UiAuraRemovedEvent, guidHi) == 0x28, "guidHi offset");
static_assert(offsetof(UiAuraRemovedEvent, auraId) == 0x30, "auraId offset");

struct UiAuraListNode {
    UiAuraListNode* next;
    uintptr_t prevEncoded;
    uint32_t auraId;
};
static_assert(offsetof(UiAuraListNode, auraId) == 0x10, "auraId offset");

struct UiPrevHolder {
    uint8_t pad00[0x08];
    int32_t nodeOffset;
};

} // namespace

extern "C" void* sub_141268AF0();
extern "C" void sub_14020A260(void* ptr, uint32_t size);
extern "C" void sub_141864310(UiAuraRemovedEvent* ev);

extern "C" uintptr_t g_ui_aura_list_head;

static void ui_unlink_aura_node(UiAuraListNode* link) {
    UiAuraListNode* curNext = link->next;
    if (curNext == nullptr) {
        return;
    }
    uintptr_t prevEnc = link->prevEncoded;
    UiAuraListNode** prevSlot = nullptr;
    if ((prevEnc & 1u) != 0 || prevEnc == 0) {
        prevSlot = reinterpret_cast<UiAuraListNode**>(prevEnc & ~uintptr_t(1));
    } else {
        auto* holder = reinterpret_cast<UiPrevHolder*>(curNext);
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - holder->nodeOffset;
        prevSlot = reinterpret_cast<UiAuraListNode**>(static_cast<intptr_t>(delta) + prevEnc);
    }
    *prevSlot = curNext;
    link->next->prevEncoded = link->prevEncoded;
    link->next = nullptr;
    link->prevEncoded = 0;
}

extern "C" void ui_handle_player_aura_removed(UiAuraRemovedEvent* ev) {
    auto* player = static_cast<UiPlayer*>(sub_141268AF0());
    if (player == nullptr) {
        return;
    }
    if (ev->guidLo != player->sub->auraGuidLo || ev->guidHi != player->sub->auraGuidHi) {
        return;
    }

    uintptr_t headEnc = g_ui_aura_list_head;
    UiAuraListNode* cur = ((headEnc & 1u) != 0 || headEnc == 0)
        ? nullptr
        : reinterpret_cast<UiAuraListNode*>(headEnc);

    while ((reinterpret_cast<uintptr_t>(cur) & 1u) == 0 && cur != nullptr) {
        auto* next = reinterpret_cast<UiAuraListNode*>(cur->prevEncoded);
        if (cur->auraId == ev->auraId) {
            ui_unlink_aura_node(cur);
            ui_unlink_aura_node(cur);
            sub_14020A260(cur, 0x68u);
            return;
        }
        cur = next;
    }

    sub_141864310(ev);
}
