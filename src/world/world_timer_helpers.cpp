#include "wow/world.h"

#include <cmath>
#include <cstdint>

extern "C" {
std::uint32_t sub_14097AA80(); // 0x14097AA80
void Cooldown_NotifyStateChanged(void* obj); // 0x1411044A0
void FrameFade_FadeIn(void* frame, float delta);  // 0x141966940
void FrameFade_FadeOut(void* frame, float delta); // 0x141966850
void QueueTimer_NotifyA(); // 0x141099240
void QueueTimer_NotifyB(); // 0x141099230

extern std::uint32_t gGlobalTimerDeadline;  // 0x142BA3670
extern std::uint32_t gGlobalTimerReason;    // 0x142BA3674
extern std::uint64_t gGlobalTimerExtra[2];  // 0x142BA3678
extern const std::uint8_t* gRealmTimerCtx;  // 0x142D24880

extern std::uint32_t gQueueDeadline;        // 0x143171684
extern std::uint32_t gQueueMinVal;          // 0x143171688
extern std::uint32_t gQueueMaxVal;          // 0x14317168C
extern std::uint32_t gQueueActiveFlag;      // 0x14317166C
extern std::uint32_t gQueueExpiryMs;        // 0x14317167C
extern std::uint32_t gQueueStateA;          // 0x142BADA14
extern std::uint32_t gQueueStateB;          // 0x142BADA10
extern std::uint8_t  gQueueOverrideFlag;    // 0x143170A51
extern std::uint32_t gQueueCountdownMs;     // 0x143171678
extern std::uint32_t gActionExpiryMs;       // 0x1431C09F8
extern const std::uint8_t* gEventTimerCtx;  // 0x1431701C0
extern std::uint32_t gEventDeadlineMs;      // 0x14316FDB0
}

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

constexpr float kMsToSeconds = 0.0010000000474974513f; // 0x1425E4A54

inline bool IsTaggedNull(u64 ptr) {
    return ptr == 0 || (ptr & 1ULL) != 0;
}

struct Vec3f {
    float x;
    float y;
    float z;
};

struct BlendProgress {
    float t;
    u8 active;
};

struct CameraLerpState {
    u8 pad0[0x328];
    Vec3f startPos;
    Vec3f targetPos;
    u8 pad1[0x0C];
    u32 startTimeMs;
    u8 pad2[0x20];
    u32 pendingZoom;
    u32 activeZoom;
};

struct CooldownNode {
    u8 pad0[0x08];
    CooldownNode* next;
    u32 spellId;
    u32 pad1;
    float modRate;
    u32 startTimeMs;
    u32 durationMs;
    u8 pad2[0x0C];
    u8 isGcd;
    u8 enabled;
};

struct CooldownListOwner {
    u8 pad0[0x10];
    CooldownNode* headA;
    u8 pad1[0x28];
    CooldownNode* headB;
};

struct TimerRangeEntry {
    u8 pad0[0x120];
    u32 startMs;
    u32 endMs;
    u32 trail;
};
static_assert(sizeof(TimerRangeEntry) == 0x12C);

struct TimerBucketNode {
    u8 pad0[0x08];
    TimerBucketNode* next;
};

struct TimerTracker {
    u8 pad0[0x50];
    u32 countA;
    u32 pad1;
    const TimerRangeEntry* entriesA;
    u8 pad2[0x18];
    u32 countB;
    u32 pad3;
    const TimerRangeEntry* entriesB;
    u8 pad4[0x08];
    u32 countC;
    u32 pad5;
    const TimerRangeEntry* entriesC;
    u8 pad6[0x30];
    TimerBucketNode* headB;
    u8 pad7[0x10];
    TimerBucketNode* headC;
};

struct FadeFrame {
    u8 pad0[0xAC];
    u32 flags;
    u8 pad1[0x100];
    u32 animFlags;
    u8 pad2[0x18];
    u32 fadeInTimeMs;
    u32 fadeOutTimeMs;
    u8 pad3[0x68];
    float currentAlpha;
    u8 pad4[0xCC];
    float targetAlpha;
};

struct EntityStateTimer {
    u8 pad0[0x2F0];
    u8 currentState;
    u8 pad1[0x7F];
    u32 lastChangeMs;
    u8 pad2[0x2C];
    u32 stateFlagB;
    u32 pad3;
    u32 stateFlagA;
};

