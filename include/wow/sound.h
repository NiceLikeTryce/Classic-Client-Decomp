#pragma once

#include "wow/types.h"
#include <cstddef>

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
    u32 pad_a0;                       // +0xA0
    i32 type_id;                      // +0xA4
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
    i32 polling;                      // +0x0C
    void* get_num_drivers;            // +0x10
    void* get_driver_info;            // +0x18
    void* init;                       // +0x20
    void* start;                      // +0x28
    void* close;                      // +0x30
    void* update;                     // +0x38
    void* get_handle;                 // +0x40
    void* get_position;               // +0x48
    void* lock;                       // +0x50
    void* unlock;                     // +0x58
    void* mixer;                      // +0x60
    void* object3dgetinfo;            // +0x68
    void* object3dalloc;              // +0x70
    i32 output_type;                  // +0x78
    u32 state_size;                   // +0x7C
    u8 pad_80[0x78];                  // +0x80
};
static_assert(sizeof(FmodOutputDescription) == 0xF8, "FmodOutputDescription must be 0xF8 bytes");

struct FmodCodecDescription {
    const char* name;                 // +0x00
    u32 version;                      // +0x08 (0x10100)
    i32 default_as_stream;            // +0x0C
    u32 time_units;                   // +0x10
    u32 pad14;                        // +0x14
    void* open;                       // +0x18
    void* close;                      // +0x20
    void* read;                       // +0x28
    void* get_length;                 // +0x30
    void* set_position;               // +0x38
    void* get_position;               // +0x40
    void* sound_create;               // +0x48
    u8 pad50[0x28];                   // +0x50
    i32 codec_type;                   // +0x78
    u32 state_size;                   // +0x7C
    u8 pad80[0x18];                   // +0x80
    void* get_tag;                    // +0x98
    void* get_format;                 // +0xA0
    void* get_wave_format;            // +0xA8
    void* set_wave_format;            // +0xB0
    void* can_point;                  // +0xB8
    void* metadata_fn;                // +0xC0
    void* seek_fn;                    // +0xC8
    void* sync_point_fn;              // +0xD0
    void* subsound_open_fn;           // +0xD8
    void* subsound_close_fn;          // +0xE0
    u8 pade8[0x10];                   // +0xE8
};
static_assert(sizeof(FmodCodecDescription) == 0xF8, "FmodCodecDescription must be 0xF8 bytes");

struct FmodDspParam {
    u8 pad0[8];
    f32 default_val;                  // +0x08
    u8 padc[0x2C];                    // stride = 0x38
};
static_assert(sizeof(FmodDspParam) == 0x38, "FmodDspParam must be 0x38 bytes");

struct FmodDspIface {
    u8 pad[8];
};

struct FmodSystem;

struct FmodDspBase {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual i32 set_parameter_float(i32 index, f32 val);
    u8 pad08[0x20];                   // +0x08
    FmodSystem* system;               // +0x28
    void* memory;                     // +0x30
    u8 pad38[0xD0];                   // +0x38
    i32 num_params;                   // +0x108
    u32 pad10c;                       // +0x10C
    FmodDspParam* params;             // +0x110
};

struct FmodLinkedNode {
    FmodLinkedNode* next;             // +0x00
    FmodLinkedNode* prev;             // +0x08
    void* data;                       // +0x10
    void* owner;                      // +0x18
    u8 pad20[0x10];                   // +0x20
    u32 flags;                        // +0x30
};

struct FmodSystem {
    u8 pad0[0x7C0];                   // +0x0000
    i32 sample_rate;                  // +0x07C0
    u8 pad7c4[0x08];                  // +0x07C4
    i32 block_size;                   // +0x07CC
    u8 pad7d0[0x1900];                // +0x07D0
    void* command_lock;               // +0x20D0
    u8 pad20d8[0x7000];               // +0x20D8
    FmodLinkedNode dirty_list;        // +0x90D8
    FmodLinkedNode free_list;         // +0x9110
};
static_assert(sizeof(FmodLinkedNode) == 0x38, "FmodLinkedNode must be 0x38 bytes");

// Base padding preceding FMOD's secondary DSP interface vtable (+0x38).
struct FmodDspHeader {
    u8 pad0[0x28];                    // +0x00
    FmodSystem* system;               // +0x28
    void* memory;                     // +0x30
};
static_assert(sizeof(FmodDspHeader) == 0x38, "FmodDspHeader must be 0x38 bytes");

struct FmodSfxReverbCore {
    i32 dry_level_mb;                 // +0x00
    i32 room_mb;                      // +0x04
    f32 room_hf_ratio;                // +0x08
    f32 decay_time_s;                 // +0x0C
    i32 decay_hf_limit;               // +0x10
    f32 density_pct;                  // +0x14
    i32 reflections_delay_ms;         // +0x18
    f32 diffusion_pct;                // +0x1C
    f32 early_delay_ms;               // +0x20
    f32 late_delay_ms;                // +0x24
    f32 hf_reference_hz;              // +0x28
};

struct FmodSfxReverbExtra {
    i32 low_shelf_enable;             // +0x00
    f32 high_cut_hz;                  // +0x04
};

// Real layout of FMOD's built-in SFX Reverb DSP (plugin description at 0x141CBDA80).
// Verified offsets across getParameterFloat (0x141CBDD30 / 0x141CBE1C0),
// read (0x141CBE640), and setParameterFloat (0x141CBE930).
struct FmodDspSfxReverb : FmodDspHeader, FmodDspIface {
    u8 pad40[0x08];                   // +0x040
    u16 channel_mask;                 // +0x048
    u8 pad4a[0x196];                  // +0x04A
    u8 reverb_engine[0x608];          // +0x1E0..+0x7E7
    FmodSfxReverbCore* core;          // +0x7E8
    FmodSfxReverbCore* pending_core;  // +0x7F0
    FmodSfxReverbExtra* extra;        // +0x7F8
    FmodSfxReverbExtra* pending_extra;// +0x800
    u8 pad808[0x68];                  // +0x808
    f32 decay_time_ms;                // +0x870
    f32 wet_gain_lin;                 // +0x874
    i32 sample_rate;                  // +0x878
    f32 low_shelf_freq_hz;            // +0x87C
    f32 low_shelf_gain_db;            // +0x880
    f32 early_late_mix_pct;           // +0x884
    f32 wet_level_db;                 // +0x888
    f32 dry_level_db;                 // +0x88C
    f32 hf_decay_ratio_pct;           // +0x890
    f32 diffusion_control_pct;        // +0x894
    f32 density_control_pct;          // +0x898
    u16 output_channel_mask;          // +0x89C

