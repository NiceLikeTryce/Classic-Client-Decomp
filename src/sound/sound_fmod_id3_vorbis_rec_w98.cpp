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
std::int64_t sub_141CA30C0(std::uintptr_t file, void* buf, std::int32_t elem_sz, std::uint32_t cnt, std::int32_t* read_out);
std::uint32_t sub_141CA00F0(const void* s);
void sub_141CA41E0(std::uintptr_t codec, std::int32_t type, const char* name, const void* data,
                   std::int32_t len, std::int32_t fmt, std::int32_t flags);
void sub_1402F73C0(void* dst, const char* fmt, std::int32_t val);

std::int64_t sub_141D55AE0();
std::int64_t sub_141D55720(std::uintptr_t vf, std::uintptr_t dst);
std::int8_t sub_141D73580(std::uintptr_t vi1, std::uintptr_t vi2);
std::int32_t cfg2_141d53c00(std::uintptr_t vi, std::int64_t mode);
std::uintptr_t vorbis_window(std::uintptr_t dsp, std::int64_t mode);
void sub_141D553C0(std::uintptr_t vf, std::uintptr_t src, std::uintptr_t vi, std::uintptr_t dsp,
                   float** pcm, std::int32_t n);
void vorbis_synthesis_lapout(std::uintptr_t dsp, float*** out_pcm);
void ov_splice(float** out_pcm, float** in_pcm, std::int32_t n1, std::int32_t n2,
               std::int32_t ch1, std::int32_t ch2, std::uintptr_t w1, std::uintptr_t w2);

void sub_141D37A70(std::uintptr_t dst, std::uintptr_t src, std::int32_t dst_fmt, std::int32_t src_fmt,
                   std::int32_t samples, std::int32_t dst_step, std::int32_t src_step, std::int32_t gain_bits);
}

namespace {

static inline std::int16_t clamp_f32_to_s16(float x) {
    float v = std::fmaxf(x, -1.0f);
    if (v >= 1.0f) v = 1.0f;
    return static_cast<std::int16_t>(static_cast<std::int32_t>(v * 32767.0f));
}

static std::uint32_t fmod_samples_to_bytes(std::int32_t fmt, std::uint32_t samples, std::int32_t channels) {
    std::uint32_t ch = static_cast<std::uint32_t>(channels);
    switch (fmt) {
        case 0: return 0;
        case 1: return ch * samples;
        case 2: return ch * 2u * samples;
        case 3: return ch * 3u * samples;
        case 4:
        case 5: return ch * 4u * samples;
        case 6: return ch * (((samples + 13u) / 14u) * 8u);
        case 7: return ch * 36u * ((samples + 63u) >> 6);
        case 8:
        case 9: return ch * (((samples + 27u) / 28u) * 16u);
        case 10:
        case 11:
        case 12:
        case 13:
        case 15: return samples;
        default: return 0;
    }
}

static std::uint32_t fmod_frame_bytes(std::int32_t fmt, std::int32_t channels) {
    std::uint32_t ch = static_cast<std::uint32_t>(channels);
    switch (fmt) {
        case 0: return 0;
        case 1: return ch;
        case 2: return 2u * ch;
        case 3: return 3u * ch;
        case 4:
        case 5: return 4u * ch;
        case 6: return 8u * ch;
        case 7: return 36u * ch;
        case 8:
        case 9: return 16u * ch;
        case 10:
        case 11:
        case 12:
        case 13:
        case 15: return 1u;
        default: return 0;
    }
}

}  // namespace

