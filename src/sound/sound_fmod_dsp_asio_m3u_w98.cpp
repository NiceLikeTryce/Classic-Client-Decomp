#include "wow/sound.h"
#include <cmath>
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
extern float dword_142BCFD18;
void sub_141CC1DA0();

std::uint32_t sub_141D63850();
std::uintptr_t sw_w_141c984c0(std::int64_t* pool, std::int32_t size, const char* file, std::int32_t line, std::int32_t a5);
std::uintptr_t sub_141D64130(std::uintptr_t mem);
std::int32_t sub_1403A9E90(std::uintptr_t drv);
void sub_141D63A60(std::uintptr_t drv, std::uint32_t idx, void* name_buf, std::int64_t len);
std::uint8_t sub_141D64290(std::uintptr_t drv, const void* name_buf);
std::uint32_t sub_141D63750(void* drv_info);
std::uint32_t sub_141D635E0(std::uintptr_t min_sz, std::uintptr_t max_sz, std::uintptr_t pref_sz, std::uintptr_t gran);
std::uint32_t sub_141D63730(double* rate);
std::uint32_t sub_141D63670(std::uintptr_t in_ch, std::uintptr_t out_ch);
void sub_141C97A20(std::int64_t* pool, std::uintptr_t ptr, const char* file, std::int64_t line);
void sub_141D3DF10();
void _guard_check_icall_nop();
void sub_141D3DEA0();
void cfg2_141d3ebb0();
extern std::uintptr_t qword_143291498;
std::uint32_t sub_141D634F0(std::uintptr_t buf_infos, std::uint32_t num_ch, std::uint32_t buf_sz);
std::uint32_t sub_141D63630(std::uintptr_t ch_info);

void sub_141CCC580(std::uintptr_t dsp, std::int32_t* rate);
void sub_141CCB2F0(std::uintptr_t dsp);
void fmod_dynamics_update_stage_c(std::uintptr_t dsp);
void sub_141CCADD0(std::uintptr_t dsp);

std::int64_t sub_141CA3670(std::uintptr_t file, std::uint64_t pos, std::int64_t whence);
std::uint32_t sub_141CA2840(std::uintptr_t file, char* out_ch);
std::int64_t sub_141CA41E0(std::uintptr_t codec, std::int32_t type, const char* name,
                           const void* data, std::int32_t len, std::int32_t a6, std::int32_t a7);
}

namespace {

static inline std::uint32_t w98_rol32_lp(std::uint32_t val, int shift) {
    return (val << shift) | (val >> (32 - shift));
}

}  // namespace

// 0x141CC1FD0 (1664B) [IDA 0x141CC13D0]
std::int64_t FmodDspLowpassSimpleRead(std::uintptr_t dsp, float* inbuf, float* outbuf,
                                      std::uint32_t length, std::int32_t channels) {
    if (!inbuf) return 0;

    float tgt_cut = w98_at<float>(dsp, 484);
    if (tgt_cut != w98_at<float>(dsp, 480) || w98_at<float>(dsp, 492) != w98_at<float>(dsp, 488)) {
        w98_at<float>(dsp, 488) = w98_at<float>(dsp, 492);
        w98_at<float>(dsp, 480) = tgt_cut;
        sub_141CC1DA0();
    }

    std::uint16_t spk_mask = w98_at<std::uint16_t>(dsp, 72);
    if ((((1 << channels) - 1) & spk_mask) == 0) {
        std::memcpy(outbuf, inbuf, static_cast<std::size_t>(4 * channels) * length);
        return 0;
    }

    float c0 = w98_at<float>(dsp, 624);
    float c1 = w98_at<float>(dsp, 628);
    float c2 = w98_at<float>(dsp, 632);
    if (c0 == 0.0f && c1 == 2.0f && c2 == -1.0f) {
        std::memset(outbuf, 0, static_cast<std::size_t>(4 * channels) * length);
        for (std::int32_t ch = 0; ch < channels; ++ch) {
            w98_at<std::uint64_t>(dsp, 496 + 8LL * ch) = 0;
        }
        return 0;
    }

    float dc = dword_142BCFD18;
    std::uint32_t bit = 1;
    for (std::int32_t ch = 0; ch < channels; ++ch) {
        if ((spk_mask & static_cast<std::uint16_t>(bit)) != 0) {
            float y1 = w98_at<float>(dsp, 496 + 8LL * ch);
            float y2 = w98_at<float>(dsp, 500 + 8LL * ch);
            for (std::uint32_t i = 0; i < length; ++i) {
                float x = inbuf[i * static_cast<std::uint32_t>(channels) + static_cast<std::uint32_t>(ch)] + dc;
                dc = -dc;
                float y = x * c0 + y1 * c1 + y2 * c2;
                y2 = y1;
                y1 = y;
                outbuf[i * static_cast<std::uint32_t>(channels) + static_cast<std::uint32_t>(ch)] = y;
            }
            w98_at<float>(dsp, 496 + 8LL * ch) = y1;
            w98_at<float>(dsp, 500 + 8LL * ch) = y2;
        } else {
            for (std::uint32_t i = 0; i < length; ++i) {
                outbuf[i * static_cast<std::uint32_t>(channels) + static_cast<std::uint32_t>(ch)] =
                    inbuf[i * static_cast<std::uint32_t>(channels) + static_cast<std::uint32_t>(ch)];
            }
        }
        bit = w98_rol32_lp(bit, 1);
    }
    dword_142BCFD18 = dc;
    return 0;
}

