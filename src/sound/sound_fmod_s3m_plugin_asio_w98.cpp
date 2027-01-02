#include "wow/sound.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

#ifndef WOW_W98_AT_DEFINED
#define WOW_W98_AT_DEFINED
template <typename T>
static inline T& w98_at(std::uintptr_t base, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + static_cast<std::uintptr_t>(offset));
}
#endif

extern "C" {
extern std::int64_t** off_142BCD7B0;
extern std::uintptr_t off_142BD7420;
extern std::uintptr_t qword_142BD73E0;
extern std::uintptr_t qword_142BD76E0;
extern std::int32_t dword_142BD6F80[];
extern std::uint8_t byte_142BD6E60[];

void sub_141D04850(std::uintptr_t trk, std::uint64_t low, std::uint64_t high, void* dummy);
void sub_141D533D0(std::uintptr_t codec, std::uintptr_t inst, std::uintptr_t ch, std::int32_t a4, std::int64_t a5);
void sub_141C955E0(std::uintptr_t ch, std::uint64_t a2, std::int64_t a3, void* a4);
void sub_141C94720(std::uintptr_t ch, std::uint64_t a2, std::uint8_t flag, void* a4);
void sub_141C939A0(std::uintptr_t ch, std::uint32_t freq);
void sub_141C959F0(std::uintptr_t ch, std::int64_t a2, std::uintptr_t a3, void* a4);
void sub_141C81830(std::uintptr_t sys, std::uint8_t flag, std::int64_t a3);
std::uint32_t sub_141D53850(std::uintptr_t codec, std::uintptr_t trk, std::uintptr_t inst, std::uintptr_t* out_ch);

std::uintptr_t sw_w_141c984c0(std::int64_t* pool, std::int32_t size, const char* file, std::int32_t line, std::int32_t a5);
void sub_141C97A20(std::int64_t* pool, std::uintptr_t ptr, const char* file, std::int64_t line);
void sub_141C9ABF0(std::uintptr_t obj);
void sub_141CA8B20(std::uintptr_t obj);
void sub_141CA1E60(std::uintptr_t obj);
void sub_141CABB10();
void sub_141CABB30();
void sub_141CABB40();
extern std::uintptr_t off_142858F38;
extern std::uintptr_t off_14285CCF0;
extern std::uintptr_t off_142858EE8;
extern std::uintptr_t vftable_sound_fmod_pluginfactory_CDD0;
extern std::uintptr_t vftable_sound_fmod_pluginfactory_CEB0;
extern std::uintptr_t vftable_sound_fmod_pluginfactory_CF90;
extern std::uintptr_t vftable_sound_fmod_pluginfactory_D070;
extern std::uintptr_t vftable_sound_fmod_pluginfactory_D150;
extern std::uintptr_t vftable_sound_fmod_pluginfactory_D230;
extern std::uintptr_t vftable_sound_fmod_pluginfactory_D3D8;
extern std::uintptr_t off_14285D310;
extern std::uintptr_t vftable_sound_fmod_codec_fsb_9780;
extern std::uintptr_t off_14285A620;

void sub_141D37A70(std::uintptr_t dst, std::uintptr_t src, std::int32_t dst_fmt, std::int32_t src_fmt,
                   std::int32_t samples, std::int32_t dst_step, std::int32_t src_step, std::int32_t gain_bits);
std::uint32_t sub_141CCFDF0(std::uintptr_t out, std::uintptr_t buf);
void sub_141D63850();
}