    i32 create();
    i32 release();
    i32 reset();
    i32 read(f32* in_buffer, f32* out_buffer, u32 length, i32 in_channels, i32* out_channels);
    i32 set_parameter_float(i32 index, f32 value);
    i32 get_parameter_float(i32 index, f32* value, char* value_str);
    void apply_pending_params();
};

// Base vtable layout for FMOD DSP plugins with +0x68 set_parameter_float slot.
struct FmodDspPluginBase : FmodDspBase {
    // Inherits system (+0x28), memory (+0x30), num_params (+0x108), params (+0x110),
    // and virtual set_parameter_float (+0x68 in vtable).
    u8 pad118[0xC8];                  // +0x118..+0x1DF
};
static_assert(sizeof(FmodDspPluginBase) == 0x1E0, "FmodDspPluginBase must be 0x1E0 bytes");

// Real layout of FMOD's sine-table oscillator/modulation DSP (create at 0x141CC8DA0 / 0x141CC8E90).
struct FmodDspWaveTable : FmodDspPluginBase {
    static constexpr i32 kTableSize = 0x2000;
    f32 sine_table[kTableSize];       // +0x01E0..+0x81DF
    u8 pad81e0[0x4000];               // +0x81E0..+0xC1DF
    f32 gain;                         // +0xC1E0
    u32 pad_c1e4;                     // +0xC1E4
    i32 mode;                         // +0xC1E8
    u32 pad_c1ec;                     // +0xC1EC
    u64 phase;                        // +0xC1F0

    i32 create();
    i32 release();
};

// Real layout of FMOD's dynamics/limiter DSP (create at 0x141CCBAC0).
struct FmodDspDynamics : FmodDspPluginBase {
    f32 param0_active;                // +0x1E0
    f32 param0_target;                // +0x1E4
    f32 param1_active;                // +0x1E8
    f32 param1_target;                // +0x1EC
    f32 param2_active;                // +0x1F0
    f32 param2_target;                // +0x1F4
    f32 param3_active;                // +0x1F8
    f32 param3_target;                // +0x1FC
    f32 param4_active;                // +0x200
    f32 param4_target;                // +0x204
    f32 param5_active;                // +0x208
    f32 param5_target;                // +0x20C
    f32 param6_active;                // +0x210
    f32 param6_target;                // +0x214
    u32 pad218;                       // +0x218
    f32 param7_active;                // +0x21C
    f32 param7_target;                // +0x220
    f32 range_low_a;                  // +0x224
    f32 range_high_a;                 // +0x228
    f32 range_low_b;                  // +0x22C
    f32 range_high_b;                 // +0x230
    i32 sample_low_a;                 // +0x234
    i32 sample_high_a;                // +0x238
    i32 sample_low_b;                 // +0x23C
    i32 sample_high_b;                // +0x240
    f32 period_samples;               // +0x244
    i32 period_int;                   // +0x248
    f32 period_frac;                  // +0x24C
    u64 phase_accum;                  // +0x250
    f32 fade_len_a;                   // +0x258
    f32 fade_len_b;                   // +0x25C
    f32 fade_step_a;                  // +0x260
    f32 fade_step_b;                  // +0x264
    f32 threshold_step;               // +0x268 (0x3C000000)
    f32 param1_inv;                   // +0x26C (1.0f - param1_target)
    f32 inv_period;                   // +0x270
    f32 window_scale;                 // +0x274 (0x3D800000)
    i32 delay_a[16];                  // +0x278..+0x2B7
    u8 pad2b8[0x80];                  // +0x2B8..+0x337
    i32 delay_b[16];                  // +0x338..+0x377
    u8 pad378[0x44];                  // +0x378..+0x3BB
    i32 sample_rate;                  // +0x3BC
    i32 block_size;                   // +0x3C0
    u16 channel_mask;                 // +0x3C4

    i32 create();
    void update_stage_a();
    void update_stage_b();
    void update_stage_c();
    void update_stage_d();
    void recalc_ranges();
};

// Direct-form II transposed 14th-order IIR filter with optional circular delay line.
// Used in pairs inside FMOD's HRTF / stereo spatializer (0x141CE16F0).
struct FmodIirFilter14 {
    static constexpr i32 kOrder = 14;
    f32 a[kOrder + 1];                // +0x00..+0x3B (a[1..14] active)
    f32 b[kOrder + 1];                // +0x3C..+0x77 (b[0..14] active)
    f32 z[kOrder];                    // +0x78..+0xAF
    u8 pad_b0[0x08];                  // +0xB0..+0xB7
    f32* delay_buf;                   // +0xB8
    f32* delay_end;                   // +0xC0
    f32* delay_ptr;                   // +0xC8

    f32 step(f32 input) noexcept;
};
static_assert(sizeof(FmodIirFilter14) == 0xD0, "FmodIirFilter14 must be 0xD0 bytes");

struct FmodHrtfFilterPair {
    FmodIirFilter14 left;             // +0x000
    FmodIirFilter14 right;            // +0x0D0

    void process(f32 sample, f32* out_left, f32* out_right) noexcept;
};
static_assert(sizeof(FmodHrtfFilterPair) == 0x1A0, "FmodHrtfFilterPair must be 0x1A0 bytes");

struct FmodMixOwner {
    u8 pad0[0x28];                    // +0x000
    FmodSystem* system;               // +0x028
};

// FMOD channel-difference energy detector / mixer (0x141D1ABD0).
struct FmodChannelDiffMixer {
    u8 pad0[0x48];                    // +0x000
    short num_out_channels;           // +0x048
    short num_in_channels;            // +0x04A
    u8 pad4c[0x04];                   // +0x04C
    f32* src_a[16];                   // +0x050..+0x0CF
    f32* src_b[16];                   // +0x0D0..+0x14F
    f32* dst[16];                     // +0x150..+0x1CF
    FmodMixOwner* owner;              // +0x1D0
    u8 pad1d8[0x08];                  // +0x1D8..+0x1DF
    short active_countdown;           // +0x1E0
    short ramp_active;                // +0x1E2
    f32 gain;                         // +0x1E4
    u64 reserved_1e8;                 // +0x1E8

