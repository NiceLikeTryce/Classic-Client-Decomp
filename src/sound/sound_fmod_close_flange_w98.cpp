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
void sub_141C89140(std::uintptr_t sys, std::int64_t mask);
std::int64_t sub_141CD11E0(std::uintptr_t output, std::int64_t arg);
void sub_141C959F0(std::uintptr_t chan, std::int64_t code);
void sub_141CA1280(std::uintptr_t thread_obj);
std::int64_t sub_141CA0510(std::uintptr_t crit, std::int64_t arg);
std::int64_t sub_141C988F0(std::int64_t** global_ctx);
std::int64_t sub_141C99BB0(std::uintptr_t obj, std::uint8_t flag);
std::int64_t null_wrap_141c9b540();
void sub_141CD0300();
void kbr_141cd2550();
void sub_141CDF240(std::uintptr_t list_obj, std::int64_t arg);
void sub_141CDF020(std::uintptr_t node, std::uint8_t free_flag);
void sub_141C97A20(std::int64_t* pool, std::uintptr_t ptr, const char* file, std::int64_t line);
std::int64_t sub_141CAAE70(std::uintptr_t dsp_pool);
std::int64_t sub_141C81830(std::uintptr_t sys, std::uint8_t flag, std::int64_t arg);
std::int64_t cfg2_141cddfd0(std::uintptr_t cfg);
void sub_141CDDF70(std::uintptr_t obj);
void sub_141CDE460(std::uintptr_t obj);
std::int64_t sub_141CD7F90();
}

namespace {

static inline std::uint32_t w98_rol32(std::uint32_t val, int shift) {
    return (val << shift) | (val >> (32 - shift));
}

}  // namespace