namespace {

static void init_embedded_dsp_codec(std::uintptr_t obj, std::uintptr_t vft, std::ptrdiff_t base_off) {
    sub_141CA8B20(obj);
    w98_at<std::uintptr_t>(obj, 0) = off_14285CCF0;
    sub_141CA1E60(obj + 664);
    w98_at<std::int32_t>(obj, 728) = 1;
    w98_at<std::uintptr_t>(obj, 664) = off_142858EE8;
    w98_at<std::uintptr_t>(obj, 0) = vft;

    w98_at<std::int32_t>(obj, base_off + 32) = -1;
    w98_at<std::uintptr_t>(obj, base_off + 8) = obj + static_cast<std::uintptr_t>(base_off + 8);
    w98_at<std::uintptr_t>(obj, base_off + 16) = obj + static_cast<std::uintptr_t>(base_off + 8);
    w98_at<std::uintptr_t>(obj, base_off + 24) = 0;
    w98_at<std::uintptr_t>(obj, base_off) = vftable_sound_fmod_codec_fsb_9780;
    w98_at<std::uintptr_t>(obj, base_off + 48) = reinterpret_cast<std::uintptr_t>(off_142BCD7B0);

    w98_at<std::int32_t>(obj, base_off + 256) = -1;
    w98_at<std::uintptr_t>(obj, base_off + 232) = obj + static_cast<std::uintptr_t>(base_off + 232);
    w98_at<std::uintptr_t>(obj, base_off + 240) = obj + static_cast<std::uintptr_t>(base_off + 232);
    w98_at<std::uintptr_t>(obj, base_off + 248) = 0;

    w98_at<void (*)()>(obj, base_off + 96) = &sub_141CABB10;
    w98_at<void (*)()>(obj, base_off + 104) = &sub_141CABB30;
    w98_at<void (*)()>(obj, base_off + 112) = &sub_141CABB40;
    w98_at<std::uintptr_t>(obj, base_off) = reinterpret_cast<std::uintptr_t>(&off_14285A620);
    w98_at<std::int32_t>(obj, base_off + 136) = 0;
    w98_at<std::uintptr_t>(obj, base_off + 472) = 0;
}

static std::int32_t s3m_wave_value(std::int8_t pos, std::uint8_t wave_type) {
    std::uint8_t idx = static_cast<std::uint8_t>(pos) & 0x1Fu;
    switch (wave_type & 3u) {
        case 0: return byte_142BD6E60[idx];
        case 1: {
            std::uint8_t ramp = static_cast<std::uint8_t>(idx * 8u);
            return (pos < 0) ? static_cast<std::uint8_t>(~ramp) : ramp;
        }
        case 2: return 255;
        case 3: {
            std::int32_t& seed = reinterpret_cast<std::int32_t*>(off_142BCD7B0)[42];
            seed = 214013 * seed + 2531011;
            return (static_cast<std::uint32_t>(seed) >> 16) & 0xFFu;
        }
        default: return 0;
    }
}

}  // namespace