// 0x141D3F660 (1644B) [IDA 0x141D3EA60]
std::int64_t FmodOutputAsioInit(std::uintptr_t out, std::int32_t selected_driver, std::int64_t flags,
                                std::int32_t* out_rate, std::int32_t num_channels, std::int32_t* out_fmt,
                                std::int32_t a7, std::int32_t a8, std::uintptr_t hwnd) {
    static constexpr const char* kSrcFile =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\win\\src\\fmod_output_asio.cpp";

    (void)flags;
    (void)a7;
    (void)a8;
    off_142BCD7B0 = w98_at<std::int64_t**>(out, 48);
    if (sub_141D63850() != static_cast<std::uint32_t>(-1000)) return 60;

    std::uintptr_t drv = w98_at<std::uintptr_t>(out, 584);
    if (!drv) {
        std::uintptr_t mem = sw_w_141c984c0(off_142BCD7B0[1], 24, kSrcFile, 792, 0);
        drv = sub_141D64130(mem);
        w98_at<std::uintptr_t>(out, 584) = drv;
        if (!drv) return 43;
    }

    if (sub_1403A9E90(drv) <= 0) return 60;

    std::uint32_t drv_idx = (selected_driver >= 0) ? static_cast<std::uint32_t>(selected_driver) : 0u;
    char drv_name[256];
    sub_141D63A60(w98_at<std::uintptr_t>(out, 584), drv_idx, drv_name, 256);

    std::uint8_t asio_info[172];
    std::memset(asio_info, 0, 164);
    *reinterpret_cast<std::uintptr_t*>(asio_info + 164) = hwnd;
    if (!sub_141D64290(w98_at<std::uintptr_t>(out, 584), drv_name)) return 60;

    *out_fmt = 5;
    if (sub_141D63750(asio_info)) return 60;
    if (sub_141D635E0(out + 600, out + 604, out + 608, out + 612)) return 60;

    double sample_rate = 0.0;
    if (sub_141D63730(&sample_rate)) return 60;
    *out_rate = static_cast<std::int32_t>(sample_rate);

    w98_at<std::uint8_t>(out, 616) = (sub_141D63850() == 0) ? 1 : 0;
    if (sub_141D63670(out + 592, out + 596)) return 60;

    std::int32_t in_ch = w98_at<std::int32_t>(out, 592);
    std::int32_t out_ch = w98_at<std::int32_t>(out, 596);
    std::int32_t total_ch = in_ch + out_ch;

    std::uintptr_t buf_infos = sw_w_141c984c0(off_142BCD7B0[1], 24 * total_ch, kSrcFile, 874, 0);
    w98_at<std::uintptr_t>(out, 696) = buf_infos;
    if (!buf_infos) return 43;

    std::uintptr_t ch_infos = sw_w_141c984c0(off_142BCD7B0[1], 52 * total_ch, kSrcFile, 880, 0);
    w98_at<std::uintptr_t>(out, 704) = ch_infos;
    if (!ch_infos) {
        sub_141C97A20(off_142BCD7B0[1], w98_at<std::uintptr_t>(out, 696), kSrcFile, 883);
        w98_at<std::uintptr_t>(out, 696) = 0;
        return 43;
    }

    std::uint32_t pref_sz = w98_at<std::uint32_t>(out, 608);
    std::uint32_t mix_bytes = 0;
    switch (*out_fmt) {
        case 0: mix_bytes = 0; break;
        case 1: mix_bytes = static_cast<std::uint32_t>(num_channels) * pref_sz; break;
        case 2: mix_bytes = static_cast<std::uint32_t>(num_channels) * 2u * pref_sz; break;
        case 3: mix_bytes = static_cast<std::uint32_t>(num_channels) * ((24ULL * pref_sz) >> 3); break;
        case 4:
        case 5: mix_bytes = static_cast<std::uint32_t>(num_channels) * ((32ULL * pref_sz) >> 3); break;
        case 6: mix_bytes = static_cast<std::uint32_t>(num_channels) * (((pref_sz + 13u) / 14u) * 8u); break;
        case 7: mix_bytes = static_cast<std::uint32_t>(num_channels) * 36u * ((pref_sz + 63u) >> 6); break;
        case 8:
        case 9: mix_bytes = static_cast<std::uint32_t>(num_channels) * (((pref_sz + 27u) / 28u) * 16u); break;
        case 10:
        case 11:
        case 12:
        case 13:
        case 15: mix_bytes = pref_sz; break;
        default: break;
    }

    std::uintptr_t mix_buf = sw_w_141c984c0(off_142BCD7B0[1], static_cast<std::int32_t>(mix_bytes), kSrcFile, 896, 0);
    w98_at<std::uintptr_t>(out, 624) = mix_buf;
    if (!mix_buf) {
        sub_141C97A20(off_142BCD7B0[1], w98_at<std::uintptr_t>(out, 696), kSrcFile, 899);
        sub_141C97A20(off_142BCD7B0[1], w98_at<std::uintptr_t>(out, 704), kSrcFile, 900);
        w98_at<std::uintptr_t>(out, 696) = 0;
        w98_at<std::uintptr_t>(out, 704) = 0;
        return 43;
    }

    std::uintptr_t cur = w98_at<std::uintptr_t>(out, 696);
    for (std::int32_t i = 0; i < in_ch; ++i, cur += 24) {
        w98_at<std::int32_t>(cur, 0) = 1;
        w98_at<std::int32_t>(cur, 4) = i;
        w98_at<std::uintptr_t>(cur, 8) = 0;
        w98_at<std::uintptr_t>(cur, 16) = 0;
    }
    for (std::int32_t i = 0; i < out_ch; ++i, cur += 24) {
        w98_at<std::int32_t>(cur, 0) = 0;
        w98_at<std::int32_t>(cur, 4) = i;
        w98_at<std::uintptr_t>(cur, 8) = 0;
        w98_at<std::uintptr_t>(cur, 16) = 0;
    }

    w98_at<void (*)()>(out, 664) = &sub_141D3DF10;
    w98_at<void (*)()>(out, 672) = &_guard_check_icall_nop;
    w98_at<void (*)()>(out, 680) = &sub_141D3DEA0;
    w98_at<void (*)()>(out, 688) = &cfg2_141d3ebb0;
    qword_143291498 = out;

    if (sub_141D634F0(w98_at<std::uintptr_t>(out, 696), static_cast<std::uint32_t>(total_ch), pref_sz)) {
        sub_141C97A20(off_142BCD7B0[1], w98_at<std::uintptr_t>(out, 696), kSrcFile, 938);
        sub_141C97A20(off_142BCD7B0[1], w98_at<std::uintptr_t>(out, 704), kSrcFile, 939);
        sub_141C97A20(off_142BCD7B0[1], w98_at<std::uintptr_t>(out, 624), kSrcFile, 940);
        w98_at<std::uintptr_t>(out, 696) = 0;
        w98_at<std::uintptr_t>(out, 704) = 0;
        w98_at<std::uintptr_t>(out, 624) = 0;
        return 56;
    }

    std::uintptr_t sys = w98_at<std::uintptr_t>(out, 96);
    std::uintptr_t name_arr = sw_w_141c984c0(off_142BCD7B0[1], 8 * total_ch, kSrcFile, 951, 0);
    w98_at<std::uintptr_t>(sys, 38144) = name_arr;
    if (!name_arr) return 43;

    w98_at<std::int32_t>(sys, 38136) = 0;
    for (std::int32_t i = 0; i < total_ch; ++i) {
        std::uintptr_t ci = w98_at<std::uintptr_t>(out, 704) + 52ULL * static_cast<std::uintptr_t>(i);
        std::uintptr_t bi = w98_at<std::uintptr_t>(out, 696) + 24ULL * static_cast<std::uintptr_t>(i);
        w98_at<std::int32_t>(ci, 0) = w98_at<std::int32_t>(bi, 4);
        w98_at<std::int32_t>(ci, 4) = w98_at<std::int32_t>(bi, 0);
        if (sub_141D63630(ci)) break;
        if (!w98_at<std::int32_t>(ci, 4)) {
            std::int32_t slot = w98_at<std::int32_t>(sys, 38136)++;
            w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(sys, 38144), 8LL * slot) = ci + 20;
        }
    }
    return 0;
}

