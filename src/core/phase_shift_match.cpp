#include <wow/phase_shift_match.h>

namespace wow {

bool __fastcall CheckPhaseShiftVisibility(u8 flagsA, const PhaseEntry* phasesA, i32 countA, const PhaseGuid128* guidA,
                                          u8 flagsB, const PhaseEntry* phasesB, i32 countB, const PhaseGuid128* guidB) {
    const u8 common = flagsB & flagsA;
    if ((common & 8u) != 0) {
        return true;
    }
    const u8 either = flagsB | flagsA;
    if ((either & 1u) != 0 || (common & 2u) != 0) {
        return true;
    }

    const u16 ignoreMask = (common & 0x10u) != 0 ? 1u : 0u;
    if ((either & 2u) == 0) {
        if (countA <= 0 || countB <= 0) {
            return false;
        }
        i32 i = 0;
        i32 j = 0;
        while (j < countB) {
            const u16 idA = phasesA[i].phaseId;
            const u16 idB = phasesB[j].phaseId;
            if (idA == idB) {
                if ((phasesA[i].flags & ignoreMask) == 0) {
                    if ((phasesA[i].flags & 2u) == 0 || (guidB->lo == guidA->lo && guidB->hi == guidA->hi)) {
                        return true;
                    }
                }
                ++i;
                ++j;
            } else if (idA <= idB) {
                ++i;
            } else {
                ++j;
            }
            if (i >= countA) {
                return false;
            }
        }
        return false;
    }

    u8 invFlags = flagsB;
    const PhaseEntry* invPhases = phasesB;
    i32 invCount = countB;
    u8 normFlags = flagsA;
    const PhaseEntry* normPhases = phasesA;
    i32 normCount = countA;
    if ((flagsB & 2u) == 0) {
        invFlags = flagsA;
        invPhases = phasesA;
        invCount = countA;
        normFlags = flagsB;
        normPhases = phasesB;
        normCount = countB;
    }

    if ((normFlags & 8u) != 0 && (invFlags & 4u) == 0) {
        return true;
    }
    for (i32 i = 0; i < normCount; ++i) {
        if ((ignoreMask & normPhases[i].flags) != 0) {
            continue;
        }
        i32 j = 0;
        for (; j < invCount; ++j) {
            if ((ignoreMask & invPhases[j].flags) == 0 && normPhases[i].phaseId == invPhases[j].phaseId) {
                break;
            }
        }
        if (j == invCount) {
            return true;
        }
    }
    return false;
}

}  // namespace wow