// 0x141D0AE78 (1628B) [IDA 0x141D0A278]
std::int64_t FmodCodecS3mUpdateEffects(std::uintptr_t codec) {
    std::int32_t num_ch = w98_at<std::int32_t>(codec, 1032);
    std::uint8_t order = w98_at<std::uint8_t>(codec, 776 + w98_at<std::int32_t>(codec, 2828));
    std::uintptr_t pat_data = w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(codec, 752), 16LL * order + 8);
    const auto* note = reinterpret_cast<const std::uint8_t*>(
        pat_data + 5ULL * static_cast<std::size_t>(w98_at<std::int32_t>(codec, 2824)) * static_cast<std::size_t>(num_ch));
    if (!note || num_ch <= 0) return 0;

    std::uintptr_t dummy_ch = reinterpret_cast<std::uintptr_t>(&off_142BD7420);
    std::uintptr_t dummy_inst = reinterpret_cast<std::uintptr_t>(&qword_142BD73E0);

    for (std::int32_t ch_idx = 0; ch_idx < num_ch; ++ch_idx, note += 5) {
        std::uintptr_t trk = w98_at<std::uintptr_t>(codec, 1040 + 8LL * ch_idx);
        std::uint8_t inst_num = w98_at<std::uint8_t>(trk, 864);
        std::uintptr_t inst = (static_cast<std::int32_t>(inst_num) >= w98_at<std::int32_t>(codec, 2060))
                                  ? dummy_inst
                                  : (codec + 2848 + 56ULL * inst_num);

        std::uintptr_t voice = w98_at<std::uintptr_t>(trk, 0);
        if (voice == trk && w98_at<std::uintptr_t>(trk, 8) == trk) {
            voice = dummy_ch;
        }

        std::uint8_t effect = note[3];
        std::uint8_t param = note[4];
        std::uint8_t param_lo = param & 0x0Fu;
        std::uint8_t param_hi = param >> 4;

        w98_at<std::int32_t>(voice, 740) = 0;
        w98_at<std::int32_t>(voice, 744) = 0;
        w98_at<std::uint8_t>(voice, 724) = 0;

        auto do_vol_slide = [&]() {
            std::uint8_t vs = w98_at<std::uint8_t>(trk, 905);
            std::uintptr_t v = w98_at<std::uintptr_t>(trk, 0);
            if ((vs & 0x0Fu) == 0) w98_at<std::int32_t>(v, 732) += (vs >> 4);
            if ((vs & 0xF0u) == 0) w98_at<std::int32_t>(v, 732) -= (vs & 0x0Fu);
            if (w98_at<std::int32_t>(v, 732) > 64) w98_at<std::int32_t>(v, 732) = 64;
            else if (w98_at<std::int32_t>(v, 732) < 0) w98_at<std::int32_t>(v, 732) = 0;
            w98_at<std::uint8_t>(v, 724) |= 2u;
        };

        auto do_tone_porta = [&]() {
            std::uintptr_t v = w98_at<std::uintptr_t>(trk, 0);
            std::int32_t target = w98_at<std::int32_t>(trk, 912);
            std::int32_t cur = w98_at<std::int32_t>(v, 728);
            std::int32_t step = 4 * static_cast<std::int32_t>(w98_at<std::uint8_t>(trk, 916));
            if (cur < target) {
                cur += step;
                if (cur > target) cur = target;
            } else if (cur > target) {
                cur -= step;
                if (cur < target) cur = target;
            }
            w98_at<std::int32_t>(v, 728) = cur;
            w98_at<std::uint8_t>(v, 724) |= 1u;
        };

        switch (effect) {
            case 4:
                do_vol_slide();
                break;
            case 5: {
                std::uint8_t spd = w98_at<std::uint8_t>(trk, 900);
                if (spd < 0xE0u) w98_at<std::int32_t>(voice, 728) += 4 * static_cast<std::int32_t>(spd);
                w98_at<std::uint8_t>(voice, 724) |= 1u;
                break;
            }
            case 6: {
                std::uint8_t spd = w98_at<std::uint8_t>(trk, 900);
                if (spd < 0xE0u) {
                    w98_at<std::int32_t>(voice, 728) -= 4 * static_cast<std::int32_t>(spd);
                    w98_at<std::uint8_t>(voice, 724) |= (w98_at<std::int32_t>(voice, 728) >= 1) ? 1u : 0x20u;
                }
                break;
            }
            case 7:
                do_tone_porta();
                break;
            case 8:
                sub_141D04850(trk, param_lo, param_hi, &off_142BD7420);
                break;
            case 9: {
                std::uint8_t cnt = w98_at<std::uint8_t>(trk, 934);
                std::uint8_t on_t = w98_at<std::uint8_t>(trk, 935);
                if (cnt >= on_t) w98_at<std::int32_t>(voice, 740) = -w98_at<std::int32_t>(voice, 732);
                ++cnt;
                if (cnt >= static_cast<std::uint32_t>(on_t) + w98_at<std::uint8_t>(trk, 936)) cnt = 0;
                w98_at<std::uint8_t>(trk, 934) = cnt;
                w98_at<std::uint8_t>(voice, 724) |= 2u;
                break;
            }
            case 10: {
                std::uint8_t arp = w98_at<std::uint8_t>(trk, 937);
                if (arp) {
                    std::int32_t rem = w98_at<std::int32_t>(codec, 2812) % 3;
                    if (rem == 1 || rem == 2) {
                        std::uint8_t semi = (rem == 1) ? (arp >> 4) : (arp & 0x0Fu);
                        std::uint32_t c2spd = w98_at<std::uint32_t>(inst, 16);
                        std::uint8_t base_note = w98_at<std::uint8_t>(trk, 865);
                        if (c2spd) {
                            w98_at<std::int32_t>(voice, 744) = static_cast<std::int32_t>(
                                (8363u * static_cast<std::uint32_t>(dword_142BD6F80[base_note + semi])) / c2spd -
                                (8363u * static_cast<std::uint32_t>(dword_142BD6F80[base_note])) / c2spd);
                        } else {
                            w98_at<std::int32_t>(voice, 744) =
                                dword_142BD6F80[base_note + semi] - dword_142BD6F80[base_note];
                        }
                    }
                    w98_at<std::uint8_t>(voice, 724) |= 1u;
                }
                break;
            }
            case 11:
                sub_141D04850(trk, param_lo, param_hi, &off_142BD7420);
                do_vol_slide();
                break;
            case 12:
                do_tone_porta();
                do_vol_slide();
                break;
            case 17: {
                std::uint8_t retrig = w98_at<std::uint8_t>(trk, 908);
                if (retrig && (w98_at<std::int32_t>(codec, 2812) % retrig) == 0) {
                    std::int32_t& vol = w98_at<std::int32_t>(voice, 732);
                    switch (w98_at<std::uint8_t>(trk, 907)) {
                        case 1: --vol; break;
                        case 2: vol -= 2; break;
                        case 3: vol -= 4; break;
                        case 4: vol -= 8; break;
                        case 5: vol -= 16; break;
                        case 6: vol = 0; break;
                        case 7: vol >>= 1; break;
                        case 9: ++vol; break;
                        case 10: vol += 2; break;
                        case 11: vol += 4; break;
                        case 12: vol += 8; break;
                        case 13: vol += 16; break;
                        case 15: vol *= 2; break;
                        default: break;
                    }
                    if (vol > 64) vol = 64;
                    if (vol < 0) vol = 0;
                    w98_at<std::int32_t>(voice, 736) = w98_at<std::uint8_t>(codec, 1912 + ch_idx);
                    w98_at<std::int32_t>(voice, 728) = w98_at<std::int32_t>(trk, 868);
                    w98_at<std::int32_t>(voice, 744) = 0;
                    w98_at<std::uint8_t>(voice, 724) |= 0x0Fu;
                }
                break;
            }
            case 18: {
                std::int8_t pos = w98_at<std::int8_t>(trk, 922);
                std::uintptr_t v = w98_at<std::uintptr_t>(trk, 0);
                std::int32_t wv = s3m_wave_value(pos, w98_at<std::uint8_t>(trk, 950) >> 4);
                std::int32_t delta = (wv * static_cast<std::int32_t>(w98_at<std::uint8_t>(trk, 924))) >> 6;
                if (pos < 0) {
                    if (w98_at<std::int16_t>(v, 732) - delta < 0) delta = w98_at<std::int32_t>(v, 732);
                    w98_at<std::int32_t>(v, 740) = -delta;
                } else {
                    std::int32_t cur_v = w98_at<std::int32_t>(v, 732);
                    w98_at<std::int32_t>(v, 740) = (cur_v + delta > 64) ? (64 - cur_v) : delta;
                }
                std::int8_t next_p = static_cast<std::int8_t>(pos + w98_at<std::int8_t>(trk, 924));
                if (next_p > 31) next_p = static_cast<std::int8_t>(next_p - 64);
                w98_at<std::int8_t>(trk, 922) = next_p;
                w98_at<std::uint8_t>(v, 724) |= 2u;
                break;
            }
            case 19: {
                if (param_hi == 12) {
                    if (w98_at<std::int32_t>(codec, 2812) == param_lo) {
                        w98_at<std::int32_t>(voice, 732) = 0;
                        w98_at<std::uint8_t>(voice, 724) |= 2u;
                    }
                } else if (param_hi == 13) {
                    if (w98_at<std::int32_t>(codec, 2812) == param_lo) {
                        if (voice == dummy_ch) {
                            if (sub_141D53850(codec, trk, inst, &voice)) {
                                voice = dummy_ch;
                                qword_142BD76E0 = dummy_inst;
                            }
                        }
                        if (note[1]) {
                            w98_at<std::int32_t>(voice, 732) = w98_at<std::uint8_t>(inst, 12);
                            std::uint8_t wc = w98_at<std::uint8_t>(trk, 950);
                            if ((wc & 0x0Fu) < 4) w98_at<std::uint8_t>(trk, 918) = 0;
                            if ((wc & 0xF0u) < 0x40u) w98_at<std::uint8_t>(trk, 922) = 0;
                            w98_at<std::uint8_t>(trk, 934) = 0;
                            w98_at<std::uint8_t>(voice, 724) |= 2u;
                        }
                        w98_at<std::int32_t>(voice, 736) = w98_at<std::uint8_t>(codec, 1912 + ch_idx);
                        w98_at<std::int32_t>(voice, 728) = w98_at<std::int32_t>(trk, 868);
                        w98_at<std::int32_t>(voice, 744) = 0;
                        w98_at<std::uint8_t>(voice, 724) |= 5u;
                        if (note[2]) {
                            w98_at<std::int32_t>(voice, 732) = static_cast<std::int32_t>(note[2]) - 1;
                            w98_at<std::uint8_t>(voice, 724) |= 2u;
                        }
                        w98_at<std::uint8_t>(voice, 724) |= 8u;
                    } else {
                        w98_at<std::uint8_t>(voice, 724) &= ~0x0Fu;
                    }
                }
                break;
            }
            case 21: {
                std::int8_t pos = w98_at<std::int8_t>(trk, 918);
                std::uintptr_t v = w98_at<std::uintptr_t>(trk, 0);
                std::int32_t wv = s3m_wave_value(pos, w98_at<std::uint8_t>(trk, 950));
                std::int32_t delta = (wv * static_cast<std::int32_t>(w98_at<std::uint8_t>(trk, 920))) >> 7;
                if (pos < 0) delta = -delta;
                w98_at<std::int32_t>(v, 744) = delta;
                std::int8_t next_p = static_cast<std::int8_t>(pos + w98_at<std::int8_t>(trk, 919));
                if (next_p > 31) next_p = static_cast<std::int8_t>(next_p - 64);
                w98_at<std::int8_t>(trk, 918) = next_p;
                w98_at<std::uint8_t>(v, 724) |= 1u;
                break;
            }
            default:
                break;
        }

        voice = w98_at<std::uintptr_t>(trk, 0);
        if (!(w98_at<std::int32_t>(voice, 728) + w98_at<std::int32_t>(voice, 744))) {
            w98_at<std::uint8_t>(voice, 724) &= ~1u;
        }
        std::uint8_t flags = w98_at<std::uint8_t>(voice, 724);
        if (flags & 8u) sub_141D533D0(codec, inst, voice, 0, 0);
        if (flags & 2u) sub_141C955E0(voice + 32, param_lo, 0, &off_142BD7420);
        if (flags & 4u) sub_141C94720(voice + 32, param_lo, 1, &off_142BD7420);
        if (flags & 1u) {
            std::int32_t per = w98_at<std::int32_t>(voice, 728) + w98_at<std::int32_t>(voice, 744);
            if (per < 1) per = 1;
            sub_141C939A0(voice + 32, 0xDA7600u % static_cast<std::uint32_t>(per));
        }
        if (flags & 0x20u) {
            sub_141C959F0(voice + 32, 4, voice, &off_142BD7420);
            sub_141C81830(w98_at<std::uintptr_t>(codec, 40), 1, 0);
            w98_at<std::int32_t>(voice, 752) = 0;
        }
    }
    return 0;
}