// 0x141CCBAF0 (1517B) [IDA 0x141CCAEF0]
std::int64_t FmodDspDynamicsReset(std::uintptr_t dsp_iface) {
    std::uintptr_t dsp = dsp_iface ? (dsp_iface - 56) : 0;
    off_142BCD7B0 = w98_at<std::int64_t**>(dsp, 48);
    w98_at<std::int16_t>(dsp, 964) = -1;
    w98_at<std::int32_t>(dsp, 960) = 0;

    std::int32_t num_params = w98_at<std::int32_t>(dsp, 264);
    for (std::int32_t i = 0; i < num_params; ++i) {
        using ParamFn = std::int64_t (*)(std::uintptr_t, std::uint32_t);
        std::uintptr_t vt = w98_at<std::uintptr_t>(dsp, 0);
        std::int64_t res = w98_at<ParamFn>(vt, 104)(dsp, static_cast<std::uint32_t>(i));
        if (static_cast<std::int32_t>(res)) return res;
    }

    std::uintptr_t sys = w98_at<std::uintptr_t>(dsp, 40);
    w98_at<std::int32_t>(dsp, 956) = w98_at<std::int32_t>(sys, 1984);
    w98_at<std::int32_t>(dsp, 960) = w98_at<std::int32_t>(sys, 1996);

    w98_at<float>(dsp, 480) = w98_at<float>(dsp, 484);
    w98_at<float>(dsp, 496) = w98_at<float>(dsp, 500);
    w98_at<float>(dsp, 504) = w98_at<float>(dsp, 508);
    w98_at<float>(dsp, 512) = w98_at<float>(dsp, 516);
    w98_at<float>(dsp, 520) = w98_at<float>(dsp, 524);
    w98_at<float>(dsp, 528) = w98_at<float>(dsp, 532);
    w98_at<float>(dsp, 540) = w98_at<float>(dsp, 544);

    float wet = w98_at<float>(dsp, 492);
    w98_at<float>(dsp, 488) = wet;
    w98_at<float>(dsp, 620) = 1.0f - wet;
    w98_at<std::int32_t>(dsp, 616) = 1006632960;
    w98_at<std::int32_t>(dsp, 628) = 1031798784;

    sub_141CCC580(dsp, &w98_at<std::int32_t>(dsp, 956));
    sub_141CCB2F0(dsp);

    float p512 = w98_at<float>(dsp, 512);
    float mid = (w98_at<float>(dsp, 504) + 1.0f) * 0.5f;
    float low = (1.0f - p512) * mid;
    float high_off = (1.0f - mid) * p512;
    float high = high_off + mid;
    float width_scale = 1.0f - w98_at<float>(dsp, 520);

    float d_low = std::fminf(mid - low, low) * width_scale;
    float d_high = std::fminf(1.0f - high, high_off) * width_scale;
    w98_at<float>(dsp, 548) = low - d_low;
    w98_at<float>(dsp, 552) = low + d_low;
    w98_at<float>(dsp, 556) = high - d_high;
    w98_at<float>(dsp, 560) = high + d_high;

    fmod_dynamics_update_stage_c(dsp);
    sub_141CCADD0(dsp);
    return 0;
}

