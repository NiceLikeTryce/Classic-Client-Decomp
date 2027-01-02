#include "wow/world.h"

#include <cstdint>

extern "C" {
std::uint32_t sub_14097AA80(); // 0x14097AA80

struct WorldNetState {
    std::uint8_t pad0[0x5C];
    std::int32_t serverFlag;
};
extern WorldNetState* gWorldNetStateA;    // 0x1431701C0
extern std::uint32_t gDeadlineA;          // 0x14316FDB0
extern std::uint32_t gLastThrottleMs;     // 0x142FA5E50
extern const float kSecondsToMs;          // 0x14280EDB8
extern std::uint32_t gSyncStartMs;        // 0x142D1E3C0
extern float gSyncAccum;                  // 0x142D1E3C4
extern std::uint8_t gSyncActive;          // 0x142D1E3C8
extern std::uint8_t gTimerClearedFlag;    // 0x143170A51
extern std::uint32_t gNextWakeMs;         // 0x143171678
extern std::uint32_t gCountdownEndMs;     // 0x143171680
extern WorldNetState* gWorldNetStateB;    // 0x1431719C8
extern std::uint32_t gMinuteDeadlineMs;   // 0x1431A6C4C
}

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct DirtyWordBlock {
    i16 count;
    u8 pad0[6];
    DirtyWordBlock* next;
    u8 flags[0x1D0];
    u16 srcValues[0x10];
    u16 dstValues[0x10];
};

struct DirtyListNode {
    u8 pad0[0x40];
    u32 flags;
    u32 lastUpdateMs;
    u8 pad1[0x60];
    DirtyWordBlock* firstBlock;
};

struct DirtyListContainer {
    u8 pad0[0x30];
    i32 linkOffset;
    u8 pad1[0x0C];
    DirtyListNode* head;
};

struct DirtyListOwner {
    u8 pad0[0x28];
    DirtyListContainer* list;
};

struct CastTimerObj {
    u8 pad0[0x198];
    float durationSec;
    u8 pad1[0x48];
    i32 durationMs;
    u32 startMs;
};

struct CooldownObjA {
    u8 pad0[0x1A40];
    u32 active;
    u8 pad1[0x28];
    u32 endMs;
};

struct ExpiryObjI64 {
    u8 pad0[0x1F8];
    i64 endMs;
};

struct StampCompareObj {
    u8 pad0[0x10];
    i32 stampMs;
};

struct DualCooldownObj {
    u8 pad0[0x1920];
    u32 primaryMs;
    u32 secondaryMs;
};

struct RemainingObjE8 {
    u8 pad0[0xE8];
    u32 remainingMs;
};

struct FlagStampObj {
    u8 pad0[0xA8];
    u32 flags;
    u8 pad1[0x238];
    u32 stampMs;
};

struct NonZeroStampObj {
    u8 pad0[0x98];
    u32 stampMs;
};

struct FiveSecObj {
    u8 pad0[0xE8C4];
    u32 nextMs;
};

struct ElapsedObj {
    u8 pad0[0x15C];
    u32 targetMs;
};

inline bool IsTaggedValid(const DirtyListNode* node) {
    const auto raw = reinterpret_cast<std::uint64_t>(node);
    return raw != 0 && (raw & 1ULL) == 0;
}

} // namespace

// 0x141B78260 (239B)
extern "C" void DirtyList_SyncPendingWords(DirtyListOwner* owner) {
    const u32 nowMs = sub_14097AA80();
    DirtyListContainer* list = owner->list;
    DirtyListNode* node = IsTaggedValid(list->head) ? list->head : nullptr;
    while (IsTaggedValid(node)) {
        auto* linkBytes = reinterpret_cast<u8*>(node) + list->linkOffset;
        DirtyListNode* rawNext = *reinterpret_cast<DirtyListNode* const*>(linkBytes + 8);
        DirtyListNode* next = IsTaggedValid(rawNext) ? rawNext : nullptr;
        if ((node->flags & 0x200u) != 0 && node->lastUpdateMs != nowMs) {
            for (DirtyWordBlock* blk = node->firstBlock; blk != nullptr; blk = blk->next) {
                for (i32 i = 0; i < blk->count; ++i) {
                    if ((blk->flags[i] & 1u) != 0) {
                        blk->dstValues[i] = blk->srcValues[i];
                    }
                }
            }
            node->lastUpdateMs = nowMs;
        }
        node = next;
    }
}

// 0x1415652B0 (53B)
extern "C" bool WorldState_IsPastDeadline(u32 mode) {
    if (mode > 3u) {
        return true;
    }
    if (gWorldNetStateA != nullptr && gWorldNetStateA->serverFlag != 0) {
        return true;
    }
    return gDeadlineA <= sub_14097AA80();
}

