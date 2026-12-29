#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct UnitAuraEffGuid {
    uint64_t lo;
    uint64_t hi;

    bool operator==(const UnitAuraEffGuid& rhs) const {
        return lo == rhs.lo && hi == rhs.hi;
    }
    bool operator!=(const UnitAuraEffGuid& rhs) const {
        return !(*this == rhs);
    }
};
static_assert(sizeof(UnitAuraEffGuid) == 16, "UnitAuraEffGuid size mismatch");

struct UnitAuraEffUnitData {
    uint8_t pad00[181];
    uint8_t classId;             // 0xB5 (181)
    uint8_t padB6[2];
    uint8_t powerType;           // 0xB8 (184)
    uint8_t padB9[7];
    int64_t health;              // 0xC0 (192)
    int32_t powerValues[9];      // 0xC8 (200)
    int32_t maxPowerValues[9];   // 0xEC (236)
    uint8_t pad110[156];
    uint8_t stateFlag;           // 0x1AC (428)
};
static_assert(offsetof(UnitAuraEffUnitData, classId) == 181, "UnitAuraEffUnitData::classId");
static_assert(offsetof(UnitAuraEffUnitData, powerType) == 184, "UnitAuraEffUnitData::powerType");
static_assert(offsetof(UnitAuraEffUnitData, health) == 192, "UnitAuraEffUnitData::health");
static_assert(offsetof(UnitAuraEffUnitData, powerValues) == 200, "UnitAuraEffUnitData::powerValues");
static_assert(offsetof(UnitAuraEffUnitData, maxPowerValues) == 236, "UnitAuraEffUnitData::maxPowerValues");
static_assert(offsetof(UnitAuraEffUnitData, stateFlag) == 428, "UnitAuraEffUnitData::stateFlag");

struct UnitAuraEffUnitFlags {
    uint8_t pad00[88];
    uint32_t flags;              // 0x58 (88)
};
static_assert(offsetof(UnitAuraEffUnitFlags, flags) == 88, "UnitAuraEffUnitFlags::flags");

struct UnitAuraEffActivePlayerData {
    uint8_t pad00[8609];
    uint8_t auraVisibilityMask;  // 0x21A1 (8609)
};
static_assert(offsetof(UnitAuraEffActivePlayerData, auraVisibilityMask) == 8609, "UnitAuraEffActivePlayerData::auraVisibilityMask");

struct UnitAuraEffSlot {
    union {
        float inlineValues[8];
        struct {
            uint32_t count;
            uint32_t pad04;
            float* heapValues;
        } heap;
    } basePoints;                // 0x00 (0)
    int32_t basePointsMode;      // 0x20 (32), -1 = heap
    uint32_t pad24;              // 0x24 (36)
    union {
        float inlineValues[8];
        struct {
            uint32_t count;
            uint32_t pad04;
            float* heapValues;
        } heap;
    } scaledPoints;              // 0x28 (40)
    int32_t scaledPointsMode;    // 0x48 (72), -1 = heap
    uint8_t pad4C[28];           // 0x4C (76)
    UnitAuraEffGuid casterGuid;  // 0x68 (104)
    uint8_t visualState[16];     // 0x78 (120)
    uint32_t spellId;            // 0x88 (136)
    uint32_t visualKitId;        // 0x8C (140)
    uint8_t pad90[8];            // 0x90 (144)
    uint32_t durationMs;         // 0x98 (152)
    uint8_t pad9C[20];           // 0x9C (156)
};
static_assert(sizeof(UnitAuraEffSlot) == 176, "UnitAuraEffSlot size mismatch");
static_assert(offsetof(UnitAuraEffSlot, basePointsMode) == 32, "UnitAuraEffSlot::basePointsMode");
static_assert(offsetof(UnitAuraEffSlot, scaledPoints) == 40, "UnitAuraEffSlot::scaledPoints");
static_assert(offsetof(UnitAuraEffSlot, scaledPointsMode) == 72, "UnitAuraEffSlot::scaledPointsMode");
static_assert(offsetof(UnitAuraEffSlot, casterGuid) == 104, "UnitAuraEffSlot::casterGuid");
static_assert(offsetof(UnitAuraEffSlot, visualState) == 120, "UnitAuraEffSlot::visualState");
static_assert(offsetof(UnitAuraEffSlot, spellId) == 136, "UnitAuraEffSlot::spellId");
static_assert(offsetof(UnitAuraEffSlot, visualKitId) == 140, "UnitAuraEffSlot::visualKitId");
static_assert(offsetof(UnitAuraEffSlot, durationMs) == 152, "UnitAuraEffSlot::durationMs");

