#include "wow/sound.h"
#include <cstdint>
#include <cstring>
#include <cmath>
#include <algorithm>

namespace {
template <typename T>
inline T& w98e_at(uint8_t* base, size_t off) {
    return *reinterpret_cast<T*>(base + off);
}
} // namespace

extern "C" {
int64_t sub_141CA3670(void* file, int64_t pos, int64_t mode);
uint32_t sub_141CA42B0(void* codec, void* buf, uint32_t len, uint32_t* outRead);
uint32_t sub_141CA30C0(void* file, void* dst, uint32_t sz, uint32_t cnt, uint32_t* outRead);

uint32_t fmod_mpeg_read_bits(void* codec, int64_t bits);
uint32_t fmod_mpeg_read_bits_fast(void* codec, int64_t bits);
extern uint8_t unk_14328CA70[];
extern int32_t unk_142BD42F0[];
}

// 0x141CAE1C0 (980B) - FmodCodecMpegSetPosition
int64_t FmodCodecMpegSetPosition(void* codecVoid, int64_t subsound, uint32_t pos, int32_t posType) {
    (void)subsound;
    auto* codec = reinterpret_cast<uint8_t*>(codecVoid);
    if (posType == 8)
        return sub_141CA3670(w98e_at<void*>(codec, 480), static_cast<int64_t>(pos + w98e_at<uint32_t>(codec, 392)), 0);

    uint32_t frameBytes = w98e_at<uint32_t>(codec, 524);
    auto* waveFmt = w98e_at<uint32_t*>(codec, 64);
    uint32_t bytesPerSample = 2u * waveFmt[65];
    uint32_t targetFrame = (pos * bytesPerSample) / frameBytes;
    uint32_t skipBytes = 0;

    if (pos * bytesPerSample) {
        uint32_t preRoll = (w98e_at<uint8_t>(codec, 408) & 2u) ? 3u : 9u;
        uint32_t backFrames = (targetFrame >= preRoll) ? preRoll : targetFrame;
        targetFrame -= backFrames;
        skipBytes = frameBytes * backFrames + (pos * bytesPerSample) % frameBytes;
    } else {
        pos = 0;
    }

    int32_t seekOff = 0;
    auto* mpeg = w98e_at<uint8_t*>(codec, 496);
    if ((w98e_at<uint32_t>(codec, 464) & 0x4000u) != 0 && w98e_at<uint32_t*>(mpeg, 18632) != nullptr) {
        uint32_t numFrames = w98e_at<uint32_t>(mpeg, 18628);
        if (targetFrame > numFrames) targetFrame = numFrames - 1u;
        seekOff = static_cast<int32_t>(w98e_at<uint32_t*>(mpeg, 18632)[targetFrame]);
    } else {
        uint32_t skipSamples = skipBytes / bytesPerSample;
        if (w98e_at<uint8_t>(mpeg, 18749)) {
            float pct = 0.0f;
            if (pos > skipSamples)
                pct = (static_cast<float>(static_cast<int32_t>(pos - skipSamples)) / static_cast<float>(static_cast<int32_t>(waveFmt[68]))) * 100.0f;
            pct = std::fmin(std::fmax(pct, 0.0f), 100.0f);
            int32_t idx = static_cast<int32_t>(pct);
            float fa = 0.0f, fb = 256.0f;
            if (idx <= 99) {
                fa = static_cast<float>(w98e_at<uint8_t>(mpeg, 18648 + idx));
                if (idx < 99) fb = static_cast<float>(w98e_at<uint8_t>(mpeg, 18649 + idx));
            } else {
                idx = 99;
                fa = static_cast<float>(w98e_at<uint8_t>(mpeg, 18747));
            }
            float interp = ((pct - static_cast<float>(idx)) * (fb - fa) + fa) * 0.00390625f;
            seekOff = static_cast<int32_t>(interp * static_cast<float>(static_cast<int32_t>(waveFmt[67])));
            if (idx > 0) seekOff += static_cast<int32_t>(frameBytes);
        } else if (pos > skipSamples) {
            uint32_t totalFrames = (waveFmt[68] * bytesPerSample) / frameBytes;
            uint32_t totalBytes = waveFmt[67];
            if ((w98e_at<uint8_t>(codec, 408) & 2u) == 0) totalBytes = totalBytes - 1u + totalFrames;
            seekOff = static_cast<int32_t>(targetFrame * (totalBytes / totalFrames));
        }
    }

    uint32_t dataStart = w98e_at<uint32_t>(codec, 392);
    uint32_t filePos = dataStart;
    if (static_cast<int32_t>(dataStart) + seekOff <= static_cast<int32_t>(dataStart + waveFmt[67]))
        filePos = static_cast<uint32_t>(static_cast<int32_t>(dataStart) + seekOff);

    int64_t r = sub_141CA3670(w98e_at<void*>(codec, 480), filePos, 0);
    if (r) return r;

    if ((w98e_at<uint32_t>(codec, 408) & 2u) == 0)
        w98e_at<uint32_t>(codec, 408) |= 4u;

    uint32_t err = 0;
    uint8_t discard[4608];
    while (skipBytes) {
        uint32_t chunk = (skipBytes < 4608u) ? skipBytes : 4608u;
        uint32_t got = 0;
        err = sub_141CA42B0(codec, discard, chunk, &got);
        if (err) break;
        uint32_t adv = got ? got : chunk;
        skipBytes = (skipBytes < adv) ? 0u : (skipBytes - adv);
        if ((!w98e_at<void*>(codec, 432) || !w98e_at<uint32_t>(codec, 452)) && skipBytes < adv)
            skipBytes = 0;
    }
    w98e_at<uint32_t>(codec, 408) &= ~4u;
    return err;
}