// 0x141C7D010 (1845B) [IDA 0x141C7C410]
std::int64_t FmodSystemCloseInternal(std::uintptr_t sys, std::int8_t keep_output) {
    static constexpr const char* kSrcFile =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_systemi.cpp";

    sub_141C89140(sys, -1);
    std::uintptr_t output = w98_at<std::uintptr_t>(sys, 1968);
    if (output && w98_at<std::int32_t>(output, 132)) {
        std::int64_t res = sub_141CD11E0(output, 0);
        if (static_cast<std::int32_t>(res)) return res;
    }

    for (std::int32_t i = 0; i < w98_at<std::int32_t>(sys, 576); ++i) {
        sub_141C959F0(w98_at<std::uintptr_t>(sys, 584) + 672ULL * static_cast<std::uintptr_t>(i), 87);
    }
    sub_141C89140(sys, -1);

    if (w98_at<std::uint8_t>(sys, 40200)) {
        sub_141CA1280(sys + 39864);
        w98_at<std::uint8_t>(sys, 40200) = 0;
        const std::ptrdiff_t thread_crits[3] = {40208, 40216, 40224};
        for (int k = 0; k < 3; ++k) {
            std::uintptr_t c = w98_at<std::uintptr_t>(sys, thread_crits[k]);
            sub_141CA0510(c, 0);
            w98_at<std::uintptr_t>(sys, thread_crits[k]) = 0;
        }
    }

    if (w98_at<std::uint8_t>(sys, 33)) {
        std::int64_t res = sub_141C988F0(off_142BCD7B0);
        if (static_cast<std::int32_t>(res)) return res;
    }

    if (std::uintptr_t stream_mgr = w98_at<std::uintptr_t>(sys, 38320)) {
        std::int64_t res = sub_141C99BB0(stream_mgr, 1);
        if (static_cast<std::int32_t>(res)) return res;
        w98_at<std::uintptr_t>(sys, 38320) = 0;
    }

    if (w98_at<std::uintptr_t>(sys, 38496)) {
        std::int64_t res = null_wrap_141c9b540();
        if (static_cast<std::int32_t>(res)) return res;
        w98_at<std::uintptr_t>(sys, 38496) = 0;
    }

    output = w98_at<std::uintptr_t>(sys, 1968);
    if (output) {
        if (w98_at<std::uintptr_t>(output, 472)) {
            w98_at<void (*)()>(output, 64) = &sub_141CD0300;
            std::uintptr_t out2 = w98_at<std::uintptr_t>(sys, 1968);
            std::uintptr_t iface = out2 ? (out2 + 56) : 0;
            using StopFn = void (*)(std::uintptr_t);
            w98_at<StopFn>(out2, 472)(iface);
        } else if (w98_at<std::int32_t>(output, 284)) {
            kbr_141cd2550();
        }
    }

    if (std::uintptr_t obj3120 = w98_at<std::uintptr_t>(sys, 3120)) {
        using RelFn = void (*)(std::uintptr_t, std::uint8_t);
        std::uintptr_t vt = w98_at<std::uintptr_t>(obj3120, 0);
        w98_at<RelFn>(vt, 64)(obj3120, 1);
        w98_at<std::uintptr_t>(sys, 3120) = 0;
    }

    w98_at<std::uint8_t>(sys, 43280) = 0;
    sub_141CDF240(sys + 42064, 0);

    std::uintptr_t head = sys + 42672;
    std::uintptr_t next_raw = w98_at<std::uintptr_t>(sys, 42680);
    std::uintptr_t cur = next_raw ? (next_raw - 8) : 0;
    while (cur != head) {
        std::uintptr_t nr = w98_at<std::uintptr_t>(cur, 8);
        std::uintptr_t nxt = nr ? (nr - 8) : 0;
        sub_141CDF020(cur, 1);
        cur = nxt;
    }
    sub_141CDF020(sys + 42064, 0);
    sub_141CDF020(sys + 39184, 0);

    if (std::uintptr_t p2048 = w98_at<std::uintptr_t>(sys, 2048)) {
        sub_141C97A20(off_142BCD7B0[1], p2048, kSrcFile, 7337);
        w98_at<std::uintptr_t>(sys, 2048) = 0;
        w98_at<std::uintptr_t>(sys, 2040) = 0;
    }

    if (std::uintptr_t p37232 = w98_at<std::uintptr_t>(sys, 37232)) {
        sub_141C97A20(off_142BCD7B0[1], p37232, kSrcFile, 7343);
        std::uintptr_t p37224 = w98_at<std::uintptr_t>(sys, 37224);
        w98_at<std::uintptr_t>(sys, 37232) = 0;
        sub_141C97A20(off_142BCD7B0[1], p37224, kSrcFile, 7346);
        w98_at<std::uintptr_t>(sys, 37224) = 0;
        w98_at<std::uintptr_t>(sys, 37200) = sys + 37200;
        w98_at<std::uintptr_t>(sys, 37208) = sys + 37200;
        w98_at<std::uintptr_t>(sys, 37216) = 0;
    }

    if (std::uintptr_t out = w98_at<std::uintptr_t>(sys, 1968)) {
        if (keep_output) {
            if (w98_at<std::uintptr_t>(out, 320)) {
                w98_at<void (*)()>(out, 64) = &sub_141CD0300;
                std::uintptr_t out2 = w98_at<std::uintptr_t>(sys, 1968);
                std::uintptr_t iface = out2 ? (out2 + 56) : 0;
                using CloseFn = void (*)(std::uintptr_t);
                w98_at<CloseFn>(out2, 320)(iface);
            }
        } else {
            using DtorFn = void (*)(std::uintptr_t);
            std::uintptr_t vt = w98_at<std::uintptr_t>(out, 0);
            w98_at<DtorFn>(vt, 0)(out);
            w98_at<std::uintptr_t>(sys, 1968) = 0;
        }
    }

    const std::ptrdiff_t rel_ptrs[2] = {2016, 2008};
    for (int k = 0; k < 2; ++k) {
        if (std::uintptr_t obj = w98_at<std::uintptr_t>(sys, rel_ptrs[k])) {
            using DtorFn = void (*)(std::uintptr_t);
            std::uintptr_t vt = w98_at<std::uintptr_t>(obj, 0);
            w98_at<DtorFn>(vt, 0)(obj);
            w98_at<std::uintptr_t>(sys, rel_ptrs[k]) = 0;
        }
    }

    const std::ptrdiff_t dsp_pools[4] = {40352, 40648, 40944, 41240};
    for (int k = 0; k < 4; ++k) {
        std::int64_t res = sub_141CAAE70(sys + static_cast<std::uintptr_t>(dsp_pools[k]));
        if (static_cast<std::int32_t>(res)) return res;
    }

    if (std::uintptr_t chans = w98_at<std::uintptr_t>(sys, 584)) {
        sub_141C97A20(off_142BCD7B0[1], chans, kSrcFile, 7457);
        w98_at<std::uintptr_t>(sys, 584) = 0;
        w98_at<std::int32_t>(sys, 576) = 0;
    }

    w98_at<std::uintptr_t>(sys, 1272) = sys + 1272;
    w98_at<std::uintptr_t>(sys, 1280) = sys + 1272;
    w98_at<std::uintptr_t>(sys, 1288) = 0;

    if (std::uintptr_t obj3112 = w98_at<std::uintptr_t>(sys, 3112)) {
        using RelFn = void (*)(std::uintptr_t, std::uint8_t);
        std::uintptr_t vt = w98_at<std::uintptr_t>(obj3112, 0);
        w98_at<RelFn>(vt, 64)(obj3112, 1);
        w98_at<std::uintptr_t>(sys, 3112) = 0;
    }

    std::int64_t res = sub_141C81830(sys, 1, 0);
    if (static_cast<std::int32_t>(res)) return res;
    res = cfg2_141cddfd0(sys + 3192);
    if (static_cast<std::int32_t>(res)) return res;

    for (int i = 0; i < 128; ++i) {
        std::uintptr_t& slot = w98_at<std::uintptr_t>(sys, 2056 + 8LL * i);
        if (slot) {
            sub_141C97A20(off_142BCD7B0[1], slot, kSrcFile, 7496);
            slot = 0;
        }
    }

    const std::ptrdiff_t crits[4] = {3080, 3088, 8400, 3096};
    for (int k = 0; k < 4; ++k) {
        if (std::uintptr_t c = w98_at<std::uintptr_t>(sys, crits[k])) {
            res = sub_141CA0510(c, 0);
            if (static_cast<std::int32_t>(res)) return res;
            w98_at<std::uintptr_t>(sys, crits[k]) = 0;
        }
    }

    if (std::uintptr_t c38576 = w98_at<std::uintptr_t>(sys, 38576)) {
        sub_141CA0510(c38576, 0);
        w98_at<std::uintptr_t>(sys, 38576) = 0;
    }

    sub_141CDDF70(sys + 38680);
    sub_141CDE460(sys + 38712);

    if (std::uintptr_t obj39792 = w98_at<std::uintptr_t>(sys, 39792)) {
        if (!keep_output) {
            using CloseFn = std::int64_t (*)(std::uintptr_t);
            std::uintptr_t vt = w98_at<std::uintptr_t>(obj39792, 0);
            res = w98_at<CloseFn>(vt, 8)(obj39792);
            if (static_cast<std::int32_t>(res)) return res;
            sub_141C97A20(off_142BCD7B0[1], w98_at<std::uintptr_t>(sys, 39792), kSrcFile, 7561);
            w98_at<std::uintptr_t>(sys, 39792) = 0;
        }
    }

    if (w98_at<std::uintptr_t>(sys, 37824) && !keep_output) {
        res = sub_141CD7F90();
        if (static_cast<std::int32_t>(res)) return res;
        w98_at<std::uintptr_t>(sys, 37824) = 0;
        w98_at<std::uint8_t>(sys, 34) = 0;
    }

    w98_at<std::uint8_t>(sys, 33) = 0;
    return 0;
}