// 0x141CD6730 (1495B) [IDA 0x141CD5B30]
std::int64_t FmodPluginFactoryCreateDsp(std::uintptr_t factory, std::uintptr_t desc, std::uintptr_t* out_dsp) {
    static constexpr const char* kSrcFile =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_pluginfactory.cpp";

    if (!desc || !out_dsp) return 37;

    std::uintptr_t dsp = *out_dsp;
    std::uint32_t sz = w98_at<std::uint32_t>(desc, 168);
    if (!dsp) {
        std::int32_t cat = w98_at<std::int32_t>(desc, 172);
        switch (cat) {
            case 0: {
                if (sz < 480u) sz = 480u;
                w98_at<std::uint32_t>(desc, 168) = sz;
                dsp = sw_w_141c984c0(off_142BCD7B0[1], static_cast<std::int32_t>(sz), kSrcFile, 1765, 0);
                if (!dsp) return 43;
                sub_141C9ABF0(dsp);
                w98_at<std::uintptr_t>(dsp, 0) = off_142858F38;
                break;
            }
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8: {
                std::int32_t flags = (static_cast<std::uint32_t>(cat - 3) <= 1u) ? 0x300000 : 0x200000;
                if (sz < 1528u) sz = 1528u;
                dsp = sw_w_141c984c0(off_142BCD7B0[1], static_cast<std::int32_t>(sz), kSrcFile, 1905, flags);
                if (!dsp) return 43;
                switch (w98_at<std::int32_t>(desc, 172)) {
                    case 1: init_embedded_dsp_codec(dsp, vftable_sound_fmod_pluginfactory_CDD0, 10896); break;
                    case 2: init_embedded_dsp_codec(dsp, vftable_sound_fmod_pluginfactory_CEB0, 2192); break;
                    case 5: init_embedded_dsp_codec(dsp, vftable_sound_fmod_pluginfactory_CF90, 5776); break;
                    case 6: init_embedded_dsp_codec(dsp, vftable_sound_fmod_pluginfactory_D070, 9872); break;
                    case 8: init_embedded_dsp_codec(dsp, vftable_sound_fmod_pluginfactory_D150, 18960); break;
                    default: return 25;
                }
                break;
            }
            case 9: {
                if (sz < 480u) sz = 480u;
                w98_at<std::uint32_t>(desc, 168) = sz;
                dsp = sw_w_141c984c0(off_142BCD7B0[1], static_cast<std::int32_t>(sz), kSrcFile, 1688, 0);
                sub_141C9ABF0(dsp);
                w98_at<std::uintptr_t>(dsp, 0) = off_14285D310;
                if (!dsp) {
                    *out_dsp = 0;
                    return 43;
                }
                break;
            }
            case 10: {
                if (sz < 544u) sz = 544u;
                dsp = sw_w_141c984c0(off_142BCD7B0[1], static_cast<std::int32_t>(sz), kSrcFile, 2038, 0);
                if (!dsp) return 43;
                sub_141C9ABF0(dsp);
                w98_at<std::uintptr_t>(dsp, 0) = vftable_sound_fmod_pluginfactory_D3D8;
                break;
            }
            case 11: {
                if (sz < 648u) sz = 648u;
                dsp = sw_w_141c984c0(off_142BCD7B0[1], static_cast<std::int32_t>(sz), kSrcFile, 1995, 0);
                if (!dsp) return 43;
                sub_141CA8B20(dsp);
                w98_at<std::uintptr_t>(dsp, 0) = vftable_sound_fmod_pluginfactory_D230;
                break;
            }
            default:
                return 37;
        }
    }

    w98_at<std::uintptr_t>(dsp, 40) = w98_at<std::uintptr_t>(factory, 1056);
    using AllocFn = std::uint32_t (*)(std::uintptr_t, std::uintptr_t);
    std::uint32_t err = w98_at<AllocFn>(w98_at<std::uintptr_t>(dsp, 0), 40)(dsp, desc);
    if (err) {
        sub_141C97A20(off_142BCD7B0[1], dsp, kSrcFile, 2087);
        return err;
    }

    if (auto create_cb = w98_at<std::uint32_t (*)()>(desc, 40)) {
        w98_at<std::uintptr_t>(dsp, 56) = dsp;
        err = create_cb();
        if (err) {
            sub_141C97A20(off_142BCD7B0[1], dsp, kSrcFile, 2138);
            return err;
        }
    }

    *out_dsp = dsp;
    return 0;
}

