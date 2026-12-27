#include "wow/sound.h"
#include "wow/stub.h"

namespace wow {

union FmodFixedPos {
    u64 full;
    struct {
        u32 frac;
        u32 sample;
    };
};

static inline i32 read_pcm24(const u8* p) noexcept {
    u32 v = (static_cast<u32>(p[2]) << 8) | static_cast<u32>(p[1]);
    return (static_cast<i32>((v << 8) | static_cast<u32>(p[0])) << 8) >> 8;
}

// 0x141D1F4B0 (3,390B) - 32.32 fixed-point nearest-neighbor PCM resampler.
void FmodPcmResampler::resample_point(
    f32* out_buf,
    i32 length,
    const void* in_buf,
    i32 format,
    u64* pos_ptr,
    const u64* inc_ptr,
    i32 channels) noexcept {
    static constexpr f32 kScale8 = 1.0f / 128.0f;
    static constexpr f32 kScale16 = 1.0f / 32768.0f;
    static constexpr f32 kScale24 = 1.0f / 8388608.0f;
    static constexpr f32 kScale32 = 1.0f / 2147483648.0f;
    FmodFixedPos* pos = reinterpret_cast<FmodFixedPos*>(pos_ptr);
    u64 inc = *inc_ptr;
    (void)inc;

    switch (format) {
    case 1: {
        const signed char* src = static_cast<const signed char*>(in_buf);
        if (channels == 1) {
            i32 blocks = length >> 2;
            while (blocks) {
                f32 s0 = static_cast<f32>(src[pos->sample]);
                pos->full += *inc_ptr;
                f32 s1 = static_cast<f32>(src[pos->sample]);
                pos->full += *inc_ptr;
                f32 s2 = static_cast<f32>(src[pos->sample]);
                pos->full += *inc_ptr;
                f32 s3 = static_cast<f32>(src[pos->sample]);
                pos->full += *inc_ptr;
                out_buf[0] = s0 * kScale8;
                out_buf[1] = s1 * kScale8;
                out_buf[2] = s2 * kScale8;
                out_buf[3] = s3 * kScale8;
                out_buf += 4;
                --blocks;
            }
            i32 rem = length & 3;
            while (rem) {
                *out_buf++ = static_cast<f32>(src[pos->sample]) * kScale8;
                pos->full += *inc_ptr;
                --rem;
            }
        } else {
            while (length) {
                for (i32 ch = 0; ch < channels; ++ch) {
                    *out_buf++ = static_cast<f32>(src[pos->sample * channels + ch]) * kScale8;
                }
                pos->full += *inc_ptr;
                --length;
            }
        }
        break;
    }
    case 2: {
        const short* src = static_cast<const short*>(in_buf);
        if (channels == 1) {
            i32 blocks = length >> 2;
            while (blocks) {
                f32 s0 = static_cast<f32>(src[pos->sample]);
                pos->full += *inc_ptr;
                f32 s1 = static_cast<f32>(src[pos->sample]);
                pos->full += *inc_ptr;
                f32 s2 = static_cast<f32>(src[pos->sample]);
                pos->full += *inc_ptr;
                f32 s3 = static_cast<f32>(src[pos->sample]);
                pos->full += *inc_ptr;
                out_buf[0] = s0 * kScale16;
                out_buf[1] = s1 * kScale16;
                out_buf[2] = s2 * kScale16;
                out_buf[3] = s3 * kScale16;
                out_buf += 4;
                --blocks;
            }
            i32 rem = length & 3;
            while (rem) {
                *out_buf++ = static_cast<f32>(src[pos->sample]) * kScale16;
                pos->full += *inc_ptr;
                --rem;
            }
        } else if (channels == 2) {
            i32 blocks = length >> 2;
            while (blocks) {
                f32 s0 = static_cast<f32>(src[pos->sample << 1]);
                f32 s1 = static_cast<f32>(src[(pos->sample << 1) + 1]);
                pos->full += *inc_ptr;
                f32 s2 = static_cast<f32>(src[pos->sample << 1]);
                f32 s3 = static_cast<f32>(src[(pos->sample << 1) + 1]);
                pos->full += *inc_ptr;
                f32 s4 = static_cast<f32>(src[pos->sample << 1]);
                f32 s5 = static_cast<f32>(src[(pos->sample << 1) + 1]);
                pos->full += *inc_ptr;
                f32 s6 = static_cast<f32>(src[pos->sample << 1]);
                f32 s7 = static_cast<f32>(src[(pos->sample << 1) + 1]);
                pos->full += *inc_ptr;
                out_buf[0] = s0 * kScale16;
                out_buf[1] = s1 * kScale16;
                out_buf[2] = s2 * kScale16;
                out_buf[3] = s3 * kScale16;
                out_buf[4] = s4 * kScale16;
                out_buf[5] = s5 * kScale16;
                out_buf[6] = s6 * kScale16;
                out_buf[7] = s7 * kScale16;
                out_buf += 8;
                --blocks;
            }
            i32 rem = length & 3;
            while (rem) {
                out_buf[0] = static_cast<f32>(src[pos->sample << 1]) * kScale16;
                out_buf[1] = static_cast<f32>(src[(pos->sample << 1) + 1]) * kScale16;
                out_buf += 2;
                pos->full += *inc_ptr;
                --rem;
            }
        } else {
            while (length) {
                for (i32 ch = 0; ch < channels; ++ch) {
                    *out_buf++ = static_cast<f32>(src[pos->sample * channels + ch]) * kScale16;
                }
                pos->full += *inc_ptr;
                --length;
            }
        }
        break;
    }
    case 3: {
        const u8* src = static_cast<const u8*>(in_buf);
        if (channels == 1) {
            i32 blocks = length >> 2;
            while (blocks) {
                f32 s0 = static_cast<f32>(read_pcm24(src + static_cast<u64>(pos->sample) * 3));
                pos->full += *inc_ptr;
                f32 s1 = static_cast<f32>(read_pcm24(src + static_cast<u64>(pos->sample) * 3));
                pos->full += *inc_ptr;
                f32 s2 = static_cast<f32>(read_pcm24(src + static_cast<u64>(pos->sample) * 3));
                pos->full += *inc_ptr;
                f32 s3 = static_cast<f32>(read_pcm24(src + static_cast<u64>(pos->sample) * 3));
                pos->full += *inc_ptr;
                out_buf[0] = s0 * kScale24;
                out_buf[1] = s1 * kScale24;
                out_buf[2] = s2 * kScale24;
                out_buf[3] = s3 * kScale24;
                out_buf += 4;
                --blocks;
            }
            i32 rem = length & 3;
            while (rem) {
                *out_buf++ = static_cast<f32>(read_pcm24(src + static_cast<u64>(pos->sample) * 3)) * kScale24;
                pos->full += *inc_ptr;
                --rem;
            }
        } else {
            while (length) {
                for (i32 ch = 0; ch < channels; ++ch) {
                    u32 idx = pos->sample * channels + ch;
                    *out_buf++ = static_cast<f32>(read_pcm24(src + static_cast<u64>(idx) * 3)) * kScale24;
                }
                pos->full += *inc_ptr;
                --length;
            }
        }
        break;
    }
    case 4: {
        const i32* src = static_cast<const i32*>(in_buf);
        if (channels == 1) {
            i32 blocks = length >> 2;
            while (blocks) {
                f32 s0 = static_cast<f32>(src[pos->sample]);
                pos->full += *inc_ptr;
                f32 s1 = static_cast<f32>(src[pos->sample]);
                pos->full += *inc_ptr;
                f32 s2 = static_cast<f32>(src[pos->sample]);
                pos->full += *inc_ptr;
                f32 s3 = static_cast<f32>(src[pos->sample]);
                pos->full += *inc_ptr;
                out_buf[0] = s0 * kScale32;
                out_buf[1] = s1 * kScale32;
                out_buf[2] = s2 * kScale32;
                out_buf[3] = s3 * kScale32;
                out_buf += 4;
                --blocks;
            }
            i32 rem = length & 3;
            while (rem) {
                *out_buf++ = static_cast<f32>(src[pos->sample]) * kScale32;
                pos->full += *inc_ptr;
                --rem;
            }
        } else {
            while (length) {
                for (i32 ch = 0; ch < channels; ++ch) {
                    *out_buf++ = static_cast<f32>(src[pos->sample * channels + ch]) * kScale32;
                }
                pos->full += *inc_ptr;
                --length;
            }
        }
        break;
    }
    case 5: {
        const f32* src = static_cast<const f32*>(in_buf);
        if (channels == 1) {
            i32 blocks = length >> 2;
            while (blocks) {
                f32 s0 = src[pos->sample];
                pos->full += *inc_ptr;
                f32 s1 = src[pos->sample];
                pos->full += *inc_ptr;
                f32 s2 = src[pos->sample];
                pos->full += *inc_ptr;
                f32 s3 = src[pos->sample];
                pos->full += *inc_ptr;
                out_buf[0] = s0;
                out_buf[1] = s1;
                out_buf[2] = s2;
                out_buf[3] = s3;
                out_buf += 4;
                --blocks;
            }
            i32 rem = length & 3;
            while (rem) {
                *out_buf++ = src[pos->sample];
                pos->full += *inc_ptr;
                --rem;
            }
        } else {
            while (length) {
                for (i32 ch = 0; ch < channels; ++ch) {
                    *out_buf++ = src[pos->sample * channels + ch];
                }
                pos->full += *inc_ptr;
                --length;
            }
        }
        break;
    }
    default:
        break;
    }
}

// 0x141D201F0 (7,086B) - 32.32 fixed-point linear-interpolating PCM resampler (WIP: 6,506/7,086).
void FmodPcmResampler::resample_linear(
    f32* /*out_buf*/,
    i32 /*length*/,
    const void* /*in_buf*/,
    i32 /*format*/,
    u64* /*pos_ptr*/,
    const u64* /*inc_ptr*/,
    i32 /*channels*/) noexcept {
    WOW_STUB("FmodPcmResampler::resample_linear");
}

// 0x141D21DA0 (10,121B) - 32.32 fixed-point Catmull-Rom cubic PCM resampler.
void FmodPcmResampler::resample_cubic(
    f32* out_buf,
    i32 length,
    const void* in_buf,
    i32 format,
    u64* pos_ptr,
    const u64* inc_ptr,
    i32 channels) noexcept {
    static constexpr f32 kFracScale = 1.0f / 4294967296.0f;
    static constexpr f32 kScale8 = 1.0f / 128.0f;
    static constexpr f32 kScale16 = 1.0f / 32768.0f;
    static constexpr f32 kScale24 = 1.0f / 8388608.0f;
    static constexpr f32 kScale32 = 1.0f / 2147483648.0f;
    FmodFixedPos* pos = reinterpret_cast<FmodFixedPos*>(pos_ptr);

    switch (format) {
    case 1: {
        const signed char* src = static_cast<const signed char*>(in_buf);
        if (channels == 1) {
            i32 blocks = length >> 2;
            while (blocks) {
                f32 f0 = static_cast<f32>(pos->frac) * kFracScale;
                f32 x0 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 1]) * kScale8;
                f32 x1 = static_cast<f32>(src[pos->sample]) * kScale8;
                f32 x2 = static_cast<f32>(src[pos->sample + 1]) * kScale8;
                f32 x3 = static_cast<f32>(src[pos->sample + 2]) * kScale8;
                f32 c1 = (x2 - x0) * 0.5f;
                f32 c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                f32 c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                f32 s0 = ((c3 * f0 + c2) * f0 + c1) * f0 + x1;
                pos->full += *inc_ptr;
                f32 f1 = static_cast<f32>(pos->frac) * kFracScale;
                x0 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 1]) * kScale8;
                x1 = static_cast<f32>(src[pos->sample]) * kScale8;
                x2 = static_cast<f32>(src[pos->sample + 1]) * kScale8;
                x3 = static_cast<f32>(src[pos->sample + 2]) * kScale8;
                c1 = (x2 - x0) * 0.5f;
                c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                f32 s1 = ((c3 * f1 + c2) * f1 + c1) * f1 + x1;
                pos->full += *inc_ptr;
                f32 f2 = static_cast<f32>(pos->frac) * kFracScale;
                x0 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 1]) * kScale8;
                x1 = static_cast<f32>(src[pos->sample]) * kScale8;
                x2 = static_cast<f32>(src[pos->sample + 1]) * kScale8;
                x3 = static_cast<f32>(src[pos->sample + 2]) * kScale8;
                c1 = (x2 - x0) * 0.5f;
                c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                f32 s2 = ((c3 * f2 + c2) * f2 + c1) * f2 + x1;
                pos->full += *inc_ptr;
                f32 f3 = static_cast<f32>(pos->frac) * kFracScale;
                x0 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 1]) * kScale8;
                x1 = static_cast<f32>(src[pos->sample]) * kScale8;
                x2 = static_cast<f32>(src[pos->sample + 1]) * kScale8;
                x3 = static_cast<f32>(src[pos->sample + 2]) * kScale8;
                c1 = (x2 - x0) * 0.5f;
                c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                f32 s3 = ((c3 * f3 + c2) * f3 + c1) * f3 + x1;
                pos->full += *inc_ptr;
                out_buf[0] = s0; out_buf[1] = s1; out_buf[2] = s2; out_buf[3] = s3;
                out_buf += 4;
                --blocks;
            }
            i32 rem = length & 3;
            while (rem) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                f32 x0 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 1]) * kScale8;
                f32 x1 = static_cast<f32>(src[pos->sample]) * kScale8;
                f32 x2 = static_cast<f32>(src[pos->sample + 1]) * kScale8;
                f32 x3 = static_cast<f32>(src[pos->sample + 2]) * kScale8;
                f32 c1 = (x2 - x0) * 0.5f;
                f32 c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                f32 c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                *out_buf++ = ((c3 * f + c2) * f + c1) * f + x1;
                pos->full += *inc_ptr;
                --rem;
            }
        } else {
            while (length) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                for (i32 ch = 0; ch < channels; ++ch) {
                    f32 x0 = static_cast<f32>(src[(static_cast<long long>(pos->sample) - 1) * channels + ch]) * kScale8;
                    f32 x1 = static_cast<f32>(src[pos->sample * channels + ch]) * kScale8;
                    f32 x2 = static_cast<f32>(src[(pos->sample + 1) * channels + ch]) * kScale8;
                    f32 x3 = static_cast<f32>(src[(pos->sample + 2) * channels + ch]) * kScale8;
                    f32 c1 = (x2 - x0) * 0.5f;
                    f32 c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                    f32 c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                    *out_buf++ = ((c3 * f + c2) * f + c1) * f + x1;
                }
                pos->full += *inc_ptr;
                --length;
            }
        }
        break;
    }
    case 2: {
        const short* src = static_cast<const short*>(in_buf);
        if (channels == 1) {
            i32 blocks = length >> 2;
            while (blocks) {
                f32 f0 = static_cast<f32>(pos->frac) * kFracScale;
                f32 x0 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 1]) * kScale16;
                f32 x1 = static_cast<f32>(src[pos->sample]) * kScale16;
                f32 x2 = static_cast<f32>(src[pos->sample + 1]) * kScale16;
                f32 x3 = static_cast<f32>(src[pos->sample + 2]) * kScale16;
                f32 c1 = (x2 - x0) * 0.5f;
                f32 c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                f32 c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                f32 s0 = ((c3 * f0 + c2) * f0 + c1) * f0 + x1;
                pos->full += *inc_ptr;
                f32 f1 = static_cast<f32>(pos->frac) * kFracScale;
                x0 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 1]) * kScale16;
                x1 = static_cast<f32>(src[pos->sample]) * kScale16;
                x2 = static_cast<f32>(src[pos->sample + 1]) * kScale16;
                x3 = static_cast<f32>(src[pos->sample + 2]) * kScale16;
                c1 = (x2 - x0) * 0.5f;
                c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                f32 s1 = ((c3 * f1 + c2) * f1 + c1) * f1 + x1;
                pos->full += *inc_ptr;
                f32 f2 = static_cast<f32>(pos->frac) * kFracScale;
                x0 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 1]) * kScale16;
                x1 = static_cast<f32>(src[pos->sample]) * kScale16;
                x2 = static_cast<f32>(src[pos->sample + 1]) * kScale16;
                x3 = static_cast<f32>(src[pos->sample + 2]) * kScale16;
                c1 = (x2 - x0) * 0.5f;
                c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                f32 s2 = ((c3 * f2 + c2) * f2 + c1) * f2 + x1;
                pos->full += *inc_ptr;
                f32 f3 = static_cast<f32>(pos->frac) * kFracScale;
                x0 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 1]) * kScale16;
                x1 = static_cast<f32>(src[pos->sample]) * kScale16;
                x2 = static_cast<f32>(src[pos->sample + 1]) * kScale16;
                x3 = static_cast<f32>(src[pos->sample + 2]) * kScale16;
                c1 = (x2 - x0) * 0.5f;
                c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                f32 s3 = ((c3 * f3 + c2) * f3 + c1) * f3 + x1;
                pos->full += *inc_ptr;
                out_buf[0] = s0; out_buf[1] = s1; out_buf[2] = s2; out_buf[3] = s3;
                out_buf += 4;
                --blocks;
            }
            i32 rem = length & 3;
            while (rem) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                f32 x0 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 1]) * kScale16;
                f32 x1 = static_cast<f32>(src[pos->sample]) * kScale16;
                f32 x2 = static_cast<f32>(src[pos->sample + 1]) * kScale16;
                f32 x3 = static_cast<f32>(src[pos->sample + 2]) * kScale16;
                f32 c1 = (x2 - x0) * 0.5f;
                f32 c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                f32 c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                *out_buf++ = ((c3 * f + c2) * f + c1) * f + x1;
                pos->full += *inc_ptr;
                --rem;
            }
        } else {
            while (length) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                for (i32 ch = 0; ch < channels; ++ch) {
                    f32 x0 = static_cast<f32>(src[(static_cast<long long>(pos->sample) - 1) * channels + ch]) * kScale16;
                    f32 x1 = static_cast<f32>(src[pos->sample * channels + ch]) * kScale16;
                    f32 x2 = static_cast<f32>(src[(pos->sample + 1) * channels + ch]) * kScale16;
                    f32 x3 = static_cast<f32>(src[(pos->sample + 2) * channels + ch]) * kScale16;
                    f32 c1 = (x2 - x0) * 0.5f;
                    f32 c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                    f32 c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                    *out_buf++ = ((c3 * f + c2) * f + c1) * f + x1;
                }
                pos->full += *inc_ptr;
                --length;
            }
        }
        break;
    }
    case 3: {
        const u8* src = static_cast<const u8*>(in_buf);
        if (channels == 1) {
            while (length) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                const u8* p0 = src + (static_cast<long long>(pos->sample) - 1) * 3;
                const u8* p1 = src + static_cast<u64>(pos->sample) * 3;
                const u8* p2 = src + static_cast<u64>(pos->sample + 1) * 3;
                const u8* p3 = src + static_cast<u64>(pos->sample + 2) * 3;
                f32 x0 = static_cast<f32>(read_pcm24(p0)) * kScale24;
                f32 x1 = static_cast<f32>(read_pcm24(p1)) * kScale24;
                f32 x2 = static_cast<f32>(read_pcm24(p2)) * kScale24;
                f32 x3 = static_cast<f32>(read_pcm24(p3)) * kScale24;
                f32 c1 = (x2 - x0) * 0.5f;
                f32 c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                f32 c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                *out_buf++ = ((c3 * f + c2) * f + c1) * f + x1;
                pos->full += *inc_ptr;
                --length;
            }
        } else {
            while (length) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                for (i32 ch = 0; ch < channels; ++ch) {
                    const u8* p0 = src + ((static_cast<long long>(pos->sample) - 1) * channels + ch) * 3;
                    const u8* p1 = src + static_cast<u64>(pos->sample * channels + ch) * 3;
                    const u8* p2 = src + static_cast<u64>((pos->sample + 1) * channels + ch) * 3;
                    const u8* p3 = src + static_cast<u64>((pos->sample + 2) * channels + ch) * 3;
                    f32 x0 = static_cast<f32>(read_pcm24(p0)) * kScale24;
                    f32 x1 = static_cast<f32>(read_pcm24(p1)) * kScale24;
                    f32 x2 = static_cast<f32>(read_pcm24(p2)) * kScale24;
                    f32 x3 = static_cast<f32>(read_pcm24(p3)) * kScale24;
                    f32 c1 = (x2 - x0) * 0.5f;
                    f32 c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                    f32 c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                    *out_buf++ = ((c3 * f + c2) * f + c1) * f + x1;
                }
                pos->full += *inc_ptr;
                --length;
            }
        }
        break;
    }
    case 4: {
        const i32* src = static_cast<const i32*>(in_buf);
        if (channels == 1) {
            i32 blocks = length >> 2;
            while (blocks) {
                f32 f0 = static_cast<f32>(pos->frac) * kFracScale;
                f32 x0 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 1]) * kScale32;
                f32 x1 = static_cast<f32>(src[pos->sample]) * kScale32;
                f32 x2 = static_cast<f32>(src[pos->sample + 1]) * kScale32;
                f32 x3 = static_cast<f32>(src[pos->sample + 2]) * kScale32;
                f32 c1 = (x2 - x0) * 0.5f;
                f32 c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                f32 c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                f32 s0 = ((c3 * f0 + c2) * f0 + c1) * f0 + x1;
                pos->full += *inc_ptr;
                f32 f1 = static_cast<f32>(pos->frac) * kFracScale;
                x0 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 1]) * kScale32;
                x1 = static_cast<f32>(src[pos->sample]) * kScale32;
                x2 = static_cast<f32>(src[pos->sample + 1]) * kScale32;
                x3 = static_cast<f32>(src[pos->sample + 2]) * kScale32;
                c1 = (x2 - x0) * 0.5f;
                c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                f32 s1 = ((c3 * f1 + c2) * f1 + c1) * f1 + x1;
                pos->full += *inc_ptr;
                f32 f2 = static_cast<f32>(pos->frac) * kFracScale;
                x0 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 1]) * kScale32;
                x1 = static_cast<f32>(src[pos->sample]) * kScale32;
                x2 = static_cast<f32>(src[pos->sample + 1]) * kScale32;
                x3 = static_cast<f32>(src[pos->sample + 2]) * kScale32;
                c1 = (x2 - x0) * 0.5f;
                c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                f32 s2 = ((c3 * f2 + c2) * f2 + c1) * f2 + x1;
                pos->full += *inc_ptr;
                f32 f3 = static_cast<f32>(pos->frac) * kFracScale;
                x0 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 1]) * kScale32;
                x1 = static_cast<f32>(src[pos->sample]) * kScale32;
                x2 = static_cast<f32>(src[pos->sample + 1]) * kScale32;
                x3 = static_cast<f32>(src[pos->sample + 2]) * kScale32;
                c1 = (x2 - x0) * 0.5f;
                c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                f32 s3 = ((c3 * f3 + c2) * f3 + c1) * f3 + x1;
                pos->full += *inc_ptr;
                out_buf[0] = s0; out_buf[1] = s1; out_buf[2] = s2; out_buf[3] = s3;
                out_buf += 4;
                --blocks;
            }
            i32 rem = length & 3;
            while (rem) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                f32 x0 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 1]) * kScale32;
                f32 x1 = static_cast<f32>(src[pos->sample]) * kScale32;
                f32 x2 = static_cast<f32>(src[pos->sample + 1]) * kScale32;
                f32 x3 = static_cast<f32>(src[pos->sample + 2]) * kScale32;
                f32 c1 = (x2 - x0) * 0.5f;
                f32 c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                f32 c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                *out_buf++ = ((c3 * f + c2) * f + c1) * f + x1;
                pos->full += *inc_ptr;
                --rem;
            }
        } else {
            while (length) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                for (i32 ch = 0; ch < channels; ++ch) {
                    f32 x0 = static_cast<f32>(src[(static_cast<long long>(pos->sample) - 1) * channels + ch]) * kScale32;
                    f32 x1 = static_cast<f32>(src[pos->sample * channels + ch]) * kScale32;
                    f32 x2 = static_cast<f32>(src[(pos->sample + 1) * channels + ch]) * kScale32;
                    f32 x3 = static_cast<f32>(src[(pos->sample + 2) * channels + ch]) * kScale32;
                    f32 c1 = (x2 - x0) * 0.5f;
                    f32 c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                    f32 c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                    *out_buf++ = ((c3 * f + c2) * f + c1) * f + x1;
                }
                pos->full += *inc_ptr;
                --length;
            }
        }
        break;
    }
    case 5: {
        const f32* src = static_cast<const f32*>(in_buf);
        if (channels == 1) {
            i32 blocks = length >> 2;
            while (blocks) {
                f32 f0 = static_cast<f32>(pos->frac) * kFracScale;
                f32 x0 = src[static_cast<long long>(pos->sample) - 1];
                f32 x1 = src[pos->sample];
                f32 x2 = src[pos->sample + 1];
                f32 x3 = src[pos->sample + 2];
                f32 c1 = (x2 - x0) * 0.5f;
                f32 c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                f32 c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                f32 s0 = ((c3 * f0 + c2) * f0 + c1) * f0 + x1;
                pos->full += *inc_ptr;
                f32 f1 = static_cast<f32>(pos->frac) * kFracScale;
                x0 = src[static_cast<long long>(pos->sample) - 1];
                x1 = src[pos->sample];
                x2 = src[pos->sample + 1];
                x3 = src[pos->sample + 2];
                c1 = (x2 - x0) * 0.5f;
                c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                f32 s1 = ((c3 * f1 + c2) * f1 + c1) * f1 + x1;
                pos->full += *inc_ptr;
                f32 f2 = static_cast<f32>(pos->frac) * kFracScale;
                x0 = src[static_cast<long long>(pos->sample) - 1];
                x1 = src[pos->sample];
                x2 = src[pos->sample + 1];
                x3 = src[pos->sample + 2];
                c1 = (x2 - x0) * 0.5f;
                c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                f32 s2 = ((c3 * f2 + c2) * f2 + c1) * f2 + x1;
                pos->full += *inc_ptr;
                f32 f3 = static_cast<f32>(pos->frac) * kFracScale;
                x0 = src[static_cast<long long>(pos->sample) - 1];
                x1 = src[pos->sample];
                x2 = src[pos->sample + 1];
                x3 = src[pos->sample + 2];
                c1 = (x2 - x0) * 0.5f;
                c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                f32 s3 = ((c3 * f3 + c2) * f3 + c1) * f3 + x1;
                pos->full += *inc_ptr;
                out_buf[0] = s0; out_buf[1] = s1; out_buf[2] = s2; out_buf[3] = s3;
                out_buf += 4;
                --blocks;
            }
            i32 rem = length & 3;
            while (rem) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                f32 x0 = src[static_cast<long long>(pos->sample) - 1];
                f32 x1 = src[pos->sample];
                f32 x2 = src[pos->sample + 1];
                f32 x3 = src[pos->sample + 2];
                f32 c1 = (x2 - x0) * 0.5f;
                f32 c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                f32 c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                *out_buf++ = ((c3 * f + c2) * f + c1) * f + x1;
                pos->full += *inc_ptr;
                --rem;
            }
        } else {
            while (length) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                for (i32 ch = 0; ch < channels; ++ch) {
                    f32 x0 = src[(static_cast<long long>(pos->sample) - 1) * channels + ch];
                    f32 x1 = src[pos->sample * channels + ch];
                    f32 x2 = src[(pos->sample + 1) * channels + ch];
                    f32 x3 = src[(pos->sample + 2) * channels + ch];
                    f32 c1 = (x2 - x0) * 0.5f;
                    f32 c2 = (x2 + x2 + x0) - (x1 * 2.5f + x3 * 0.5f);
                    f32 c3 = ((x1 - x2) * 3.0f - x0) * 0.5f + x3 * 0.5f;
                    *out_buf++ = ((c3 * f + c2) * f + c1) * f + x1;
                }
                pos->full += *inc_ptr;
                --length;
            }
        }
        break;
    }
    default:
        break;
    }
}