// 0x141CB6580 (1728B) [IDA 0x141CB5980]
std::int64_t FmodDspFlangeRead(std::uintptr_t dsp, float* inbuf, float* outbuf, std::uint32_t length,
                               std::int32_t inchannels, std::int32_t outchannels) {
    if (!inbuf) return 0;

    std::uint16_t speaker_mask = w98_at<std::uint16_t>(dsp, 72);
    if ((((1 << inchannels) - 1) & speaker_mask) == 0) {
        std::memcpy(outbuf, inbuf, static_cast<std::size_t>(4 * inchannels) * length);
        return 0;
    }

    float cur_depth = w98_at<float>(dsp, 480);
    float tgt_depth = w98_at<float>(dsp, 484);
    if (cur_depth != tgt_depth ||
        w98_at<float>(dsp, 492) != w98_at<float>(dsp, 488) ||
        w98_at<float>(dsp, 500) != w98_at<float>(dsp, 496) ||
        w98_at<float>(dsp, 508) != w98_at<float>(dsp, 504)) {
        w98_at<float>(dsp, 488) = w98_at<float>(dsp, 492);
        w98_at<float>(dsp, 496) = w98_at<float>(dsp, 500);
        float rate = w98_at<float>(dsp, 508);
        w98_at<float>(dsp, 480) = tgt_depth;
        w98_at<float>(dsp, 504) = rate;
        if (tgt_depth != cur_depth) {
            float d = (static_cast<float>(w98_at<std::int32_t>(dsp, 556)) * tgt_depth * 0.040000003f) * (tgt_depth * 0.5f);
            if (d < 4.0f) d = 4.0f;
            w98_at<float>(dsp, 548) = d;
        }
        w98_at<float>(dsp, 544) = rate / static_cast<float>(w98_at<std::int32_t>(dsp, 556));
    }

    std::uint32_t buf_len = w98_at<std::uint32_t>(dsp, 528);
    float buf_len_f = static_cast<float>(static_cast<std::int32_t>(buf_len));
    std::uint32_t rem = length;
    float* cur_in = inbuf;
    float* cur_out = outbuf;

    while (rem > 0) {
        std::uint32_t pos = w98_at<std::uint32_t>(dsp, 536);
        std::uint32_t chunk = (pos + rem <= buf_len) ? rem : (buf_len - pos);
        std::uint32_t total_samples = static_cast<std::uint32_t>(inchannels) * chunk;

        auto* ring = w98_at<std::int16_t*>(dsp, 520);
        std::uint32_t base_idx = pos * static_cast<std::uint32_t>(inchannels);
        for (std::uint32_t s = 0; s < total_samples; ++s) {
            ring[base_idx + s] = static_cast<std::int16_t>(static_cast<std::int32_t>(cur_in[s] * 16384.0f));
        }

        float dry_mix = w98_at<float>(dsp, 488);
        float wet_mix = w98_at<float>(dsp, 496);
        const float* sin_tbl = &w98_at<float>(dsp, 560);

        for (std::uint32_t f = 0; f < chunk; ++f) {
            float cur_d = w98_at<float>(dsp, 552);
            float tgt_d = w98_at<float>(dsp, 548);
            if (cur_d < tgt_d - 0.015625f) {
                cur_d += 0.015625f;
            } else if (cur_d > tgt_d + 0.015625f) {
                cur_d -= 0.015625f;
            } else {
                cur_d = tgt_d;
            }
            w98_at<float>(dsp, 552) = cur_d;

            std::int32_t phase_i = static_cast<std::int32_t>(w98_at<float>(dsp, 540) * 32768.0f);
            if (phase_i < 0) phase_i = -phase_i;
            std::uint32_t p = static_cast<std::uint32_t>(phase_i) & 0x7FFFu;
            float lfo = 0.0f;
            switch (p >> 13) {
                case 0: lfo = sin_tbl[p]; break;
                case 1: lfo = -w98_at<float>(dsp, 4LL * (16523LL - static_cast<std::int64_t>(p))); break;
                case 2: lfo = -w98_at<float>(dsp, 4LL * static_cast<std::int64_t>(p) - 64976LL); break;
                case 3: lfo = w98_at<float>(dsp, 4LL * (32907LL - static_cast<std::int64_t>(p))); break;
                default: lfo = 0.0f; break;
            }

            float read_pos = ((lfo + 1.0f) * 0.5f * cur_d - cur_d) +
                             static_cast<float>(w98_at<std::int32_t>(dsp, 536)) +
                             static_cast<float>(f);
            if (read_pos < 0.0f) read_pos += buf_len_f;
            else if (read_pos >= buf_len_f) read_pos -= buf_len_f;

            float read_pos_next = read_pos + 1.0f;
            if (read_pos_next < 0.0f) read_pos_next += buf_len_f;
            else if (read_pos_next >= buf_len_f) read_pos_next -= buf_len_f;

            std::int32_t p0 = static_cast<std::int32_t>(read_pos);
            std::int32_t p1 = static_cast<std::int32_t>(read_pos_next);
            float frac = read_pos - static_cast<float>(p0);
            float inv_frac = 1.0f - frac;

            std::uint32_t ch_bit = 1;
            const float* in_frame = cur_in + static_cast<std::size_t>(f) * static_cast<std::size_t>(inchannels);
            float* out_frame = cur_out + static_cast<std::size_t>(f) * static_cast<std::size_t>(inchannels);
            for (std::int32_t c = 0; c < inchannels; ++c) {
                if ((speaker_mask & static_cast<std::uint16_t>(ch_bit)) != 0) {
                    float s0 = static_cast<float>(ring[p0 * inchannels + c]) * 0.000061035156f;
                    float s1 = static_cast<float>(ring[p1 * inchannels + c]) * 0.000061035156f;
                    out_frame[c] = (s0 * inv_frac + s1 * frac) * wet_mix + in_frame[c] * dry_mix;
                } else {
                    out_frame[c] = in_frame[c];
                }
                ch_bit = w98_rol32(ch_bit, 1);
            }

            float next_phase = w98_at<float>(dsp, 540) + w98_at<float>(dsp, 544);
            if (next_phase > 1.0f) next_phase -= 1.0f;
            w98_at<float>(dsp, 540) = next_phase;
        }

        buf_len = w98_at<std::uint32_t>(dsp, 528);
        std::uint32_t new_pos = w98_at<std::uint32_t>(dsp, 536) + chunk;
        if (new_pos >= buf_len) new_pos = 0;
        w98_at<std::uint32_t>(dsp, 536) = new_pos;

        cur_in += total_samples;
        cur_out += static_cast<std::size_t>(outchannels) * chunk;
        rem -= chunk;
    }

    return 0;
}
