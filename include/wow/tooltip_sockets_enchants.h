#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct TooltipSockItemSparse {
    uint8_t pad0[252];
    uint16_t gemPropertiesId;
    uint16_t socketBonusEnchantId;
    uint8_t pad256[28];
    uint16_t randomPropertyId;
    uint16_t randomSuffixId;
    uint8_t pad288[40];
    uint8_t socketTypes[3];
    uint8_t pad331[77];
    uint8_t flagsByte408;
};

static_assert(offsetof(TooltipSockItemSparse, gemPropertiesId) == 252, "gemPropertiesId offset");
static_assert(offsetof(TooltipSockItemSparse, socketBonusEnchantId) == 254, "socketBonusEnchantId offset");
static_assert(offsetof(TooltipSockItemSparse, randomPropertyId) == 284, "randomPropertyId offset");
static_assert(offsetof(TooltipSockItemSparse, randomSuffixId) == 286, "randomSuffixId offset");
static_assert(offsetof(TooltipSockItemSparse, socketTypes) == 328, "socketTypes offset");
static_assert(offsetof(TooltipSockItemSparse, flagsByte408) == 408, "flagsByte408 offset");

struct TooltipSockEnchantRec {
    uint8_t pad0[8];
    uint32_t effectArg0;
    uint8_t pad12[32];
    int16_t effectPointsMin[3];
    uint8_t pad50[4];
    uint16_t requiredSkillId;
    uint16_t requiredSkillRank;
    uint8_t pad58[3];
    uint8_t effectType[3];
    uint8_t pad64[3];
    uint8_t requiredPlayerLevel;
};

static_assert(offsetof(TooltipSockEnchantRec, effectArg0) == 8, "effectArg0 offset");
static_assert(offsetof(TooltipSockEnchantRec, effectPointsMin) == 44, "effectPointsMin offset");
static_assert(offsetof(TooltipSockEnchantRec, requiredSkillId) == 54, "requiredSkillId offset");
static_assert(offsetof(TooltipSockEnchantRec, requiredSkillRank) == 56, "requiredSkillRank offset");
static_assert(offsetof(TooltipSockEnchantRec, effectType) == 61, "effectType offset");
static_assert(offsetof(TooltipSockEnchantRec, requiredPlayerLevel) == 67, "requiredPlayerLevel offset");

struct TooltipSockEnchantSlot {
    int32_t enchantId;
    uint32_t durationOrPad;
    int16_t charges;
    uint8_t inactiveFlags;
    uint8_t pad11;
};

static_assert(sizeof(TooltipSockEnchantSlot) == 12, "TooltipSockEnchantSlot size");
static_assert(offsetof(TooltipSockEnchantSlot, charges) == 8, "charges offset");
static_assert(offsetof(TooltipSockEnchantSlot, inactiveFlags) == 10, "inactiveFlags offset");

struct TooltipSockItemDynamicFields {
    uint8_t pad0[96];
    TooltipSockEnchantSlot enchants[13];
};

static_assert(offsetof(TooltipSockItemDynamicFields, enchants) == 96, "enchants offset");

struct TooltipSockItemDescState {
    uint8_t pad0[12];
    uint32_t flags;
};

struct TooltipSockItemDescVtable {
    TooltipSockItemDescState* (*getState)(void* self, char* scratchBuf, void* extra);
};

struct TooltipSockItemObj {
    uint8_t pad0[384];
    TooltipSockItemDescVtable* descriptorVtable;
    TooltipSockItemDynamicFields* dynamicFields;
};

static_assert(offsetof(TooltipSockItemObj, descriptorVtable) == 384, "descriptorVtable offset");
static_assert(offsetof(TooltipSockItemObj, dynamicFields) == 392, "dynamicFields offset");

struct TooltipSockUnitFields {
    uint8_t pad0[292];
    int32_t playerLevel;
};

static_assert(offsetof(TooltipSockUnitFields, playerLevel) == 292, "playerLevel offset");

