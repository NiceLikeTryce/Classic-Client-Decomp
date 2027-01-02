#include "wow/player.h"

#include <cstdint>

struct PlayerMoveGlobals;

extern "C" {
extern PlayerMoveGlobals* sub_141285E90(); // 0x141285e90
}

namespace {

struct PendingLink {
    uint8_t* next;
    uint8_t* prev;
};

struct PendingNode {
    uint8_t pad00[0x50];
    void* activePtr;      // 0x50
};

struct PendingMoveMgr {
    uint8_t pad00[0x128];
    int32_t linkOffset;   // 0x128
    uint32_t pad12C;
    PendingLink sentinel; // 0x130
};

} // namespace

// 0x14119a650 (215B) - player_requeue_pending_node
extern "C" void sub_14119A650(void* rawNode) {
    auto* node = static_cast<uint8_t*>(rawNode);
    if (reinterpret_cast<PendingNode*>(node)->activePtr != nullptr) {
        return;
    }
    auto* mgr = reinterpret_cast<PendingMoveMgr*>(sub_141285E90());
    if (mgr == nullptr) {
        return;
    }
    const int32_t linkOff = mgr->linkOffset;
    auto* link = reinterpret_cast<PendingLink*>(node + linkOff);
    if (link->next != nullptr) {
        uint8_t* prevRaw = link->prev;
        uint8_t** prevSlot = nullptr;
        if ((reinterpret_cast<uintptr_t>(prevRaw) & 1ULL) == 0ULL && prevRaw != nullptr) {
            int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) -
                          *reinterpret_cast<const int32_t*>(link->next + 8);
            prevSlot = reinterpret_cast<uint8_t**>(prevRaw + off);
        } else {
            prevSlot = reinterpret_cast<uint8_t**>(reinterpret_cast<uintptr_t>(prevRaw) & ~1ULL);
        }
        *prevSlot = link->next;
        *reinterpret_cast<uint8_t**>(link->next + 8) = link->prev;
        link->next = nullptr;
        link->prev = nullptr;
    }
    PendingLink* sentinel = &mgr->sentinel;
    link->next = reinterpret_cast<uint8_t*>(sentinel);
    link->prev = sentinel->prev;
    uint8_t* tailRaw = sentinel->prev;
    uint8_t** tailSlot = nullptr;
    if ((reinterpret_cast<uintptr_t>(tailRaw) & 1ULL) == 0ULL && tailRaw != nullptr && linkOff < 0) {
        int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(sentinel)) -
                      *reinterpret_cast<const int32_t*>(sentinel->next + 8);
        tailSlot = reinterpret_cast<uint8_t**>(tailRaw + off);
    } else {
        tailSlot = reinterpret_cast<uint8_t**>(reinterpret_cast<uintptr_t>(tailRaw) & ~1ULL);
    }
    *tailSlot = reinterpret_cast<uint8_t*>(link);
    sentinel->prev = node;
}