// 0x141D0D400 (1330B) [IDA 0x141D0C800]
std::int64_t FmodCodecTagReadId3v1(std::uintptr_t codec) {
    auto read_tag = [&](const char* tag_name, std::uint32_t field_len, char* out_buf) -> std::int64_t {
        std::memset(out_buf, 0, 31);
        std::int32_t nread = 0;
        std::int64_t res = sub_141CA30C0(w98_at<std::uintptr_t>(codec, 480), out_buf, 1, field_len, &nread);
        if (static_cast<std::int32_t>(res)) return res;
        if (nread != static_cast<std::int32_t>(field_len)) return 19;
        std::uint32_t slen = sub_141CA00F0(out_buf);
        if (slen) {
            sub_141CA41E0(codec, 1, tag_name, out_buf, static_cast<std::int32_t>(slen) + 1, 3, 0);
        }
        return 0;
    };

    char buf[32];
    std::int64_t res = read_tag("TITLE", 30, buf);
    if (static_cast<std::int32_t>(res)) return res;
    res = read_tag("ARTIST", 30, buf);
    if (static_cast<std::int32_t>(res)) return res;
    res = read_tag("ALBUM", 30, buf);
    if (static_cast<std::int32_t>(res)) return res;
    res = read_tag("YEAR", 4, buf);
    if (static_cast<std::int32_t>(res)) return res;
    res = read_tag("COMMENT", 30, buf);
    if (static_cast<std::int32_t>(res)) return res;

    char num_str[16];
    if (buf[28] == 0 && buf[29] != 0) {
        sub_1402F73C0(num_str, "%d", static_cast<std::uint8_t>(buf[29]));
        std::uint32_t nlen = sub_141CA00F0(num_str);
        sub_141CA41E0(codec, 1, "TRACK", num_str, static_cast<std::int32_t>(nlen) + 1, 3, 0);
    }

    std::memset(buf, 0, 31);
    std::int32_t nread = 0;
    res = sub_141CA30C0(w98_at<std::uintptr_t>(codec, 480), buf, 1, 1, &nread);
    if (static_cast<std::int32_t>(res)) return res;
    if (nread != 1) return 19;

    sub_1402F73C0(num_str, "%d", static_cast<std::uint8_t>(buf[0]));
    std::uint32_t glen = sub_141CA00F0(num_str);
    sub_141CA41E0(codec, 1, "GENRE", num_str, static_cast<std::int32_t>(glen) + 1, 3, 0);
    return 0;
}

// 0x141D5AFC0 (1247B) [IDA 0x141D5A3C0]
std::int64_t FmodVorbisOverlapFloatToS16(std::int16_t* dst, const float* win_a, const float* win_b,
                                         const float* prev_pcm, const float* cur_pcm,
                                         std::int32_t stride, std::int32_t n_pre, std::int32_t n_ov1,
                                         std::int32_t n_ov2, std::int32_t n_post) {
    std::int64_t last = 0;
    for (std::int32_t i = 0; i < n_pre; ++i) {
        std::int16_t s = clamp_f32_to_s16(*--prev_pcm);
        *dst = s;
        dst += stride;
        last = static_cast<std::uint32_t>(static_cast<std::int32_t>(s));
    }
    for (std::int32_t i = 0; i < n_ov1; ++i) {
        float v = (*--prev_pcm) * (*--win_a) + (*cur_pcm++) * (*win_b++);
        std::int16_t s = clamp_f32_to_s16(v);
        *dst = s;
        dst += stride;
        last = static_cast<std::uint32_t>(static_cast<std::int32_t>(s));
    }
    for (std::int32_t i = 0; i < n_ov2; ++i) {
        float v = (*--win_a) * (*prev_pcm++) - (*--cur_pcm) * (*win_b++);
        std::int16_t s = clamp_f32_to_s16(v);
        *dst = s;
        dst += stride;
        last = static_cast<std::uint32_t>(static_cast<std::int32_t>(s));
    }
    for (std::int32_t i = 0; i < n_post; ++i) {
        std::int16_t s = clamp_f32_to_s16(-(*--cur_pcm));
        *dst = s;
        dst += stride;
        last = static_cast<std::uint32_t>(static_cast<std::int32_t>(s));
    }
    return last;
}

// 0x141D55AE0 (1213B) [IDA 0x141D54EE0]
std::int64_t FmodVorbisCrosslap(std::uintptr_t ctx, std::uintptr_t vf1, std::uintptr_t vf2) {
    if (vf1 == vf2) return 0;
    if (w98_at<std::int32_t>(vf1, 128) < 2 || w98_at<std::int32_t>(vf2, 128) < 2) {
        return static_cast<std::int64_t>(0xFFFFFFFFFFFFFF7DULL);
    }

    std::int64_t res = sub_141D55AE0();
    if (static_cast<std::int32_t>(res)) return res;
    res = sub_141D55720(ctx, vf2);
    if (static_cast<std::int32_t>(res)) return res;

    std::uintptr_t vi1_base = w98_at<std::uintptr_t>(vf1, 104);
    std::uintptr_t vi1 = (w98_at<std::int32_t>(vf1, 8) && w98_at<std::int32_t>(vf1, 128) >= 3)
                             ? (vi1_base + 40ULL * static_cast<std::uintptr_t>(w98_at<std::int32_t>(vf1, 136)))
                             : vi1_base;

    std::uintptr_t vi2_base = w98_at<std::uintptr_t>(vf2, 104);
    std::uintptr_t vi2 = (w98_at<std::int32_t>(vf2, 8) && w98_at<std::int32_t>(vf2, 128) >= 3)
                             ? (vi2_base + 40ULL * static_cast<std::uintptr_t>(w98_at<std::int32_t>(vf2, 136)))
                             : vi2_base;

    std::int8_t hs1 = vi1_base ? sub_141D73580(vi1_base, vi2_base) : 125;
    std::uintptr_t vi2_chk = w98_at<std::uintptr_t>(vf2, 104);
    std::int8_t hs2 = vi2_chk ? sub_141D73580(vi2_chk, vi2_chk) : 125;

    std::int32_t ch1 = w98_at<std::int32_t>(vi1, 4);
    std::int32_t ch2 = w98_at<std::int32_t>(vi2, 4);
    std::int32_t n1 = cfg2_141d53c00(vi1, 0) >> (hs1 + 1);
    std::int32_t n2 = cfg2_141d53c00(vi2, 0) >> (hs2 + 1);

    std::uintptr_t w1 = vorbis_window(vf1 + 528, 0);
    std::uintptr_t w2 = vorbis_window(vf2 + 528, 0);

    float lap_storage[16][512];
    float* lap_ptrs[16];
    std::int32_t alloc_ch = (ch1 < 16) ? ch1 : 16;
    for (std::int32_t c = 0; c < alloc_ch; ++c) {
        lap_ptrs[c] = lap_storage[c];
    }

    sub_141D553C0(ctx, vf1, vi1, vf1 + 528, lap_ptrs, n1);
    float** out_pcm = nullptr;
    vorbis_synthesis_lapout(vf2 + 528, &out_pcm);
    ov_splice(out_pcm, lap_ptrs, n1, n2, ch1, ch2, w1, w2);
    return 0;
}