struct TooltipSockSkillArray {
    uint8_t pad0[3204];
    uint16_t skillRank[1024];
    uint16_t skillTempBonus[1024];
};

static_assert(offsetof(TooltipSockSkillArray, skillRank) == 3204, "skillRank offset");
static_assert(offsetof(TooltipSockSkillArray, skillTempBonus) == 5252, "skillTempBonus offset");

struct TooltipSockUnitObj {
    uint8_t pad0[32];
    uint8_t objectTypeId;
    uint8_t pad33[359];
    TooltipSockUnitFields* unitFields;
    uint8_t pad400[58887];
    uint8_t unitMiscFlags;
    uint8_t pad59288[14112];
    TooltipSockSkillArray* skillData;
};

static_assert(offsetof(TooltipSockUnitObj, objectTypeId) == 32, "objectTypeId offset");
static_assert(offsetof(TooltipSockUnitObj, unitFields) == 392, "unitFields offset");
static_assert(offsetof(TooltipSockUnitObj, unitMiscFlags) == 59287, "unitMiscFlags offset");
static_assert(offsetof(TooltipSockUnitObj, skillData) == 73400, "skillData offset");

struct TooltipSockModList {
    void* data;
    uint64_t count;
    int64_t capacityAndFlags;
};

static_assert(sizeof(TooltipSockModList) == 24, "TooltipSockModList size");

struct TooltipSockBonusList {
    void* primaryData;
    uint64_t primaryFlags;
    void* extraData;
    uint64_t reserved24;
    int64_t extraCapAndFlags;
    uint8_t pad40[16];
    int32_t bonusCount;
    uint32_t pad60;
};

static_assert(sizeof(TooltipSockBonusList) == 64, "TooltipSockBonusList size");
static_assert(offsetof(TooltipSockBonusList, bonusCount) == 56, "bonusCount offset");

struct TooltipSockGemInstance {
    uint32_t itemId;
    uint32_t pad4;
    uint8_t hasRandom;
    uint8_t pad9[7];
    TooltipSockModList modList;
    uint8_t flag40;
    uint8_t pad41[7];
    TooltipSockBonusList bonusList;
    int32_t contextId;
    int32_t extraParam;
};

static_assert(sizeof(TooltipSockGemInstance) == 120, "TooltipSockGemInstance size");
static_assert(offsetof(TooltipSockGemInstance, modList) == 16, "modList offset");
static_assert(offsetof(TooltipSockGemInstance, bonusList) == 48, "bonusList offset");
static_assert(offsetof(TooltipSockGemInstance, contextId) == 112, "contextId offset");

struct TooltipSockFrame {
    uint8_t pad0[904];
    void* iconTextures[15];
    uint32_t iconCount;
    uint8_t pad1028[520];
    int32_t previewEnchants[13];
    int32_t previewCharges[13];
    uint8_t pad1652[4];
    TooltipSockGemInstance previewGems[3];
    uint8_t pad2016[68];
    uint32_t proposedEnchantSpellId;
    uint8_t pad2088[36];
    uint32_t previewScaleParam;
    uint8_t pad2128[76];
    uint8_t flags2204;
};

static_assert(offsetof(TooltipSockFrame, iconTextures) == 904, "iconTextures offset");
static_assert(offsetof(TooltipSockFrame, iconCount) == 1024, "iconCount offset");
static_assert(offsetof(TooltipSockFrame, previewEnchants) == 1548, "previewEnchants offset");
static_assert(offsetof(TooltipSockFrame, previewCharges) == 1600, "previewCharges offset");
static_assert(offsetof(TooltipSockFrame, previewGems) == 1656, "previewGems offset");
static_assert(offsetof(TooltipSockFrame, proposedEnchantSpellId) == 2084, "proposedEnchantSpellId offset");
static_assert(offsetof(TooltipSockFrame, previewScaleParam) == 2124, "previewScaleParam offset");
static_assert(offsetof(TooltipSockFrame, flags2204) == 2204, "flags2204 offset");

