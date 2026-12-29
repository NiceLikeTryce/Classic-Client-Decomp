#pragma once
// Classic/Source/Magic/MagicClient/Spell_C.cpp — SpellClientCastSpell (0x1410C14A0, 3,541B)
// Classic/Source/Magic/MagicClient/Spell_C.cpp — SpellClientHandleSpellGo (0x1410C2C00, 4,454B)
// Classic/Source/Magic/MagicClient/ClientSpellCast.cpp — ClientSpellCastPlayImpactVisuals (0x1410FB8E0, 1,474B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct SpellClientGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(SpellClientGuid128) == 16, "SpellClientGuid128 size");

struct SpellCastTargetNode {
    SpellCastTargetNode* next;
    SpellCastTargetNode* prev;
    SpellClientGuid128     guid;
};

struct SpellCastOptions {
    uint8_t  pad00[8];
    uint32_t difficultyId;  // +0x08 (8)
    uint8_t  pad0C[15];
    uint8_t  allowMounted;  // +0x1B (27)
};
static_assert(offsetof(SpellCastOptions, difficultyId) == 8, "difficultyId");
static_assert(offsetof(SpellCastOptions, allowMounted) == 27, "allowMounted");

struct SpellGoPowerCostEntry {
    int32_t amount;
    uint8_t powerType;
    uint8_t pad05[3];
};
static_assert(sizeof(SpellGoPowerCostEntry) == 8, "SpellGoPowerCostEntry size");

struct SpellGoPacketData {
    uint8_t                pad00[88];
    SpellClientGuid128*    hitTargets;          // +0x058 (88)
    uint64_t               hitTargetCount;      // +0x060 (96)
    uint8_t                pad68[520];
    SpellClientGuid128*    missTargets;         // +0x270 (624)
    uint32_t               missTargetCount;     // +0x278 (632)
    uint8_t                pad27C[876];
    SpellGoPowerCostEntry* powerCosts;          // +0x5E8 (1512)
    uint32_t               powerCostCount;      // +0x5F0 (1520)
    uint8_t                pad5F4[12];
    uint8_t                comboUpdateData[32]; // +0x600 (1536)
    uint8_t                hasComboUpdate;      // +0x620 (1568)
    uint8_t                pad621[15];
    uint8_t                resetFacingFlag;     // +0x630 (1584)
};
static_assert(offsetof(SpellGoPacketData, hitTargets) == 88, "hitTargets");
static_assert(offsetof(SpellGoPacketData, hitTargetCount) == 96, "hitTargetCount");
static_assert(offsetof(SpellGoPacketData, missTargets) == 624, "missTargets");
static_assert(offsetof(SpellGoPacketData, missTargetCount) == 632, "missTargetCount");
static_assert(offsetof(SpellGoPacketData, powerCosts) == 1512, "powerCosts");
static_assert(offsetof(SpellGoPacketData, powerCostCount) == 1520, "powerCostCount");
static_assert(offsetof(SpellGoPacketData, comboUpdateData) == 1536, "comboUpdateData");
static_assert(offsetof(SpellGoPacketData, hasComboUpdate) == 1568, "hasComboUpdate");
static_assert(offsetof(SpellGoPacketData, resetFacingFlag) == 1584, "resetFacingFlag");

struct ClientSpellCastObj {
    uint8_t              pad00[24];
    SpellClientGuid128   itemOrCasterGuid;    // +0x018 (24)
    SpellClientGuid128   casterGuid;          // +0x028 (40)
    uint8_t              pad38[16];
    uint32_t             spellId;             // +0x048 (72)
    uint8_t              pad4C[8];
    uint32_t             visualXData;         // +0x054 (84)
    SpellClientGuid128   castGuid;            // +0x058 (88)
    uint8_t              pad68[20];
    uint32_t             targetFlags;         // +0x07C (124)
    SpellClientGuid128   targetGuid;          // +0x080 (128)
    uint8_t              pad90[48];
    SpellClientGuid128   sourceTransportGuid; // +0x0C0 (192)
    SpellClientGuid128   destTransportGuid;   // +0x0D0 (208)
    uint8_t              padE0[116];
    int32_t              castFlagsEx;         // +0x154 (340)
    uint32_t             castFlags;           // +0x158 (344)
    uint8_t              pad15C[356];
    uint32_t             fallbackItemId;      // +0x2C0 (704)
    uint8_t              pad2C4[52];
    SpellClientGuid128   petOrExtraGuid;      // +0x2F8 (760)
    uint32_t             pad308;
    uint32_t             overrideStartTime;   // +0x30C (780)
    uint8_t              pad310[80];
    uint8_t              visualStateFlags;    // +0x360 (864)
    uint8_t              pad361[31];
    SpellCastTargetNode* impactedListHead;    // +0x380 (896)
};
static_assert(offsetof(ClientSpellCastObj, itemOrCasterGuid) == 24, "itemOrCasterGuid");
static_assert(offsetof(ClientSpellCastObj, casterGuid) == 40, "casterGuid");
static_assert(offsetof(ClientSpellCastObj, spellId) == 72, "spellId");
static_assert(offsetof(ClientSpellCastObj, visualXData) == 84, "visualXData");
static_assert(offsetof(ClientSpellCastObj, castGuid) == 88, "castGuid");
static_assert(offsetof(ClientSpellCastObj, targetFlags) == 124, "targetFlags");
static_assert(offsetof(ClientSpellCastObj, targetGuid) == 128, "targetGuid");
static_assert(offsetof(ClientSpellCastObj, castFlagsEx) == 340, "castFlagsEx");
static_assert(offsetof(ClientSpellCastObj, castFlags) == 344, "castFlags");
static_assert(offsetof(ClientSpellCastObj, fallbackItemId) == 704, "fallbackItemId");
static_assert(offsetof(ClientSpellCastObj, petOrExtraGuid) == 760, "petOrExtraGuid");
static_assert(offsetof(ClientSpellCastObj, overrideStartTime) == 780, "overrideStartTime");
static_assert(offsetof(ClientSpellCastObj, visualStateFlags) == 864, "visualStateFlags");
static_assert(offsetof(ClientSpellCastObj, impactedListHead) == 896, "impactedListHead");

uint32_t SpellClientCastSpell(ClientSpellCastObj* castObj, const SpellCastOptions* opts, uint8_t triggerUiFeedback);
int64_t  SpellClientHandleSpellGo(ClientSpellCastObj* castObj, const SpellGoPacketData* goPacket, int64_t extraCtx);
int64_t  ClientSpellCastPlayImpactVisuals(ClientSpellCastObj* castObj, const SpellClientGuid128* targetGuid);

} // namespace wow