    i32 compute_diff() noexcept;
    i32 reset() noexcept;
    i32 set_gain(f32 new_gain) noexcept;
    i32 set_row(i32 row, const f32* levels, i32 count) noexcept;
    i32 set_matrix(const f32* levels, i32 count) noexcept;
    i32 set_mix_pan(f32 pan, i32 out_ch, i32 in_ch, i32 mode) noexcept;
};

struct FmodSurroundSink {
    u8 pad0[0x1B0];                   // +0x000
    void* target;                     // +0x1B0
};

// FMOD stereo-to-6ch surround panner matrix updater (0x141CDD380).
struct FmodSurroundPanner {
    u8 pad0[0x28];                    // +0x000
    FmodSurroundSink* sink;           // +0x028
    u8 pad30[0x38];                   // +0x030
    f32 in_pair0[2];                  // +0x068, +0x06C
    f32 in_pair1[2];                  // +0x070, +0x074
    f32 in_pair2[2];                  // +0x078, +0x07C
    u8 use_mode_a;                    // +0x080
    u8 pad81[0x1B];                   // +0x081
    f32 bias[3];                      // +0x09C, +0x0A0, +0x0A4
    u8 pad_a8[0x0C];                  // +0x0A8
    f32 weight_a[3];                  // +0x0B4, +0x0B8, +0x0BC
    u8 pad_c0[0x04];                  // +0x0C0
    f32 weight_b[3];                  // +0x0C4, +0x0C8, +0x0CC
    u8 pad_d0[0x04];                  // +0x0D0
    f32 weight_c[3];                  // +0x0D4, +0x0D8, +0x0DC
    u8 pad_e0[0x38];                  // +0x0E0
    f32* out_gains;                   // +0x118

    void update() noexcept;
};

struct FmodMpegState {
    u8 pad0[0x1200];                  // +0x0000
    u8 scratch_buf[0x1240];           // +0x1200..+0x243F
    u8* aligned_buf;                  // +0x2440
    u8 pad2448[0x245C];               // +0x2448..+0x48A3
    i32 frame_flag;                   // +0x48A4
    i32 bit_pos;                      // +0x48A8
    u32 pad48ac;                      // +0x48AC
    u8* bit_ptr;                      // +0x48B0
    u8 pad48b8[0x0C];                 // +0x48B8..+0x48C3
    i32 saved_len;                    // +0x48C4
    void* saved_ptr;                  // +0x48C8
    u32 pad48d0;                      // +0x48D0
    i32 last_sync;                    // +0x48D4
    u8 pad48d8[0x64];                 // +0x48D8..+0x493B
    u8 has_xing_frames;               // +0x493C
    u8 has_xing_toc;                  // +0x493D
    u8 pad493e[0x02];                 // +0x493E..+0x493F
};
static_assert(sizeof(FmodMpegState) == 0x4940, "FmodMpegState must be 0x4940 bytes");

// FMOD MP3/MPEG codec decoder (Xing VBR header at 0x141D303D0, bitreader at 0x141D304F0, reset at 0x141D305F0).
struct FmodMpegDecoder {
    u8 pad0[0x1F0];                   // +0x000
    FmodMpegState* state;             // +0x1F0
    u8 pad1f8[0x20];                  // +0x1F8..+0x217
    i32 stream_count;                 // +0x218

    i32 parse_xing_header(const u8* frame, u8* toc_out, u32* frames_out) noexcept;
    u32 read_bits(i32 count) noexcept;
    u32 read_bits_fast(i32 count) noexcept;
    i32 reset() noexcept;
};

// FMOD SFX Reverb early-reflection parameters (passed to alloc_early_buf at 0x141D34D40).
struct FmodEarlyParams {
    u8 pad0[0x04];                    // +0x00
    f32 min_delay_ms;                 // +0x04
    u8 pad8[0x18];                    // +0x08..+0x1F
    f32 max_delay_ms;                 // +0x20
};

// FMOD SFX Reverb DSP core engine (0x608B embedded in FmodDspSfxReverb at +0x1E0).
// Covers input downmixer (0x141D34F30), delay/allpass/early/late allocators
// (0x141D34B60..0x141D34E20), buffer clearers (0x141D35C10 / 0x141D35C50),
// delay setters (0x141D37460..0x141D375B0), and free_delay_lines (0x141D36050).
struct FmodSfxReverbEngine {
    u8 pad0[0x08];                    // +0x000
    f32* input_buf;                   // +0x008
    i32 input_len;                    // +0x010
    u8 pad14[0x20];                   // +0x014..+0x033
    u32 state_a[2];                   // +0x034..+0x03B
    u8 pad3c[0x18];                   // +0x03C..+0x053
    u32 state_b[2];                   // +0x054..+0x05B
    u8 pad5c[0x1AC];                  // +0x05C..+0x207
    f32* filter_state_a;              // +0x208 (8 floats / 0x20B)
    f32* filter_state_b;              // +0x210 (24 floats / 0x60B)
    u8 pad218[0xD8];                  // +0x218..+0x2EF
    f32* delay_bufs[8];               // +0x2F0..+0x32F
    f32 fdn_delay_ms[8];              // +0x330..+0x34F
    i32 fdn_delay_samples[8];         // +0x350..+0x36F
    u8 pad370[0x20];                  // +0x370..+0x38F
    i32 fdn_mod_samples[8];           // +0x390..+0x3AF
    i32 delay_len[8];                 // +0x3B0..+0x3CF
    u8 pad3d0[0x08];                  // +0x3D0..+0x3D7
    i32 delay_mask[8];                // +0x3D8..+0x3F7
    i32 delay_pos[8];                 // +0x3F8..+0x417
    i32 fdn_read_pos[8];              // +0x418..+0x437
    u8 pad438[0x20];                  // +0x438..+0x457
    i32 fdn_mod_read_pos[8];          // +0x458..+0x477
    f32* early_buf;                   // +0x478
    u8 pad480[0x0C];                  // +0x480..+0x48B
    f32 early_tap_ms[8];              // +0x48C..+0x4AB
    u8 pad4ac[0x04];                  // +0x4AC..+0x4AF
    i32 early_tap_samples[8];         // +0x4B0..+0x4CF
    u8 pad4d0[0x30];                  // +0x4D0..+0x4FF
    i32 early_len;                    // +0x500
    i32 early_mask;                   // +0x504
    u8 pad508[0x50];                  // +0x508..+0x557
    f32* late_buf;                    // +0x558
    f32 late_tap_ms[7];               // +0x560..+0x57B
    i32 late_tap_samples[7];          // +0x57C..+0x597
    i32 late_len;                     // +0x598
    i32 late_mask;                    // +0x59C
    u8 pad5a0[0x04];                  // +0x5A0..+0x5A3
    i32 late_tap_read[7];             // +0x5A4..+0x5BF
    f32* ap_bufs[2];                  // +0x5C0..+0x5CF
    f32 ap_delay_ms[2];               // +0x5D0..+0x5D7
    i32 ap_delay_samples[2];          // +0x5D8..+0x5DF
    i32 ap_len[2];                    // +0x5E0..+0x5E7
    i32 ap_mask[2];                   // +0x5E8..+0x5EF
    i32 ap_pos[2];                    // +0x5F0..+0x5F7
    i32 ap_read[2];                   // +0x5F8..+0x5FF

