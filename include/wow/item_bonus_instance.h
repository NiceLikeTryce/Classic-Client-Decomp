#pragma once
// ItemBonusInstanceDB::CreateBonusData (0x1409A8E10, 1,356B)
// Allocates and initializes ItemBonusInstanceDB::BonusData by copying a base
// item record and applying up to 16 item bonus IDs.

#include <cstddef>
#include <cstdint>

namespace wow {

struct ItemBonusKey {
    uint32_t itemId;        // +0x00
    uint32_t bonusIds[16];  // +0x04
    uint32_t tailWord;      // +0x44
};
static_assert(sizeof(ItemBonusKey) == 72, "ItemBonusKey size");

struct ItemBonusBaseRecord {
    uint8_t  pad00[244];    // +0x000
    uint16_t suffixModId;   // +0x0F4 (244)
};
static_assert(offsetof(ItemBonusBaseRecord, suffixModId) == 244, "ItemBonusBaseRecord::suffixModId");

struct ItemBonusData {
    uint64_t header00;              // +0x000
    uint64_t slotPtr0;              // +0x008
    uint8_t  slotFlag0;             // +0x010
    uint8_t  pad11[7];              // +0x011
    uint64_t slotPtr1;              // +0x018
    uint8_t  slotFlag1;             // +0x020
    uint8_t  pad21[7];              // +0x021
    uint64_t slotPtr2;              // +0x028
    uint8_t  slotFlag2;             // +0x030
    uint8_t  pad31[7];              // +0x031
    uint64_t slotPtr3;              // +0x038
    uint8_t  slotFlag3;             // +0x040
    uint8_t  pad41[7];              // +0x041
    uint64_t slotPtr4;              // +0x048
    uint8_t  slotFlag4;             // +0x050
    uint8_t  pad51[27];             // +0x051
    int32_t  statAllocations[10];   // +0x06C (108)
    int32_t  statValues[10];        // +0x094 (148)
    uint8_t  padBC[92];             // +0x0BC
    uint16_t itemLevel;             // +0x118 (280)
    uint8_t  pad11A[40];            // +0x11A
    uint16_t reqLevel;              // +0x142 (322)
    uint8_t  pad144[4];             // +0x144
    uint8_t  socketColors[3];       // +0x148 (328)
    uint8_t  pad14B[4];             // +0x14B
    uint8_t  field335;              // +0x14F (335)
    uint8_t  pad150;                // +0x150
    uint8_t  statTypes[10];         // +0x151 (337)
    uint8_t  pad15B[5];             // +0x15B
    uint8_t  quality;               // +0x160 (352)
    uint8_t  pad161[11];            // +0x161
    uint8_t  bonding;               // +0x16C (364)
    uint8_t  pad16D[3];             // +0x16D
    uint32_t field368;              // +0x170 (368)
    uint8_t  pad174[4];             // +0x174
    uint16_t bonusWords[4];         // +0x178 (376)
    uint32_t field384;              // +0x180 (384)
    uint32_t field388;              // +0x184 (388)
    uint32_t field392;              // +0x188 (392)
    uint32_t field396;              // +0x18C (396)
    uint32_t statScaleBits;         // +0x190 (400)
    uint32_t field404;              // +0x194 (404)
    uint32_t field408;              // +0x198 (408)
    uint16_t field412;              // +0x19C (412)
    uint8_t  field414;              // +0x19E (414)
    uint8_t  pad19F;                // +0x19F
    uint32_t field416;              // +0x1A0 (416)
};
static_assert(offsetof(ItemBonusData, statAllocations) == 108, "ItemBonusData::statAllocations");
static_assert(offsetof(ItemBonusData, statValues) == 148, "ItemBonusData::statValues");
static_assert(offsetof(ItemBonusData, itemLevel) == 280, "ItemBonusData::itemLevel");
static_assert(offsetof(ItemBonusData, socketColors) == 328, "ItemBonusData::socketColors");
static_assert(offsetof(ItemBonusData, statTypes) == 337, "ItemBonusData::statTypes");
static_assert(offsetof(ItemBonusData, quality) == 352, "ItemBonusData::quality");
static_assert(offsetof(ItemBonusData, bonusWords) == 376, "ItemBonusData::bonusWords");
static_assert(offsetof(ItemBonusData, field416) == 416, "ItemBonusData::field416");

struct ItemBonusEvalState {
    int32_t  field408;              // +0x00
    int32_t  statValues[10];        // +0x04
    int32_t  statAllocations[10];   // +0x2C
    int32_t  hasSuffixGuard;        // +0x54
    uint8_t  pad58[12];             // +0x58
    uint32_t field384;              // +0x64
    uint8_t  pad68[8];              // +0x68
    uint32_t field388;              // +0x70
    uint32_t pad74;                 // +0x74
    uint32_t field392;              // +0x78
    uint32_t pad7C;                 // +0x7C
    uint32_t field396;              // +0x80
    uint32_t statScaleBits;         // +0x84
    uint32_t field404;              // +0x88
    uint8_t  pad8C[8];              // +0x8C
    uint16_t itemLevel;             // +0x94
    uint8_t  pad96[20];             // +0x96
    uint16_t bonusWords[4];         // +0xAA
    uint16_t reqLevel;              // +0xB2
    uint16_t field412;              // +0xB4
    uint8_t  quality;               // +0xB6
    uint8_t  statTypes[10];         // +0xB7
    uint8_t  socketColors[3];       // +0xC1
    uint8_t  bonding;               // +0xC4
    uint8_t  field335;              // +0xC5
    uint8_t  field414;              // +0xC6
    uint8_t  padC7;                 // +0xC7
};
static_assert(offsetof(ItemBonusEvalState, statAllocations) == 0x2C, "ItemBonusEvalState::statAllocations");
static_assert(offsetof(ItemBonusEvalState, hasSuffixGuard) == 0x54, "ItemBonusEvalState::hasSuffixGuard");
static_assert(offsetof(ItemBonusEvalState, itemLevel) == 0x94, "ItemBonusEvalState::itemLevel");
static_assert(offsetof(ItemBonusEvalState, bonusWords) == 0xAA, "ItemBonusEvalState::bonusWords");
static_assert(offsetof(ItemBonusEvalState, quality) == 0xB6, "ItemBonusEvalState::quality");
static_assert(offsetof(ItemBonusEvalState, field414) == 0xC6, "ItemBonusEvalState::field414");

ItemBonusData* ItemBonusCreateBonusData(const ItemBonusKey* key, ItemBonusBaseRecord** baseRecordOut);

} // namespace wow