struct QueueTimerSlot {
    u8 pad0[0xA0];
    u32 deadlineMs;
    u32 reason;
    u64 extra[2];
};

struct RateCooldown {
    u8 pad0[0x20];
    u32 startMs;
    u32 durationMs;
    u32 pad1;
    float rate;
};

struct IndexedTimerTable {
    u8 pad0[0x8E8];
    u32 deadlines[1];
};

struct DelayRefHolder {
    u8 pad0[0x20];
    const u32* delayMsPtr;
};

inline void TriggerQueueStateUpdate(u32 delayMs) {
    u32 expiry = sub_14097AA80() + delayMs;
    if (expiry == 0) {
        expiry = 1;
    }
    gQueueExpiryMs = expiry;
    if (gQueueActiveFlag != 0) {
        if (gQueueStateB == gQueueStateA) {
            QueueTimer_NotifyA();
        } else {
            QueueTimer_NotifyB();
        }
    }
}

inline u32 CountActiveRangeTimers(const TimerRangeEntry* entries, u32 count, u32 nowMs) {
    u32 active = 0;
    for (u32 i = 0; i < count; ++i) {
        const u32 start = entries[i].startMs;
        if (start != 0 && nowMs > start && nowMs <= entries[i].endMs) {
            ++active;
        }
    }
    return active;
}

} // namespace

// 0x14176EED0 (408B)
extern "C" Vec3f* CameraLerp_Update(CameraLerpState* state, Vec3f* outPos, u8 restart,
                                    const Vec3f* destPos, BlendProgress* progress) {
    if (restart != 0) {
        state->startTimeMs = sub_14097AA80();
        state->startPos = state->targetPos;
        state->activeZoom = state->pendingZoom;
        progress->t = 0.0f;
        if (!progress->active) {
            progress->active = 1;
        }
        *outPos = state->startPos;
        return outPos;
    }

    if (state->startTimeMs == 0) {
        if (progress->active) {
            progress->active = 0;
        }
        *outPos = *destPos;
        return outPos;
    }

    const u32 elapsed = sub_14097AA80() - state->startTimeMs;
    const float t = static_cast<float>(elapsed) * kMsToSeconds;
    if (t >= 1.0f) {
        progress->t = 1.0f;
        if (!progress->active) {
            progress->active = 1;
        }
        state->startTimeMs = 0;
        *outPos = *destPos;
        return outPos;
    }

    progress->t = t;
    if (!progress->active) {
        progress->active = 1;
    }
    const float inv = 1.0f - t;
    const float ease = 1.0f - (inv * inv * inv);
    outPos->x = state->startPos.x + (destPos->x - state->startPos.x) * ease;
    outPos->y = state->startPos.y + (destPos->y - state->startPos.y) * ease;
    outPos->z = state->startPos.z + (destPos->z - state->startPos.z) * ease;
    return outPos;
}

// 0x141961670 (190B)
extern "C" void FadeFrame_SetTargetAlpha(FadeFrame* frame, float alpha) {
    frame->flags |= 8u;
    frame->targetAlpha = alpha;
    if (alpha <= frame->currentAlpha) {
        return;
    }
    const u32 nowMs = sub_14097AA80();
    if ((frame->flags & 0x40u) != 0) {
        return;
    }
    const float diff = frame->targetAlpha - frame->currentAlpha;
    if (std::fabs(diff) < kMsToSeconds) {
        return;
    }
    if ((frame->animFlags & 1u) != 0) {
        frame->animFlags &= ~3u;
        frame->fadeInTimeMs = nowMs;
    }
    if ((frame->animFlags & 4u) != 0) {
        frame->animFlags &= ~0xCu;
        frame->fadeOutTimeMs = nowMs;
    }
    if (frame->targetAlpha > frame->currentAlpha) {
        FrameFade_FadeIn(frame, diff);
    } else {
        FrameFade_FadeOut(frame, frame->currentAlpha - frame->targetAlpha);
    }
}