// 0x141CB58E0 (973B) - FmodDspFftTransform
int64_t FmodDspFftTransform(void* fftVoid, int32_t log2Size) {
    auto* fft = reinterpret_cast<uint8_t*>(fftVoid);
    int32_t groups = 1;
    int32_t halfSize = (1 << log2Size) / 2;
    float invN = 1.0f / static_cast<float>(1 << log2Size);

    auto lookupSin = [&](float phase) -> float {
        int32_t idx = static_cast<int32_t>(phase * 32768.0f);
        if (idx < 0) idx = -idx;
        uint32_t u = static_cast<uint32_t>(idx) & 0x7FFFu;
        switch (u >> 13) {
        case 0: return w98e_at<float>(fft, 0x20000 + 4ull * u);
        case 1: return -w98e_at<float>(fft, 4ull * (49151ull - u));
        case 2: return -w98e_at<float>(fft, 0x10000 + 4ull * u);
        case 3: return w98e_at<float>(fft, 4ull * (65535ull - u));
        default: return 0.0f;
        }
    };

    for (int32_t stage = 0; stage < log2Size; ++stage) {
        int32_t offset = 0;
        for (int32_t g = 0; g < groups; ++g) {
            uint32_t bits = static_cast<uint32_t>(offset / halfSize);
            int32_t rev = 0;
            for (int32_t b = 0; b < log2Size; ++b) {
                rev = (rev << 1) | static_cast<int32_t>(bits & 1u);
                bits >>= 1;
            }
            float angle = static_cast<float>(rev) * invN;
            float wr = lookupSin(angle);
            float wi = -lookupSin(angle - 0.25f);

            for (int32_t i = offset; i < offset + halfSize; ++i) {
                int32_t j = i + halfSize;
                float aRe = w98e_at<float>(fft, 8ull * i);
                float aIm = w98e_at<float>(fft, 8ull * i + 4);
                float bRe = w98e_at<float>(fft, 8ull * j);
                float bIm = w98e_at<float>(fft, 8ull * j + 4);
                float tRe = bRe * wr - bIm * wi;
                float tIm = bIm * wr + bRe * wi;
                w98e_at<float>(fft, 8ull * i) = aRe + tRe;
                w98e_at<float>(fft, 8ull * i + 4) = aIm + tIm;
                w98e_at<float>(fft, 8ull * j) = aRe - tRe;
                w98e_at<float>(fft, 8ull * j + 4) = aIm - tIm;
            }
            offset += 2 * halfSize;
        }
        halfSize >>= 1;
        groups *= 2;
    }
    return 0;
}

