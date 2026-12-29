#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct UnitCondGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(UnitCondGuid128) == 16, "UnitCondGuid128 size mismatch");

struct UnitCondObjectHeader {
    UnitCondGuid128 guid; // +0
    uint32_t entryId;     // +16
};
static_assert(offsetof(UnitCondObjectHeader, entryId) == 16, "UnitCondObjectHeader::entryId");

struct UnitCondDescriptorFields {
    uint64_t pad00;
    uint64_t charmGuidHi;    // +8
    uint64_t summonGuidLo;   // +16
    uint64_t summonGuidHi;   // +24
    uint64_t critterGuidLo;  // +32
    uint64_t critterGuidHi;  // +40
    UnitCondGuid128 charmedBy;   // +48
    UnitCondGuid128 summonedBy;  // +64
    uint8_t pad50[48];
    UnitCondGuid128 targetGuid;  // +128
    uint8_t pad90[24];
    uint32_t channelSpellId; // +168
    uint8_t padAC[8];
    uint8_t raceId;          // +180
    uint8_t classId;         // +181
    uint8_t padB6[2];
    uint8_t powerType;       // +184
    uint8_t padB9[7];
    int64_t health;          // +192
    uint8_t padC8[28];
    int32_t maxHealthLo;     // +228 (read as 64b unaligned int in decomp)
    int32_t maxHealthHi;     // +232
    uint8_t padEC[56];
    uint32_t level;          // +292
    uint8_t pad128[60];
    uint32_t unitFlags;      // +356 (0x8 = combat, 0x800 = pet/in-combat)
    uint8_t pad168[48];
    int32_t mountDisplayId;  // +408
};
static_assert(offsetof(UnitCondDescriptorFields, charmedBy) == 48, "UnitCondDescriptorFields::charmedBy");
static_assert(offsetof(UnitCondDescriptorFields, targetGuid) == 128, "UnitCondDescriptorFields::targetGuid");
static_assert(offsetof(UnitCondDescriptorFields, channelSpellId) == 168, "UnitCondDescriptorFields::channelSpellId");
static_assert(offsetof(UnitCondDescriptorFields, raceId) == 180, "UnitCondDescriptorFields::raceId");
static_assert(offsetof(UnitCondDescriptorFields, health) == 192, "UnitCondDescriptorFields::health");
static_assert(offsetof(UnitCondDescriptorFields, maxHealthLo) == 228, "UnitCondDescriptorFields::maxHealthLo");
static_assert(offsetof(UnitCondDescriptorFields, level) == 292, "UnitCondDescriptorFields::level");
static_assert(offsetof(UnitCondDescriptorFields, unitFlags) == 356, "UnitCondDescriptorFields::unitFlags");
static_assert(offsetof(UnitCondDescriptorFields, mountDisplayId) == 408, "UnitCondDescriptorFields::mountDisplayId");

struct UnitCondMoveInfo {
    uint8_t pad00[88];
    uint8_t moveFlags; // +88 (low nibble 0xF = moving)
};
static_assert(offsetof(UnitCondMoveInfo, moveFlags) == 88, "UnitCondMoveInfo::moveFlags");

struct UnitCondAuraSlot {
    uint32_t words[34];      // +0..135
    uint32_t spellId;        // +136 (slot[34])
    uint32_t pad8C;          // +140 (slot[35])
    uint32_t flags;          // +144 (slot[36])
    uint32_t tail[7];        // +148..175
};
static_assert(sizeof(UnitCondAuraSlot) == 176, "UnitCondAuraSlot size mismatch");
static_assert(offsetof(UnitCondAuraSlot, spellId) == 136, "UnitCondAuraSlot::spellId");
static_assert(offsetof(UnitCondAuraSlot, flags) == 144, "UnitCondAuraSlot::flags");

struct UnitCondPlayerFields {
    uint8_t pad00[1848];
    uint32_t specId; // +1848
};
static_assert(offsetof(UnitCondPlayerFields, specId) == 1848, "UnitCondPlayerFields::specId");

struct UnitCondVTable {
    uint8_t pad00[448];
    void* (*getPosition)(void* self, void* outPos);                  // +448
    uint8_t pad1C8[448];
    uint8_t* (*getEquippedItemClass)(void* self, uint64_t slot, uint64_t flags); // +904
};
static_assert(offsetof(UnitCondVTable, getPosition) == 448, "UnitCondVTable::getPosition");
static_assert(offsetof(UnitCondVTable, getEquippedItemClass) == 904, "UnitCondVTable::getEquippedItemClass");

struct UnitCondUnitObject {
    UnitCondVTable* vtbl;             // +0
    uint64_t pad08;                   // +8
    UnitCondObjectHeader* objHeader;  // +16 (a1 + 16)
    uint64_t pad18;                   // +24
    uint8_t objType;                  // +32
    uint8_t pad21[359];
    UnitCondDescriptorFields* fields; // +392 (a1[49])
    uint64_t pad190;                  // +400
    UnitCondMoveInfo* moveInfo;       // +408 (a1[51])
    uint8_t pad1A0[6072];
    uint64_t extraTargetGuidHi;       // +6488 (a1[811])
    uint8_t pad1960[184];
    uint32_t castingSpellId;          // +6680 (a1[1670])
    uint8_t pad1A1C[348];
    uint32_t auraCount;               // +7032 (a1[1758])
    uint32_t pad1B7C;                 // +7036
    UnitCondAuraSlot auras[296];      // +7040 (a1[1760])
    uint8_t padE6C0[140];
    uint8_t stateBitset[532];         // +59276
    UnitCondPlayerFields* playerFields;// +59808 (a1[7476])
};
static_assert(offsetof(UnitCondUnitObject, objHeader) == 16, "UnitCondUnitObject::objHeader");
static_assert(offsetof(UnitCondUnitObject, objType) == 32, "UnitCondUnitObject::objType");
static_assert(offsetof(UnitCondUnitObject, fields) == 392, "UnitCondUnitObject::fields");
static_assert(offsetof(UnitCondUnitObject, moveInfo) == 408, "UnitCondUnitObject::moveInfo");
static_assert(offsetof(UnitCondUnitObject, extraTargetGuidHi) == 6488, "UnitCondUnitObject::extraTargetGuidHi");
static_assert(offsetof(UnitCondUnitObject, castingSpellId) == 6680, "UnitCondUnitObject::castingSpellId");
static_assert(offsetof(UnitCondUnitObject, auraCount) == 7032, "UnitCondUnitObject::auraCount");
static_assert(offsetof(UnitCondUnitObject, auras) == 7040, "UnitCondUnitObject::auras");
static_assert(offsetof(UnitCondUnitObject, stateBitset) == 59276, "UnitCondUnitObject::stateBitset");
static_assert(offsetof(UnitCondUnitObject, playerFields) == 59808, "UnitCondUnitObject::playerFields");

uint32_t UnitEvaluateConditionVariable(
    UnitCondUnitObject* unit,
    UnitCondUnitObject* otherUnit,
    int32_t variableType,
    uint32_t variableValue,
    int32_t conditionId);

} // namespace wow