// 0x141108D70 (186B)
extern "C" bool Cooldown_QuerySpell(const CooldownListOwner* owner, u32 spellId, u32* outDuration, u32* outStart) {
    const u32 nowMs = sub_14097AA80();
    u32 latestEnd = nowMs;
    CooldownNode* node = IsTaggedNull(reinterpret_cast<u64>(owner->headA)) ? nullptr : owner->headA;
    while (!IsTaggedNull(reinterpret_cast<u64>(node))) {
        if (node->spellId == spellId && node->enabled != 0) {
            const u32 endMs = node->startTimeMs + node->durationMs;
            if (static_cast<i32>(endMs - latestEnd) >= 0) {
                if (outDuration != nullptr) {
                    *outDuration = (node->isGcd != 0) ? 1u : node->durationMs;
                }
                if (outStart != nullptr) {
                    *outStart = (node->isGcd != 0) ? nowMs : node->startTimeMs;
                }
                latestEnd = endMs;
            }
        }
        node = node->next;
    }
    return latestEnd != nowMs;
}

// 0x141109E70 (182B)
extern "C" void Cooldown_ScaleRemaining(const CooldownListOwner* owner, u32 spellId, float scale, float newRate, u8 keepRate) {
    const u32 nowMs = sub_14097AA80();
    CooldownNode* node = IsTaggedNull(reinterpret_cast<u64>(owner->headB)) ? nullptr : owner->headB;
    while (!IsTaggedNull(reinterpret_cast<u64>(node))) {
        CooldownNode* next = node->next;
        if (node->spellId == spellId && node->startTimeMs != 0 && static_cast<i32>(nowMs - node->startTimeMs) < 0) {
            const u32 remaining = node->startTimeMs - nowMs;
            u32 updated = static_cast<u32>(static_cast<float>(remaining) * scale) + nowMs;
            if (updated == 0) {
                updated = 1;
            }
            node->startTimeMs = updated;
            if (keepRate == 0) {
                node->modRate = newRate;
            }
        }
        node = next;
    }
}

// 0x141A9AFB0 (177B)
extern "C" u32 TimerTracker_CountGroupB(const TimerTracker* tracker) {
    u32 count = 0;
    const u32 nowMs = sub_14097AA80();
    const TimerBucketNode* node = IsTaggedNull(reinterpret_cast<u64>(tracker->headB)) ? nullptr : tracker->headB;
    while (!IsTaggedNull(reinterpret_cast<u64>(node))) {
        const u32 deadline = *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(node) + 0x3001C);
        if (nowMs < deadline) {
            ++count;
        }
        node = node->next;
    }
    return count + CountActiveRangeTimers(tracker->entriesB, tracker->countB, sub_14097AA80());
}

// 0x141A9AEF0 (177B)
extern "C" u32 TimerTracker_CountGroupC(const TimerTracker* tracker) {
    u32 count = 0;
    const u32 nowMs = sub_14097AA80();
    const TimerBucketNode* node = IsTaggedNull(reinterpret_cast<u64>(tracker->headC)) ? nullptr : tracker->headC;
    while (!IsTaggedNull(reinterpret_cast<u64>(node))) {
        const u32 deadline = *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(node) + 0xA01C);
        if (nowMs < deadline) {
            ++count;
        }
        node = node->next;
    }
    return count + CountActiveRangeTimers(tracker->entriesC, tracker->countC, sub_14097AA80());
}

// 0x1409DA630 (152B)
extern "C" void GlobalTimer_Reset(void* /*unused*/, u32 reason, u8 useRealmOffset) {
    const u32 nowMs = sub_14097AA80();
    (void)nowMs;
    gGlobalTimerReason = 1;
    gGlobalTimerDeadline = 0;
    gGlobalTimerExtra[0] = 0;
    gGlobalTimerExtra[1] = 0;
    const u32 start = sub_14097AA80();
    gGlobalTimerDeadline = start;
    if (useRealmOffset != 0) {
        if (gRealmTimerCtx != nullptr) {
            const i32 offset = *reinterpret_cast<const i32*>(gRealmTimerCtx + 0x5C);
            if (offset > 0) {
                gGlobalTimerDeadline = start + static_cast<u32>(offset);
                gGlobalTimerReason = reason;
                return;
            }
        }
        gGlobalTimerDeadline = 0;
        return;
    }
    gGlobalTimerReason = reason;
}