struct TooltipSockGuid128 {
    uint64_t lo;
    uint64_t hi;
};

static_assert(sizeof(TooltipSockGuid128) == 16, "TooltipSockGuid128 size");

struct TooltipSockItemInfo {
    uint8_t pad0[72];
    TooltipSockGuid128 inspectUnitGuid;
    uint8_t pad88[24];
    uint32_t itemScaleLevel;
    uint32_t suppressPreviewEnchants;
    uint8_t pad120[28];
    uint32_t spellCheckContext;
    uint8_t pad152[10];
    uint8_t isSocketingUiPreview;
};

static_assert(offsetof(TooltipSockItemInfo, inspectUnitGuid) == 72, "inspectUnitGuid offset");
static_assert(offsetof(TooltipSockItemInfo, itemScaleLevel) == 112, "itemScaleLevel offset");
static_assert(offsetof(TooltipSockItemInfo, suppressPreviewEnchants) == 116, "suppressPreviewEnchants offset");
static_assert(offsetof(TooltipSockItemInfo, spellCheckContext) == 148, "spellCheckContext offset");
static_assert(offsetof(TooltipSockItemInfo, isSocketingUiPreview) == 162, "isSocketingUiPreview offset");

struct TooltipSockContext {
    uint8_t pad0[48];
    TooltipSockItemSparse* itemSparse;
    TooltipSockItemObj* itemObj;
    TooltipSockUnitObj* ownerUnit;
    TooltipSockUnitObj* viewerUnit;
    uint8_t pad80[32];
    uint32_t specialEnchantSpellId;
    int32_t specialEnchantCharges;
    uint8_t pad120[4];
    uint32_t itemLevelOrContext;
    uint8_t pad128[16];
    uint8_t useShortDesc;
    uint8_t pad145;
    uint8_t hasTimedEnchant;
    uint8_t needsSpacerBeforeSockets;
    uint8_t spacerEmitted;
    uint8_t pad149;
    uint8_t suppressSockets;
};

static_assert(offsetof(TooltipSockContext, itemSparse) == 48, "itemSparse offset");
static_assert(offsetof(TooltipSockContext, itemObj) == 56, "itemObj offset");
static_assert(offsetof(TooltipSockContext, ownerUnit) == 64, "ownerUnit offset");
static_assert(offsetof(TooltipSockContext, viewerUnit) == 72, "viewerUnit offset");
static_assert(offsetof(TooltipSockContext, specialEnchantSpellId) == 112, "specialEnchantSpellId offset");
static_assert(offsetof(TooltipSockContext, specialEnchantCharges) == 116, "specialEnchantCharges offset");
static_assert(offsetof(TooltipSockContext, itemLevelOrContext) == 124, "itemLevelOrContext offset");
static_assert(offsetof(TooltipSockContext, useShortDesc) == 144, "useShortDesc offset");
static_assert(offsetof(TooltipSockContext, hasTimedEnchant) == 146, "hasTimedEnchant offset");
static_assert(offsetof(TooltipSockContext, needsSpacerBeforeSockets) == 147, "needsSpacerBeforeSockets offset");
static_assert(offsetof(TooltipSockContext, spacerEmitted) == 148, "spacerEmitted offset");
static_assert(offsetof(TooltipSockContext, suppressSockets) == 150, "suppressSockets offset");

struct TooltipSockColor {
    uint32_t argb;
};

struct TooltipSockIconLayout {
    float values[4];
};

struct TooltipSockCallbackBox {
    uintptr_t storage[8];
};

struct TooltipSockProposedRec {
    int32_t nameOffset;
};

int64_t TooltipAddSocketsAndEnchants(
    TooltipSockFrame* tooltip,
    TooltipSockItemInfo* itemInfo,
    TooltipSockContext* ctx,
    bool compareMode,
    TooltipSockEnchantRec** outEnchantRec);

} // namespace wow
