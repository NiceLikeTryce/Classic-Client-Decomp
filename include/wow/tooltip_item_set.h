#pragma once
// Classic/Source/UIUtil/Tooltip.cpp — TooltipAddItemSetLines (0x141A06F00, 5,590B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>
#include <cstdio>

namespace wow {

struct TooltipOutputState {
    uint8_t  pad00[88];
    FILE*    xmlDumpFile;    // +0x58 (88)
    uint8_t  pad60[52];
    uint32_t itemLevel;      // +0x94 (148)
};
static_assert(offsetof(TooltipOutputState, xmlDumpFile) == 88, "xmlDumpFile");
static_assert(offsetof(TooltipOutputState, itemLevel) == 148, "itemLevel");

struct TooltipItemDescriptor {
    uint8_t  pad00[264];
    uint16_t itemSetId;      // +0x108 (264)
};
static_assert(offsetof(TooltipItemDescriptor, itemSetId) == 264, "itemSetId");

struct TooltipUnitData {
    uint8_t  pad00[32];
    uint8_t  classId;        // +0x20 (32)
    uint8_t  pad21[59254];
    uint8_t  unitFlags;      // +0xE797 (59287)
    uint8_t  padE798[14112];
    uint8_t* playerFields;   // +0x11EB8 (73400)
};
static_assert(offsetof(TooltipUnitData, classId) == 32, "classId");
static_assert(offsetof(TooltipUnitData, unitFlags) == 59287, "unitFlags");
static_assert(offsetof(TooltipUnitData, playerFields) == 73400, "playerFields");

struct TooltipItemSetContext {
    uint8_t                pad00[48];
    TooltipItemDescriptor* itemDesc;         // +0x30 (48)
    void*                  itemInstance;     // +0x38 (56)
    TooltipUnitData*       inspectedUnit;    // +0x40 (64)
    TooltipUnitData*       localPlayer;      // +0x48 (72)
    const int32_t*         itemSetRecord;    // +0x50 (80)
    uint8_t                pad58[44];
    uint32_t               totalPieces;      // +0x84 (132)
    uint32_t               equippedPieces;   // +0x88 (136)
    uint8_t                pad8C[19];
    uint8_t                canActivateSet;   // +0x9F (159)
    uint8_t                isLegacySet;      // +0xA0 (160)
};
static_assert(offsetof(TooltipItemSetContext, itemDesc) == 48, "itemDesc");
static_assert(offsetof(TooltipItemSetContext, inspectedUnit) == 64, "inspectedUnit");
static_assert(offsetof(TooltipItemSetContext, localPlayer) == 72, "localPlayer");
static_assert(offsetof(TooltipItemSetContext, itemSetRecord) == 80, "itemSetRecord");
static_assert(offsetof(TooltipItemSetContext, totalPieces) == 132, "totalPieces");
static_assert(offsetof(TooltipItemSetContext, isLegacySet) == 160, "isLegacySet");

int64_t TooltipAddItemSetLines(
    void* tooltipFrame,
    TooltipOutputState* outState,
    TooltipItemSetContext* setCtx,
    const uint32_t* equippedPieceItemIds,
    uint32_t specFilter);

} // namespace wow