    i32 alloc_allpass_bufs(void* memory, const f32* delay_ms, f32 sample_rate) noexcept;
    void free_allpass_bufs() noexcept;
    i32 alloc_late_buf(f32 max_delay_ms, f32 sample_rate) noexcept;
    i32 alloc_early_buf(const FmodEarlyParams* params, f32 sample_rate) noexcept;
    i32 alloc_delay_lines(void* memory, const f32* delay_ms, f32 sample_rate) noexcept;
    void free_delay_lines() noexcept;
    void downmix_to_mono(u32 length, i32 in_channels, const f32* in_buf, f32 gain) noexcept;
    void clear_input_buf() noexcept;
    void clear_buffers() noexcept;
    void set_allpass_delays(f32 sample_rate) noexcept;
    void set_late_delays(f32 base_ms, f32 ratio, f32 sample_rate) noexcept;
    void set_early_delays(f32 min_delay, f32 step, f32 ratio, f32 sample_rate) noexcept;
    void set_fdn_delays(f32 base_ms, f32 ratio, f32 mod_base_ms, f32 mod_ratio, f32 sample_rate) noexcept;
    i32 process(const f32* in_buf, f32* out_buf, u32 length, i32 channels) noexcept;
};
static_assert(offsetof(FmodSfxReverbEngine, delay_bufs) == 0x2F0, "FmodSfxReverbEngine::delay_bufs must be at +0x2F0");
static_assert(offsetof(FmodSfxReverbEngine, delay_len) == 0x3B0, "FmodSfxReverbEngine::delay_len must be at +0x3B0");
static_assert(offsetof(FmodSfxReverbEngine, delay_mask) == 0x3D8, "FmodSfxReverbEngine::delay_mask must be at +0x3D8");
static_assert(offsetof(FmodSfxReverbEngine, early_buf) == 0x478, "FmodSfxReverbEngine::early_buf must be at +0x478");
static_assert(offsetof(FmodSfxReverbEngine, early_mask) == 0x504, "FmodSfxReverbEngine::early_mask must be at +0x504");
static_assert(offsetof(FmodSfxReverbEngine, late_buf) == 0x558, "FmodSfxReverbEngine::late_buf must be at +0x558");
static_assert(offsetof(FmodSfxReverbEngine, late_mask) == 0x59C, "FmodSfxReverbEngine::late_mask must be at +0x59C");
static_assert(offsetof(FmodSfxReverbEngine, ap_bufs) == 0x5C0, "FmodSfxReverbEngine::ap_bufs must be at +0x5C0");
static_assert(offsetof(FmodSfxReverbEngine, ap_read) == 0x5F8, "FmodSfxReverbEngine::ap_read must be at +0x5F8");

// FMOD Ooura-based FFT processor (bitrv2 at 0x141CC7060, bitrv2conj at 0x141CC7610,
// cft1st at 0x141CC7CB0, cftfsub at 0x141CC81C0, cftmdl at 0x141CC8670).
struct FmodFft {
    u8 pad0[0x14030];                 // +0x00000..+0x1402F
    i32 fft_half_size;                // +0x14030 (n = 2 * fft_half_size)

    void bitrv2(f32* a, i32 n) noexcept;
    void bitrv2conj(f32* a, i32 n) noexcept;
    void cft1st(f32* a) noexcept;
    void cftfsub(f32* a) noexcept;
    void cftmdl(f32* a, i32 l) noexcept;
    void forward(f32* a, i32 n) noexcept;
};
static_assert(offsetof(FmodFft, fft_half_size) == 0x14030, "FmodFft::fft_half_size must be at +0x14030");

// FMOD fixed-point PCM resampler family (point at 0x141D1F4B0, linear at 0x141D201F0,
// cubic at 0x141D21DA0, 6-point 5th-order spline at 0x141D24530).
struct FmodPcmResampler {
    static void resample_point(
        f32* out_buf,
        i32 length,
        const void* in_buf,
        i32 format,
        u64* pos,
        const u64* inc,
        i32 channels) noexcept;
    static void resample_linear(
        f32* out_buf,
        i32 length,
        const void* in_buf,
        i32 format,
        u64* pos,
        const u64* inc,
        i32 channels) noexcept;
    static void resample_cubic(
        f32* out_buf,
        i32 length,
        const void* in_buf,
        i32 format,
        u64* pos,
        const u64* inc,
        i32 channels) noexcept;
    static void resample_spline(
        f32* out_buf,
        i32 length,
        const void* in_buf,
        i32 format,
        u64* pos,
        const u64* inc,
        i32 channels) noexcept;
};

// FMOD codec registry entry and active-ID collector (0x141CD4240).
struct FmodCodecSlot {
    u8 id;                            // +0x00
    u8 pad1[4];                       // +0x01..+0x04
    u8 active;                        // +0x05
    u8 pad6[0x32];                    // +0x06..+0x37
};
static_assert(sizeof(FmodCodecSlot) == 0x38, "FmodCodecSlot must be 0x38 bytes");

struct FmodCodecRegistry {
    static constexpr i32 kSlotCount = 26;
    static constexpr i32 kMaxCodecId = 256;

    static i32 collect_ids() noexcept;
    static void reset() noexcept;
};

