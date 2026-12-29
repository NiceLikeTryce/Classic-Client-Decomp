#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct ClientSpellGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(ClientSpellGuid) == 16, "ClientSpellGuid size");

struct ClientSpellIntrusiveNode {
    ClientSpellIntrusiveNode*  next;
    ClientSpellIntrusiveNode** prevNext;
};
static_assert(sizeof(ClientSpellIntrusiveNode) == 16, "ClientSpellIntrusiveNode size");

struct ClientSpellStateVisualInst {
    ClientSpellGuid unitGuid;
    uint64_t        visualHandle;
};
static_assert(sizeof(ClientSpellStateVisualInst) == 24, "ClientSpellStateVisualInst size");

struct ClientSpellActiveEffectNode {
    ClientSpellActiveEffectNode*  next;
    ClientSpellActiveEffectNode** prevNext;
    ClientSpellGuid               unitGuid;
    uint32_t                      pad20;
    uint32_t                      spellVisualId;
    uint32_t                      unitEffectId;
};
static_assert(offsetof(ClientSpellActiveEffectNode, unitGuid) == 16, "unitGuid offset");
static_assert(offsetof(ClientSpellActiveEffectNode, spellVisualId) == 36, "spellVisualId offset");
static_assert(offsetof(ClientSpellActiveEffectNode, unitEffectId) == 40, "unitEffectId offset");

struct ClientSpellMissileEntry {
    uint8_t header[16];
    uint8_t payload[56];
};
static_assert(sizeof(ClientSpellMissileEntry) == 72, "ClientSpellMissileEntry size");

struct ClientSpellSubVtable {
    void (*destroy)(void* self, uint64_t flags);
};

struct ClientSpellSubObject {
    const ClientSpellSubVtable* vtable;
};

struct ClientSpellCastDtorObj {
    const void*                  vtable;
    ClientSpellIntrusiveNode     globalLink;
    uint8_t                      embeddedState[16];
    ClientSpellGuid              casterGuid;
    uint8_t                      pad38[32];
    ClientSpellGuid              castGuid;
    uint8_t                      pad68[624];
    ClientSpellStateVisualInst*  stateVisuals;
    uint64_t                     stateVisualCount;
    int64_t                      stateVisualCapFlag;
    uint8_t                      pad2F0[48];
    void*                        targetGuidArray;
    uint8_t                      pad328[32];
    ClientSpellGuid              parentCastGuid;
    uint8_t                      pad358[10];
    uint8_t                      destructFlags;
    uint8_t                      pad363[29];
    ClientSpellIntrusiveNode     activeEffectsList;
    uint8_t                      castIdKey[32];
    ClientSpellSubObject*        visualSubObj;
    ClientSpellMissileEntry*     missiles;
    uint64_t                     missileCount;
    uint8_t                      pad3C8[96];
    ClientSpellIntrusiveNode     auxListA;
    ClientSpellIntrusiveNode     auxListB;
    ClientSpellIntrusiveNode     auxListC;
};

static_assert(offsetof(ClientSpellCastDtorObj, globalLink) == 8, "globalLink offset");
static_assert(offsetof(ClientSpellCastDtorObj, embeddedState) == 24, "embeddedState offset");
static_assert(offsetof(ClientSpellCastDtorObj, casterGuid) == 40, "casterGuid offset");
static_assert(offsetof(ClientSpellCastDtorObj, castGuid) == 88, "castGuid offset");
static_assert(offsetof(ClientSpellCastDtorObj, stateVisuals) == 728, "stateVisuals offset");
static_assert(offsetof(ClientSpellCastDtorObj, stateVisualCount) == 736, "stateVisualCount offset");
static_assert(offsetof(ClientSpellCastDtorObj, stateVisualCapFlag) == 744, "stateVisualCapFlag offset");
static_assert(offsetof(ClientSpellCastDtorObj, targetGuidArray) == 800, "targetGuidArray offset");
static_assert(offsetof(ClientSpellCastDtorObj, parentCastGuid) == 840, "parentCastGuid offset");
static_assert(offsetof(ClientSpellCastDtorObj, destructFlags) == 866, "destructFlags offset");
static_assert(offsetof(ClientSpellCastDtorObj, activeEffectsList) == 896, "activeEffectsList offset");
static_assert(offsetof(ClientSpellCastDtorObj, castIdKey) == 912, "castIdKey offset");
static_assert(offsetof(ClientSpellCastDtorObj, visualSubObj) == 944, "visualSubObj offset");
static_assert(offsetof(ClientSpellCastDtorObj, missiles) == 952, "missiles offset");
static_assert(offsetof(ClientSpellCastDtorObj, auxListA) == 1064, "auxListA offset");
static_assert(offsetof(ClientSpellCastDtorObj, auxListB) == 1080, "auxListB offset");
static_assert(offsetof(ClientSpellCastDtorObj, auxListC) == 1096, "auxListC offset");

// Reconstructed from sub_1410F56E0 (REAL VA 0x1410F62E0, 3213 bytes)
void ClientSpellCastDestruct(ClientSpellCastDtorObj* cast);

}  // namespace wow