// 0x141D08240 (1455B) [IDA 0x141D07640]
std::int64_t FmodCodecTagReadM3u(std::uintptr_t codec) {
    std::uintptr_t file = w98_at<std::uintptr_t>(codec, 480);
    std::int64_t res = sub_141CA3670(file, 0, 0);
    if (static_cast<std::int32_t>(res)) return res;

    char ch = 0;
    while (!sub_141CA2840(w98_at<std::uintptr_t>(codec, 480), &ch)) {
        if (ch == ' ' || ch == '\t' || ch == '\n' || ch == '\r') continue;

        if (sub_141CA3670(w98_at<std::uintptr_t>(codec, 480), 0xFFFFFFFFULL, 1) ||
            sub_141CA2840(w98_at<std::uintptr_t>(codec, 480), &ch)) {
            return 0;
        }

        if (ch == '#' || ch == '[') {
            while (!sub_141CA2840(w98_at<std::uintptr_t>(codec, 480), &ch)) {
                if (ch == '\n') break;
                if (ch == '\r') {
                    char next_ch = 0;
                    sub_141CA2840(w98_at<std::uintptr_t>(codec, 480), &next_ch);
                    sub_141CA3670(w98_at<std::uintptr_t>(codec, 480), 0xFFFFFFFFULL, 1);
                    if (next_ch != '\n') break;
                }
            }
            continue;
        }

        if (sub_141CA3670(w98_at<std::uintptr_t>(codec, 480), 0xFFFFFFFFULL, 1)) return 0;

        char line_buf[513];
        std::int32_t len = 0;
        while (!sub_141CA2840(w98_at<std::uintptr_t>(codec, 480), &ch)) {
            if (ch == ' ' || ch == '\t' || ch == '\n' || ch == '\r') continue;
            if (sub_141CA3670(w98_at<std::uintptr_t>(codec, 480), 0xFFFFFFFFULL, 1)) return 0;

            bool emitted = false;
            while (!sub_141CA2840(w98_at<std::uintptr_t>(codec, 480), &ch)) {
                if (ch == '\n') {
                    line_buf[len] = '\0';
                    sub_141CA41E0(codec, 8, "FILE", line_buf, len + 1, 3, 0);
                    emitted = true;
                    break;
                }
                if (ch == '\r') {
                    char next_ch = 0;
                    sub_141CA2840(w98_at<std::uintptr_t>(codec, 480), &next_ch);
                    sub_141CA3670(w98_at<std::uintptr_t>(codec, 480), 0xFFFFFFFFULL, 1);
                    if (next_ch != '\n') {
                        line_buf[len] = '\0';
                        sub_141CA41E0(codec, 8, "FILE", line_buf, len + 1, 3, 0);
                        emitted = true;
                        break;
                    }
                } else if (len < 512) {
                    line_buf[len++] = ch;
                }
            }
            if (!emitted) return 0;
            break;
        }
    }
    return 0;
}