// FMOD speaker/channel layout mixer (upmix at 0x141D40CD0).
struct FmodChannelMixer {
    i32 upmix_to_speakers(
        f32* out_buf,
        const f32* in_buf,
        i32 out_channels,
        i32 in_channels,
        i32 length) noexcept;
    void reset() noexcept;
};

// FMOD mpg123 MPEG Layer II decoder (do_layer2 at 0x141D28C80,
// select_table at 0x141D28DB0, init_layer2 at 0x141D28FB0).
struct FmodMpegAlTable {
    u8 pad;
};

struct FmodMpegLayer2Frame {
    u8 pad0[0x4848];                  // +0x0000..+0x4847
    const FmodMpegAlTable* alloc;     // +0x4848
    i32 stereo;                       // +0x4850
    u8 pad4854[0x04];                 // +0x4854..+0x4857
    i32 II_sblimit;                   // +0x4858
    i32 mpeg25;                       // +0x485C
    u8 pad4860[0x10];                 // +0x4860..+0x486F
    i32 sampling_frequency;           // +0x4870
    i32 lsf;                          // +0x4874
};
static_assert(offsetof(FmodMpegLayer2Frame, alloc) == 0x4848, "alloc must be at +0x4848");
static_assert(offsetof(FmodMpegLayer2Frame, stereo) == 0x4850, "stereo must be at +0x4850");
static_assert(offsetof(FmodMpegLayer2Frame, II_sblimit) == 0x4858, "II_sblimit must be at +0x4858");
static_assert(offsetof(FmodMpegLayer2Frame, mpeg25) == 0x485C, "mpeg25 must be at +0x485C");
static_assert(offsetof(FmodMpegLayer2Frame, sampling_frequency) == 0x4870, "sampling_frequency must be at +0x4870");
static_assert(offsetof(FmodMpegLayer2Frame, lsf) == 0x4874, "lsf must be at +0x4874");

struct FmodMpegLayer2Format {
    u8 pad0[0x104];                   // +0x000..+0x103
    i32 channels;                     // +0x104
};
static_assert(offsetof(FmodMpegLayer2Format, channels) == 0x104, "channels must be at +0x104");

struct FmodMpegLayer2Decoder {
    u8 pad0[0x40];                    // +0x000..+0x03F
    FmodMpegLayer2Format* format;     // +0x040
    u8 pad48[0x1A8];                  // +0x048..+0x1EF
    FmodMpegLayer2Frame* fr;          // +0x1F0

    i32 step_one(u32* bit_alloc, i32* scale) noexcept;
    void step_two(u32* bit_alloc, f32 (*fraction)[32], i32* scale, i32 x1) noexcept;
    void synth_1to1(u8* out_buf, f32* band_ptr, i32 channels, i32 out_channels) noexcept;
    i32 do_layer2(u8* pcm_sample, i32* done) noexcept;
    i32 select_table() noexcept;
    static i32 init_layer2() noexcept;
    void reset() noexcept;
};
static_assert(offsetof(FmodMpegLayer2Decoder, format) == 0x40, "format must be at +0x40");
static_assert(offsetof(FmodMpegLayer2Decoder, fr) == 0x1F0, "fr must be at +0x1F0");

// FMOD libcelt decoder (create at 0x141D33CA0, create_custom at 0x141D33E30).
struct FmodCeltMode {
    i32 pad0;                         // +0x00
    i32 nbEBands;                     // +0x04
    i32 overlap;                      // +0x08
    i32 maxLM;                        // +0x0C
};

struct FmodCeltDecoder {
    const FmodCeltMode* mode;         // +0x00
    i32 overlap;                      // +0x08
    i32 channels;                     // +0x0C
    i32 stream_channels;              // +0x10
    i32 downsample;                   // +0x14
    i32 start;                        // +0x18
    i32 end;                          // +0x1C
    i32 pad20;                        // +0x20
    i32 pad24;                        // +0x24
    i32 error;                        // +0x28

    static FmodCeltMode* mode_create(i32 fs, i32 frame_size, i32* error) noexcept;
    static void* alloc_mem(i32 size, const char* file, i32 line) noexcept;
    static void free_mem(void* ptr, const char* file, i32 line) noexcept;
    static FmodCeltDecoder* create(i32 fs, i32 channels, i32* error) noexcept;
    static FmodCeltDecoder* create_custom(const FmodCeltMode* mode, i32 channels, i32* error) noexcept;
    void destroy() noexcept;
};
static_assert(offsetof(FmodCeltDecoder, overlap) == 0x08, "overlap must be at +0x08");
static_assert(offsetof(FmodCeltDecoder, channels) == 0x0C, "channels must be at +0x0C");
static_assert(offsetof(FmodCeltDecoder, downsample) == 0x14, "downsample must be at +0x14");
static_assert(offsetof(FmodCeltDecoder, error) == 0x28, "error must be at +0x28");

// FMOD plugin/codec/output/channel-group class hierarchy mapped directly from .rdata vtables
// (Engine/Source/SoundEngine/fmod/fmod4/src/fmod_pluginfactory.cpp, fmod_codec_fsb*.cpp,
// fmod_channelgroupi.cpp, fmod_output_software.cpp).
// Stage A/B stand-in architecture: real vtable slots and instance sizes first,
// WOW_STUB / WOW_STUB_RET stand-ins until each method is verified 1-to-1.

// Base 7-slot FMOD Codec plugin interface shared by PluginA..E vtables:
//   0x14285d9d0 (state size 0x75F0), 0x14285dab0 (0x0AF8), 0x14285db90 (0x61F8),
//   0x14285dc70 (0x5978), 0x14285dd50 (0x4D30).
struct FmodCodecPluginBase {
    virtual i32 release() noexcept;                            // [0] 0x141ca3f60
    virtual i32 get_memory_used(void* tracker) noexcept;       // [1] 0x141d27010..0x141d270d0
    virtual i32 get_system_object(FmodSystem** out) noexcept;  // [2] 0x141cd6490
    virtual i32 close() noexcept;                              // [3] 0x141c9f000
    virtual i32 read(void* buf, u32 bytes, u32* read) noexcept;// [4] 0x141ca8f00
    virtual i32 set_position(u32 pos, u32 mode) noexcept;      // [5] 0x141ca8bd0
    virtual i32 get_position(u32* pos, u32 mode) noexcept;     // [6] 0x141ca98c0
    virtual ~FmodCodecPluginBase() = default;

