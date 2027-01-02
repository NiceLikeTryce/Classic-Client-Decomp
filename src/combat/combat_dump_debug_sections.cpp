// 0x1411675A0 (556B) - Combat_DumpDebugSections  [real=0x1411675A0]
#include "wow/combat.h"
#include <cstdint>

struct CombatSectionSpan {
    uint64_t begin; // 0x00
    uint64_t end;   // 0x08
    uint64_t pad10; // 0x10
};
static_assert(sizeof(CombatSectionSpan) == 0x18, "CombatSectionSpan size");

struct CombatDebugFlags {
    uint8_t pad00[0x1C];
    uint8_t modeFlags; // 0x1C
};
static_assert(offsetof(CombatDebugFlags, modeFlags) == 0x1C, "modeFlags offset");

struct CombatDebugDumpState {
    uint8_t pad00[0x20];
    const CombatDebugFlags* flags; // 0x0020
    uint8_t pad28[0xF30];
    uint64_t streamHandle;         // 0x0F58
    uint64_t enabledPtr;           // 0x0F60
    uint64_t padF68;               // 0x0F68
    CombatSectionSpan secA[3];     // 0x0F70..0x0FB7
    uint8_t padFB8[0x18];          // 0x0FB8..0x0FCF
    CombatSectionSpan secB[7];     // 0x0FD0..0x1077
    uint8_t pad1078[0x18];         // 0x1078..0x108F
    CombatSectionSpan secC[2];     // 0x1090..0x10BF
    uint8_t pad10C0[0xCA14];
    uint32_t pendingCount;         // 0xDAD4
};
static_assert(offsetof(CombatDebugDumpState, streamHandle) == 0x0F58, "streamHandle offset");
static_assert(offsetof(CombatDebugDumpState, enabledPtr) == 0x0F60, "enabledPtr offset");
static_assert(offsetof(CombatDebugDumpState, secA) == 0x0F70, "secA offset");
static_assert(offsetof(CombatDebugDumpState, secB) == 0x0FD0, "secB offset");
static_assert(offsetof(CombatDebugDumpState, secC) == 0x1090, "secC offset");
static_assert(offsetof(CombatDebugDumpState, pendingCount) == 0xDAD4, "pendingCount offset");

extern "C" {
extern void sub_14118C690(const char* name, uint64_t begin, uint64_t end, uint64_t stream); // 0x14118C690
extern void sub_1411672C0(CombatDebugDumpState* state, uint32_t code);                       // 0x1411672C0
}

// 0x1411675A0 (556B) - Combat_DumpDebugSections
extern "C" void Combat_DumpDebugSections(CombatDebugDumpState* state, int32_t level) {
    if (state->enabledPtr != 0) {
        uint64_t stream = state->streamHandle;
        if (level < 2) {
            sub_14118C690("sec_a0", state->secA[0].begin, state->secA[0].end, stream);
            sub_14118C690("sec_a1", state->secA[1].begin, state->secA[1].end, stream);
            sub_14118C690("sec_a2", state->secA[2].begin, state->secA[2].end, stream);
            sub_14118C690("sec_b0", state->secB[0].begin, state->secB[0].end, stream);
            sub_14118C690("sec_b1", state->secB[1].begin, state->secB[1].end, stream);
            sub_14118C690("sec_b2", state->secB[2].begin, state->secB[2].end, stream);
        }
        if ((level & 1) == 0) {
            sub_14118C690("sec_b3", state->secB[3].begin, state->secB[3].end, stream);
            sub_14118C690("sec_b4", state->secB[4].begin, state->secB[4].end, stream);
            sub_14118C690("sec_b5", state->secB[5].begin, state->secB[5].end, stream);
            sub_14118C690("sec_b6", state->secB[6].begin, state->secB[6].end, stream);
            sub_14118C690("sec_c0", state->secC[0].begin, state->secC[0].end, stream);
            sub_14118C690("sec_c1", state->secC[1].begin, state->secC[1].end, stream);
        }
    }

    if ((state->flags->modeFlags & 0x40u) != 0 && state->pendingCount > 1 && level < 2) {
        sub_1411672C0(state, 1);
    }
    if ((state->flags->modeFlags & 0x40u) != 0 && state->pendingCount > 1 && (level & 1) == 0) {
        sub_1411672C0(state, 8);
        sub_1411672C0(state, 10);
        state->pendingCount = 0;
    }
}
