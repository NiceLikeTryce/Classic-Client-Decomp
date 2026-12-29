#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdio>

namespace wow {

struct TooltipItemSparseRecord {
    uint8_t pad00[0x08];
    uint8_t nameField[0x13D]; // +0x08
    uint8_t subClassOrFlag;   // +0x145 (325)
    uint8_t pad146[2];
};
static_assert(offsetof(TooltipItemSparseRecord, nameField) == 0x08, "TooltipItemSparseRecord::nameField");
static_assert(offsetof(TooltipItemSparseRecord, subClassOrFlag) == 0x145, "TooltipItemSparseRecord::subClassOrFlag");

struct TooltipItemDynamicData {
    uint8_t pad00[0x48];
    int32_t spellCharges[5]; // +0x48 (72)
};
static_assert(offsetof(TooltipItemDynamicData, spellCharges) == 0x48, "TooltipItemDynamicData::spellCharges");

struct TooltipItemDynamicObj {
    uint8_t                 pad00[0x188];
    TooltipItemDynamicData* dynamicData; // +0x188 (392)
};
static_assert(offsetof(TooltipItemDynamicObj, dynamicData) == 0x188, "TooltipItemDynamicObj::dynamicData");

struct TooltipPlayerLevelBlock {
    uint8_t pad00[0x2168];
    int32_t effectiveLevel; // +0x2168 (8552)
};
static_assert(offsetof(TooltipPlayerLevelBlock, effectiveLevel) == 0x2168, "TooltipPlayerLevelBlock::effectiveLevel");

struct TooltipUnitEntity {
    uint8_t                  pad00[0xE797];
    uint8_t                  combatRestrictByte; // +0xE797 (59287)
    uint8_t                  padE798[0x3720];
    TooltipPlayerLevelBlock* levelBlock;         // +0x11EB8 (73400)
};
static_assert(offsetof(TooltipUnitEntity, combatRestrictByte) == 0xE797, "TooltipUnitEntity::combatRestrictByte");
static_assert(offsetof(TooltipUnitEntity, levelBlock) == 0x11EB8, "TooltipUnitEntity::levelBlock");

struct TooltipSpellItemContext {
    uint8_t                  pad00[0x30];
    TooltipItemSparseRecord* itemRecord;     // +0x30 (a3[6])
    TooltipItemDynamicObj*   itemObj;        // +0x38 (a3[7])
    uint64_t                 pad40;          // +0x40
    TooltipUnitEntity*       playerUnit;     // +0x48 (a3[9])
    uint8_t                  pad50[0x2C];
    int32_t                  itemLevel;      // +0x7C
    uint8_t                  pad80[0x15];
    uint8_t                  omitUsePrefix;  // +0x95 (149)
    uint8_t                  pad96[0x08];
    uint8_t                  hasOnLearnSpell;// +0x9E (158)
    uint8_t                  pad9F;
};
static_assert(offsetof(TooltipSpellItemContext, itemRecord) == 0x30, "TooltipSpellItemContext::itemRecord");
static_assert(offsetof(TooltipSpellItemContext, itemObj) == 0x38, "TooltipSpellItemContext::itemObj");
static_assert(offsetof(TooltipSpellItemContext, playerUnit) == 0x48, "TooltipSpellItemContext::playerUnit");
static_assert(offsetof(TooltipSpellItemContext, itemLevel) == 0x7C, "TooltipSpellItemContext::itemLevel");
static_assert(offsetof(TooltipSpellItemContext, omitUsePrefix) == 0x95, "TooltipSpellItemContext::omitUsePrefix");
static_assert(offsetof(TooltipSpellItemContext, hasOnLearnSpell) == 0x9E, "TooltipSpellItemContext::hasOnLearnSpell");

struct TooltipSpellRenderState {
    uint8_t  pad00[0x58];
    std::FILE* xmlLogFile;    // +0x58 (88)
    uint8_t  pad60[0x34];
    uint32_t tuningLevel;     // +0x94 (148)
    uint8_t  pad98[0x0B];
    uint8_t  suppressCharges; // +0xA3 (163)
};
static_assert(offsetof(TooltipSpellRenderState, xmlLogFile) == 0x58, "TooltipSpellRenderState::xmlLogFile");
static_assert(offsetof(TooltipSpellRenderState, tuningLevel) == 0x94, "TooltipSpellRenderState::tuningLevel");
static_assert(offsetof(TooltipSpellRenderState, suppressCharges) == 0xA3, "TooltipSpellRenderState::suppressCharges");

struct TooltipSpellFrame {
    uint8_t pad00[0x7E0];
    uint8_t recipePreviewSlot[0x70]; // +0x7E0 (2016)
    int32_t overrideCharges;         // +0x850 (2128)
    uint8_t pad854[0x20];
    uint8_t ignoreOverrideCharges;   // +0x874 (2164)
    uint8_t pad875[0x27];
    uint8_t tooltipFlags;            // +0x89C (2204)
};
static_assert(offsetof(TooltipSpellFrame, recipePreviewSlot) == 0x7E0, "TooltipSpellFrame::recipePreviewSlot");
static_assert(offsetof(TooltipSpellFrame, overrideCharges) == 0x850, "TooltipSpellFrame::overrideCharges");
static_assert(offsetof(TooltipSpellFrame, ignoreOverrideCharges) == 0x874, "TooltipSpellFrame::ignoreOverrideCharges");
static_assert(offsetof(TooltipSpellFrame, tooltipFlags) == 0x89C, "TooltipSpellFrame::tooltipFlags");

struct TooltipSpellDescRequest {
    uint32_t spellId;      // +0x00
    uint32_t pad04;        // +0x04
    uint64_t reserved08;   // +0x08
    uint64_t itemKeyLo;    // +0x10
    uint64_t itemKeyHi;    // +0x18
    int32_t  itemLevel;    // +0x20
    int32_t  rankFlag;     // +0x24
    uint64_t reserved28;   // +0x28
    uint64_t flag30;       // +0x30
    uint64_t sentinel38;   // +0x38
    uint64_t reserved40;   // +0x40
    uint64_t reserved48;   // +0x48
    uint64_t sentinel50;   // +0x50
};
static_assert(sizeof(TooltipSpellDescRequest) == 0x58, "TooltipSpellDescRequest size");

struct TooltipInlineFunctor {
    uint64_t storage[5]; // bit 0 of storage[0] indicates heap-allocated pointer
};
static_assert(sizeof(TooltipInlineFunctor) == 0x28, "TooltipInlineFunctor size");

struct TooltipReagentCallbackSlot {
    uint64_t storage[6];
};
static_assert(sizeof(TooltipReagentCallbackSlot) == 0x30, "TooltipReagentCallbackSlot size");

struct TooltipRecipeSubItemParams {
    TooltipInlineFunctor functor;         // +0x00 (40B)
    uint64_t             zero28[9];       // +0x28..+0x6F
    uint32_t             craftedItemId;   // +0x70
    uint64_t             zero74_a;        // +0x74 (split for 4-byte alignment)
    uint32_t             zero7C_a;        // +0x7C
    int32_t              unk80;           // +0x80 (-1)
    int32_t              unk84;           // +0x84 (0)
    int32_t              craftedLevel;    // +0x88
    int32_t              unk8C;           // +0x8C (-1)
    uint32_t             flags90;         // +0x90 (0x01000100)
    uint8_t              pad94[12];       // +0x94..+0x9F
    uint8_t              flagA0;          // +0xA0
    uint16_t             flagA1;          // +0xA1 (packed via byte fields below)
};

struct TooltipItemEffectList;

uint32_t TooltipAddItemSpellsAndCharges(
    TooltipSpellFrame* frame,
    TooltipSpellRenderState* state,
    TooltipSpellItemContext* ctx,
    int32_t filterSpecId,
    uint64_t itemKey,
    TooltipItemEffectList* effectList);

} // namespace wow
