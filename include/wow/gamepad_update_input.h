#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct GamePadFloat2 {
    float x;
    float y;
};
static_assert(sizeof(GamePadFloat2) == 8, "GamePadFloat2 size mismatch");

struct GamePadCVar {
    uint8_t pad00[88];
    float floatValue; // 0x58 (88)
    int32_t intValue; // 0x5C (92)
};
static_assert(offsetof(GamePadCVar, floatValue) == 88, "GamePadCVar::floatValue");
static_assert(offsetof(GamePadCVar, intValue) == 92, "GamePadCVar::intValue");

struct GamePadDeviceState {
    uint8_t pad00[188];
    float leftStickX;     // 0xBC (188)
    float leftStickY;     // 0xC0 (192)
    float leftStickMag;   // 0xC4 (196)
    uint8_t padC8[8];
    float rightStickMag;  // 0xD0 (208)
    float gyroPitch;      // 0xD4 (212)
    float gyroYaw;        // 0xD8 (216)
    float gyroMag;        // 0xDC (220)
    float cursorStickX;   // 0xE0 (224)
    float cursorStickY;   // 0xE4 (228)
    float cursorStickMag; // 0xE8 (232)
    GamePadFloat2 touchDelta; // 0xEC (236)
};
static_assert(offsetof(GamePadDeviceState, leftStickX) == 188, "GamePadDeviceState::leftStickX");
static_assert(offsetof(GamePadDeviceState, leftStickMag) == 196, "GamePadDeviceState::leftStickMag");
static_assert(offsetof(GamePadDeviceState, rightStickMag) == 208, "GamePadDeviceState::rightStickMag");
static_assert(offsetof(GamePadDeviceState, gyroPitch) == 212, "GamePadDeviceState::gyroPitch");
static_assert(offsetof(GamePadDeviceState, cursorStickX) == 224, "GamePadDeviceState::cursorStickX");
static_assert(offsetof(GamePadDeviceState, touchDelta) == 236, "GamePadDeviceState::touchDelta");

struct GamePadCharSelectRecord {
    uint8_t pad00[636];
    uint8_t factionBits; // 0x27C (636)
};
static_assert(offsetof(GamePadCharSelectRecord, factionBits) == 636, "GamePadCharSelectRecord::factionBits");

struct GamePadUnitStatus {
    uint8_t pad00[356];
    uint32_t statusFlags; // 0x164 (356): bit 0x80000 = swimming/mounted/combat turn override
};
static_assert(offsetof(GamePadUnitStatus, statusFlags) == 356, "GamePadUnitStatus::statusFlags");

struct GamePadMovementState {
    uint8_t pad00[88];
    uint32_t moveFlags0; // 0x58 (88): bit8=walk, bit20=0x100000, bit24=falling/flying
    uint32_t moveFlags1; // 0x5C (92): bit9=0x200
};
static_assert(offsetof(GamePadMovementState, moveFlags0) == 88, "GamePadMovementState::moveFlags0");
static_assert(offsetof(GamePadMovementState, moveFlags1) == 92, "GamePadMovementState::moveFlags1");

struct GamePadControlledUnit;

struct GamePadControlledUnitVtable {
    uint64_t slots00_1D0[59];
    void (*updateFacing)(GamePadControlledUnit* self); // +472
};
static_assert(offsetof(GamePadControlledUnitVtable, updateFacing) == 472, "GamePadControlledUnitVtable::updateFacing");

struct GamePadControlledUnit {
    GamePadControlledUnitVtable* vtable; // 0x000 (0)
    uint8_t pad08[384];
    GamePadUnitStatus* unitStatus;       // 0x188 (392)
    uint64_t pad190;
    GamePadMovementState* movementState; // 0x198 (408)
};
static_assert(offsetof(GamePadControlledUnit, unitStatus) == 392, "GamePadControlledUnit::unitStatus");
static_assert(offsetof(GamePadControlledUnit, movementState) == 408, "GamePadControlledUnit::movementState");

struct GamePadStickPendingMask {
    uint8_t reserved[4];
    uint8_t leftStickPending;   // +4
    uint8_t rightStickPending;  // +5
    uint8_t reserved6;          // +6
    uint8_t cursorStickPending; // +7
};
static_assert(sizeof(GamePadStickPendingMask) == 8, "GamePadStickPendingMask size mismatch");

int64_t GamePadUpdateInput(uint32_t timestampMs, float deltaSeconds);

} // namespace wow
