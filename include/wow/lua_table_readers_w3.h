#pragma once
// WoW Classic 1.14.2 Auto-Generated Lua Table Readers Wave 3 (Tier 4 UI).
// Built from real named C++ field layouts matching exact MSVC 14.28 codegen.
#include "wow/lua_table_readers_w2.h"
#include <cstddef>
#include <cstdint>

namespace wow {

// 1. VoiceDeviceInfo (IDA 0x14100E270 -> REAL 0x14100EE70)
#pragma pack(push, 1)
struct VoiceDeviceInfo {
    u8 deviceID[40];        // +0x00 (0)
    u8 displayName[40];     // +0x28 (40)
    u8 isActive;            // +0x50 (80)
    u8 isSystemDefault;     // +0x51 (81)
    u8 isCommsDefault;      // +0x52 (82)
};
#pragma pack(pop)
static_assert(offsetof(VoiceDeviceInfo, displayName) == 40, "VoiceDeviceInfo::displayName");
static_assert(offsetof(VoiceDeviceInfo, isActive) == 80, "VoiceDeviceInfo::isActive");
static_assert(offsetof(VoiceDeviceInfo, isCommsDefault) == 82, "VoiceDeviceInfo::isCommsDefault");
void lua_read_voice_device_info_14100EE70(void* L, i32 tbl_idx, const char* err, VoiceDeviceInfo* out);

// 2. ModelSceneActorInfo (IDA 0x140FA8BD0 -> REAL 0x140FA97D0)
#pragma pack(push, 1)
struct ModelSceneActorInfo {
    i32         modelActorID;                 // +0x00 (0)
    u8          pad_04[4];                    // +0x04..0x07
    const char* scriptTag;                    // +0x08 (8)
    u8          position[12];                 // +0x10 (16)
    float       yaw;                          // +0x1C (28)
    float       pitch;                        // +0x20 (32)
    float       roll;                         // +0x24 (36)
    LuaOptFloat normalizeScaleAggressiveness; // +0x28 (40)
    u8          useCenterForOriginX;          // +0x30 (48)
    u8          useCenterForOriginY;          // +0x31 (49)
    u8          useCenterForOriginZ;          // +0x32 (50)
    u8          pad_33;                       // +0x33
    LuaOptI32   modelActorDisplayID;          // +0x34 (52)
};
#pragma pack(pop)
static_assert(offsetof(ModelSceneActorInfo, scriptTag) == 8, "ModelSceneActorInfo::scriptTag");
static_assert(offsetof(ModelSceneActorInfo, position) == 16, "ModelSceneActorInfo::position");
static_assert(offsetof(ModelSceneActorInfo, yaw) == 28, "ModelSceneActorInfo::yaw");
static_assert(offsetof(ModelSceneActorInfo, normalizeScaleAggressiveness) == 40, "ModelSceneActorInfo::normalizeScaleAggressiveness");
static_assert(offsetof(ModelSceneActorInfo, useCenterForOriginX) == 48, "ModelSceneActorInfo::useCenterForOriginX");
static_assert(offsetof(ModelSceneActorInfo, modelActorDisplayID) == 52, "ModelSceneActorInfo::modelActorDisplayID");
void lua_read_model_scene_actor_140FA97D0(void* L, i32 tbl_idx, const char* err, ModelSceneActorInfo* out);

// 3. GamePadConfig (IDA 0x140E65F80 -> REAL 0x140E66B80)
#pragma pack(push, 1)
struct GamePadConfig {
    u8        comment[48];           // +0x00 (0)
    u8        name[48];              // +0x30 (48)
    LuaOptI32 vendorID;              // +0x60 (96)
    LuaOptI32 productID;             // +0x68 (104)
    u8        labelStyle[48];        // +0x70 (112)
    u8        rawButtonMappings[24]; // +0xA0 (160)
    u8        rawAxisMappings[24];   // +0xB8 (184)
    u8        axisConfigs[24];       // +0xD0 (208)
    u8        stickConfigs[24];      // +0xE8 (232)
};
#pragma pack(pop)
static_assert(offsetof(GamePadConfig, name) == 48, "GamePadConfig::name");
static_assert(offsetof(GamePadConfig, vendorID) == 96, "GamePadConfig::vendorID");
static_assert(offsetof(GamePadConfig, productID) == 104, "GamePadConfig::productID");
static_assert(offsetof(GamePadConfig, labelStyle) == 112, "GamePadConfig::labelStyle");
static_assert(offsetof(GamePadConfig, rawButtonMappings) == 160, "GamePadConfig::rawButtonMappings");
static_assert(offsetof(GamePadConfig, axisConfigs) == 208, "GamePadConfig::axisConfigs");
static_assert(offsetof(GamePadConfig, stickConfigs) == 232, "GamePadConfig::stickConfigs");
void lua_read_gamepad_config_140E66B80(void* L, i32 tbl_idx, const char* err, GamePadConfig* out);

} // namespace wow
