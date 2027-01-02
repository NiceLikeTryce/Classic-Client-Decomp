// 0x1411ACDF0 (323B) - Player_AllocMoveEvent  [real=0x1411ACDF0]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>

namespace {

struct PlayerMoveEventNode {
    PlayerMoveEventNode* next;
    uintptr_t prevTagged;
    uint32_t eventId;
    uint32_t eventType;
    uint64_t timestampMs;
    uint64_t startPosXY;
    uint64_t startPosZAndPitch;
    uint64_t moveDeltaXY;
    uint64_t moveDeltaZ;
    uint64_t facingYawPair;
    uint32_t durationMs;
    uint8_t flags4C;
    uint8_t mode4DLo;
    uint8_t mode4DHi;
    uint8_t pad4F;
    uint64_t transportGuidLo;
    uint64_t transportGuidHi;
    uint32_t transportSeat;
    uint32_t pad64;
    uint64_t splinePtr;
    uint64_t splineMeta;
    uint32_t speedScale;
    uint32_t pad7C;
    uint32_t priority;
    uint32_t pad84;
    uint32_t userContext;
    uint32_t stateFlags;
};
static_assert(offsetof(PlayerMoveEventNode, eventId) == 0x10, "eventId offset");
static_assert(offsetof(PlayerMoveEventNode, eventType) == 0x14, "eventType offset");
static_assert(offsetof(PlayerMoveEventNode, flags4C) == 0x4C, "flags4C offset");
static_assert(offsetof(PlayerMoveEventNode, mode4DLo) == 0x4D, "mode4D offset");
static_assert(offsetof(PlayerMoveEventNode, stateFlags) == 0x8C, "stateFlags offset");

struct PlayerMoveEventLink {
    PlayerMoveEventNode* next;
    uintptr_t prevTagged;
    int32_t linkOffset;
};

extern "C" {
extern PlayerMoveEventNode* g_playerMoveEventFreeHead;
void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
}

static void UnlinkMoveEvent(PlayerMoveEventNode* node) {
    PlayerMoveEventNode* next = node->next;
    if (next == nullptr) {
        return;
    }
    uintptr_t prevRaw = node->prevTagged;
    uintptr_t* prevPtr = nullptr;
    if ((prevRaw & 1u) != 0 || prevRaw == 0) {
        prevPtr = reinterpret_cast<uintptr_t*>(prevRaw & ~static_cast<uintptr_t>(1u));
    } else {
        auto* nextLink = reinterpret_cast<PlayerMoveEventLink*>(next);
        int32_t delta = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(node) - static_cast<uintptr_t>(nextLink->linkOffset));
        prevPtr = reinterpret_cast<uintptr_t*>(prevRaw + static_cast<int64_t>(delta));
    }
    *prevPtr = reinterpret_cast<uintptr_t>(next);
    next->prevTagged = node->prevTagged;
    node->next = nullptr;
    node->prevTagged = 0;
}

}  // namespace

PlayerMoveEventNode* Player_AllocMoveEvent(uint32_t eventId, uint32_t eventType) {
    PlayerMoveEventNode* node = g_playerMoveEventFreeHead;
    if (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0) {
        UnlinkMoveEvent(node);
    } else {
        node = static_cast<PlayerMoveEventNode*>(sub_14020B0A0(
            0x90u,
            8u,
            ".?AV?$TSList@VCPlayerMoveEvent@@V?$TSGetLink@VCPlayerMoveEvent@@@@$07@@",
            -2,
            8u));
        node->next = nullptr;
        node->prevTagged = 0;
        node->eventId = 0;
        node->eventType = 0x50u;
        node->timestampMs = 0;
        node->startPosXY = 0;
        node->startPosZAndPitch = 0;
        node->moveDeltaXY = 0;
        node->moveDeltaZ = 0;
        node->facingYawPair = 0;
        node->durationMs = 0;
        node->flags4C &= 0xF0u;
        node->mode4DLo = 0x02u;
        node->mode4DHi = 0xFFu;
        node->transportGuidLo = 0;
        node->transportGuidHi = 0;
        node->transportSeat = 0;
        node->splinePtr = 0;
        node->splineMeta = 0;
        node->speedScale = 0;
        node->priority = 0;
        node->userContext = 0;
    }

    node->eventId = eventId;
    node->eventType = eventType;
    uint32_t flags = node->stateFlags | 0x80004223u;
    if (eventType == 0x31u) {
        flags |= (1u << 12);
    }
    node->stateFlags = flags;
    return node;
}