// 0x141CD1B90 (1119B) [IDA 0x141CD0F90]
std::int64_t FmodOutputReadRecordBuffer(std::uintptr_t out, std::int32_t* rec_state, std::int64_t a3,
                                        std::uintptr_t dst_buf, std::uint32_t length, std::int32_t a6,
                                        std::int32_t channels) {
    (void)a3;
    (void)a6;
    std::int32_t fmt = rec_state[15];
    std::uint32_t offset_bytes = fmod_samples_to_bytes(fmt, static_cast<std::uint32_t>(rec_state[16]), channels);
    std::uint32_t len_bytes = fmod_samples_to_bytes(fmt, length, channels);
    std::uint32_t frame_sz = fmod_frame_bytes(fmt, channels);

    using LockFn = std::int64_t (*)(std::uintptr_t, std::int32_t*, std::uint32_t, std::uint32_t,
                                    std::uint8_t**, std::uint8_t**, std::uint32_t*, std::uint32_t*);
    std::uint8_t* ptr1 = nullptr;
    std::uint8_t* ptr2 = nullptr;
    std::uint32_t len1 = 0;
    std::uint32_t len2 = 0;
    std::int64_t res = w98_at<LockFn>(out, 552)(out + 56, rec_state, offset_bytes, len_bytes,
                                                &ptr1, &ptr2, &len1, &len2);
    if (static_cast<std::int32_t>(res)) return res;

    if (rec_state[15] == 1) {
        if (ptr1 && len1) {
            for (std::uint32_t i = 0; i < len1; ++i) ptr1[i] ^= 0x80u;
        }
        if (ptr2 && len2) {
            for (std::uint32_t i = 0; i < len2; ++i) ptr2[i] ^= 0x80u;
        }
    }

    std::uintptr_t cur_dst = dst_buf;
    if (ptr1 && len1 && frame_sz) {
        std::uint32_t frames1 = len1 / frame_sz;
        sub_141D37A70(cur_dst, reinterpret_cast<std::uintptr_t>(ptr1), 5, rec_state[15],
                      static_cast<std::int32_t>(frames1) * channels, 1, 1, 1065353216);
        cur_dst += 4ULL * static_cast<std::size_t>(channels) * frames1;
    }
    if (ptr2 && len2 && frame_sz) {
        std::uint32_t frames2 = len2 / frame_sz;
        sub_141D37A70(cur_dst, reinterpret_cast<std::uintptr_t>(ptr2), 5, rec_state[15],
                      static_cast<std::int32_t>(frames2) * channels, 1, 1, 1065353216);
    }

    using UnlockFn = std::int64_t (*)(std::uintptr_t, std::int32_t*, std::uint8_t*, std::uint8_t*,
                                      std::uint32_t, std::uint32_t);
    if (auto unlock = w98_at<UnlockFn>(out, 560)) {
        res = unlock(out + 56, rec_state, ptr1, ptr2, len1, len2);
        if (static_cast<std::int32_t>(res)) return res;
    }

    std::uint32_t new_pos = static_cast<std::uint32_t>(rec_state[16]) + length;
    std::uint32_t total_len = static_cast<std::uint32_t>(rec_state[17]);
    if (new_pos >= total_len) new_pos -= total_len;
    rec_state[16] = static_cast<std::int32_t>(new_pos);
    return 0;
}