    FmodSystem* system;               // +0x08
    u8 pad10[0x18];                   // +0x10..+0x27
    FmodSystem* owner_system;         // +0x28
};

struct FmodCodecPluginSlotA : FmodCodecPluginBase {
    static constexpr u64 kVtableVa = 0x14285d9d0ULL;
    static constexpr u32 kStateSizeBytes = 0x75F0;
    i32 get_memory_used(void* tracker) noexcept override;
};

struct FmodCodecPluginSlotB : FmodCodecPluginBase {
    static constexpr u64 kVtableVa = 0x14285dab0ULL;
    static constexpr u32 kStateSizeBytes = 0x0AF8;
    i32 get_memory_used(void* tracker) noexcept override;
};

struct FmodCodecPluginSlotC : FmodCodecPluginBase {
    static constexpr u64 kVtableVa = 0x14285db90ULL;
    static constexpr u32 kStateSizeBytes = 0x61F8;
    i32 get_memory_used(void* tracker) noexcept override;
};

struct FmodCodecPluginSlotD : FmodCodecPluginBase {
    static constexpr u64 kVtableVa = 0x14285dc70ULL;
    static constexpr u32 kStateSizeBytes = 0x5978;
    i32 get_memory_used(void* tracker) noexcept override;
};

struct FmodCodecPluginSlotE : FmodCodecPluginBase {
    static constexpr u64 kVtableVa = 0x14285dd50ULL;
    static constexpr u32 kStateSizeBytes = 0x4D30;
    i32 get_memory_used(void* tracker) noexcept override;
};

// FMOD::CodecFSB / CodecFSB5 vtable (0x14285a380, 5 slots).
struct FmodCodecFsb {
    static constexpr u64 kVtableVa = 0x14285a380ULL;
    virtual i32 release() noexcept;                            // [0] 0x141ca3f60
    virtual i32 release_alt() noexcept;                        // [1] 0x141ca3f60
    virtual i32 get_num_subsounds(i32* out) noexcept;          // [2] 0x141c9e330
    virtual i32 get_subsound_info(void* out) noexcept;         // [3] 0x141c9e2f0
    virtual i32 close() noexcept;                              // [4] 0x141c9f000
    virtual ~FmodCodecFsb() = default;
};

// FMOD::ChannelGroupI vtable (0x142859cf0, 8 slots).
struct FmodChannelGroup {
    static constexpr u64 kVtableVa = 0x142859cf0ULL;
    virtual i32 release() noexcept;                            // [0] 0x141c99060
    virtual i32 get_system_object(FmodSystem** out) noexcept;  // [1] 0x141c82880
    virtual i32 set_volume(f32 volume) noexcept;               // [2] 0x141c990f0
    virtual i32 get_volume(f32* volume) noexcept;              // [3] 0x141c828c0
    virtual i32 set_pitch(f32 pitch) noexcept;                 // [4] 0x141cdd5e0
    virtual i32 get_pitch(f32* pitch) noexcept;                // [5] 0x141c82910
    virtual i32 stop() noexcept;                               // [6] 0x141c7c1b0
    virtual i32 is_playing(bool* out) noexcept;                // [7] 0x1404ffe38
    virtual ~FmodChannelGroup() = default;
};

// FMOD::OutputSoftware vtable (0x14285d458, 3 slots).
struct FmodOutputSoftware {
    static constexpr u64 kVtableVa = 0x14285d458ULL;
    virtual i32 release() noexcept;                            // [0] 0x141cd27a0
    virtual i32 mix(void* out_buf, u32 length) noexcept;       // [1] 0x141ccfce0
    virtual i32 update() noexcept;                             // [2] 0x141cd2660
    virtual ~FmodOutputSoftware() = default;
};

// FMOD::PluginFactory (fmod_pluginfactory.cpp, init at 0x141cd6730).
struct FmodPluginFactory {
    i32 init_builtin_plugins(FmodSystem* system) noexcept;
    i32 register_codec(const void* desc, u32* handle) noexcept;
    i32 register_dsp(const FmodDspDescription* desc, u32* handle) noexcept;
    i32 register_output(const FmodOutputDescription* desc, u32* handle) noexcept;
};

// FMOD::SoundI (fmod_soundi.cpp, 8 mapped funcs).
// Verified typed field offsets from RIP-relative source-file references.
struct FmodSoundI {
    u8 pad0[0x28];                    // +0x000..+0x027
    u32 flags;                        // +0x028
    u32 mode;                         // +0x02C (23 refs)
    u8 pad30[0x0C];                   // +0x030..+0x03B
    u32 subsound_count;               // +0x03C
    u32 pad40;                        // +0x040
    i32 num_channels;                 // +0x044
    u32 format;                       // +0x048
    u32 pad4c;                        // +0x04C
    u32 defaults_freq;                // +0x050
    u32 pad54;                        // +0x054
    void* parent_sound;               // +0x058 (8 refs)
    u32 length_bytes;                 // +0x060
    u32 pad64;                        // +0x064
    u32 length_pcm;                   // +0x068
    u8 pad6c[0x14];                   // +0x06C..+0x07F
    void* codec;                      // +0x080 (5 refs)
    u8 pad88[0x20];                   // +0x088..+0x0A7
    void* subsound_list;              // +0x0A8
    void* user_data;                  // +0x0B0
    u32 loop_start;                   // +0x0B8
    u32 loop_end;                     // +0x0BC
    void* sync_points;                // +0x0C0
    u32 sync_point_count;             // +0x0C8
    u32 pad_cc;                       // +0x0CC
    void* tags;                       // +0x0D0
    u32 tag_count;                    // +0x0D8

    i32 release() noexcept;
    i32 lock(u32 offset, u32 length, void** ptr1, void** ptr2, u32* len1, u32* len2) noexcept;
    i32 unlock(void* ptr1, void* ptr2, u32 len1, u32 len2) noexcept;
    i32 get_length(u32* length, u32 length_type) noexcept;
    i32 set_mode(u32 new_mode) noexcept;
};
static_assert(offsetof(FmodSoundI, mode) == 0x2C, "FmodSoundI::mode must be at +0x2C");
static_assert(offsetof(FmodSoundI, parent_sound) == 0x58, "FmodSoundI::parent_sound must be at +0x58");
static_assert(offsetof(FmodSoundI, codec) == 0x80, "FmodSoundI::codec must be at +0x80");
static_assert(offsetof(FmodSoundI, tag_count) == 0xD8, "FmodSoundI::tag_count must be at +0xD8");

