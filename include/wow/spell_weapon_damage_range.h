#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct SpellWeaponGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(SpellWeaponGuid) == 16, "SpellWeaponGuid size mismatch");

struct SpellWeaponCombatStats {
    uint8_t pad00[7932];
    float weaponDamageMod[3]; // 0x1EFC (7932): 0=mainhand, 1=offhand, 2=ranged
};
static_assert(offsetof(SpellWeaponCombatStats, weaponDamageMod) == 7932, "SpellWeaponCombatStats::weaponDamageMod");

struct SpellWeaponPlayerUnit {
    uint8_t pad00[59310];
    uint8_t auraFlagsByte;                // 0xE7AE (59310): bit 0x10 = has school/category damage aura
    uint8_t padE7AF[14089];
    SpellWeaponCombatStats* combatStats;  // 0x11EB8 (73400)
    uint8_t pad11EC0[94496];
    uint32_t equippedSlotCount;           // 0x28FE0 (167904)
    uint32_t pad28FE4;
    SpellWeaponGuid* equippedSlots;       // 0x28FE8 (167912)
};
static_assert(offsetof(SpellWeaponPlayerUnit, auraFlagsByte) == 59310, "SpellWeaponPlayerUnit::auraFlagsByte");
static_assert(offsetof(SpellWeaponPlayerUnit, combatStats) == 73400, "SpellWeaponPlayerUnit::combatStats");
static_assert(offsetof(SpellWeaponPlayerUnit, equippedSlotCount) == 167904, "SpellWeaponPlayerUnit::equippedSlotCount");
static_assert(offsetof(SpellWeaponPlayerUnit, equippedSlots) == 167912, "SpellWeaponPlayerUnit::equippedSlots");

struct SpellWeaponItemHeader {
    uint8_t pad00[16];
    uint32_t itemId; // 0x10 (16)
};
static_assert(offsetof(SpellWeaponItemHeader, itemId) == 16, "SpellWeaponItemHeader::itemId");

struct SpellWeaponItemObject {
    uint8_t pad00[16];
    SpellWeaponItemHeader* header; // 0x10 (16)
};
static_assert(offsetof(SpellWeaponItemObject, header) == 16, "SpellWeaponItemObject::header");

struct SpellWeaponItemSparse {
    uint8_t pad00[88];
    uint32_t delayOrSpeedBits; // 0x58 (88)
    uint32_t pad5C;
    uint32_t dmgRangeBits;     // 0x60 (96)
    uint8_t pad64[172];
    uint16_t itemLevel;        // 0x110 (272)
    uint8_t pad112[77];
    int8_t inventoryType;      // 0x15F (351)
    int8_t quality;            // 0x160 (352)
};
static_assert(offsetof(SpellWeaponItemSparse, delayOrSpeedBits) == 88, "SpellWeaponItemSparse::delayOrSpeedBits");
static_assert(offsetof(SpellWeaponItemSparse, dmgRangeBits) == 96, "SpellWeaponItemSparse::dmgRangeBits");
static_assert(offsetof(SpellWeaponItemSparse, itemLevel) == 272, "SpellWeaponItemSparse::itemLevel");
static_assert(offsetof(SpellWeaponItemSparse, inventoryType) == 351, "SpellWeaponItemSparse::inventoryType");
static_assert(offsetof(SpellWeaponItemSparse, quality) == 352, "SpellWeaponItemSparse::quality");

struct SpellWeaponDb2FieldMeta {
    uint8_t pad00[8];
    uint32_t rawOffset; // 0x08 (8)
};
static_assert(offsetof(SpellWeaponDb2FieldMeta, rawOffset) == 8, "SpellWeaponDb2FieldMeta::rawOffset");

struct SpellWeaponDb2Schema {
    uint8_t pad00[32];
    SpellWeaponDb2FieldMeta* fieldMeta; // 0x20 (32)
};
static_assert(offsetof(SpellWeaponDb2Schema, fieldMeta) == 32, "SpellWeaponDb2Schema::fieldMeta");

