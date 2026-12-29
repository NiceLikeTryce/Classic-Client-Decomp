#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct PhaseEntry {
    u16 flags;
    u16 phaseId;
};
static_assert(sizeof(PhaseEntry) == 4, "PhaseEntry must be 4 bytes");

struct PhaseGuid128 {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(PhaseGuid128) == 16, "PhaseGuid128 must be 16 bytes");

bool __fastcall CheckPhaseShiftVisibility(u8 flagsA, const PhaseEntry* phasesA, i32 countA, const PhaseGuid128* guidA,
                                          u8 flagsB, const PhaseEntry* phasesB, i32 countB, const PhaseGuid128* guidB);

}  // namespace wow
