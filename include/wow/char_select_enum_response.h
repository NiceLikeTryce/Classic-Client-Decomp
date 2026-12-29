#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct CharSelectGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(CharSelectGuid) == 16, "CharSelectGuid size mismatch");

struct CharSelectNetItem {
    uint32_t displayId;     // +0
    uint32_t enchantId;     // +4
    uint32_t pad08;         // +8
    uint8_t inventoryType;  // +12
    uint8_t pad0D[3];
};
static_assert(sizeof(CharSelectNetItem) == 16, "CharSelectNetItem size mismatch");

struct CharSelectNetEntry {
    CharSelectGuid guid;            // 0x000 (0)
    uint64_t guildGuidOrMeta;       // 0x010 (16)
    char name[49];                  // 0x018 (24)
    uint8_t listPosition;           // 0x049 (73)
    uint16_t raceAndClassPacked;    // 0x04A (74): lo=race, hi=class
    uint8_t sexId;                  // 0x04C (76)
    uint8_t pad4D[3];
    uint64_t* customizationData;    // 0x050 (80)
    uint64_t customizationCount;    // 0x058 (88)
    uint8_t pad60[8];
    uint8_t experienceLevel;        // 0x068 (104)
    uint8_t pad69[3];
    uint32_t zoneId;                // 0x06C (108)
    uint32_t mapId;                 // 0x070 (112)
    uint32_t posX;                  // 0x074 (116)
    uint32_t posY;                  // 0x078 (120)
    uint32_t posZ;                  // 0x07C (124)
    CharSelectGuid guildGuid;       // 0x080 (128)
    uint32_t flags1;                // 0x090 (144)
    uint32_t flags2;                // 0x094 (148)
    uint32_t flags3;                // 0x098 (152)
    uint8_t isGhost;                // 0x09C (156)
    uint8_t pad9D[3];
    uint64_t petDisplayAndLevel;    // 0x0A0 (160)
    uint32_t petFamily;             // 0x0A8 (168)
    uint8_t professionFlag;         // 0x0AC (172)
    uint8_t boostInProgress;        // 0x0AD (173)
    uint8_t padAE[2];
    uint64_t lastPlayedTime;        // 0x0B0 (176)
    uint16_t specId;                // 0x0B8 (184)
    uint16_t padBA;
    uint32_t lastLoginBuild;        // 0x0BC (188)
    uint32_t mailSenderFlags;       // 0x0C0 (192)
    uint32_t extraFlagsC4;          // 0x0C4 (196)
    uint8_t padC8[52];
    uint32_t charStateCategory;     // 0x0FC (252): <2 normal, 2 deleted/trial
    uint64_t extraTime100;          // 0x100 (256)
    CharSelectNetItem items[23];    // 0x108 (264..631)
};
static_assert(sizeof(CharSelectNetEntry) == 632, "CharSelectNetEntry size mismatch");
static_assert(offsetof(CharSelectNetEntry, name) == 24, "CharSelectNetEntry::name");
static_assert(offsetof(CharSelectNetEntry, customizationData) == 80, "CharSelectNetEntry::customizationData");
static_assert(offsetof(CharSelectNetEntry, experienceLevel) == 104, "CharSelectNetEntry::experienceLevel");
static_assert(offsetof(CharSelectNetEntry, isGhost) == 156, "CharSelectNetEntry::isGhost");
static_assert(offsetof(CharSelectNetEntry, charStateCategory) == 252, "CharSelectNetEntry::charStateCategory");
static_assert(offsetof(CharSelectNetEntry, items) == 264, "CharSelectNetEntry::items");

struct CharSelectEnumPacket {
    uint8_t pad00[32];
    uint8_t success;                // 0x20 (32)
    uint8_t pad21[7];
    CharSelectNetEntry* entries;    // 0x28 (40)
    uint32_t entryCount;            // 0x30 (48)
    uint8_t pad34[12];
    uint8_t isUndeleteList;         // 0x40 (64)
    uint8_t pad41[15];
    uint8_t canCreateTrial;         // 0x50 (80)
    uint8_t pad51[7];
    uint64_t restrictionCount;      // 0x58 (88)
    uint64_t restrictionData;       // 0x60 (96)
};
static_assert(offsetof(CharSelectEnumPacket, success) == 32, "CharSelectEnumPacket::success");
static_assert(offsetof(CharSelectEnumPacket, entries) == 40, "CharSelectEnumPacket::entries");
static_assert(offsetof(CharSelectEnumPacket, entryCount) == 48, "CharSelectEnumPacket::entryCount");
static_assert(offsetof(CharSelectEnumPacket, isUndeleteList) == 64, "CharSelectEnumPacket::isUndeleteList");
static_assert(offsetof(CharSelectEnumPacket, canCreateTrial) == 80, "CharSelectEnumPacket::canCreateTrial");