// 0x141D2BB74 (967B) - FmodMpegLayer3SideInfo1
int64_t FmodMpegLayer3SideInfo1(void* codecVoid, int32_t* sideInfo, int32_t channels,
                                int32_t mpeg25, int32_t sfIdx) {
    auto* codec = reinterpret_cast<uint8_t*>(codecVoid);
    auto readBit1 = [&]() -> uint32_t {
        auto* m = w98e_at<uint8_t*>(codec, 496);
        int32_t bitPos = w98e_at<int32_t>(m, 18600);
        uint8_t b = *w98e_at<uint8_t*>(m, 18608);
        uint8_t shifted = static_cast<uint8_t>(b << bitPos);
        int32_t nextBit = bitPos + 1;
        w98e_at<int32_t>(m, 18600) = nextBit;
        w98e_at<uint8_t*>(m, 18608) += (nextBit >> 3);
        w98e_at<int32_t>(m, 18600) &= 7;
        return static_cast<uint32_t>(shifted >> 7);
    };

    sideInfo[0] = static_cast<int32_t>(fmod_mpeg_read_bits(codec, 9));
    sideInfo[1] = static_cast<int32_t>(fmod_mpeg_read_bits_fast(codec, (channels == 1) ? 5 : 3));

    for (int32_t ch = 0; ch < channels; ++ch) {
        sideInfo[2 + 60 * ch] = -1;
        sideInfo[32 + 60 * ch] = static_cast<int32_t>(fmod_mpeg_read_bits_fast(codec, 4));
    }

    for (int32_t gr = 0; gr < 2; ++gr) {
        for (int32_t ch = 0; ch < channels; ++ch) {
            int32_t* g = sideInfo + 3 + 30 * gr + 60 * ch;
            g[0] = static_cast<int32_t>(fmod_mpeg_read_bits(codec, 12));
            uint32_t bigVal = fmod_mpeg_read_bits_fast(codec, 9);
            g[1] = static_cast<int32_t>(bigVal);
            if (bigVal > 0x120u || static_cast<uint32_t>(g[0]) > 0x1000u) return 19;

            uint8_t* gainPtr = unk_14328CA70 - 4ull * fmod_mpeg_read_bits_fast(codec, 8);
            if (mpeg25) gainPtr += 8;
            *reinterpret_cast<uint8_t**>(g + 27) = gainPtr;
            g[2] = static_cast<int32_t>(fmod_mpeg_read_bits_fast(codec, 4));

            if (readBit1()) {
                g[3] = static_cast<int32_t>(fmod_mpeg_read_bits_fast(codec, 2));
                g[4] = static_cast<int32_t>(readBit1());
                g[5] = static_cast<int32_t>(fmod_mpeg_read_bits_fast(codec, 5));
                g[6] = static_cast<int32_t>(fmod_mpeg_read_bits_fast(codec, 5));
                g[7] = 0;
                *reinterpret_cast<uint8_t**>(g + 21) = gainPtr + 32ull * fmod_mpeg_read_bits_fast(codec, 3);
                *reinterpret_cast<uint8_t**>(g + 23) = gainPtr + 32ull * fmod_mpeg_read_bits_fast(codec, 3);
                *reinterpret_cast<uint8_t**>(g + 25) = gainPtr + 32ull * fmod_mpeg_read_bits_fast(codec, 3);
                if (!g[3]) return 19;
                g[16] = 18;
                g[17] = 288;
            } else {
                g[5] = static_cast<int32_t>(fmod_mpeg_read_bits_fast(codec, 5));
                g[6] = static_cast<int32_t>(fmod_mpeg_read_bits_fast(codec, 5));
                g[7] = static_cast<int32_t>(fmod_mpeg_read_bits_fast(codec, 5));
                int32_t r0 = static_cast<int32_t>(fmod_mpeg_read_bits_fast(codec, 4));
                int32_t r1 = static_cast<int32_t>(fmod_mpeg_read_bits_fast(codec, 3));
                g[16] = unk_142BD42F0[72 * sfIdx + r0 + 1] >> 1;
                g[17] = unk_142BD42F0[72 * sfIdx + r0 + r1 + 2] >> 1;
                g[3] = 0;
                g[4] = 0;
            }
            g[18] = static_cast<int32_t>(readBit1());
            g[19] = static_cast<int32_t>(readBit1());
            g[20] = static_cast<int32_t>(readBit1());
        }
    }
    return 0;
}

// 0x141CE4C1F (930B) - FmodCodecAiffRead
int64_t FmodCodecAiffRead(void* codecVoid, void* bufVoid, uint32_t sizeBytes, uint32_t* outRead) {
    auto* codec = reinterpret_cast<uint8_t*>(codecVoid);
    auto* waveFmt = w98e_at<uint8_t*>(codec, 64);
    if (w98e_at<int32_t>(waveFmt, 256) == 3 && sizeBytes >= 3u)
        sizeBytes = 3u * (sizeBytes / 3u);

    uint32_t err = sub_141CA30C0(w98e_at<void*>(codec, 480), bufVoid, 1, sizeBytes, outRead);
    if (err && err != 22u) return err;

    int32_t fmt = w98e_at<int32_t>(w98e_at<uint8_t*>(codec, 64), 256);
    uint32_t got = *outRead;
    if (fmt == 2) {
        if (!w98e_at<uint8_t>(codec, 497)) {
            auto* p = reinterpret_cast<uint16_t*>(bufVoid);
            uint32_t cnt = got >> 1;
            for (uint32_t i = 0; i < cnt; ++i)
                p[i] = static_cast<uint16_t>((p[i] << 8) | (p[i] >> 8));
        }
    } else if (fmt == 3) {
        auto* p = reinterpret_cast<uint8_t*>(bufVoid);
        uint32_t cnt = got / 3u;
        for (uint32_t i = 0; i < cnt; ++i, p += 3) {
            uint8_t t = p[0];
            p[0] = p[2];
            p[2] = t;
        }
    } else if (fmt == 4 && !w98e_at<uint8_t>(codec, 497)) {
        auto* p = reinterpret_cast<uint32_t*>(bufVoid);
        uint32_t cnt = got >> 2;
        for (uint32_t i = 0; i < cnt; ++i) {
            uint32_t v = p[i];
            p[i] = ((v & 0xFFu) << 24) | ((v & 0xFF00u) << 8) | ((v & 0xFF0000u) >> 8) | ((v & 0xFF000000u) >> 24);
        }
    }
    return err;
}
