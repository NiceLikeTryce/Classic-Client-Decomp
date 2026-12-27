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

void FmodPcmResampler::resample_linear(
    f32* out_buf,
    i32 length,
    const void* in_buf,
    i32 format,
    u64* pos,
    const u64* inc,
    i32 channels) noexcept {
    (void)out_buf;
    (void)length;
    (void)in_buf;
    (void)format;
    (void)pos;
    (void)inc;
    (void)channels;
    WOW_STUB("FmodPcmResampler::resample_linear");
}

static inline i32 read_pcm24(const u8* p) noexcept {
    u32 v = (static_cast<u32>(p[2]) << 8) | static_cast<u32>(p[1]);
    return (static_cast<i32>((v << 8) | static_cast<u32>(p[0])) << 8) >> 8;
}

// 0x141D1F4B0 (3,406B) - 32.32 fixed-point nearest-neighbor PCM resampler.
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

} // namespace wow