// 0x141D1E8B0 (1407B) [IDA 0x141D1DCB0]
std::int64_t FmodChannelRealSetMode(std::uintptr_t rch, std::int32_t mode) {
    std::uint32_t& cur = w98_at<std::uint32_t>(rch, 72);
    if ((mode & 7) != 0) {
        cur &= 0xFFFFFFF8u;
        if (mode & 1) cur |= 1u;
        else if (mode & 2) cur |= 2u;
        else if (mode & 4) cur |= 4u;
    }

    if (mode & 0x40000) {
        cur = (cur & ~0x80000u) | 0x40000u;
    } else if (mode & 0x80000) {
        cur = (cur & ~0x40000u) | 0x80000u;
    }

    if (mode & 0x100000) {
        cur = (cur & 0xFB9FFFFFu) | 0x100000u;
    } else if (mode & 0x200000) {
        cur = (cur & 0xFBAFFFFFu) | 0x200000u;
    } else if (mode & 0x400000) {
        cur = (cur & 0xFBCFFFFFu) | 0x400000u;
    } else if (mode & 0x4000000) {
        cur = (cur & 0xFF8FFFFFu) | 0x4000000u;
    }

    if (mode & 0x40000000) cur |= 0x40000000u;
    else cur &= 0xBFFFFFFFu;

    if (mode < 0) cur |= 0x80000000u;
    else cur &= 0x7FFFFFFFu;

    if (mode & 8) {
        std::uintptr_t parent = w98_at<std::uintptr_t>(rch, 40);
        if (parent) {
            cur = (cur & 0xFFFFFFE7u) | 8u;
            w98_at<float>(parent, 524) = 1.0f;
            w98_at<std::int32_t>(parent, 596) = 0;
            w98_at<float>(parent, 520) = 1.0f;
            w98_at<float>(parent, 568) = 1.0f;
            w98_at<float>(parent, 528) = 1.0f;
            return 0;
        }
    } else if (mode & 0x10) {
        cur = (cur & 0xFFFFFFE7u) | 0x10u;
    }
    return 0;
}