// FMOD::GeometryI (fmod_geometryi.cpp, 11 mapped funcs).
struct FmodGeometryI {
    u8 pad0[0x18];                    // +0x000..+0x017
    u8 active;                        // +0x018
    u8 pad19[0x0F];                   // +0x019..+0x027
    FmodSystem* system;               // +0x028 (17 refs)
    u8 pad30[0x0C];                   // +0x030..+0x03B
    i32 max_polygons;                 // +0x03C
    void* polygons;                   // +0x040
    void* vertices;                   // +0x048
    void* spatial_tree;               // +0x050
    u8 pad58[0x10];                   // +0x058..+0x067
    i32 num_polygons;                 // +0x068
    u8 dirty;                         // +0x06C
    u8 pad6d[0x03];                   // +0x06D..+0x06F
    f32 pos_x;                        // +0x070
    f32 pos_y;                        // +0x074
    f32 pos_z;                        // +0x078
    f32 scale_x;                      // +0x07C
    u8 enabled;                       // +0x080
    u8 pad81[0x03];                   // +0x081..+0x083
    f32 forward_x;                    // +0x084
    f32 forward_y;                    // +0x088
    f32 forward_z;                    // +0x08C
    f32 up_x;                         // +0x090
    f32 up_y;                         // +0x094

    i32 add_polygon(f32 direct_occ, f32 reverb_occ, bool double_sided, i32 num_verts, const f32* verts, i32* poly_index) noexcept;
    i32 set_position(f32 x, f32 y, f32 z) noexcept;
    i32 set_rotation(const f32* forward, const f32* up) noexcept;
    i32 set_active(bool is_active) noexcept;
    i32 release() noexcept;
};
static_assert(offsetof(FmodGeometryI, system) == 0x28, "FmodGeometryI::system must be at +0x28");
static_assert(offsetof(FmodGeometryI, num_polygons) == 0x68, "FmodGeometryI::num_polygons must be at +0x68");
static_assert(offsetof(FmodGeometryI, up_y) == 0x94, "FmodGeometryI::up_y must be at +0x94");

// FMOD::OutputWASAPI (fmod_output_wasapi.cpp, 13 mapped funcs).
struct FmodOutputWasapi {
    u8 pad0[0x58];                    // +0x000..+0x057
    u8 initialized;                   // +0x058
    u8 pad59[0x07];                   // +0x059..+0x05F
    void* mixer_thread;               // +0x060 (6 refs)
    u8 pad68[0x10];                   // +0x068..+0x077
    u32 sample_rate;                  // +0x078 (7 refs)
    u8 pad7c[0x1CE];                  // +0x07C..+0x249
    u8 exclusive_mode;                // +0x24A
    u8 pad24b;                        // +0x24B
    u8 running;                       // +0x24C
    u8 pad24d[0x03];                  // +0x24D..+0x24F
    u32 buffer_frames;                // +0x250
    u8 pad254[0x214];                 // +0x254..+0x467
    void* enumerator;                 // +0x468
    u8 pad470[0x0C];                  // +0x470..+0x47B
    u32 driver_count;                 // +0x47C
    u32 channels;                     // +0x480
    u32 output_format;                // +0x484 (7 refs)
    u8 pad488[0x08];                  // +0x488..+0x48F
    u8 stream_active;                 // +0x490
    u8 pad491[0x2AF];                 // +0x491..+0x73F
    void* audio_client;               // +0x740
    u8 pad748[0x08];                  // +0x748..+0x74F
    u32 period_frames;                // +0x750
    u32 pad_frames;                   // +0x754
    u32 latency_frames;               // +0x758
    u32 pad75c;                       // +0x75C
    void* render_client;              // +0x760 (4 refs)
    void* audio_event;                // +0x768 (6 refs)
    u8 pad770[0x08];                  // +0x770..+0x777
    void* mix_buffer;                 // +0x778 (4 refs)

    i32 get_num_drivers(i32* num_drivers) noexcept;
    i32 init(i32 selected_driver, u32 flags, i32* output_rate, i32* output_channels) noexcept;
    i32 start() noexcept;
    i32 close() noexcept;
    i32 update() noexcept;
};
static_assert(offsetof(FmodOutputWasapi, sample_rate) == 0x78, "FmodOutputWasapi::sample_rate must be at +0x78");
static_assert(offsetof(FmodOutputWasapi, output_format) == 0x484, "FmodOutputWasapi::output_format must be at +0x484");
static_assert(offsetof(FmodOutputWasapi, render_client) == 0x760, "FmodOutputWasapi::render_client must be at +0x760");
static_assert(offsetof(FmodOutputWasapi, mix_buffer) == 0x778, "FmodOutputWasapi::mix_buffer must be at +0x778");

// Blizzard SoundEngine (Engine/Source/SoundEngine/SE3*.cpp).
struct SE3Bus {
    u8 pad0[0x10];                    // +0x00..+0x0F
    void* fmod_group;                 // +0x10

    void set_volume(f32 volume) noexcept;
    void set_paused(bool paused) noexcept;
    void fade_to(f32 target, f32 duration_sec) noexcept;
};
static_assert(offsetof(SE3Bus, fmod_group) == 0x10, "SE3Bus::fmod_group must be at +0x10");

struct SE3Emitter {
    u8 pad0[0x10];                    // +0x00..+0x0F
    void* sound_entry;                // +0x10
    u32 emitter_id;                   // +0x18
    u32 pad1c;                        // +0x1C
    void* fmod_channel;               // +0x20
    u32 state_flags;                  // +0x28
    u32 pad2c;                        // +0x2C
    void* bus_ptr;                    // +0x30
    void* listener_ptr;               // +0x38
    u8 pad40[0x08];                   // +0x40..+0x47
    void* user_context;               // +0x48

    // Primary emitter update (SE3Emitter.cpp, 0x14153ae90, 5,226B).
    void update(f32 dt) noexcept;
    void stop(bool fade_out) noexcept;
};
static_assert(offsetof(SE3Emitter, fmod_channel) == 0x20, "SE3Emitter::fmod_channel must be at +0x20");
static_assert(offsetof(SE3Emitter, user_context) == 0x48, "SE3Emitter::user_context must be at +0x48");

