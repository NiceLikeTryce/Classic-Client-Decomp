#pragma once
// Engine/Source/Input/GamePadConfig.cpp
// GamepadConfigParseJson (0x1402905F0, 8,308B)

#include <wow/types.h>
#include <wow/bnl_cert_json.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct GamepadButtonMappingEntry {
    uint8_t          pad00[16];
    uint32_t         rawIndex;      // +0x10 (16)
    uint8_t          buttonId;      // +0x14 (20)
    uint8_t          hasButton;     // +0x15 (21)
    uint8_t          pad16[2];
    uint32_t         axisRawIndex;  // +0x18 (24)
    uint8_t          axisId;        // +0x1C (28)
    uint8_t          pad1D[3];
    float            axisValue;     // +0x20 (32)
    uint8_t          hasAxis;       // +0x24 (36)
    uint8_t          pad25[3];
    TactInlineString comment;       // +0x28 (40)
};
static_assert(offsetof(GamepadButtonMappingEntry, rawIndex) == 16, "rawIndex");
static_assert(offsetof(GamepadButtonMappingEntry, buttonId) == 20, "buttonId");
static_assert(offsetof(GamepadButtonMappingEntry, axisValue) == 32, "axisValue");
static_assert(offsetof(GamepadButtonMappingEntry, comment) == 40, "comment");

struct GamepadAxisMappingEntry {
    uint8_t          pad00[20];
    uint8_t          axisId;    // +0x14 (20)
    uint8_t          hasAxis;   // +0x15 (21)
    uint8_t          pad16[2];
    TactInlineString comment;   // +0x18 (24)
};
static_assert(offsetof(GamepadAxisMappingEntry, axisId) == 20, "axisId");
static_assert(offsetof(GamepadAxisMappingEntry, comment) == 24, "comment");

struct GamepadAxisConfigEntry {
    uint8_t          pad00[16];
    uint8_t          axisKey;         // +0x10 (16)
    uint8_t          pad11[3];
    float            shift;           // +0x14 (20)
    uint8_t          hasShift;        // +0x18 (24)
    uint8_t          pad19[3];
    float            scale;           // +0x1C (28)
    uint8_t          hasScale;        // +0x20 (32)
    uint8_t          pad21[3];
    float            deadzone;        // +0x24 (36)
    uint8_t          hasDeadzone;     // +0x28 (40)
    uint8_t          pad29[3];
    uint8_t          btnAxis;         // +0x2C (44)
    uint8_t          btnPos;          // +0x2D (45)
    uint8_t          btnNeg;          // +0x2E (46)
    uint8_t          pad2F;
    float            buttonThreshold; // +0x30 (48)
    uint8_t          hasBtnThreshold; // +0x34 (52)
    uint8_t          pad35[3];
    TactInlineString comment;         // +0x38 (56)
};
static_assert(offsetof(GamepadAxisConfigEntry, shift) == 20, "shift");
static_assert(offsetof(GamepadAxisConfigEntry, scale) == 28, "scale");
static_assert(offsetof(GamepadAxisConfigEntry, deadzone) == 36, "deadzone");
static_assert(offsetof(GamepadAxisConfigEntry, buttonThreshold) == 48, "buttonThreshold");
static_assert(offsetof(GamepadAxisConfigEntry, comment) == 56, "comment");

struct GamepadStickConfigEntry {
    uint8_t          pad00[17];
    uint8_t          axisX;        // +0x11 (17)
    uint8_t          hasAxisX;     // +0x12 (18)
    uint8_t          axisY;        // +0x13 (19)
    uint8_t          hasAxisY;     // +0x14 (20)
    uint8_t          pad15[3];
    float            deadzoneX;    // +0x18 (24)
    uint8_t          hasDeadzoneX; // +0x1C (28)
    uint8_t          pad1D[3];
    float            deadzoneY;    // +0x20 (32)
    uint8_t          hasDeadzoneY; // +0x24 (36)
    uint8_t          pad25[3];
    float            deadzone;     // +0x28 (40)
    uint8_t          hasDeadzone;  // +0x2C (44)
    uint8_t          pad2D[3];
    TactInlineString comment;      // +0x30 (48)
};
static_assert(offsetof(GamepadStickConfigEntry, axisX) == 17, "axisX");
static_assert(offsetof(GamepadStickConfigEntry, deadzoneX) == 24, "deadzoneX");
static_assert(offsetof(GamepadStickConfigEntry, deadzoneY) == 32, "deadzoneY");
static_assert(offsetof(GamepadStickConfigEntry, deadzone) == 40, "deadzone");
static_assert(offsetof(GamepadStickConfigEntry, comment) == 48, "comment");

struct GamepadDeviceConfig {
    uint8_t pad00[8];
    char    name[256];              // +0x008 (8)
    uint8_t commentOpt[48];         // +0x108 (264)
    uint8_t labelStyle;             // +0x138 (312)
    uint8_t hasLabelStyle;          // +0x139 (313)
    uint8_t pad13A[6];
    uint8_t rawButtonMapTable[32];  // +0x140 (320)
    uint8_t rawAxisMapTable[32];    // +0x160 (352)
    uint8_t axisConfigTable[32];    // +0x180 (384)
    uint8_t stickConfigTable[32];   // +0x1A0 (416)
};
static_assert(offsetof(GamepadDeviceConfig, name) == 8, "name");
static_assert(offsetof(GamepadDeviceConfig, commentOpt) == 264, "commentOpt");
static_assert(offsetof(GamepadDeviceConfig, labelStyle) == 312, "labelStyle");
static_assert(offsetof(GamepadDeviceConfig, rawButtonMapTable) == 320, "rawButtonMapTable");
static_assert(offsetof(GamepadDeviceConfig, rawAxisMapTable) == 352, "rawAxisMapTable");
static_assert(offsetof(GamepadDeviceConfig, axisConfigTable) == 384, "axisConfigTable");
static_assert(offsetof(GamepadDeviceConfig, stickConfigTable) == 416, "stickConfigTable");

bool GamepadConfigParseJson(uint32_t configDomain, const char* jsonText);

} // namespace wow