// 0x141D24530 (8,488B) - 32.32 fixed-point 6-point 5th-order spline PCM resampler.
void FmodPcmResampler::resample_spline(
    f32* out_buf,
    i32 length,
    const void* in_buf,
    i32 format,
    u64* pos_ptr,
    const u64* inc_ptr,
    i32 channels) noexcept {
    static constexpr f32 kFracScale = 1.0f / 4294967296.0f;
    static constexpr f32 kInv24 = 1.0f / 24.0f;
    static constexpr f32 kScale8 = 1.0f / 128.0f;
    static constexpr f32 kScale16 = 1.0f / 32768.0f;
    static constexpr f32 kScale24 = 1.0f / 8388608.0f;
    static constexpr f32 kScale32 = 1.0f / 2147483648.0f;
    FmodFixedPos* pos = reinterpret_cast<FmodFixedPos*>(pos_ptr);

    switch (format) {
    case 1: {
        const signed char* src = static_cast<const signed char*>(in_buf);
        if (channels == 1) {
            while (length) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                f32 y0 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 2]) * kScale8;
                f32 y1 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 1]) * kScale8;
                f32 y2 = static_cast<f32>(src[pos->sample]) * kScale8;
                f32 y3 = static_cast<f32>(src[pos->sample + 1]) * kScale8;
                f32 y4 = static_cast<f32>(src[pos->sample + 2]) * kScale8;
                f32 y5 = static_cast<f32>(src[pos->sample + 3]) * kScale8;
                f32 c5 = (y1 - y4) * 25.0f + (y3 - y2) * 50.0f + (y5 - y0) * 5.0f;
                f32 c4 = y2 * 126.0f - y3 * 124.0f + y4 * 61.0f - y1 * 64.0f - y5 * 12.0f + y0 * 13.0f;
                f32 c3 = y3 * 66.0f - y2 * 70.0f - y4 * 33.0f + y1 * 39.0f + y5 * 7.0f - y0 * 9.0f;
                f32 c2 = (y3 + y1) * 16.0f - y0 - y2 * 30.0f - y4;
                f32 c1 = (y3 - y1) * 16.0f + (y0 - y4) * 2.0f;
                *out_buf++ = ((((c5 * f + c4) * f + c3) * f + c2) * f + c1) * (f * kInv24) + y2;
                pos->full += *inc_ptr;
                --length;
            }
        } else {
            while (length) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                for (i32 ch = 0; ch < channels; ++ch) {
                    f32 y0 = static_cast<f32>(src[(static_cast<long long>(pos->sample) - 2) * channels + ch]) * kScale8;
                    f32 y1 = static_cast<f32>(src[(static_cast<long long>(pos->sample) - 1) * channels + ch]) * kScale8;
                    f32 y2 = static_cast<f32>(src[pos->sample * channels + ch]) * kScale8;
                    f32 y3 = static_cast<f32>(src[(pos->sample + 1) * channels + ch]) * kScale8;
                    f32 y4 = static_cast<f32>(src[(pos->sample + 2) * channels + ch]) * kScale8;
                    f32 y5 = static_cast<f32>(src[(pos->sample + 3) * channels + ch]) * kScale8;
                    f32 c5 = (y1 - y4) * 25.0f + (y3 - y2) * 50.0f + (y5 - y0) * 5.0f;
                    f32 c4 = y2 * 126.0f - y3 * 124.0f + y4 * 61.0f - y1 * 64.0f - y5 * 12.0f + y0 * 13.0f;
                    f32 c3 = y3 * 66.0f - y2 * 70.0f - y4 * 33.0f + y1 * 39.0f + y5 * 7.0f - y0 * 9.0f;
                    f32 c2 = (y3 + y1) * 16.0f - y0 - y2 * 30.0f - y4;
                    f32 c1 = (y3 - y1) * 16.0f + (y0 - y4) * 2.0f;
                    *out_buf++ = ((((c5 * f + c4) * f + c3) * f + c2) * f + c1) * (f * kInv24) + y2;
                }
                pos->full += *inc_ptr;
                --length;
            }
        }
        break;
    }
    case 2: {
        const short* src = static_cast<const short*>(in_buf);
        if (channels == 1) {
            while (length) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                f32 y0 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 2]) * kScale16;
                f32 y1 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 1]) * kScale16;
                f32 y2 = static_cast<f32>(src[pos->sample]) * kScale16;
                f32 y3 = static_cast<f32>(src[pos->sample + 1]) * kScale16;
                f32 y4 = static_cast<f32>(src[pos->sample + 2]) * kScale16;
                f32 y5 = static_cast<f32>(src[pos->sample + 3]) * kScale16;
                f32 c5 = (y1 - y4) * 25.0f + (y3 - y2) * 50.0f + (y5 - y0) * 5.0f;
                f32 c4 = y2 * 126.0f - y3 * 124.0f + y4 * 61.0f - y1 * 64.0f - y5 * 12.0f + y0 * 13.0f;
                f32 c3 = y3 * 66.0f - y2 * 70.0f - y4 * 33.0f + y1 * 39.0f + y5 * 7.0f - y0 * 9.0f;
                f32 c2 = (y3 + y1) * 16.0f - y0 - y2 * 30.0f - y4;
                f32 c1 = (y3 - y1) * 16.0f + (y0 - y4) * 2.0f;
                *out_buf++ = ((((c5 * f + c4) * f + c3) * f + c2) * f + c1) * (f * kInv24) + y2;
                pos->full += *inc_ptr;
                --length;
            }
        } else {
            while (length) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                for (i32 ch = 0; ch < channels; ++ch) {
                    f32 y0 = static_cast<f32>(src[(static_cast<long long>(pos->sample) - 2) * channels + ch]) * kScale16;
                    f32 y1 = static_cast<f32>(src[(static_cast<long long>(pos->sample) - 1) * channels + ch]) * kScale16;
                    f32 y2 = static_cast<f32>(src[pos->sample * channels + ch]) * kScale16;
                    f32 y3 = static_cast<f32>(src[(pos->sample + 1) * channels + ch]) * kScale16;
                    f32 y4 = static_cast<f32>(src[(pos->sample + 2) * channels + ch]) * kScale16;
                    f32 y5 = static_cast<f32>(src[(pos->sample + 3) * channels + ch]) * kScale16;
                    f32 c5 = (y1 - y4) * 25.0f + (y3 - y2) * 50.0f + (y5 - y0) * 5.0f;
                    f32 c4 = y2 * 126.0f - y3 * 124.0f + y4 * 61.0f - y1 * 64.0f - y5 * 12.0f + y0 * 13.0f;
                    f32 c3 = y3 * 66.0f - y2 * 70.0f - y4 * 33.0f + y1 * 39.0f + y5 * 7.0f - y0 * 9.0f;
                    f32 c2 = (y3 + y1) * 16.0f - y0 - y2 * 30.0f - y4;
                    f32 c1 = (y3 - y1) * 16.0f + (y0 - y4) * 2.0f;
                    *out_buf++ = ((((c5 * f + c4) * f + c3) * f + c2) * f + c1) * (f * kInv24) + y2;
                }
                pos->full += *inc_ptr;
                --length;
            }
        }
        break;
    }
    case 3: {
        const u8* src = static_cast<const u8*>(in_buf);
        if (channels == 1) {
            while (length) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                const u8* p0 = src + (static_cast<long long>(pos->sample) - 2) * 3;
                const u8* p1 = src + (static_cast<long long>(pos->sample) - 1) * 3;
                const u8* p2 = src + static_cast<u64>(pos->sample) * 3;
                const u8* p3 = src + static_cast<u64>(pos->sample + 1) * 3;
                const u8* p4 = src + static_cast<u64>(pos->sample + 2) * 3;
                const u8* p5 = src + static_cast<u64>(pos->sample + 3) * 3;
                f32 y0 = static_cast<f32>(read_pcm24(p0)) * kScale24;
                f32 y1 = static_cast<f32>(read_pcm24(p1)) * kScale24;
                f32 y2 = static_cast<f32>(read_pcm24(p2)) * kScale24;
                f32 y3 = static_cast<f32>(read_pcm24(p3)) * kScale24;
                f32 y4 = static_cast<f32>(read_pcm24(p4)) * kScale24;
                f32 y5 = static_cast<f32>(read_pcm24(p5)) * kScale24;
                f32 c5 = (y1 - y4) * 25.0f + (y3 - y2) * 50.0f + (y5 - y0) * 5.0f;
                f32 c4 = y2 * 126.0f - y3 * 124.0f + y4 * 61.0f - y1 * 64.0f - y5 * 12.0f + y0 * 13.0f;
                f32 c3 = y3 * 66.0f - y2 * 70.0f - y4 * 33.0f + y1 * 39.0f + y5 * 7.0f - y0 * 9.0f;
                f32 c2 = (y3 + y1) * 16.0f - y0 - y2 * 30.0f - y4;
                f32 c1 = (y3 - y1) * 16.0f + (y0 - y4) * 2.0f;
                *out_buf++ = ((((c5 * f + c4) * f + c3) * f + c2) * f + c1) * (f * kInv24) + y2;
                pos->full += *inc_ptr;
                --length;
            }
        } else {
            while (length) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                for (i32 ch = 0; ch < channels; ++ch) {
                    const u8* p0 = src + ((static_cast<long long>(pos->sample) - 2) * channels + ch) * 3;
                    const u8* p1 = src + ((static_cast<long long>(pos->sample) - 1) * channels + ch) * 3;
                    const u8* p2 = src + static_cast<u64>(pos->sample * channels + ch) * 3;
                    const u8* p3 = src + static_cast<u64>((pos->sample + 1) * channels + ch) * 3;
                    const u8* p4 = src + static_cast<u64>((pos->sample + 2) * channels + ch) * 3;
                    const u8* p5 = src + static_cast<u64>((pos->sample + 3) * channels + ch) * 3;
                    f32 y0 = static_cast<f32>(read_pcm24(p0)) * kScale24;
                    f32 y1 = static_cast<f32>(read_pcm24(p1)) * kScale24;
                    f32 y2 = static_cast<f32>(read_pcm24(p2)) * kScale24;
                    f32 y3 = static_cast<f32>(read_pcm24(p3)) * kScale24;
                    f32 y4 = static_cast<f32>(read_pcm24(p4)) * kScale24;
                    f32 y5 = static_cast<f32>(read_pcm24(p5)) * kScale24;
                    f32 c5 = (y1 - y4) * 25.0f + (y3 - y2) * 50.0f + (y5 - y0) * 5.0f;
                    f32 c4 = y2 * 126.0f - y3 * 124.0f + y4 * 61.0f - y1 * 64.0f - y5 * 12.0f + y0 * 13.0f;
                    f32 c3 = y3 * 66.0f - y2 * 70.0f - y4 * 33.0f + y1 * 39.0f + y5 * 7.0f - y0 * 9.0f;
                    f32 c2 = (y3 + y1) * 16.0f - y0 - y2 * 30.0f - y4;
                    f32 c1 = (y3 - y1) * 16.0f + (y0 - y4) * 2.0f;
                    *out_buf++ = ((((c5 * f + c4) * f + c3) * f + c2) * f + c1) * (f * kInv24) + y2;
                }
                pos->full += *inc_ptr;
                --length;
            }
        }
        break;
    }
    case 4: {
        const i32* src = static_cast<const i32*>(in_buf);
        if (channels == 1) {
            while (length) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                f32 y0 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 2]) * kScale32;
                f32 y1 = static_cast<f32>(src[static_cast<long long>(pos->sample) - 1]) * kScale32;
                f32 y2 = static_cast<f32>(src[pos->sample]) * kScale32;
                f32 y3 = static_cast<f32>(src[pos->sample + 1]) * kScale32;
                f32 y4 = static_cast<f32>(src[pos->sample + 2]) * kScale32;
                f32 y5 = static_cast<f32>(src[pos->sample + 3]) * kScale32;
                f32 c5 = (y1 - y4) * 25.0f + (y3 - y2) * 50.0f + (y5 - y0) * 5.0f;
                f32 c4 = y2 * 126.0f - y3 * 124.0f + y4 * 61.0f - y1 * 64.0f - y5 * 12.0f + y0 * 13.0f;
                f32 c3 = y3 * 66.0f - y2 * 70.0f - y4 * 33.0f + y1 * 39.0f + y5 * 7.0f - y0 * 9.0f;
                f32 c2 = (y3 + y1) * 16.0f - y0 - y2 * 30.0f - y4;
                f32 c1 = (y3 - y1) * 16.0f + (y0 - y4) * 2.0f;
                *out_buf++ = ((((c5 * f + c4) * f + c3) * f + c2) * f + c1) * (f * kInv24) + y2;
                pos->full += *inc_ptr;
                --length;
            }
        } else {
            while (length) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                for (i32 ch = 0; ch < channels; ++ch) {
                    f32 y0 = static_cast<f32>(src[(static_cast<long long>(pos->sample) - 2) * channels + ch]) * kScale32;
                    f32 y1 = static_cast<f32>(src[(static_cast<long long>(pos->sample) - 1) * channels + ch]) * kScale32;
                    f32 y2 = static_cast<f32>(src[pos->sample * channels + ch]) * kScale32;
                    f32 y3 = static_cast<f32>(src[(pos->sample + 1) * channels + ch]) * kScale32;
                    f32 y4 = static_cast<f32>(src[(pos->sample + 2) * channels + ch]) * kScale32;
                    f32 y5 = static_cast<f32>(src[(pos->sample + 3) * channels + ch]) * kScale32;
                    f32 c5 = (y1 - y4) * 25.0f + (y3 - y2) * 50.0f + (y5 - y0) * 5.0f;
                    f32 c4 = y2 * 126.0f - y3 * 124.0f + y4 * 61.0f - y1 * 64.0f - y5 * 12.0f + y0 * 13.0f;
                    f32 c3 = y3 * 66.0f - y2 * 70.0f - y4 * 33.0f + y1 * 39.0f + y5 * 7.0f - y0 * 9.0f;
                    f32 c2 = (y3 + y1) * 16.0f - y0 - y2 * 30.0f - y4;
                    f32 c1 = (y3 - y1) * 16.0f + (y0 - y4) * 2.0f;
                    *out_buf++ = ((((c5 * f + c4) * f + c3) * f + c2) * f + c1) * (f * kInv24) + y2;
                }
                pos->full += *inc_ptr;
                --length;
            }
        }
        break;
    }
    case 5: {
        const f32* src = static_cast<const f32*>(in_buf);
        if (channels == 1) {
            while (length) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                f32 y0 = src[static_cast<long long>(pos->sample) - 2];
                f32 y1 = src[static_cast<long long>(pos->sample) - 1];
                f32 y2 = src[pos->sample];
                f32 y3 = src[pos->sample + 1];
                f32 y4 = src[pos->sample + 2];
                f32 y5 = src[pos->sample + 3];
                f32 c5 = (y1 - y4) * 25.0f + (y3 - y2) * 50.0f + (y5 - y0) * 5.0f;
                f32 c4 = y2 * 126.0f - y3 * 124.0f + y4 * 61.0f - y1 * 64.0f - y5 * 12.0f + y0 * 13.0f;
                f32 c3 = y3 * 66.0f - y2 * 70.0f - y4 * 33.0f + y1 * 39.0f + y5 * 7.0f - y0 * 9.0f;
                f32 c2 = (y3 + y1) * 16.0f - y0 - y2 * 30.0f - y4;
                f32 c1 = (y3 - y1) * 16.0f + (y0 - y4) * 2.0f;
                *out_buf++ = ((((c5 * f + c4) * f + c3) * f + c2) * f + c1) * (f * kInv24) + y2;
                pos->full += *inc_ptr;
                --length;
            }
        } else {
            while (length) {
                f32 f = static_cast<f32>(pos->frac) * kFracScale;
                for (i32 ch = 0; ch < channels; ++ch) {
                    f32 y0 = src[(static_cast<long long>(pos->sample) - 2) * channels + ch];
                    f32 y1 = src[(static_cast<long long>(pos->sample) - 1) * channels + ch];
                    f32 y2 = src[pos->sample * channels + ch];
                    f32 y3 = src[(pos->sample + 1) * channels + ch];
                    f32 y4 = src[(pos->sample + 2) * channels + ch];
                    f32 y5 = src[(pos->sample + 3) * channels + ch];
                    f32 c5 = (y1 - y4) * 25.0f + (y3 - y2) * 50.0f + (y5 - y0) * 5.0f;
                    f32 c4 = y2 * 126.0f - y3 * 124.0f + y4 * 61.0f - y1 * 64.0f - y5 * 12.0f + y0 * 13.0f;
                    f32 c3 = y3 * 66.0f - y2 * 70.0f - y4 * 33.0f + y1 * 39.0f + y5 * 7.0f - y0 * 9.0f;
                    f32 c2 = (y3 + y1) * 16.0f - y0 - y2 * 30.0f - y4;
                    f32 c1 = (y3 - y1) * 16.0f + (y0 - y4) * 2.0f;
                    *out_buf++ = ((((c5 * f + c4) * f + c3) * f + c2) * f + c1) * (f * kInv24) + y2;
                }
                pos->full += *inc_ptr;
                --length;
            }
        }
        break;
    }
    default:
        break;
    }
}

} // namespace wow
