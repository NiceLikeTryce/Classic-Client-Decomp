// FMOD Studio libcelt decoder module implementation (real class layouts from include/wow/sound.h).
// Unbuilt methods use WOW_STUB stand-ins from include/wow/stub.h.
// Compiler: MSVC 14.28 (/Iinclude /O2 /Oi /Gy /GS- /fp:precise /std:c++17)

#include "wow/sound.h"
#include "wow/stub.h"
#include <cstring>

namespace wow {

static inline i32 celt_dec_size(const FmodCeltMode* mode, i32 channels) noexcept {
    return 0x6C + (mode->nbEBands + (mode->overlap + 518) * 4) * channels * 4;
}

static inline FmodCeltDecoder* celt_dec_init(
    FmodCeltDecoder* st,
    const FmodCeltMode* mode,
    i32 channels,
    i32* error) noexcept {
    if (channels < 0 || channels > 2) {
        if (error) {
            *error = -1;
        }
        return nullptr;
    }
    i32 size = 0x6C + (mode->nbEBands + mode->overlap * 4 + 2072) * channels * 4;
    std::memset(st, 0, size);
    st->mode = mode;
    st->overlap = mode->nbEBands;
    st->channels = channels;
    st->stream_channels = channels;
    st->downsample = 1;
    st->start = 0;
    st->end = mode->maxLM;
    st->error = 0;
    if (error) {
        *error = 0;
    }
    return st;
}

// 0x141D33CA0 (385B) - Create a standard 48kHz-mode CELT decoder and configure downsample factor.
FmodCeltDecoder* FmodCeltDecoder::create(i32 fs, i32 channels, i32* error) noexcept {
    const FmodCeltMode* mode = mode_create(48000, 960, nullptr);
    FmodCeltDecoder* st = static_cast<FmodCeltDecoder*>(
        alloc_mem(celt_dec_size(mode, channels), "custom_support.h", 0x25));
    if (st) {
        const FmodCeltMode* m2 = mode_create(48000, 960, nullptr);
        celt_dec_init(st, m2, channels, error);
        switch (fs) {
        case 48000: st->downsample = 1; break;
        case 24000: st->downsample = 2; break;
        case 16000: st->downsample = 3; break;
        case 12000: st->downsample = 4; break;
        case 8000:  st->downsample = 6; break;
        default:
            st->downsample = 0;
            break;
        }
        if (st->downsample == 0) {
            if (error) {
                *error = -1;
            }
            free_mem(st, "custom_support.h", 0x59);
            st = nullptr;
        }
    }
    return st;
}

// 0x141D33E30 (230B) - Create a CELT decoder using a caller-supplied mode descriptor.
FmodCeltDecoder* FmodCeltDecoder::create_custom(
    const FmodCeltMode* mode,
    i32 channels,
    i32* error) noexcept {
    FmodCeltDecoder* st = static_cast<FmodCeltDecoder*>(
        alloc_mem(celt_dec_size(mode, channels), "custom_support.h", 0x25));
    if (st) {
        if (!celt_dec_init(st, mode, channels, error)) {
            free_mem(st, "custom_support.h", 0x59);
            st = nullptr;
        }
    }
    return st;
}

void FmodCeltDecoder::destroy() noexcept {
    WOW_STUB("FmodCeltDecoder::destroy");
}

} // namespace wow
