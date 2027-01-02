// 0x1413CE040 (428B) - Unit_StepActionStateMachine  [real=0x1413CE040]
#include "wow/unit.h"
#include <cstdint>

struct UnitActionSM {
    uint8_t pad00[0x18];
    uint32_t flags;       // 0x18
    uint32_t pad1C;       // 0x1C
    int32_t state;        // 0x20
    uint8_t pad24[0x2C];
    int32_t nextChangeMs; // 0x50
    uint8_t pad54[0x18];
    int32_t lockStartMs;  // 0x6C
};
static_assert(offsetof(UnitActionSM, flags) == 0x18, "flags offset");
static_assert(offsetof(UnitActionSM, state) == 0x20, "state offset");
static_assert(offsetof(UnitActionSM, nextChangeMs) == 0x50, "nextChangeMs offset");
static_assert(offsetof(UnitActionSM, lockStartMs) == 0x6C, "lockStartMs offset");

extern "C" {
extern int32_t sub_1413CB590(UnitActionSM* sm, void* ctx, uint8_t mode, void* out, int32_t nowMs, void* extra);                      // 0x1413CB590
extern void sub_1413CB9C0(UnitActionSM* sm, int32_t nextState, void* ctx, uint8_t mode, void* out, int32_t nowMs, void* extra, int32_t z); // 0x1413CB9C0
extern void sub_1413CD560(UnitActionSM* sm);                                                                                          // 0x1413CD560
}

// 0x1413CE040 (428B) - Unit_StepActionStateMachine
extern "C" int32_t Unit_StepActionStateMachine(
    UnitActionSM* sm,
    void* ctx,
    uint8_t mode,
    void* out,
    int32_t nowMs,
    void* extra)
{
    if ((sm->flags & 1u) == 0) {
        if (sub_1413CB590(sm, ctx, mode, out, nowMs, extra) == 0) {
            return 0;
        }
    }

    if (sm->state == 1 && nowMs >= sm->nextChangeMs) {
        sub_1413CB9C0(sm, 2, ctx, mode, out, nowMs, extra, 0);
        if (sub_1413CB590(sm, ctx, mode, out, nowMs, extra) == 0) {
            return 0;
        }
    }

    if (sm->state == 2) {
        if (nowMs >= sm->nextChangeMs) {
            sub_1413CB9C0(sm, 3, ctx, mode, out, nowMs, extra, 0);
        } else {
            sub_1413CD560(sm);
        }
    }

    if (sm->state == 4 && nowMs >= sm->nextChangeMs) {
        sub_1413CB9C0(sm, 5, ctx, 0xFFu, out, nowMs, extra, 0);
        if (sub_1413CB590(sm, ctx, mode, out, nowMs, extra) == 0) {
            return 0;
        }
    }

    if (sm->state == 5) {
        if (nowMs >= sm->nextChangeMs) {
            sub_1413CB9C0(sm, 0, ctx, 0xFFu, out, nowMs, extra, 0);
        } else {
            sub_1413CD560(sm);
        }
    }

    if ((sm->flags & 8u) != 0 && (nowMs - sm->lockStartMs) >= 2000) {
        sm->flags &= ~8u;
    }
    return 1;
}