// 0x1409DA590 (151B)
extern "C" void QueueTimerSlot_Reset(QueueTimerSlot* slot, u32 reason, u8 useRealmOffset) {
    (void)sub_14097AA80();
    slot->reason = 1;
    slot->deadlineMs = 0;
    slot->extra[0] = 0;
    slot->extra[1] = 0;
    const u32 start = sub_14097AA80();
    slot->deadlineMs = start;
    if (useRealmOffset != 0) {
        if (gRealmTimerCtx != nullptr) {
            const i32 offset = *reinterpret_cast<const i32*>(gRealmTimerCtx + 0x5C);
            if (offset > 0) {
                slot->deadlineMs = start + static_cast<u32>(offset);
                slot->reason = reason;
                return;
            }
        }
        slot->deadlineMs = 0;
        return;
    }
    slot->reason = reason;
}

// 0x1415DCDF0 (123B)
extern "C" void QueueTimer_GetStatus(u32* outRemaining, u32* outMin, u32* outMax) {
    *outRemaining = 0;
    if (gQueueDeadline != 0) {
        const i32 remaining = static_cast<i32>(gQueueDeadline - sub_14097AA80());
        if (remaining > 0) {
            *outRemaining = static_cast<u32>(remaining);
        }
    }
    *outMin = gQueueMinVal;
    *outMax = gQueueMaxVal;
}

// 0x141101880 (111B)
extern "C" void EntityStateTimer_Update(EntityStateTimer* entity, u8 requestedState) {
    u8 nextState = (requestedState < 9u) ? requestedState : 0u;
    if (nextState == 0u) {
        if (entity->stateFlagA != 0) {
            nextState = 5u;
        } else if (entity->stateFlagB != 0) {
            nextState = 6u;
        }
    }
    if (nextState != entity->currentState) {
        entity->currentState = nextState;
        entity->lastChangeMs = sub_14097AA80();
        Cooldown_NotifyStateChanged(entity);
    }
}

// 0x141A9AE90 (91B)
extern "C" u32 TimerTracker_CountGroupA(const TimerTracker* tracker) {
    return CountActiveRangeTimers(tracker->entriesA, tracker->countA, sub_14097AA80());
}

// 0x1415E6500 (85B)
extern "C" void QueueTimer_ArmFromHolder(const DelayRefHolder* holder) {
    TriggerQueueStateUpdate(*holder->delayMsPtr);
}

// 0x1415EFC40 (81B)
extern "C" void QueueTimer_ArmDelay(u32 delayMs) {
    TriggerQueueStateUpdate(delayMs);
}

// 0x14195E950 (67B)
extern "C" float CameraLerp_GetNormalizedT(const CameraLerpState* state) {
    const float t = static_cast<float>(sub_14097AA80() - state->startTimeMs) * kMsToSeconds;
    if (t < 0.0f) {
        return 0.0f;
    }
    return (t > 1.0f) ? 1.0f : t;
}

// 0x1415DDBD0 (66B)
extern "C" u32 RateCooldown_GetScaledRemaining(const RateCooldown* cd) {
    const u32 nowMs = sub_14097AA80();
    const u32 endMs = cd->startMs + cd->durationMs;
    if (endMs == 0 || static_cast<i32>(nowMs - endMs) >= 0) {
        return 0;
    }
    return static_cast<u32>(static_cast<float>(endMs - nowMs) / cd->rate);
}

// 0x1415DD6F0 (63B)
extern "C" i32 QueueTimer_GetCountdownMs() {
    if (gQueueOverrideFlag != 0) {
        return -1000;
    }
    if (gQueueCountdownMs == 0) {
        return 0;
    }
    const i32 remaining = static_cast<i32>(gQueueCountdownMs - sub_14097AA80());
    return (remaining > 0) ? remaining : 0;
}

// 0x1417D5080 (59B)
extern "C" i32 ActionTimer_GetRemainingSeconds() {
    if (gActionExpiryMs == 0) {
        return 0;
    }
    const i32 remaining = static_cast<i32>(gActionExpiryMs - sub_14097AA80());
    return (remaining > 0) ? (remaining / 1000) : 0;
}

// 0x14132B390 (55B)
extern "C" u32 IndexedTimerTable_GetRemaining(const IndexedTimerTable* table, i32 index) {
    const u32 deadline = table->deadlines[index];
    if (deadline == 0) {
        return 0;
    }
    const u32 nowMs = sub_14097AA80();
    return (static_cast<i32>(nowMs - deadline) < 0) ? (deadline - nowMs) : 0u;
}
