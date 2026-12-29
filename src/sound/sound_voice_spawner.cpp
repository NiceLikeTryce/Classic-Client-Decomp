// WoW Classic 1.14.2 Sound Engine Pending Voice Spawner (Tier 2/3 Sound).
// Rebuilds SE3::StartPendingVoices: IDA 0x14152D370 -> REAL_VA 0x14152DF70 (5,772B, prot=0).
#include "wow/sound_voice_spawner.h"
#include <cmath>

namespace wow {

extern "C" {
    extern u64                 g_pending_voices_head_142BACA78;
    extern i32                 g_pending_link_offset_142BACA68;
    extern i32                 g_timeout_link_offset_142BACAB0;
    extern SoundIntrusiveLink* g_timeout_list_head_142BACAB8;
    extern i32                 g_cooldown_link_offset_142BACAE0;
    extern SoundIntrusiveLink* g_cooldown_list_head_142BACAE8;
    extern SoundIntrusiveLink* g_active_voices_head_142BAC9A0;
    extern void*               g_sound_kit_db2_142D19B80;
    extern void*               g_sound_kit_adv_db2_142D18DF0;
    extern void*               g_fmod_system_14316F550;
    extern void*               g_reverb_mgr_14316F5C0;
    extern u32                 g_sound_prng_val_14316F620;
    extern u32                 g_sound_prng_idx_14316F624;
    extern const u32           g_sound_prng_table_1427DFCB0[64];
    extern const i32           g_fade_preset_ms_142BACBF8[12];
    extern i32                 g_fade_preset_default_142BACBFC;
    extern float               g_rolloff_3d_curve_a_1427DAF00[6];
    extern float               g_rolloff_3d_curve_b_1427DAF18[6];
    extern u32                 g_pan_level_14316FA74;
    extern u32                 g_pan_spread_142BACC34;
    extern u32                 g_pan_doppler_142BACC30;

    void* db2_get_record_1408644B0(void* db2, u32 id, u64 unused, i32* out_idx);
    u32   se3_voice_select_stream_141540760(SoundVoice* voice, SoundStreamResource** out_res, u32* out_slot);
    u32   fmod_sound_get_length_141C75C20(void* sound, u32* out_len, u64 unit);
    u32   fmod_system_play_sound_141C75100(void* sys, i32 chan_idx, void* sound, u8 paused, void** out_chan);
    void  fmod_channel_set_cb_141C77B80(void* chan, void* cb_fn, void* unused);
    void  se3_voice_end_cb_141532B40();
    u8    se3_attach_channel_group_141538180(u8 group_id, void* chan);
    void  fmod_channel_set_priority_141C77FE0(void* chan, u32 prio);
    float soundkit_min_dist_141520F60(void* rec);
    float soundkit_max_dist_141521150(void* rec);
    void  fmod_channel_set_3d_minmax_141C77A60(void* chan);
    u8    soundkit_adv_min_rad_14151C570(void* adv);
    u16   soundkit_adv_max_rad_14151D2E0(void* adv);
    void  fmod_channel_set_3d_pos_141C778C0(void* chan, const float* pos, const float* vel);
    u8    se3_group_has_flag_1415390F0(u8 group_id, u8 flag);
    u64   se3_voice_release_141524D10(SoundVoice* voice, void** tmp_a, void* tmp_b);
    u32   fmod_channel_set_position_141C77E40(void* chan, u32 pos, u64 unit);
    float soundkit_vol_plus_141521350(void* rec);
    float soundkit_vol_minus_141521550(void* rec);
    void  se3_voice_update_volume_141526450(SoundVoice* voice, u32 slot);
    void  fmod_channel_set_volume_141C78010(void* chan);
    float soundkit_pitch_plus_141521750(void* rec);
    float soundkit_pitch_minus_141522960(void* rec);
    float soundkit_pitch_base_141522B60(void* rec);
    void  se3_voice_update_pitch_141534AD0(SoundVoice* voice);
    u8    soundkit_adv_fade_mode_14151C950(void* adv);
    i32   soundkit_adv_fade_in_min_14151E1E0(void* adv);
    i32   soundkit_adv_fade_in_max_14151E3D0(void* adv);
    u32   soundkit_adv_fade_in_curve_14151FE30(void* adv);
    i32   soundkit_adv_fade_out_min_14151E5C0(void* adv);
    i32   soundkit_adv_fade_out_max_14151E7B0(void* adv);
    u32   soundkit_adv_fade_out_curve_141520020(void* adv);
    u32   se3_rand_range_14152FB30(u32 lo, u32 hi);
    u16   soundkit_flags_14133C720(void* rec);
    void* music_sync_lookup_140892B10(u32 kit_id, u64 unused);
    u32   music_sync_curve_14151DC40(void* sync_rec);
    u16   music_sync_param_14151D0F0(void* sync_rec);
    void  music_sync_get_start_14085B900(u32 curve, u32 param, float* out_sec);
    void  music_sync_get_end_14085B800(u32 curve, float* out_sec);
    void  se3_voice_apply_eq_141535380(SoundVoice* voice);
    u32   fmod_channel_get_mode_141C77B80(void* chan, u32* out_mode);
    u8    se3_group_uses_custom_rolloff_1415392B0(u8 group_id);
    void  fmod_channel_set_rolloff_141C77EB0(void* chan, const float* curve);
    void  fmod_channel_set_3d_attrs_141C77F30(void* chan, i32 a2, i32 a3, i32 a4, u32 pan_lvl, u32 sp1, u32 sp2, u32 d1, u32 d2);
    void  fmod_channel_set_mode_141C77D70(void* chan, u32 mode);
    i32   soundkit_adv_start_offset_14151DFF0(void* adv);
    void  se3_voice_start_fade_in_141525460(SoundVoice* voice);
    void  se3_voice_apply_mix_1415337F0(SoundVoice* voice, u64 a2, u64 a3);
    u32   fmod_system_create_dsp_141C73F70(void* sys, u64 dsp_type);
    void  fmod_channel_add_dsp_141C76BD0(void* chan, void* dsp, u64 idx);
    u32   fmod_channel_unpause_141C77E10(void* chan, u8 paused);
    void  fmod_dsp_remove_141C7C000();
    void  fmod_dsp_release_141C7BFD0(void* dsp);
    u32   soundkit_adv_cd_min_14151FA50(void* adv);
    u32   soundkit_adv_cd_max_14151FC40(void* adv);
}

namespace {

inline u32 rol32(u32 x, u32 s) noexcept {
    return (x << s) | (x >> (32u - s));
}

// Blizzard 4-tap PRNG used across SE3 sound randomization
inline u32 se3_prng_next() noexcept {
    u32 idx = g_sound_prng_idx_14316F624;
    u32 i3 = ((idx >> 24) & 0xFFu) + (((idx >> 24) & 0xFFu) >= 4u ? static_cast<u32>(-4) : 184u);
    u32 i2 = ((idx >> 16) & 0xFFu) + (((idx >> 16) & 0xFFu) >= 12u ? static_cast<u32>(-12) : 200u);
    u32 i1 = ((idx >> 8) & 0xFFu)  + (((idx >> 8) & 0xFFu) >= 24u ? static_cast<u32>(-24) : 212u);
    u32 i0 = (idx & 0xFFu)         + ((idx & 0xFFu) >= 28u ? static_cast<u32>(-28) : 216u);
    g_sound_prng_idx_14316F624 = (i0 & 0xFFu) | ((i1 & 0xFFu) << 8) | ((i2 & 0xFFu) << 16) | ((i3 & 0xFFu) << 24);
    u32 mix = g_sound_prng_table_1427DFCB0[i0 >> 2]
            ^ rol32(g_sound_prng_table_1427DFCB0[i1 >> 2], 3)
            ^ rol32(g_sound_prng_table_1427DFCB0[i2 >> 2], 2)
            ^ rol32(g_sound_prng_table_1427DFCB0[i3 >> 2], 1);
    g_sound_prng_val_14316F620 += mix;
    return g_sound_prng_val_14316F620;
}

inline void unlink_intrusive(SoundIntrusiveLink* link) noexcept {
    SoundIntrusiveLink* owner = link->prev_or_owner;
    if (!owner) return;
    u64 nxt = link->next_tagged;
    SoundIntrusiveLink** target = nullptr;
    if ((nxt & 1u) != 0 || nxt == 0) {
        target = reinterpret_cast<SoundIntrusiveLink**>(nxt & ~static_cast<u64>(1u));
    } else {
        i32 delta = static_cast<i32>(reinterpret_cast<uintptr_t>(link)) - static_cast<i32>(owner->next_tagged);
        target = reinterpret_cast<SoundIntrusiveLink**>(nxt + delta);
    }
    *target = owner;
    owner->next_tagged = link->next_tagged;
    link->prev_or_owner = nullptr;
    link->next_tagged = 0;
}

inline void push_intrusive(SoundIntrusiveLink*& head, SoundIntrusiveLink* link, void* obj) noexcept {
    unlink_intrusive(link);
    link->prev_or_owner = head;
    link->next_tagged = head->next_tagged;
    head->next_tagged = reinterpret_cast<u64>(obj);
    head = link;
}

inline SoundIntrusiveLink* link_at(void* obj, i32 byte_offset) noexcept {
    return reinterpret_cast<SoundIntrusiveLink*>(reinterpret_cast<u8*>(obj) + byte_offset);
}

inline i32 resolve_fade_in_ms(const SoundVoice* voice) noexcept {
    if (voice->fade_in_preset >= 12u) return g_fade_preset_default_142BACBFC;
    if (voice->fade_in_preset == 11u) return voice->fade_in_ms;
    return g_fade_preset_ms_142BACBF8[voice->fade_in_preset];
}

inline void release_slot_dsps(SoundStreamSlot& slot) noexcept {
    void** dsps[4] = {&slot.dsp_reverb, &slot.dsp_filter, &slot.dsp_aux1, &slot.dsp_aux2};
    for (void** p : dsps) {
        if (*p) {
            fmod_dsp_remove_141C7C000();
            fmod_dsp_release_141C7BFD0(*p);
            *p = nullptr;
        }
    }
}

} // namespace

u64 se3_start_pending_voices_14152DF70() {
    u64 cur_addr = ((g_pending_voices_head_142BACA78 & 1u) != 0) ? 0u : g_pending_voices_head_142BACA78;
    u64 last_res = g_pending_voices_head_142BACA78;

    while (cur_addr != 0 && (cur_addr & 1u) == 0) {
        auto* voice = reinterpret_cast<SoundVoice*>(cur_addr);
        SoundIntrusiveLink* pend_link = link_at(voice, g_pending_link_offset_142BACA68);
        u64 next_addr = pend_link->next_tagged;

        SoundKitInstance* kit_inst = voice->kit_inst;
        i32 db2_idx = 0;
        void* kit_rec = kit_inst ? db2_get_record_1408644B0(&g_sound_kit_db2_142D19B80, kit_inst->sound_kit_id, 0u, &db2_idx) : nullptr;
        void* adv_rec = kit_inst ? db2_get_record_1408644B0(&g_sound_kit_adv_db2_142D18DF0, kit_inst->sound_kit_adv_id, 0u, &db2_idx) : nullptr;

        SoundStreamResource* stream_res = nullptr;
        u32 slot_idx = 0;
        last_res = se3_voice_select_stream_141540760(voice, &stream_res, &slot_idx);
        if (static_cast<u32>(last_res) != 0) {
            cur_addr = next_addr;
            continue;
        }

        fmod_sound_get_length_141C75C20(stream_res->fmod_sound, &voice->stream_length_ms, 1u);

        if (voice->kit_inst && voice->kit_inst->deferred_owner) {
            unlink_intrusive(pend_link);
            void* tmp_a = nullptr;
            u8 tmp_b = 0;
            last_res = se3_voice_release_141524D10(voice, &tmp_a, &tmp_b);
            cur_addr = next_addr;
            continue;
        }

        SoundStreamSlot& slot = voice->slots[slot_idx];
        bool failed = false;
        if (stream_res) {
            if (fmod_system_play_sound_141C75100(g_fmod_system_14316F550, -1, stream_res->fmod_sound, 1u, &slot.fmod_channel) != 0) {
                failed = true;
            } else {
                fmod_channel_set_cb_141C77B80(slot.fmod_channel, reinterpret_cast<void*>(&se3_voice_end_cb_141532B40), nullptr);
            }
        }
        if (!failed && !se3_attach_channel_group_141538180(voice->channel_group, slot.fmod_channel)) {
            failed = true;
        }
        if (failed) {
            unlink_intrusive(pend_link);
            void* tmp_a = nullptr;
            u8 tmp_b = 0;
            last_res = se3_voice_release_141524D10(voice, &tmp_a, &tmp_b);
            cur_addr = next_addr;
            continue;
        }

        void* chan = slot.fmod_channel;
        fmod_channel_set_priority_141C77FE0(chan, voice->priority);

        // 3D positional audio setup & random scatter sphere
        if ((voice->voice_flags & 0x10u) != 0) {
            void* dist_rec = db2_get_record_1408644B0(&g_sound_kit_db2_142D19B80, voice->kit_inst->sound_kit_id, 0u, &db2_idx);
            if (dist_rec) {
                (void)soundkit_min_dist_141520F60(dist_rec);
                float max_d = soundkit_max_dist_141521150(dist_rec);
                if (voice->max_dist_override > 0.0f && voice->max_dist_override < max_d) {
                    max_d = voice->max_dist_override;
                }
                (void)max_d;
            }
            fmod_channel_set_3d_minmax_141C77A60(chan);

            if (voice->scatter_mode == 1u) {
                auto rand_unit = []() -> float {
                    u32 r = se3_prng_next();
                    return (static_cast<float>(static_cast<i32>((1001ull * r) >> 32)) - 500.0f) * 0.0020000001f;
                };
                float rx = rand_unit();
                float ry = rand_unit();
                float rz = rand_unit();
                float len_sq = rx * rx + ry * ry + rz * rz;
                if (len_sq > 0.00000023841858f) {
                    float inv = 1.0f / std::sqrt(len_sq);
                    rx *= inv; ry *= inv; rz *= inv;
                }
                float min_r = 0.0f;
                float extra_r = 0.0f;
                if (adv_rec) {
                    u8 r_lo = soundkit_adv_min_rad_14151C570(adv_rec);
                    min_r = static_cast<float>(r_lo);
                    i32 span = 1000 * (static_cast<i32>(soundkit_adv_max_rad_14151D2E0(adv_rec)) - static_cast<i32>(r_lo));
                    if (span > 0) {
                        u32 r = se3_prng_next();
                        extra_r = static_cast<float>(static_cast<i32>((static_cast<u64>(r) * static_cast<u32>(span)) >> 32)) * 0.001f;
                    }
                }
                float scale = (min_r + extra_r) / std::sqrt(rx * rx + ry * ry + rz * rz);
                voice->emitter_offset = {rx * scale, ry * scale, rz * scale};
            }
            float pos3[3] = {
                voice->emitter_pos.x + voice->emitter_offset.x,
                voice->emitter_pos.y + voice->emitter_offset.y,
                voice->emitter_pos.z + voice->emitter_offset.z
            };
            fmod_channel_set_3d_pos_141C778C0(chan, pos3, nullptr);
        }

        // Optional random initial seek offset for looping ambient voices
        bool applied_rand_seek = false;
        if (!se3_group_has_flag_1415390F0(voice->channel_group, 1u) &&
            !se3_group_has_flag_1415390F0(voice->channel_group, 66u) &&
            !voice->disable_rand_start && stream_res && !voice->scatter_mode)
        {
            u32 pcm_len = 0;
            if (fmod_sound_get_length_141C75C20(stream_res->fmod_sound, &pcm_len, 4u) != 0) {
                unlink_intrusive(pend_link);
                void* tmp_a = nullptr;
                u8 tmp_b = 0;
                last_res = se3_voice_release_141524D10(voice, &tmp_a, &tmp_b);
                cur_addr = next_addr;
                continue;
            }
            applied_rand_seek = true;
            u32 r = se3_prng_next();
            u32 seek_pos = static_cast<u32>((static_cast<u64>(pcm_len >> 1) * r) >> 32) & 0xFFFFFFF8u;
            if (fmod_channel_set_position_141C77E40(chan, seek_pos, 4u) != 0) {
                unlink_intrusive(pend_link);
                void* tmp_a = nullptr;
                u8 tmp_b = 0;
                last_res = se3_voice_release_141524D10(voice, &tmp_a, &tmp_b);
                cur_addr = next_addr;
                continue;
            }
        }

        // Volume jitter
        if (kit_rec) {
            float vp = std::fabs(soundkit_vol_plus_141521350(kit_rec));
            float vm = std::fabs(soundkit_vol_minus_141521550(kit_rec));
            float vspan = vp + vm;
            if (vspan > 0.0f) {
                u32 r = se3_prng_next();
                u32 range_i = static_cast<u32>(static_cast<i32>(vspan * 1000.0f));
                float dv = static_cast<float>(static_cast<i32>((static_cast<u64>(range_i) * r) >> 32)) * 0.001f;
                voice->volume_jitter = (dv - vm) + 1.0f;
            } else {
                voice->volume_jitter = 1.0f;
            }
        } else {
            voice->volume_jitter = 1.0f;
        }
        se3_voice_update_volume_141526450(voice, slot_idx);
        fmod_channel_set_volume_141C78010(chan);

        // Pitch jitter
        float pitch = 1.0f;
        if (kit_rec) {
            float pp = std::fabs(soundkit_pitch_plus_141521750(kit_rec));
            float pm = std::fabs(soundkit_pitch_minus_141522960(kit_rec));
            float pspan = pp + pm;
            pitch = soundkit_pitch_base_141522B60(kit_rec) + 1.0f;
            if (pspan > 0.0f) {
                u32 r = se3_prng_next();
                u32 range_i = static_cast<u32>(static_cast<i32>(pspan * 1000.0f));
                float dp = static_cast<float>(static_cast<i32>((static_cast<u64>(range_i) * r) >> 32)) * 0.001f;
                pitch = (pitch + dp) - pm;
            }
        }
        if (std::fabs(pitch - 1.0f) >= 0.00000023841858f) {
            voice->pitch_scale = pitch;
            se3_voice_update_pitch_141534AD0(voice);
        }

        // Fade-in / fade-out curves
        if (adv_rec) {
            u8 fade_mode = soundkit_adv_fade_mode_14151C950(adv_rec);
            if (fade_mode == 1u) {
                i32 in_min = soundkit_adv_fade_in_min_14151E1E0(adv_rec);
                i32 in_max = soundkit_adv_fade_in_max_14151E3D0(adv_rec);
                if (in_min > -1 && in_max > -1) {
                    voice->fade_in_preset = 11u;
                    voice->fade_in_ms = static_cast<i32>(se3_rand_range_14152FB30(static_cast<u32>(in_min), static_cast<u32>(in_max)));
                }
                u32 in_curve = soundkit_adv_fade_in_curve_14151FE30(adv_rec);
                voice->fade_in_curve_id = in_curve ? in_curve : 3159u;

                i32 out_min = soundkit_adv_fade_out_min_14151E5C0(adv_rec);
                i32 out_max = soundkit_adv_fade_out_max_14151E7B0(adv_rec);
                if (out_min > -1 && out_max > -1) {
                    voice->fade_out_preset = 11u;
                    voice->fade_out_ms = static_cast<i32>(se3_rand_range_14152FB30(static_cast<u32>(out_min), static_cast<u32>(out_max)));
                }
                u32 out_curve = soundkit_adv_fade_out_curve_141520020(adv_rec);
                voice->fade_out_curve_id = out_curve ? out_curve : 3160u;
            } else if (fade_mode == 2u && kit_rec && (soundkit_flags_14133C720(kit_rec) & 0x200u) != 0) {
                void* sync_rec = music_sync_lookup_140892B10(voice->kit_inst->sound_kit_id, 0u);
                if (sync_rec) {
                    u32 curve = music_sync_curve_14151DC40(sync_rec);
                    voice->fade_out_curve_id = curve;
                    float start_s = 0.0f, end_s = 0.0f;
                    music_sync_get_start_14085B900(curve, music_sync_param_14151D0F0(sync_rec), &start_s);
                    music_sync_get_end_14085B800(curve, &end_s);
                    i32 diff_ms = static_cast<i32>(end_s * 1000.0f) - static_cast<i32>(start_s * 1000.0f);
                    if (diff_ms <= 0) {
                        voice->fade_out_preset = 1u;
                        voice->fade_out_ms = 0;
                        voice->music_sync_start = 0.0f;
                    } else {
                        voice->music_sync_start = start_s;
                        voice->fade_out_preset = 11u;
                        voice->fade_out_ms = diff_ms;
                    }
                }
            }
        }

        if (voice->is_music_voice) {
            voice->music_state = 32u;
        }
        if ((voice->eq_param_a != 128u && voice->eq_param_a <= 256u) || voice->eq_param_c != 128u || voice->eq_param_b != 0) {
            se3_voice_apply_eq_141535380(voice);
        }

        // Notify start callback if registered
        uintptr_t cb_raw = voice->start_cb_slot;
        void* cb_obj = (cb_raw & 1u) ? reinterpret_cast<void*>(cb_raw & ~static_cast<uintptr_t>(1u)) : &voice->start_cb_slot;
        if (cb_obj) {
            u32 cb_param = voice->start_cb_param;
            void* cb_chan = chan;
            auto* vtbl = *reinterpret_cast<SoundCallbackVtable**>(cb_obj);
            vtbl->on_voice_started(cb_obj, &cb_chan, &cb_param);
        }

        // 3D rolloff curve & pan/doppler attributes
        u32 chan_mode = 0;
        if (chan && fmod_channel_get_mode_141C77B80(chan, &chan_mode) == 0) {
            bool custom_rolloff = se3_group_uses_custom_rolloff_1415392B0(voice->channel_group) &&
                                  ((chan_mode & 8u) == 0 || voice->use_alt_3d_rolloff);
            fmod_channel_set_rolloff_141C77EB0(chan, custom_rolloff ? g_rolloff_3d_curve_a_1427DAF00 : g_rolloff_3d_curve_b_1427DAF18);
            if ((chan_mode & 0x40u) != 0) {
                fmod_channel_set_3d_attrs_141C77F30(chan, 0, 0, 0, g_pan_level_14316FA74,
                    g_pan_spread_142BACC34, g_pan_spread_142BACC34, g_pan_doppler_142BACC30, g_pan_doppler_142BACC30);
            } else if ((chan_mode & 8u) == 0) {
                fmod_channel_set_3d_attrs_141C77F30(chan, 0, 0, 0, 0, 0, 0, 0, 0);
            }
        }

        u32 cur_mode = 0;
        fmod_channel_get_mode_141C77B80(chan, &cur_mode);
        fmod_channel_set_mode_141C77D70(chan, cur_mode | 0x400000u);

        // Start offset & minimum anti-pop fade-in
        bool did_seek = applied_rand_seek;
        if (voice->start_offset_ms != 0) {
            fmod_channel_set_position_141C77E40(chan, voice->start_offset_ms, 1u);
            did_seek = true;
        } else if (adv_rec && soundkit_adv_start_offset_14151DFF0(adv_rec) > 0) {
            fmod_channel_set_position_141C77E40(chan, static_cast<u32>(soundkit_adv_start_offset_14151DFF0(adv_rec)), 1u);
            did_seek = true;
        }
        if (did_seek && !se3_group_has_flag_1415390F0(voice->channel_group, 1u) &&
            !se3_group_has_flag_1415390F0(voice->channel_group, 66u))
        {
            if (resolve_fade_in_ms(voice) < 10) {
                voice->fade_in_preset = 11u;
                voice->fade_in_ms = 10;
            }
        }

        u8 fade_mode = adv_rec ? soundkit_adv_fade_mode_14151C950(adv_rec) : 3u;
        if (resolve_fade_in_ms(voice) == 0 || fade_mode == 2u) {
            voice->fade_volume = 1.0f;
        } else if (!voice->is_playing && voice->fade_state != 2u) {
            se3_voice_start_fade_in_141525460(voice);
        }

        if (voice->duration_limit_ms > 0) {
            voice->remaining_ms = voice->duration_limit_ms;
            push_intrusive(g_timeout_list_head_142BACAB8, link_at(voice, g_timeout_link_offset_142BACAB0), voice);
        }

        se3_voice_apply_mix_1415337F0(voice, 0u, 0u);

        // Attach reverb / filter DSPs if needed
        if ((voice->voice_flags & 0x10u) != 0 && !slot.dsp_reverb && g_reverb_mgr_14316F5C0) {
            auto* rev_enabled = reinterpret_cast<u32*>(reinterpret_cast<u8*>(g_reverb_mgr_14316F5C0) + 92);
            if (*rev_enabled && fmod_system_create_dsp_141C73F70(g_fmod_system_14316F550, 18u) == 0) {
                fmod_channel_add_dsp_141C76BD0(slot.fmod_channel, slot.dsp_reverb, 0u);
            }
        }
        if ((voice->voice_flags & 8u) != 0 && voice->enable_dsp_filter && !slot.dsp_filter) {
            if (fmod_system_create_dsp_141C73F70(g_fmod_system_14316F550, 18u) == 0) {
                fmod_channel_add_dsp_141C76BD0(slot.fmod_channel, slot.dsp_filter, 0u);
            }
        }

        // Unpause FMOD channel; on failure tear down DSPs & release voice
        if (fmod_channel_unpause_141C77E10(chan, 0u) != 0) {
            release_slot_dsps(slot);
            unlink_intrusive(pend_link);
            void* tmp_a = nullptr;
            u8 tmp_b = 0;
            last_res = se3_voice_release_141524D10(voice, &tmp_a, &tmp_b);
            cur_addr = next_addr;
            continue;
        }

        // Schedule SoundKit cooldown timer if configured
        if (adv_rec && soundkit_adv_cd_max_14151FC40(adv_rec) != 0) {
            u32 cd_max = soundkit_adv_cd_max_14151FC40(adv_rec);
            u32 cd_min = soundkit_adv_cd_min_14151FA50(adv_rec);
            kit_inst->cooldown_ms = se3_rand_range_14152FB30(cd_min, cd_max);
            push_intrusive(g_cooldown_list_head_142BACAE8, link_at(kit_inst, g_cooldown_link_offset_142BACAE0), kit_inst);
        }

        // Move voice from pending list to active playing list
        unlink_intrusive(pend_link);
        push_intrusive(g_active_voices_head_142BAC9A0, &voice->active_link, voice);
        last_res = voice->active_link.next_tagged;

        voice->is_playing = 1u;
        if (voice->scatter_mode == 1u) {
            voice->scatter_timer = 0;
        }
        cur_addr = next_addr;
    }

    return last_res;
}

} // namespace wow
