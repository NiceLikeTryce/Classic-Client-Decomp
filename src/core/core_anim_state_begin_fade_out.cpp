#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct AnimNodeMeta {
    u8 pad00[0x30];
    u32 animId; // +0x30
};

struct LinkNode {
    LinkNode* next; // +0x00
    u64 prevTagged; // +0x08
};

struct TrackedAnimState {
    u8 pad00[0xe0];
    const AnimNodeMeta* meta; // +0xe0
    u8 padE8[0x08];
    i32 stateMode; // +0xf0
    i32 remainingMs; // +0xf4
    u8 padF8[0x1e8];
    u32 inDurationKind; // +0x2e0
    i32 inCustomMs; // +0x2e4
    u32 pad2e8;
    u32 outDurationKind; // +0x2ec
    i32 outCustomMs; // +0x2f0
    u8 pad2f4[0xb4];
    void* activeHandle; // +0x3a8
};

extern "C" {
void* core_db2_get_anim_rec(void* table, u32 animId, u32 flags, u64* outCtx); // 0x1408638b0
u8 core_anim_rec_get_mode(const void* rec); // 0x14151bd50
extern u8 g_animDbTable[]; // 0x142d18df0
extern const i32 g_animDurationPresets[12]; // 0x142bacbf8
extern i32 g_animDefaultDuration; // 0x142bacbfc
extern i32 g_animLinkOffset; // 0x142bacaa0
LinkNode* g_animQueueHead; // 0x142bacaa0
}

static inline i32 resolveDuration(u32 kind, i32 customMs) {
    if (kind >= 12u) {
        return g_animDefaultDuration;
    }
    if (kind == 11u) {
        return customMs;
    }
    return g_animDurationPresets[kind];
}

} // namespace

// 0x141524930 (376B)
extern "C" void core_anim_state_begin_fade_out(TrackedAnimState* state) {
    if (state->activeHandle != nullptr && state->stateMode == 2) {
        return;
    }

    void* dbRec = nullptr;
    if (state->meta != nullptr) {
        u64 ctx = 0;
        dbRec = core_db2_get_anim_rec(g_animDbTable, state->meta->animId, 0, &ctx);
    }

    i32 nextRemaining = 0;
    if (state->stateMode == 1 && (dbRec == nullptr || core_anim_rec_get_mode(dbRec) != 2)) {
        const i32 inDur = resolveDuration(state->inDurationKind, state->inCustomMs);
        float frac = static_cast<float>(state->remainingMs) / static_cast<float>(inDur);
        if (frac < 0.0f) {
            frac = 0.0f;
        } else if (frac > 1.0f) {
            frac = 1.0f;
        }
        const i32 outDur = resolveDuration(state->outDurationKind, state->outCustomMs);
        nextRemaining = static_cast<i32>((1.0f - frac) * static_cast<float>(outDur));
    }

    state->remainingMs = nextRemaining;
    state->stateMode = 2;

    auto* link = reinterpret_cast<LinkNode*>(reinterpret_cast<u8*>(state) + g_animLinkOffset);
    if (link->next != nullptr) {
        LinkNode* prev = ((link->prevTagged & 1ULL) == 0 && link->prevTagged != 0)
            ? reinterpret_cast<LinkNode*>(link->prevTagged + g_animLinkOffset -
                                          static_cast<i32>(link->next->prevTagged))
            : reinterpret_cast<LinkNode*>(link->prevTagged & ~1ULL);
        prev->next = link->next;
        link->next->prevTagged = link->prevTagged;
        link->next = nullptr;
        link->prevTagged = 0;
    }

    LinkNode* head = g_animQueueHead;
    link->next = head;
    link->prevTagged = head->prevTagged;
    head->prevTagged = reinterpret_cast<u64>(state);
    g_animQueueHead = link;
}

} // namespace core
} // namespace wow