// 0x141D405B0 (1469B) [IDA 0x141D3F9B0]
std::int64_t FmodOutputAsioBufferSwitch(std::uintptr_t out, std::int64_t a2, std::int32_t double_buf_idx) {
    (void)a2;
    std::uintptr_t sys = w98_at<std::uintptr_t>(out, 96);
    std::int32_t spk_mode = w98_at<std::int32_t>(sys, 38760);
    std::int32_t out_ch = (spk_mode == 2 || spk_mode == 7 || spk_mode == 8 || spk_mode == 9 || spk_mode == 1000)
                              ? 2
                              : w98_at<std::int32_t>(sys, 1996);

    std::int32_t total_ch = w98_at<std::int32_t>(out, 592) + w98_at<std::int32_t>(out, 596);
    if (w98_at<std::int32_t>(out, 132) && w98_at<std::uintptr_t>(out, 648)) {
        for (std::int32_t i = 0; i < total_ch; ++i) {
            std::uintptr_t bi = w98_at<std::uintptr_t>(out, 696) + 24ULL * static_cast<std::uintptr_t>(i);
            if (!w98_at<std::int32_t>(bi, 0)) continue;
            std::int32_t ch_num = w98_at<std::int32_t>(bi, 4);
            std::int32_t rec_ch = w98_at<std::int32_t>(w98_at<std::uintptr_t>(out, 648), 96);
            if (ch_num >= rec_ch) continue;

            std::int32_t buf_sz = w98_at<std::int32_t>(out, 608);
            std::uintptr_t dst = w98_at<std::uintptr_t>(out, 632) +
                                 4ULL * (static_cast<std::uint32_t>(ch_num) +
                                         static_cast<std::uint32_t>(w98_at<std::int32_t>(out, 640) * rec_ch));
            std::uintptr_t src = w98_at<std::uintptr_t>(bi, 8 + 8LL * double_buf_idx);
            std::int32_t sample_type = w98_at<std::int32_t>(w98_at<std::uintptr_t>(out, 704), 52LL * i + 16);

            switch (sample_type) {
                case 0:
                case 16: sub_141D37A70(dst, src, w98_at<std::int32_t>(out, 656), 2, buf_sz, rec_ch, 1, 1065353216); break;
                case 1:
                case 17: sub_141D37A70(dst, src, w98_at<std::int32_t>(out, 656), 3, buf_sz, rec_ch, 1, 1065353216); break;
                case 2:
                case 18: sub_141D37A70(dst, src, w98_at<std::int32_t>(out, 656), 4, buf_sz, rec_ch, 1, 1065353216); break;
                case 3:
                case 19: sub_141D37A70(dst, src, w98_at<std::int32_t>(out, 656), 5, buf_sz, rec_ch, 1, 1065353216); break;
                case 4:
                case 20: {
                    auto* dst_f = reinterpret_cast<float*>(dst);
                    const auto* src_d = reinterpret_cast<const double*>(src);
                    for (std::int32_t s = 0; s < buf_sz; ++s) {
                        dst_f[s] = static_cast<float>(src_d[static_cast<std::size_t>(s) * static_cast<std::size_t>(rec_ch)]);
                    }
                    break;
                }
                case 8: case 9: case 10: case 11:
                case 24: case 25: case 26: case 27:
                    std::memset(reinterpret_cast<void*>(dst), 0, static_cast<std::size_t>(buf_sz) * 4);
                    break;
                default:
                    break;
            }
        }

        w98_at<std::int32_t>(out, 640) += w98_at<std::int32_t>(out, 608);
        std::uint32_t rec_pos = w98_at<std::uint32_t>(out, 640);
        std::uint32_t rec_len = w98_at<std::uint32_t>(out, 660);
        if (rec_pos >= rec_len) {
            if (w98_at<std::uint8_t>(out, 644)) w98_at<std::uint32_t>(out, 640) = rec_pos - rec_len;
            else w98_at<std::int32_t>(out, 132) = 0;
        }
    }

    if (!sub_141CCFDF0(out, w98_at<std::uintptr_t>(out, 624))) {
        std::ptrdiff_t map_off = 40288;
        for (std::int32_t i = 0; i < total_ch; ++i) {
            std::uintptr_t bi = w98_at<std::uintptr_t>(out, 696) + 24ULL * static_cast<std::uintptr_t>(i);
            if (w98_at<std::int32_t>(bi, 0)) continue;

            std::int32_t spk = w98_at<std::int32_t>(w98_at<std::uintptr_t>(out, 96), map_off);
            if (spk != 0xFFFF && spk >= out_ch) continue;

            map_off += 4;
            std::int32_t buf_sz = w98_at<std::int32_t>(out, 608);
            std::uintptr_t src = (spk == 0xFFFF) ? 0 : (w98_at<std::uintptr_t>(out, 624) + 4ULL * static_cast<std::uint32_t>(spk));
            std::uintptr_t dst = w98_at<std::uintptr_t>(bi, 8 + 8LL * double_buf_idx);
            std::int32_t sample_type = w98_at<std::int32_t>(w98_at<std::uintptr_t>(out, 704), 52LL * i + 16);

            switch (sample_type) {
                case 0:
                case 16:
                    if (!src) std::memset(reinterpret_cast<void*>(dst), 0, static_cast<std::size_t>(2 * buf_sz));
                    else sub_141D37A70(dst, src, 2, 5, buf_sz, 1, out_ch, 1065353216);
                    break;
                case 1:
                case 17:
                    if (!src) std::memset(reinterpret_cast<void*>(dst), 0, static_cast<std::size_t>(3 * buf_sz));
                    else sub_141D37A70(dst, src, 3, 5, buf_sz, 1, out_ch, 1065353216);
                    break;
                case 2:
                case 18:
                    if (!src) std::memset(reinterpret_cast<void*>(dst), 0, static_cast<std::size_t>(4 * buf_sz));
                    else sub_141D37A70(dst, src, 4, 5, buf_sz, 1, out_ch, 1065353216);
                    break;
                case 3:
                case 19:
                    if (!src) std::memset(reinterpret_cast<void*>(dst), 0, static_cast<std::size_t>(4 * buf_sz));
                    else sub_141D37A70(dst, src, 5, 5, buf_sz, 1, out_ch, 1065353216);
                    break;
                case 4:
                case 20:
                    if (!src) {
                        std::memset(reinterpret_cast<void*>(dst), 0, static_cast<std::size_t>(8 * buf_sz));
                    } else {
                        auto* dst_d = reinterpret_cast<double*>(dst);
                        const auto* src_f = reinterpret_cast<const float*>(src);
                        for (std::int32_t s = 0; s < buf_sz; ++s) {
                            dst_d[s] = static_cast<double>(src_f[static_cast<std::size_t>(s) * static_cast<std::size_t>(out_ch)]);
                        }
                    }
                    break;
                case 8: case 9: case 10: case 11:
                case 24: case 25: case 26: case 27:
                    std::memset(reinterpret_cast<void*>(dst), 0, static_cast<std::size_t>(4 * buf_sz));
                    break;
                default:
                    break;
            }
        }
        if (w98_at<std::uint8_t>(out, 616)) sub_141D63850();
    }
    return 0;
}
