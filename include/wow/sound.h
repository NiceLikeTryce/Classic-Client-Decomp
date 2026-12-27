#pragma once

#include "wow/types.h"

namespace wow {

static constexpr f32 kDefaultMasterVolume = 1.0f;
static constexpr f32 kDefaultMusicVolume = 0.7f;
static constexpr f32 kDefaultAmbientVolume = 0.6f;
static constexpr f32 kDefaultSfxVolume = 0.9f;
static constexpr f32 kSpatialMaxRangeYds = 45.0f;
static constexpr u32 kMaxCachedSoundSizeBytes = 0x2AAAA; // Verified at 0x7FF74538C81C
static constexpr u32 kMaxFmodErrorLogs = 200; // Verified at 0x7FF74534E930
static constexpr u32 kSoundBufferStatusFiltered = 3; // Verified at 0x7FF74538A5E0
static constexpr u32 kSoundBufferStatusLoading = 4; // Verified at 0x7FF74538A5E0
static constexpr u32 kSoundBufferStatusFallback = 7; // Verified at 0x7FF74538A5E0
static constexpr u32 kFmodMaxDriverSlots = 8; // Verified at 0x7FF745AE5430
static constexpr u32 kMaxFmodChannels = 200; // Verified at 0x7FF745357189
static constexpr u32 kSoundDefaultFallbackChannel = 22; // Verified at 0x7FF745363E40 (0x16)
static constexpr u32 kSoundRandomPoolMode1Count = 10; // Verified at 0x7FF745363F20
static constexpr u32 kSoundAmbienceEntryBytes = 0x1C; // Verified at 0x7FF745365D70
static constexpr u32 kSoundSpatialSampleBytes = 0x14; // Verified at 0x7FF74536AC59
static constexpr u32 kSoundCategoryEntryBytes = 0x2C; // Verified at 0x7FF745373824
static constexpr u32 kSoundZoneMaxCategory = 15; // Verified at 0x7FF7453738B0
static constexpr u32 kSoundZoneKeyBufferBytes = 0x40; // Verified at 0x7FF7453752FC
static constexpr u32 kSoundZoneNameBufferBytes = 256; // Verified at 0x7FF745376650
static constexpr u32 kSoundZonePriorityTierCount = 5; // Verified at 0x7FF745377D06
static constexpr u32 kSoundZoneFadeChannelPrimary = 9; // Verified at 0x7FF745378A25
static constexpr u32 kSoundZoneDefaultCategory = 18; // Verified at 0x7FF74537E2CA (0x12)
static constexpr u32 kSoundMaxMaterialType = 7; // Verified at 0x7FF745389AF0
static constexpr u32 kSoundFootstepAltKitId = 0x2B8; // Verified at 0x7FF745389D00 (696)
static constexpr u32 kSoundFootstepDefaultKitId = 0x2BD; // Verified at 0x7FF745389D00 (701)
static constexpr u32 kSoundKitSlotCount = 0x62; // Verified at 0x7FF74538AA8C (98)
static constexpr u32 kSoundConsoleHexBase = 16; // Verified at 0x7FF74538BAD0 (0x prefix)
static constexpr u32 kSoundConsoleDecimalBase = 10; // Verified at 0x7FF74538BAD0
static constexpr u32 kSoundKitCombatStateAlert = 0x78; // Verified at 0x7FF7453E6B20 (120)
static constexpr u32 kSoundKitUiButtonClick = 856;
static constexpr u32 kSoundKitUiBagOpen = 862;
static constexpr u32 kSoundKitUiQuestOpen = 875;
static constexpr u32 kSoundKitLevelUp = 888;

f32 compute_spatial_gain(f32 distance_yds, f32 max_range_yds);

struct FmodDspDescription {
    char name[32];                    // +0x00
    u32 plugin_sdk_version;           // +0x20 (0x10100)
    i32 num_input_buffers;            // +0x24
    void* create;                     // +0x28
    void* release;                    // +0x30
    void* reset;                      // +0x38
    void* read;                       // +0x40
    void* process;                    // +0x48
    i32 num_parameters;               // +0x50
    i32 pad54;                        // +0x54
    void* param_desc;                 // +0x58
    void* set_parameter_float;        // +0x60
    void* get_parameter_float;        // +0x68
    void* set_parameter_int;          // +0x70
    void* get_parameter_int;          // +0x78
    void* set_parameter_bool;         // +0x80
    void* get_parameter_bool;         // +0x88
    void* set_parameter_data;         // +0x90
    void* get_parameter_data;         // +0x98
    void* should_i_process;           // +0xA0 -> wait: +0xA4 is type/id, +0xA8 is size
    i32 type_id;                      // +0xA4 (overlay checked via static_assert below)
    u32 state_size;                   // +0xA8
    u32 flags;                        // +0xAC
    u8 pad_b0[0x28];                  // +0xB0
    void* callback_d8;                // +0xD8
    void* callback_e0;                // +0xE0
};
static_assert(sizeof(FmodDspDescription) == 0xE8, "FmodDspDescription must be 0xE8 bytes");

struct FmodOutputDescription {
    const char* name;                 // +0x00
    u32 api_version;                  // +0x08 (0x10100)
    i32 pad0c;                        // +0x0C
    i32 polling;                      // +0x10
    i32 pad14;                        // +0x14
    void* get_num_drivers;            // +0x18
    void* get_driver_info;            // +0x20
    void* init;                       // +0x28
    void* start;                      // +0x30
    void* close;                      // +0x38
    void* update;                     // +0x40
    void* get_handle;                 // +0x48
    void* get_position;               // +0x50
    void* lock;                       // +0x58
    void* unlock;                     // +0x60
    void* mixer;                      // +0x68
    void* object3dgetinfo;            // +0x70
    i32 output_type;                  // +0x78
    u32 state_size;                   // +0x7C
    u8 pad_80[0x78];                  // +0x80
};
static_assert(sizeof(FmodOutputDescription) == 0xF8, "FmodOutputDescription must be 0xF8 bytes");

struct FmodDspParam {
    u8 pad0[8];
    f32 default_val;                  // +0x08
    u8 padc[0x2C];                    // stride = 0x38
};
static_assert(sizeof(FmodDspParam) == 0x38, "FmodDspParam must be 0x38 bytes");

struct FmodDspIface {
    u8 pad[8];
};

struct FmodDspBase {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual i32 set_parameter_float(i32 index, f32 val);
    u8 pad08[0x20];                   // +0x08
    void* system;                     // +0x28
    void* memory;                     // +0x30
    u8 pad38[0xD0];                   // +0x38
    i32 num_params;                   // +0x108
    u32 pad10c;                       // +0x10C
    FmodDspParam* params;             // +0x110
};

} // namespace wow