// 0x1413F9E50 (53B)
extern "C" i32 WorldState_ThrottleMode6(u8 mode) {
    if (mode == 6u) {
        const u32 now = sub_14097AA80();
        if (static_cast<i32>(now - gLastThrottleMs) < 10000) {
            return 0;
        }
        gLastThrottleMs = now;
    }
    return 1;
}

// 0x141A71D50 (52B)
extern "C" void CastTimer_Start(CastTimerObj* obj) {
    const u32 now = sub_14097AA80();
    obj->startMs = now;
    obj->durationMs = static_cast<i32>(obj->durationSec * kSecondsToMs);
}

// 0x1412CEAE0 (52B)
extern "C" u32 CooldownObjA_GetRemaining(const CooldownObjA* obj) {
    if (obj->active == 0) {
        return 0;
    }
    (void)sub_14097AA80();
    return obj->endMs - sub_14097AA80();
}

// 0x1416B51C0 (50B)
extern "C" i64 ExpiryObj_GetRemaining(const ExpiryObjI64* obj) {
    const i64 now = static_cast<i64>(sub_14097AA80());
    if (obj->endMs == 0 || obj->endMs <= now) {
        return 0;
    }
    return obj->endMs - now;
}

// 0x1408B8300 (48B)
extern "C" void SyncTimer_Reset() {
    gSyncStartMs = 0;
    gSyncAccum = 0.0f;
    gSyncActive = 0;
    gSyncStartMs = sub_14097AA80();
}

// 0x1415F0E60 (45B)
extern "C" void WakeTimer_Schedule(u32 delayMs) {
    const u32 now = sub_14097AA80();
    gTimerClearedFlag = 0;
    u32 target = now + delayMs;
    if (target == 0) {
        target = 1;
    }
    gNextWakeMs = target;
}

// 0x1415DCDB0 (44B)
extern "C" i32 CountdownTimer_GetRemaining() {
    if (gCountdownEndMs == 0) {
        return 0;
    }
    const i32 rem = static_cast<i32>(gCountdownEndMs - sub_14097AA80());
    return (rem > 0) ? rem : 0;
}

// 0x141274BB0 (44B)
extern "C" bool StampCompareObj_HasReached(const StampCompareObj* obj) {
    const u32 now = sub_14097AA80();
    const i32 adjusted = static_cast<i32>(now - static_cast<u32>(gWorldNetStateB->serverFlag * 1000));
    return adjusted >= obj->stampMs;
}

// 0x1412EB530 (43B)
extern "C" void DualCooldown_ResetPrimary(DualCooldownObj* obj) {
    u32 target = sub_14097AA80() + 3000u;
    obj->primaryMs = (target != 0) ? target : 1u;
}

// 0x1412EB500 (43B)
extern "C" void DualCooldown_ResetSecondary(DualCooldownObj* obj) {
    u32 target = sub_14097AA80() + 3000u;
    obj->secondaryMs = (target != 0) ? target : 1u;
}

// 0x141101070 (43B)
extern "C" void RemainingObj_Update(RemainingObjE8* obj, u32 deadlineMs) {
    const u32 now = sub_14097AA80();
    if (deadlineMs > now) {
        obj->remainingMs = deadlineMs - now;
    }
}

// 0x1408B8360 (38B)
extern "C" void SyncTimer_Activate() {
    gSyncActive = 1;
    gSyncStartMs = sub_14097AA80();
    gSyncAccum = 0.0f;
}

// 0x1419636A0 (36B)
extern "C" void FlagStampObj_MarkDirty(FlagStampObj* obj) {
    obj->flags |= 0x200u;
    obj->stampMs = sub_14097AA80();
}

// 0x14141FBC0 (35B)
extern "C" void NonZeroStampObj_Touch(NonZeroStampObj* obj) {
    u32 now = sub_14097AA80();
    obj->stampMs = (now != 0) ? now : 1u;
}

// 0x1416BFCB0 (33B)
extern "C" void MinuteDeadline_Reset() {
    u32 target = sub_14097AA80() + 60000u;
    gMinuteDeadlineMs = (target != 0) ? target : 1u;
}

// 0x1412EAFF0 (31B)
extern "C" void FiveSecObj_Reset(FiveSecObj* obj) {
    obj->nextMs = sub_14097AA80() + 5000u;
}

// 0x1418D4640 (29B)
extern "C" bool ElapsedObj_HasReached(const ElapsedObj* obj) {
    return sub_14097AA80() >= obj->targetMs;
}
