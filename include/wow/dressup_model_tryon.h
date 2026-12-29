#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct DressUpGuid128 {
    uint64_t lo;
    uint64_t hi;
};

static_assert(sizeof(DressUpGuid128) == 16, "DressUpGuid128 size");

struct DressUpItemSpec {
    uint32_t itemId;
    uint8_t payload[116];
};

static_assert(sizeof(DressUpItemSpec) == 120, "DressUpItemSpec size");

struct DressUpWeaponSlot {
    uint8_t itemClass;
    uint8_t itemSubClass;
    uint8_t pad2[2];
    uint8_t inventoryType;
    uint8_t sheatheType;
    uint8_t pad6[2];
};

static_assert(sizeof(DressUpWeaponSlot) == 8, "DressUpWeaponSlot size");

struct DressUpCharModel {
    uint8_t pad0[160];
    void* cloakAppearanceObj;
};

static_assert(offsetof(DressUpCharModel, cloakAppearanceObj) == 160, "cloakAppearanceObj offset");

struct DressUpUnitObj {
    uint8_t pad0[16];
    DressUpGuid128* guidPtr;
    uint8_t pad24[368];
    uint8_t* unitFields;
    uint8_t pad400[167504];
    uint8_t inventoryData[64];
};

static_assert(offsetof(DressUpUnitObj, guidPtr) == 16, "guidPtr offset");
static_assert(offsetof(DressUpUnitObj, unitFields) == 392, "unitFields offset");
static_assert(offsetof(DressUpUnitObj, inventoryData) == 167904, "inventoryData offset");

struct DressUpModelFrame {
    uint8_t pad0[776];
    void* modelScene;
    uint8_t pad784[448];
    DressUpGuid128 targetUnitGuid;
    uint8_t pad1248[136];
    DressUpCharModel* charModel;
    DressUpWeaponSlot mainHandSlot;
    DressUpWeaponSlot offHandSlot;
    uint32_t slotAppearanceIds[19];
    uint32_t slotEnchantIds[19];
    uint8_t pad1560[79];
    uint8_t useAlternateAttach;
};

static_assert(offsetof(DressUpModelFrame, modelScene) == 776, "modelScene offset");
static_assert(offsetof(DressUpModelFrame, targetUnitGuid) == 1232, "targetUnitGuid offset");
static_assert(offsetof(DressUpModelFrame, charModel) == 1384, "charModel offset");
static_assert(offsetof(DressUpModelFrame, mainHandSlot) == 1392, "mainHandSlot offset");
static_assert(offsetof(DressUpModelFrame, offHandSlot) == 1400, "offHandSlot offset");
static_assert(offsetof(DressUpModelFrame, slotAppearanceIds) == 1408, "slotAppearanceIds offset");
static_assert(offsetof(DressUpModelFrame, slotEnchantIds) == 1484, "slotEnchantIds offset");
static_assert(offsetof(DressUpModelFrame, useAlternateAttach) == 1639, "useAlternateAttach offset");

int64_t DressUpModelFrameTryOnItem(
    DressUpModelFrame* frame,
    DressUpItemSpec* itemSpec,
    uint32_t itemModId,
    uint32_t enchantId,
    int32_t forcedSlot,
    bool keepOppositeHand);

} // namespace wow