struct SE3Cache {
    i32 lookup_or_load(u32 file_data_id, void** out_entry) noexcept;
    void evict_unused(u32 budget_bytes) noexcept;
};

struct SE3Suppressors {
    void update(f32 dt) noexcept;
    void reset() noexcept;
};

struct SE3Engine {
    u8 pad0[0x18];                    // +0x000..+0x017
    FmodSystem* fmod_system;          // +0x018
    void* master_bus;                 // +0x020
    u32 init_flags;                   // +0x028 (4 refs)
    u32 pad2c;                        // +0x02C
    void* emitter_pool;               // +0x030 (5 refs)
    u8 pad38[0x10];                   // +0x038..+0x047
    void* cache_ptr;                  // +0x048
    u8 pad50[0x90];                   // +0x050..+0x0DF
    void* suppressor_list;            // +0x0E0
    u32 active_emitters;              // +0x0E8
    u8 padec[0x0C];                   // +0x0EC..+0x0F7
    u32 max_channels;                 // +0x0F8
    u32 sample_rate;                  // +0x0FC
    u8 pad100[0xA8];                  // +0x100..+0x1A7
    u8 paused;                        // +0x1A8
    u8 pad1a9[0x07];                  // +0x1A9..+0x1AF
    u32 driver_index;                 // +0x1B0
    u8 pad1b4[0x164];                 // +0x1B4..+0x317
    f32 master_volume;                // +0x318
    f32 sfx_volume;                   // +0x31C
    u8 pad320[0x10];                  // +0x320..+0x32F
    u32 reverb_enabled;               // +0x330

    i32 initialize(u32 flags) noexcept;
    void shutdown() noexcept;
    void update(f32 dt) noexcept;
    void set_listener(const f32* pos, const f32* vel, const f32* forward, const f32* up) noexcept;
};
static_assert(offsetof(SE3Engine, fmod_system) == 0x18, "SE3Engine::fmod_system must be at +0x18");
static_assert(offsetof(SE3Engine, emitter_pool) == 0x30, "SE3Engine::emitter_pool must be at +0x30");
static_assert(offsetof(SE3Engine, master_volume) == 0x318, "SE3Engine::master_volume must be at +0x318");
static_assert(offsetof(SE3Engine, reverb_enabled) == 0x330, "SE3Engine::reverb_enabled must be at +0x330");

struct SoundSourceObj {
    u8 pad0[0x14];
    u8 has_pos;                     // +0x14
    u8 pad15[0xEB];
    f32 pos[3];                     // +0x100..+0x10B
};

struct SoundInfoRef {
    u8 pad0[0x2C];
    u32 kit_id;                     // +0x2C
    u32 adv_id;                     // +0x30
};

struct SoundEmitterEntryCfg {
    u8 pad0[0x14];
    u32 mode;                       // +0x14
    u8 pad18[0x08];
    u8 flag_20;                     // +0x20
    u8 pad21[0x27];
    u8 guid[0x28];                  // +0x48..+0x6F
    u32 guid_slot;                  // +0x70
    u32 pad74;
    SoundSourceObj* source_obj;     // +0x78
    u32 pad80;
    f32 offset_vec[3];              // +0x84..+0x8F
    u8 pad90[0xA8];
    u32 play_mode;                  // +0x138
    u32 param_13c;                  // +0x13C
    u32 pad140;
    u32 param_144;                  // +0x144
    u32 param_148;                  // +0x148
    u8 pad14C[0x0A];
    u8 flag_156;                    // +0x156
    u8 pad157[0x03];
    u8 has_guid;                    // +0x15A
    u8 pad15B[0x06];
    u8 flag_161;                    // +0x161
    u8 pad162;
    u8 flag_163;                    // +0x163
};
static_assert(offsetof(SoundEmitterEntryCfg, source_obj) == 0x78, "SoundEmitterEntryCfg::source_obj offset");
static_assert(offsetof(SoundEmitterEntryCfg, play_mode) == 0x138, "SoundEmitterEntryCfg::play_mode offset");
static_assert(offsetof(SoundEmitterEntryCfg, flag_163) == 0x163, "SoundEmitterEntryCfg::flag_163 offset");

struct SoundEmitterCfg {
    u8 pad0[0x12];
    u8 flag_12;                     // +0x12
    u8 pad13;
    u8 has_pos;                     // +0x14
    u8 pad15;
    u8 filter_checked;              // +0x16
    u8 pad17[0xC9];
    SoundInfoRef* sound_info;       // +0xE0
    u8 padE8[0x10];
    u32 param_f8;                   // +0xF8
    u32 padFC;
    f32 pos[3];                     // +0x100..+0x10B
    u8 pad10C[0x14];
    u32 emitter_id;                 // +0x120
    u8 pad124[0x48];
    u8 spatial_mode;                // +0x16C
    u8 pad16D[0x03];
    i32 delay_ms;                   // +0x170
    u32 fade_ms;                    // +0x174
    u8 pad178[0xB4];
    f32 offset_vec[3];              // +0x22C..+0x237
    u8 pad238[0x70];
    uintptr_t mod_raw;              // +0x2A8
    u8 pad2B0[0x20];
    u64 bind_guid_lo;               // +0x2D0
    u64 bind_guid_hi;               // +0x2D8
    u32 play_mode;                  // +0x2E0
    u32 param_2e4;                  // +0x2E4
    u32 pad2E8;
    u32 param_2ec;                  // +0x2EC
    u32 param_2f0;                  // +0x2F0
    u8 pad2F4[0x48];
    u8 flag_33c;                    // +0x33C
};
static_assert(offsetof(SoundEmitterCfg, sound_info) == 0xE0, "SoundEmitterCfg::sound_info offset");
static_assert(offsetof(SoundEmitterCfg, spatial_mode) == 0x16C, "SoundEmitterCfg::spatial_mode offset");
static_assert(offsetof(SoundEmitterCfg, play_mode) == 0x2E0, "SoundEmitterCfg::play_mode offset");
static_assert(offsetof(SoundEmitterCfg, flag_33c) == 0x33C, "SoundEmitterCfg::flag_33c offset");

} // namespace wow