struct UnitAuraEffAppliedEntry {
    uint32_t spellId;
    uint32_t visualKitId;
    uint32_t reserved;
};
static_assert(sizeof(UnitAuraEffAppliedEntry) == 12, "UnitAuraEffAppliedEntry size mismatch");

struct UnitAuraEffUnit {
    uint8_t pad00[16];
    UnitAuraEffGuid* guidPtr;                    // 0x10 (16)
    uint8_t pad18[8];
    uint8_t objectTypeId;                        // 0x20 (32)
    uint8_t pad21[359];
    UnitAuraEffUnitData* unitData;               // 0x188 (392)
    uint8_t pad190[8];
    UnitAuraEffUnitFlags* unitFlagsData;         // 0x198 (408)
    uint8_t pad1A0[5240];
    UnitAuraEffGuid* targetGuidPtr;              // 0x1618 (5656)
    uint8_t pad1620[760];
    uint32_t activeTrackingSpellId;              // 0x1918 (6424)
    uint8_t pad191C[76];
    uint32_t visualFlags;                        // 0x1968 (6504)
    uint8_t pad196C[44];
    void* visualModelHandle;                     // 0x1998 (6552)
    uint8_t pad19A0[396];
    int32_t mountDisplayId;                      // 0x1B2C (6956)
    uint32_t shapeVisualKitId;                   // 0x1B30 (6960)
    uint8_t pad1B34[68];
    uint32_t auraCount;                          // 0x1B78 (7032)
    uint32_t pad1B7C;
    UnitAuraEffSlot auras[256];                  // 0x1B80 (7040)
    uint8_t padCB80[4108];
    UnitAuraEffAppliedEntry appliedCache[256];   // 0xDB8C (56204)
    uint8_t padE78C[320];
    uint32_t overridePowerTypeId;                // 0xE8CC (59596)
    uint8_t padE8D0[13800];
    UnitAuraEffActivePlayerData* activePlayer;   // 0x11EB8 (73400)
};
static_assert(offsetof(UnitAuraEffUnit, guidPtr) == 16, "UnitAuraEffUnit::guidPtr");
static_assert(offsetof(UnitAuraEffUnit, objectTypeId) == 32, "UnitAuraEffUnit::objectTypeId");
static_assert(offsetof(UnitAuraEffUnit, unitData) == 392, "UnitAuraEffUnit::unitData");
static_assert(offsetof(UnitAuraEffUnit, unitFlagsData) == 408, "UnitAuraEffUnit::unitFlagsData");
static_assert(offsetof(UnitAuraEffUnit, targetGuidPtr) == 5656, "UnitAuraEffUnit::targetGuidPtr");
static_assert(offsetof(UnitAuraEffUnit, activeTrackingSpellId) == 6424, "UnitAuraEffUnit::activeTrackingSpellId");
static_assert(offsetof(UnitAuraEffUnit, visualFlags) == 6504, "UnitAuraEffUnit::visualFlags");
static_assert(offsetof(UnitAuraEffUnit, visualModelHandle) == 6552, "UnitAuraEffUnit::visualModelHandle");
static_assert(offsetof(UnitAuraEffUnit, mountDisplayId) == 6956, "UnitAuraEffUnit::mountDisplayId");
static_assert(offsetof(UnitAuraEffUnit, shapeVisualKitId) == 6960, "UnitAuraEffUnit::shapeVisualKitId");
static_assert(offsetof(UnitAuraEffUnit, auraCount) == 7032, "UnitAuraEffUnit::auraCount");
static_assert(offsetof(UnitAuraEffUnit, auras) == 7040, "UnitAuraEffUnit::auras");
static_assert(offsetof(UnitAuraEffUnit, appliedCache) == 56204, "UnitAuraEffUnit::appliedCache");
static_assert(offsetof(UnitAuraEffUnit, overridePowerTypeId) == 59596, "UnitAuraEffUnit::overridePowerTypeId");
static_assert(offsetof(UnitAuraEffUnit, activePlayer) == 73400, "UnitAuraEffUnit::activePlayer");

struct UnitAuraEffSpellEffectList {
    uint64_t reserved;
    void** effects;
};

struct UnitAuraEffCallbackClosure {
    void* vtable;
    UnitAuraEffUnit* unit;
    uint32_t effectIndex;
    uint32_t auraSlotIndex;
};

int64_t UnitApplyAuraClientEffects(
    UnitAuraEffUnit* unit,
    uint32_t auraSlotIndex,
    uint32_t spellId,
    uint32_t visualKitHint);

} // namespace wow
