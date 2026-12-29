#pragma once
// WoW Classic 1.14.2 Sound Engine Pending Voice Spawner (Tier 2/3 Sound).
// Covers SE3::StartPendingVoices: IDA 0x14152D370 -> REAL_VA 0x14152DF70 (5,772B, prot=0).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct SoundVec3 { float x, y, z; };

struct SoundIntrusiveLink {
    SoundIntrusiveLink* prev_or_owner; // +0x00
    u64                 next_tagged;   // +0x08 (bit 0 = sentinel)
};
static_assert(sizeof(SoundIntrusiveLink) == 16, "SoundIntrusiveLink size");

struct SoundStreamSlot {
    void* fmod_channel;     // +0x00 (v4 + 88*idx + 48)
    u64   pad_08[2];        // +0x08..0x17
    void* dsp_reverb;       // +0x18 (v4 + 88*idx + 72)
    void* dsp_filter;       // +0x20 (v4 + 88*idx + 80)
    void* dsp_aux1;         // +0x28 (v4 + 88*idx + 88)
    void* dsp_aux2;         // +0x30 (v4 + 88*idx + 96)
    u64   pad_38[4];        // +0x38..0x57
};
static_assert(sizeof(SoundStreamSlot) == 88, "SoundStreamSlot size");

struct SoundKitInstance {
    u32 pad_00[11];         // +0x00..0x2B
    u32 sound_kit_id;       // +0x2C (v5[11])
    u32 sound_kit_adv_id;   // +0x30 (v5[12])
    u32 cooldown_ms;        // +0x34 (v5[13])
    u8  pad_38[48];         // +0x38..0x67
    void* deferred_owner;   // +0x68 (104)
};
static_assert(offsetof(SoundKitInstance, sound_kit_id) == 44, "SoundKitInstance::sound_kit_id");
static_assert(offsetof(SoundKitInstance, sound_kit_adv_id) == 48, "SoundKitInstance::sound_kit_adv_id");
static_assert(offsetof(SoundKitInstance, deferred_owner) == 104, "SoundKitInstance::deferred_owner");

struct SoundStreamResource {
    u8    pad_00[24];
    void* fmod_sound;       // +0x18 (24)
};
static_assert(offsetof(SoundStreamResource, fmod_sound) == 24, "SoundStreamResource::fmod_sound");

struct SoundCallbackVtable {
    u64  pad_00;
    void (*on_voice_started)(void* cb, void** channel_ptr, u32* param_ptr);
};

struct SoundVoice {
    SoundIntrusiveLink active_link;       // +0x000..0x00F
    u8                 pad_010[2];        // +0x010
    u8                 use_alt_3d_rolloff;// +0x012 (18)
    u8                 pad_013[4];        // +0x013..0x016
    u8                 is_playing;        // +0x017 (23)
    u8                 pad_018[24];       // +0x018..0x02F
    SoundStreamSlot    slots[2];          // +0x030..0x0DF (48..223)
    SoundKitInstance*  kit_inst;          // +0x0E0 (224)
    u32                priority;          // +0x0E8 (232)
    u32                pad_0EC;           // +0x0EC
    u32                fade_state;        // +0x0F0 (240)
    u32                pad_0F4;           // +0x0F4
    float              fade_volume;       // +0x0F8 (248)
    float              volume_jitter;     // +0x0FC (252)
    SoundVec3          emitter_pos;       // +0x100 (256..267)
    SoundVec3          emitter_offset;    // +0x10C (268..279)
    u8                 pad_118[8];        // +0x118..0x11F
    u32                voice_flags;       // +0x120 (288: bit 0x10=3D, bit 0x08=filter)
    u8                 pad_124[52];       // +0x124..0x157
    u32                eq_param_a;        // +0x158 (344)
    u32                eq_param_b;        // +0x15C (348)
    u32                eq_param_c;        // +0x160 (352)
    float              pitch_scale;       // +0x164 (356)
    u32                pad_168;           // +0x168 (360)
    u8                 scatter_mode;      // +0x16C (364)
    u8                 pad_16D[7];        // +0x16D..0x173
    u32                scatter_timer;     // +0x174 (372)
    uintptr_t          start_cb_slot;     // +0x178 (376)
    u8                 pad_180[32];       // +0x180..0x19F
    u32                start_cb_param;    // +0x1A0 (416)
    u32                pad_1A4;           // +0x1A4
    u8                 channel_group;     // +0x1A8 (424)
    u8                 pad_1A9[51];       // +0x1A9..0x1DB
    float              max_dist_override; // +0x1DC (476)
    u8                 pad_1E0[8];        // +0x1E0..0x1E7
    i32                duration_limit_ms; // +0x1E8 (488)
    u8                 pad_1EC[132];      // +0x1EC..0x26F
    u32                start_offset_ms;   // +0x270 (624)
    u8                 pad_274[44];       // +0x274..0x29F
    u32                music_state;       // +0x2A0 (672)
    u8                 pad_2A4[60];       // +0x2A4..0x2DF
    u32                fade_in_preset;    // +0x2E0 (736)
    i32                fade_in_ms;        // +0x2E4 (740)
    u32                fade_in_curve_id;  // +0x2E8 (744)
    u32                fade_out_preset;   // +0x2EC (748)
    i32                fade_out_ms;       // +0x2F0 (752)
    u32                fade_out_curve_id; // +0x2F4 (756)
    float              music_sync_start;  // +0x2F8 (760)
    u8                 pad_2FC[3];        // +0x2FC..0x2FE
    u8                 disable_rand_start;// +0x2FF (767)
    u8                 pad_300[7];        // +0x300..0x306
    u8                 is_music_voice;    // +0x307 (775)
    u8                 enable_dsp_filter; // +0x308 (776)
    u8                 pad_309[31];       // +0x309..0x327
    i32                remaining_ms;      // +0x328 (808)
    u8                 pad_32C[8];        // +0x32C..0x333
    u32                stream_length_ms;  // +0x334 (820)
};
static_assert(offsetof(SoundVoice, slots) == 48, "SoundVoice::slots");
static_assert(offsetof(SoundVoice, kit_inst) == 224, "SoundVoice::kit_inst");
static_assert(offsetof(SoundVoice, emitter_pos) == 256, "SoundVoice::emitter_pos");
static_assert(offsetof(SoundVoice, emitter_offset) == 268, "SoundVoice::emitter_offset");
static_assert(offsetof(SoundVoice, voice_flags) == 288, "SoundVoice::voice_flags");
static_assert(offsetof(SoundVoice, pitch_scale) == 356, "SoundVoice::pitch_scale");
static_assert(offsetof(SoundVoice, channel_group) == 424, "SoundVoice::channel_group");
static_assert(offsetof(SoundVoice, start_offset_ms) == 624, "SoundVoice::start_offset_ms");
static_assert(offsetof(SoundVoice, fade_in_preset) == 736, "SoundVoice::fade_in_preset");
static_assert(offsetof(SoundVoice, fade_out_curve_id) == 756, "SoundVoice::fade_out_curve_id");
static_assert(offsetof(SoundVoice, stream_length_ms) == 820, "SoundVoice::stream_length_ms");

u64 se3_start_pending_voices_14152DF70();

} // namespace wow