struct SpellWeaponDb2ColumnMeta {
    uint8_t pad00[56];
    uint32_t storageType;       // 0x38 (56)
    uint32_t bitOffsetOrDefault;// 0x3C (60)
    uint32_t bitWidth;          // 0x40 (64)
};
static_assert(offsetof(SpellWeaponDb2ColumnMeta, storageType) == 56, "SpellWeaponDb2ColumnMeta::storageType");
static_assert(offsetof(SpellWeaponDb2ColumnMeta, bitOffsetOrDefault) == 60, "SpellWeaponDb2ColumnMeta::bitOffsetOrDefault");
static_assert(offsetof(SpellWeaponDb2ColumnMeta, bitWidth) == 64, "SpellWeaponDb2ColumnMeta::bitWidth");

struct SpellWeaponDb2PalletTable {
    uint8_t pad00[48];
    uint32_t* values; // 0x30 (48)
};
static_assert(offsetof(SpellWeaponDb2PalletTable, values) == 48, "SpellWeaponDb2PalletTable::values");

struct SpellWeaponDb2CommonData {
    uint8_t pad00[80];
    uint64_t bucketCount; // 0x50 (80)
    uint64_t entryBase;   // 0x58 (88)
};
static_assert(offsetof(SpellWeaponDb2CommonData, bucketCount) == 80, "SpellWeaponDb2CommonData::bucketCount");
static_assert(offsetof(SpellWeaponDb2CommonData, entryBase) == 88, "SpellWeaponDb2CommonData::entryBase");

struct SpellWeaponDb2Section {
    uint8_t pad00[8];
    uint64_t baseAddr;   // 0x08 (8)
    uint8_t pad10[32];
    uint32_t recordSize; // 0x30 (48)
    uint8_t pad34[12];
    uint32_t recordCount;// 0x40 (64)
};
static_assert(offsetof(SpellWeaponDb2Section, baseAddr) == 8, "SpellWeaponDb2Section::baseAddr");
static_assert(offsetof(SpellWeaponDb2Section, recordSize) == 48, "SpellWeaponDb2Section::recordSize");
static_assert(offsetof(SpellWeaponDb2Section, recordCount) == 64, "SpellWeaponDb2Section::recordCount");

struct SpellWeaponDb2Store {
    uint64_t pad00;
    SpellWeaponDb2Schema* schema;          // 0x08 (8)
    SpellWeaponDb2ColumnMeta* columnMeta;  // 0x10 (16)
    uint8_t pad18[16];
    SpellWeaponDb2PalletTable* palletTable;// 0x28 (40)
    uint8_t pad30[40];
    SpellWeaponDb2CommonData* commonData;  // 0x58 (88)
    uint8_t pad60[224];
    SpellWeaponDb2Section* section;        // 0x140 (320)
};
static_assert(offsetof(SpellWeaponDb2Store, schema) == 8, "SpellWeaponDb2Store::schema");
static_assert(offsetof(SpellWeaponDb2Store, columnMeta) == 16, "SpellWeaponDb2Store::columnMeta");
static_assert(offsetof(SpellWeaponDb2Store, palletTable) == 40, "SpellWeaponDb2Store::palletTable");
static_assert(offsetof(SpellWeaponDb2Store, commonData) == 88, "SpellWeaponDb2Store::commonData");
static_assert(offsetof(SpellWeaponDb2Store, section) == 320, "SpellWeaponDb2Store::section");

struct SpellWeaponEffectArray {
    uint64_t reserved;
    void** records; // 0x08 (8)
};
static_assert(offsetof(SpellWeaponEffectArray, records) == 8, "SpellWeaponEffectArray::records");

struct SpellWeaponPowerList {
    uint32_t count;
    uint32_t pad04;
    uint64_t records[17];
};

struct SpellWeaponCommonLookupResult {
    uint64_t first;
    uint64_t entryPtr;
};

int64_t SpellComputeWeaponDamageRange(
    uint32_t spellId,
    uint32_t effectIndex,
    float* outMinDamage,
    float* outMaxDamage,
    int32_t itemLevelOrRank,
    int8_t flagA,
    int8_t flagB,
    int8_t flagC,
    uint32_t difficultyId);

} // namespace wow
