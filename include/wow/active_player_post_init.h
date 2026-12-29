#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct ActivePlayerInitGuid {
    uint64_t lo;
    uint64_t hi;

    bool operator==(const ActivePlayerInitGuid& rhs) const {
        return lo == rhs.lo && hi == rhs.hi;
    }
    bool operator!=(const ActivePlayerInitGuid& rhs) const {
        return !(*this == rhs);
    }
};
static_assert(sizeof(ActivePlayerInitGuid) == 16, "ActivePlayerInitGuid size mismatch");

struct ActivePlayerInitPendingModel {
    uint8_t pad00[160];
    uint64_t modelAsset;         // 0xA0 (160)
};
static_assert(offsetof(ActivePlayerInitPendingModel, modelAsset) == 160, "ActivePlayerInitPendingModel::modelAsset");

struct ActivePlayerInitCore {
    uint8_t pad00[64];
    uint8_t movementState[64];   // 0x40 (64)
};
static_assert(offsetof(ActivePlayerInitCore, movementState) == 64, "ActivePlayerInitCore::movementState");

struct ActivePlayerInitUnitData {
    ActivePlayerInitGuid charmGuid; // 0x00 (0)
    uint8_t pad10[165];
    uint8_t classId;                // 0xB5 (181)
    uint8_t padB6[10];
    int64_t health;                 // 0xC0 (192)
    uint8_t padC8[159];
    uint8_t unitControlFlags;       // 0x167 (359)
};
static_assert(offsetof(ActivePlayerInitUnitData, classId) == 181, "ActivePlayerInitUnitData::classId");
static_assert(offsetof(ActivePlayerInitUnitData, health) == 192, "ActivePlayerInitUnitData::health");
static_assert(offsetof(ActivePlayerInitUnitData, unitControlFlags) == 359, "ActivePlayerInitUnitData::unitControlFlags");

struct ActivePlayerInitExtData {
    uint8_t pad00[2064];
    ActivePlayerInitGuid possessedGuid; // 0x810 (2064)
    uint8_t pad820[5900];
    uint32_t deathStateFlags;           // 0x1F2C (7980)
};
static_assert(offsetof(ActivePlayerInitExtData, possessedGuid) == 2064, "ActivePlayerInitExtData::possessedGuid");
static_assert(offsetof(ActivePlayerInitExtData, deathStateFlags) == 7980, "ActivePlayerInitExtData::deathStateFlags");

struct ActivePlayerInitObject {
    uint8_t pad00[8];
    ActivePlayerInitCore* coreData;      // 0x08 (8)
    ActivePlayerInitGuid* guidPtr;       // 0x10 (16)
    uint8_t pad18[368];
    ActivePlayerInitUnitData* unitData;  // 0x188 (392)
    uint8_t pad190[5840];
    uint32_t displayInfoId;              // 0x1860 (6240)
    uint8_t pad1864[67156];
    ActivePlayerInitExtData* extData;    // 0x11EB8 (73400)
};
static_assert(offsetof(ActivePlayerInitObject, coreData) == 8, "ActivePlayerInitObject::coreData");
static_assert(offsetof(ActivePlayerInitObject, guidPtr) == 16, "ActivePlayerInitObject::guidPtr");
static_assert(offsetof(ActivePlayerInitObject, unitData) == 392, "ActivePlayerInitObject::unitData");
static_assert(offsetof(ActivePlayerInitObject, displayInfoId) == 6240, "ActivePlayerInitObject::displayInfoId");
static_assert(offsetof(ActivePlayerInitObject, extData) == 73400, "ActivePlayerInitObject::extData");

struct ActivePlayerInitActionBarBlock {
    uint8_t pad00[72];
    uint32_t actionSlots[132];   // 0x48 (72), 528 bytes -> 600
    uint8_t hasActionSlots;      // 0x258 (600)
    uint8_t pad259[7];
};
static_assert(offsetof(ActivePlayerInitActionBarBlock, actionSlots) == 72, "ActivePlayerInitActionBarBlock::actionSlots");
static_assert(offsetof(ActivePlayerInitActionBarBlock, hasActionSlots) == 600, "ActivePlayerInitActionBarBlock::hasActionSlots");
static_assert(sizeof(ActivePlayerInitActionBarBlock) == 608, "ActivePlayerInitActionBarBlock size mismatch");

struct ActivePlayerInitCreatePayload {
    uint8_t pad00[2304];
    ActivePlayerInitActionBarBlock actionBar; // 0x900 (2304)
    uint8_t hasActionBar;                     // 0xB60 (2912)
};
static_assert(offsetof(ActivePlayerInitCreatePayload, actionBar) == 2304, "ActivePlayerInitCreatePayload::actionBar");
static_assert(offsetof(ActivePlayerInitCreatePayload, hasActionBar) == 2912, "ActivePlayerInitCreatePayload::hasActionBar");

struct ActivePlayerPendingSpellEntry {
    uint32_t spellId;
    uint8_t flags;
    uint8_t pad05[3];
};
static_assert(sizeof(ActivePlayerPendingSpellEntry) == 8, "ActivePlayerPendingSpellEntry size mismatch");

int64_t ActivePlayerPostInitialize(
    ActivePlayerInitObject* player,
    void* createPacket,
    const ActivePlayerInitCreatePayload* payload,
    uint8_t isFullUpdate);

} // namespace wow
