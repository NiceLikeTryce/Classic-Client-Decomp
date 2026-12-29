#pragma once
// Classic/Source/Magic/MagicClient/Spell_C.cpp — SpellClientCastSpell (0x1410C14A0, 3,541B)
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

struct ClientSpellCastObj {
    uint8_t              pad00[24];
    SpellClientGuid128     itemOrCasterGuid;  // +0x018 (24)
    SpellClientGuid128     casterGuid;        // +0x028 (40)
    uint8_t              pad38[16];
    uint32_t             spellId;           // +0x048 (72)
    uint8_t              pad4C[8];
    uint32_t             visualXData;       // +0x054 (84)
    SpellClientGuid128     castGuid;          // +0x058 (88)
    uint8_t              pad68[20];
    uint32_t             targetFlags;       // +0x07C (124)
    SpellClientGuid128     targetGuid;        // +0x080 (128)
    uint8_t              pad90[200];
    uint32_t             castFlags;         // +0x158 (344)
    uint8_t              pad15C[412];
    SpellClientGuid128     petOrExtraGuid;    // +0x2F8 (760)
    uint8_t              pad308[120];
    SpellCastTargetNode* impactedListHead;  // +0x380 (896)
};
static_assert(offsetof(ClientSpellCastObj, itemOrCasterGuid) == 24, "itemOrCasterGuid");
static_assert(offsetof(ClientSpellCastObj, casterGuid) == 40, "casterGuid");
static_assert(offsetof(ClientSpellCastObj, spellId) == 72, "spellId");
static_assert(offsetof(ClientSpellCastObj, visualXData) == 84, "visualXData");
static_assert(offsetof(ClientSpellCastObj, castGuid) == 88, "castGuid");
static_assert(offsetof(ClientSpellCastObj, targetFlags) == 124, "targetFlags");
static_assert(offsetof(ClientSpellCastObj, targetGuid) == 128, "targetGuid");
static_assert(offsetof(ClientSpellCastObj, castFlags) == 344, "castFlags");
static_assert(offsetof(ClientSpellCastObj, petOrExtraGuid) == 760, "petOrExtraGuid");
static_assert(offsetof(ClientSpellCastObj, impactedListHead) == 896, "impactedListHead");

uint32_t SpellClientCastSpell(ClientSpellCastObj* castObj, const SpellCastOptions* opts, uint8_t triggerUiFeedback);
int64_t  ClientSpellCastPlayImpactVisuals(ClientSpellCastObj* castObj, const SpellClientGuid128* targetGuid);

} // namespace wow
