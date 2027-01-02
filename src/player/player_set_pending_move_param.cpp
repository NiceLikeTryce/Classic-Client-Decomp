// 0x14119E6C0 (326B) - Player_SetPendingMoveParam  [real=0x14119F2C0]
#include "wow/player.h"
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0

extern uint8_t* g_playerMoveParamList_142BA7180; // 0x142BA7180
extern uint8_t* g_playerMoveParamHead_142BA7190; // 0x142BA7190
extern const char g_playerMoveParamFile_142C27660[]; // 0x142C27660
}

namespace {

struct PendingMoveNode {
    uint64_t next;
    uint64_t prev;
    uint32_t paramA;
    uint32_t paramB;
    uint32_t paramC;
    float    paramF;
};

static void UnlinkMoveNode(PendingMoveNode* node) {
    if (node->next == 0) {
        return;
    }
    uint64_t prevRaw = node->prev;
    uint64_t* backPtr;
    if ((prevRaw & 1ULL) == 0 && prevRaw != 0) {
        auto* prevObj = reinterpret_cast<uint8_t*>(prevRaw);
        int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) -
                      *reinterpret_cast<const int32_t*>(reinterpret_cast<const uint8_t*>(node->next) + 8);
        backPtr = reinterpret_cast<uint64_t*>(prevObj + rel);
    } else {
        backPtr = reinterpret_cast<uint64_t*>(prevRaw & ~1ULL);
    }
    *backPtr = node->next;
    *reinterpret_cast<uint64_t*>(node->next + 8) = node->prev;
    node->next = 0;
    node->prev = 0;
}

} // namespace

// 0x14119E6C0 (326B) - Player_SetPendingMoveParam
extern "C" void Player_SetPendingMoveParam(uint32_t paramA, uint32_t paramB, uint32_t paramC, float paramF) {
    uint64_t headRaw = reinterpret_cast<uint64_t>(g_playerMoveParamList_142BA7180);
    PendingMoveNode* node = nullptr;
    if ((headRaw & 1ULL) == 0 && headRaw != 0) {
        node = reinterpret_cast<PendingMoveNode*>(headRaw);
        UnlinkMoveNode(node);
    } else {
        node = reinterpret_cast<PendingMoveNode*>(
            w98d_alloc_z_14020b0a0(0x20, 8, g_playerMoveParamFile_142C27660, 0, -2, 8));
        node->next = 0;
        node->prev = 0;
    }

    node->paramF = paramF;
    node->paramA = paramA;
    node->paramB = paramB;
    node->paramC = paramC;
    UnlinkMoveNode(node);

    auto* curHead = g_playerMoveParamHead_142BA7190;
    node->next = reinterpret_cast<uint64_t>(curHead);
    node->prev = *reinterpret_cast<const uint64_t*>(curHead + 8);
    *reinterpret_cast<uint64_t*>(curHead + 8) = reinterpret_cast<uint64_t>(node);
    g_playerMoveParamHead_142BA7190 = reinterpret_cast<uint8_t*>(node);
}