struct CharSelectDisplayRecord {
    CharSelectGuid guid;      // 0x000 (0)
    uint8_t pad10[560];
    uint32_t ghostDisplayId;  // 0x240 (576)
    uint32_t ghostFlag;       // 0x244 (580)
    uint32_t ghostFlagsByte;  // 0x248 (584)
    uint8_t pad24C[516];
};
static_assert(sizeof(CharSelectDisplayRecord) == 1104, "CharSelectDisplayRecord size mismatch");
static_assert(offsetof(CharSelectDisplayRecord, ghostDisplayId) == 576, "CharSelectDisplayRecord::ghostDisplayId");

struct CharSelectListSlot {
    CharSelectDisplayRecord* record; // 0x00 (0)
    uint64_t aux08;                  // 0x08 (8)
    uint64_t aux10;                  // 0x10 (16)
    uint64_t aux18;                  // 0x18 (24)
    uint64_t aux20;                  // 0x20 (32)
    float scaleOrAlpha;              // 0x28 (40)
    uint32_t pad2C;
};
static_assert(sizeof(CharSelectListSlot) == 48, "CharSelectListSlot size mismatch");

struct CharSelectListVec {
    CharSelectListSlot* data;
    uint64_t count;
    int64_t capAndFlag;
};

struct CharSelectCVarStr {
    uint8_t pad00[80];
    const char* currentStr; // +80
    uint8_t pad58[40];
    const char* defaultStr; // +128
};
static_assert(offsetof(CharSelectCVarStr, currentStr) == 80, "CharSelectCVarStr::currentStr");
static_assert(offsetof(CharSelectCVarStr, defaultStr) == 128, "CharSelectCVarStr::defaultStr");

struct CharSelectCVarInt {
    uint8_t pad00[92];
    int32_t intValue; // +92
};
static_assert(offsetof(CharSelectCVarInt, intValue) == 92, "CharSelectCVarInt::intValue");

struct CharSelectSceneModel {
    uint8_t pad00[776];
    void* sceneHandle; // 0x308 (776)
};
static_assert(offsetof(CharSelectSceneModel, sceneHandle) == 776, "CharSelectSceneModel::sceneHandle");

struct CharSelectLocalItem {
    uint32_t displayId;     // +0
    uint32_t inventoryType; // +4
    uint32_t enchantId;     // +8
    uint32_t pad0C;         // +12
    uint32_t pad10;         // +16
};
static_assert(sizeof(CharSelectLocalItem) == 20, "CharSelectLocalItem size mismatch");

struct CharSelectCustomizationVec {
    uint64_t* data;
    uint64_t count;
    int64_t capAndFlag;
    uint64_t inlineStorage[35];
};
static_assert(sizeof(CharSelectCustomizationVec) == 304, "CharSelectCustomizationVec size mismatch");

struct CharSelectConvertedInfo {
    CharSelectGuid guid;                         // 0x000 (0)
    uint64_t guildGuidOrMeta;                    // 0x010 (16)
    char name[48];                               // 0x018 (24)
    uint8_t listPosition;                        // 0x048 (72) -> +73 in stack struct
    uint8_t pad49[3];
    uint32_t mapId;                              // 0x04C (76)
    uint32_t zoneId;                             // 0x050 (80)
    uint32_t pad54;
    CharSelectGuid guildGuid;                    // 0x058 (88)
    uint32_t posX;                               // 0x068 (104)
    uint32_t posY;                               // 0x06C (108)
    uint32_t posZ;                               // 0x070 (112)
    CharSelectLocalItem items[23];               // 0x074 (116..575)
    uint64_t petDisplayAndLevel;                 // 0x240 (576)
    uint32_t petFamily;                          // 0x248 (584)
    uint32_t flags1;                             // 0x24C (588)
    uint32_t flags2;                             // 0x250 (592)
    uint32_t flags3;                             // 0x254 (596)
    uint32_t extraFlagsC4;                       // 0x258 (600)
    uint32_t charStateCategory;                  // 0x25C (604)
    uint64_t lastPlayedTime;                     // 0x260 (608)
    uint64_t extraTime100;                       // 0x268 (616)
    uint16_t specId;                             // 0x270 (624)
    uint16_t pad272;
    uint32_t lastLoginBuild;                     // 0x274 (628)
    uint32_t boostInProgress;                    // 0x278 (632)
    uint16_t raceAndClassPacked;                 // 0x27C (636)
    uint8_t sexId;                               // 0x27E (638)
    uint8_t pad27F;
    CharSelectCustomizationVec customizations;   // 0x280 (640)
    uint8_t experienceLevel;                     // 0x3B0 (944)
    uint8_t isGhost;                             // 0x3B1 (945)
    uint8_t professionFlag;                      // 0x3B2 (946)
    uint8_t pad3B3;
    uint32_t mailSenderFlags;                    // 0x3B4 (948)
    uint8_t extraTail[152];
};

int64_t CharSelectHandleEnumResponse(const CharSelectEnumPacket* packet);

} // namespace wow
