#include "wow/sound.h"
#include <cstdint>
#include <cstring>
#include <cmath>

namespace {
template <typename T>
inline T& w98a_at(uint8_t* base, size_t off) {
    return *reinterpret_cast<T*>(base + off);
}
template <typename T>
inline const T& w98a_at(const uint8_t* base, size_t off) {
    return *reinterpret_cast<const T*>(base + off);
}
inline float w98a_flip_sign(float v) {
    uint32_t u = 0;
    std::memcpy(&u, &v, sizeof(u));
    u ^= 0x80000000u;
    std::memcpy(&v, &u, sizeof(v));
    return v;
}
inline uint32_t w98a_rol32(uint32_t v, unsigned int n) {
    return (v << (n & 31u)) | (v >> ((32u - (n & 31u)) & 31u));
}

struct FmodHighpassSimpleState {
    uint8_t pad[0x270];
};
} // namespace

extern "C" {
void sub_141CB9590();
void sub_1404FF230(void* dst, const void* src, uint64_t n);
void sub_1404FFA10(void* dst, int val, uint64_t n);
extern float dword_142BCF0B8;

int64_t sub_141C82060(void* sys, uint32_t* outBlock, uint32_t* outNumBlocks);
void sub_141CA1D70(void* crit, void* tag);
int64_t sub_141CCFDF0(void* output, void* buf);
void sub_141CA0870(void* ev, int64_t arg);
void sub_141CA1D90(void* crit, int64_t line);

uint32_t sub_141D67100(void* ctx, void* br, uint32_t* outVal, uint32_t bits);
uint32_t flac121_fmod_FLAC__bitreader_read_utf8_uint32_141d685a0(
    void* ctx, void* br, uint32_t* outVal, uint8_t* rawBuf, uint32_t* rawLen);
uint32_t flac121_fmod_FLAC__bitreader_init_141d67ae0(
    void* ctx, void* br, uint64_t* outVal, uint8_t* rawBuf, uint32_t* rawLen);
uint8_t flac121_FLAC__crc8_141d68d20(const uint8_t* data, uint32_t len);
}

// =========================================================================
// 0x141CB9730 (1056B) - FmodDspHighpassSimpleRead
// =========================================================================
int64_t FmodDspHighpassSimpleRead(void* dspVoid, float* inBuf, float* outBuf,
                                  uint32_t length, int32_t channels) {
    if (!inBuf) return 0;
    auto* dsp = reinterpret_cast<uint8_t*>(dspVoid);
    float targetCutoff = w98a_at<float>(dsp, 484);
    if (targetCutoff != w98a_at<float>(dsp, 480)) {
        w98a_at<float>(dsp, 480) = targetCutoff;
        sub_141CB9590();
    }
    float rc = w98a_at<float>(dsp, 616);
    uint16_t mask = w98a_at<uint16_t>(dsp, 72);
    if (rc == 0.0f || ((((1u << channels) - 1u) & mask) == 0)) {
        sub_1404FF230(outBuf, inBuf, 4ull * static_cast<uint64_t>(channels) * length);
        return 0;
    }
    if (rc == 1.0f) {
        sub_1404FFA10(outBuf, 0, 4ull * static_cast<uint64_t>(channels) * length);
        for (int32_t c = 0; c < channels; ++c) {
            w98a_at<uint32_t>(dsp, 488 + c * 4) = 0;
            w98a_at<uint32_t>(dsp, 552 + c * 4) = 0;
        }
        return 0;
    }

    auto genericPath = [&]() {
        uint32_t bit = 1u;
        float denorm = dword_142BCF0B8;
        for (int32_t c = 0; c < channels; ++c) {
            float* inCh = inBuf + c;
            float* outCh = outBuf + c;
            if ((w98a_at<uint16_t>(dsp, 72) & static_cast<uint16_t>(bit)) != 0) {
                float prevIn = w98a_at<float>(dsp, 488 + c * 4);
                float prevOut = w98a_at<float>(dsp, 552 + c * 4);
                for (uint32_t i = 0; i < length; ++i) {
                    float s = *inCh;
                    float y = ((prevOut + s) + denorm - prevIn) * w98a_at<float>(dsp, 616);
                    denorm = w98a_flip_sign(denorm);
                    prevIn = s;
                    prevOut = y;
                    *outCh = y;
                    inCh += channels;
                    outCh += channels;
                }
                if (length) dword_142BCF0B8 = denorm;
                w98a_at<float>(dsp, 488 + c * 4) = prevIn;
                w98a_at<float>(dsp, 552 + c * 4) = prevOut;
            } else {
                uint32_t n4 = length >> 2;
                while (n4--) {
                    outCh[0] = inCh[0];
                    outCh[channels] = inCh[channels];
                    outCh[2 * channels] = inCh[2 * channels];
                    outCh[3 * channels] = inCh[3 * channels];
                    inCh += 4 * channels;
                    outCh += 4 * channels;
                }
                uint32_t rem = length & 3u;
                while (rem--) {
                    *outCh = *inCh;
                    inCh += channels;
                    outCh += channels;
                }
            }
            bit = w98a_rol32(bit, 1);
        }
    };

    switch (channels) {
    case 1:
        if ((mask & 1u) != 0) {
            float prevIn = w98a_at<float>(dsp, 488);
            float prevOut = w98a_at<float>(dsp, 552);
            if (length) {
                float denorm = dword_142BCF0B8;
                for (uint32_t i = 0; i < length; ++i) {
                    float s = inBuf[i];
                    float y = ((s + prevOut) + denorm - prevIn) * w98a_at<float>(dsp, 616);
                    denorm = w98a_flip_sign(denorm);
                    prevIn = s;
                    prevOut = y;
                    outBuf[i] = y;
                }
                dword_142BCF0B8 = denorm;
            }
            w98a_at<float>(dsp, 488) = prevIn;
            w98a_at<float>(dsp, 552) = prevOut;
            return 0;
        }
        genericPath();
        return 0;
    case 2:
        if ((mask & 3u) == 3u) {
            float in0 = w98a_at<float>(dsp, 488), in1 = w98a_at<float>(dsp, 492);
            float out0 = w98a_at<float>(dsp, 552), out1 = w98a_at<float>(dsp, 556);
            if (length) {
                float denorm = dword_142BCF0B8;
                for (uint32_t i = 0; i < length; ++i) {
                    float s0 = inBuf[2 * i], s1 = inBuf[2 * i + 1];
                    float k = w98a_at<float>(dsp, 616);
                    out0 = ((s0 + out0) + denorm - in0) * k;
                    out1 = ((s1 + out1) + denorm - in1) * k;
                    denorm = w98a_flip_sign(denorm);
                    in0 = s0;
                    in1 = s1;
                    outBuf[2 * i] = out0;
                    outBuf[2 * i + 1] = out1;
                }
                dword_142BCF0B8 = denorm;
            }
            w98a_at<float>(dsp, 488) = in0;
            w98a_at<float>(dsp, 492) = in1;
            w98a_at<float>(dsp, 552) = out0;
            w98a_at<float>(dsp, 556) = out1;
            return 0;
        }
        genericPath();
        return 0;
    case 6:
        if ((mask & 0x3Fu) == 0x3Fu) {
            float prevIn[6], prevOut[6];
            for (int c = 0; c < 6; ++c) {
                prevIn[c] = w98a_at<float>(dsp, 488 + c * 4);
                prevOut[c] = w98a_at<float>(dsp, 552 + c * 4);
            }
            if (length) {
                float denorm = dword_142BCF0B8;
                for (uint32_t i = 0; i < length; ++i) {
                    float k = w98a_at<float>(dsp, 616);
                    for (int c = 0; c < 6; ++c) {
                        float s = inBuf[6 * i + c];
                        prevOut[c] = ((s + prevOut[c]) + denorm - prevIn[c]) * k;
                        prevIn[c] = s;
                        outBuf[6 * i + c] = prevOut[c];
                    }
                    denorm = w98a_flip_sign(denorm);
                }
                dword_142BCF0B8 = denorm;
            }
            for (int c = 0; c < 6; ++c) {
                w98a_at<float>(dsp, 488 + c * 4) = prevIn[c];
                w98a_at<float>(dsp, 552 + c * 4) = prevOut[c];
            }
            return 0;
        }
        genericPath();
        return 0;
    case 8:
        if ((mask & 0xFFu) == 0xFFu) {
            float prevIn[8], prevOut[8];
            for (int c = 0; c < 8; ++c) {
                prevIn[c] = w98a_at<float>(dsp, 488 + c * 4);
                prevOut[c] = w98a_at<float>(dsp, 552 + c * 4);
            }
            if (length) {
                float denorm = dword_142BCF0B8;
                for (uint32_t i = 0; i < length; ++i) {
                    float k = w98a_at<float>(dsp, 616);
                    for (int c = 0; c < 8; ++c) {
                        float s = inBuf[8 * i + c];
                        prevOut[c] = ((s + prevOut[c]) + denorm - prevIn[c]) * k;
                        prevIn[c] = s;
                        outBuf[8 * i + c] = prevOut[c];
                    }
                    denorm = w98a_flip_sign(denorm);
                }
                dword_142BCF0B8 = denorm;
            }
            for (int c = 0; c < 8; ++c) {
                w98a_at<float>(dsp, 488 + c * 4) = prevIn[c];
                w98a_at<float>(dsp, 552 + c * 4) = prevOut[c];
            }
            return 0;
        }
        genericPath();
        return 0;
    default:
        if (channels > 0) genericPath();
        return 0;
    }
}

// =========================================================================
// 0x141CD25E0 (1036B) - FmodOutputUpdateRecordBuffer
// =========================================================================
int64_t FmodOutputUpdateRecordBuffer(void* ctxVoid) {
    auto* ctx = reinterpret_cast<uint8_t*>(ctxVoid);
    void* sys = w98a_at<void*>(ctx - 488, 0);
    uint32_t blockSize = 0, numBlocks = 0, pos = 0;
    int64_t res = sub_141C82060(sys, &blockSize, &numBlocks);
    if (res) return res;

    auto* sysDwords = reinterpret_cast<int32_t*>(w98a_at<void*>(ctx - 488, 0));
    numBlocks += w98a_at<uint32_t>(ctx - 480, 0);
    int32_t fmt = sysDwords[495];
    int32_t chans = (sysDwords[9690] == 2 || sysDwords[9690] == 7 || sysDwords[9690] == 8 ||
                     sysDwords[9690] == 9 || sysDwords[9690] == 1000)
                        ? 2
                        : sysDwords[499];

    using GetPosFn = int64_t (*)(void*, uint32_t*);
    auto getPos = w98a_at<GetPosFn>(ctx - 240, 0);
    if (getPos) {
        void* owner = (reinterpret_cast<uintptr_t>(ctx) == 584) ? nullptr : (ctx - 528);
        res = getPos(owner, &pos);
        if (res) return res;
    }

    auto* sysBytes = reinterpret_cast<uint8_t*>(w98a_at<void*>(ctx - 488, 0));
    sub_141CA1D70(sysBytes + 3128, sysDwords);
    pos = (pos / blockSize) % numBlocks;
    int32_t curBlock = w98a_at<int32_t>(ctx, 340);

    auto fmtToBytes = [&](uint32_t samples, int32_t& outBytes) -> bool {
        switch (fmt) {
        case 0: outBytes = 0; return true;
        case 1: outBytes = static_cast<int32_t>(samples); return true;
        case 2: outBytes = static_cast<int32_t>(2u * samples); return true;
        case 3: outBytes = static_cast<int32_t>(3u * samples); return true;
        case 4:
        case 5: outBytes = static_cast<int32_t>(4u * samples); return true;
        case 6: {
            uint64_t q = (613566757ull * (samples + 13u)) >> 32;
            uint32_t r = (static_cast<uint32_t>(q) + ((samples + 13u - static_cast<uint32_t>(q)) >> 1)) & 0xFFFFFFF8u;
            outBytes = static_cast<int32_t>(r);
            return true;
        }
        case 7: outBytes = static_cast<int32_t>(36u * ((samples + 63u) >> 6)); return true;
        case 8:
        case 9: {
            uint64_t q = (613566757ull * (samples + 27u)) >> 32;
            uint32_t r = (static_cast<uint32_t>(q) + ((samples + 27u - static_cast<uint32_t>(q)) >> 1)) & 0xFFFFFFF0u;
            outBytes = static_cast<int32_t>(r);
            return true;
        }
        default: return false;
        }
    };

    while (curBlock != static_cast<int32_t>(pos)) {
        int32_t relBlock = curBlock - w98a_at<int32_t>(ctx - 480, 0);
        if (relBlock < 0) relBlock += static_cast<int32_t>(numBlocks);
        void* ptr1 = nullptr;
        void* ptr2 = nullptr;
        uint32_t len1 = 0;
        int32_t len2 = 0;

        uint32_t byteLen = blockSize;
        uint32_t byteOff = 0;
        if (fmt >= 10 && fmt <= 15 && fmt != 14) {
            byteOff = blockSize * static_cast<uint32_t>(relBlock);
        } else {
            int32_t perChLen = 0, perChOff = 0;
            if (!fmtToBytes(blockSize, perChLen)) return 25;
            byteLen = static_cast<uint32_t>(chans * perChLen);
            if (!fmtToBytes(blockSize * static_cast<uint32_t>(relBlock), perChOff)) return 25;
            byteOff = static_cast<uint32_t>(chans * perChOff);
        }

        using LockFn = int64_t (*)(void*, uint32_t, uint32_t, void**, void**, uint32_t*, int32_t*);
        auto lockFn = w98a_at<LockFn>(ctx - 232, 0);
        if (lockFn) {
            void* owner = (reinterpret_cast<uintptr_t>(ctx) == 584) ? nullptr : (ctx - 528);
            res = lockFn(owner, byteOff, byteLen, &ptr1, &ptr2, &len1, &len2);
            if (res) return res;
        }
        if (!chans) return 37;
        if (fmt < 0 || fmt > 15 || fmt == 14) return 25;

        res = sub_141CCFDF0(ctx - 584, ptr1);
        if (res) return res;

        using UnlockFn = int64_t (*)(void*, void*, void*, uint32_t, int32_t);
        auto unlockFn = w98a_at<UnlockFn>(ctx - 224, 0);
        if (unlockFn) {
            void* owner = (reinterpret_cast<uintptr_t>(ctx) == 584) ? nullptr : (ctx - 528);
            res = unlockFn(owner, ptr1, ptr2, len1, len2);
            if (res) return res;
        }

        curBlock = w98a_at<int32_t>(ctx, 340) + 1;
        if (curBlock >= static_cast<int32_t>(numBlocks)) curBlock = 0;
        w98a_at<int32_t>(ctx, 340) = curBlock;
    }

    void* ev = w98a_at<void*>(ctx, 352);
    if (ev) sub_141CA0870(ev, 0);
    sub_141CA1D90(reinterpret_cast<uint8_t*>(w98a_at<void*>(ctx - 488, 0)) + 3128, 95);
    return 0;
}

// =========================================================================
// 0x141D50E90 (1020B) - FlacReadFrameHeader
// =========================================================================
int64_t FlacReadFrameHeader(void* ctx, void* decoderVoid) {
    auto* decoder = reinterpret_cast<uint8_t*>(decoderVoid);
    auto* priv = w98a_at<uint8_t*>(decoder, 8);
    int32_t bsHint = 0;
    uint32_t srHint = 0;
    uint8_t raw[16]{};
    raw[0] = w98a_at<uint8_t>(priv, 4036);
    raw[1] = w98a_at<uint8_t>(priv, 4037);
    int32_t invalid = (raw[1] >> 1) & 1;
    uint32_t rawLen = 2;
    uint32_t val = 0;

    using ErrCb = void (*)(void*, int64_t, void*);

    for (uint32_t i = 0; i < 2; ++i) {
        if (!sub_141D67100(ctx, w98a_at<void*>(w98a_at<uint8_t*>(decoder, 8), 120), &val, 8u))
            return 0;
        if (val == 255u) {
            auto* p = w98a_at<uint8_t*>(decoder, 8);
            w98a_at<uint8_t>(p, 4038) = 0xFFu;
            w98a_at<int32_t>(p, 3976) = 1;
            if (!w98a_at<int32_t>(p, 4112))
                w98a_at<ErrCb>(p, 56)(decoder, 1, w98a_at<void*>(p, 104));
            *w98a_at<int32_t*>(decoder, 0) = 2;
            return 1;
        }
        raw[rawLen++] = static_cast<uint8_t>(val);
    }

    int32_t bsCode = raw[2] >> 4;
    auto* p = w98a_at<uint8_t*>(decoder, 8);
    switch (bsCode) {
    case 0: invalid = 1; break;
    case 1: w98a_at<int32_t>(p, 1368) = 192; break;
    case 2: case 3: case 4: case 5:
        w98a_at<int32_t>(p, 1368) = 576 << (bsCode - 2);
        break;
    case 6: case 7: bsHint = bsCode; break;
    default:
        w98a_at<int32_t>(p, 1368) = 256 << (bsCode - 8);
        break;
    }

    int32_t srCode = raw[2] & 0xF;
    switch (srCode) {
    case 0:
        if (w98a_at<int32_t>(p, 472)) w98a_at<int32_t>(p, 1372) = w98a_at<int32_t>(p, 512);
        else invalid = 1;
        break;
    case 1: w98a_at<int32_t>(p, 1372) = 88200; break;
    case 2: w98a_at<int32_t>(p, 1372) = 176400; break;
    case 3: w98a_at<int32_t>(p, 1372) = 192000; break;
    case 4: w98a_at<int32_t>(p, 1372) = 8000; break;
    case 5: w98a_at<int32_t>(p, 1372) = 16000; break;
    case 6: w98a_at<int32_t>(p, 1372) = 22050; break;
    case 7: w98a_at<int32_t>(p, 1372) = 24000; break;
    case 8: w98a_at<int32_t>(p, 1372) = 32000; break;
    case 9: w98a_at<int32_t>(p, 1372) = 44100; break;
    case 10: w98a_at<int32_t>(p, 1372) = 48000; break;
    case 11: w98a_at<int32_t>(p, 1372) = 96000; break;
    case 12: case 13: case 14: srHint = static_cast<uint32_t>(srCode); break;
    case 15:
        if (!w98a_at<int32_t>(p, 4112))
            w98a_at<ErrCb>(p, 56)(decoder, 1, w98a_at<void*>(p, 104));
        *w98a_at<int32_t*>(decoder, 0) = 2;
        return 1;
    default: break;
    }

    int32_t chCode = raw[3] >> 4;
    if (chCode & 8) {
        w98a_at<int32_t>(p, 1376) = 2;
        int32_t assign = chCode & 7;
        if (assign == 0) w98a_at<int32_t>(p, 1380) = 1;
        else if (assign == 1) w98a_at<int32_t>(p, 1380) = 2;
        else if (assign == 2) w98a_at<int32_t>(p, 1380) = 3;
        else invalid = 1;
    } else {
        w98a_at<int32_t>(p, 1376) = chCode + 1;
        w98a_at<int32_t>(p, 1380) = 0;
    }

    switch ((raw[3] >> 1) & 7) {
    case 0:
        if (w98a_at<int32_t>(p, 472)) w98a_at<int32_t>(p, 1384) = w98a_at<int32_t>(p, 520);
        else invalid = 1;
        break;
    case 1: w98a_at<int32_t>(p, 1384) = 8; break;
    case 2: w98a_at<int32_t>(p, 1384) = 12; break;
    case 4: w98a_at<int32_t>(p, 1384) = 16; break;
    case 5: w98a_at<int32_t>(p, 1384) = 20; break;
    case 6: w98a_at<int32_t>(p, 1384) = 24; break;
    default: invalid = 1; break;
    }

    if (raw[3] & 1) invalid = 1;

    if ((raw[1] & 1) == 0 && (!w98a_at<int32_t>(p, 472) || w98a_at<int32_t>(p, 496) == w98a_at<int32_t>(p, 500))) {
        if (!flac121_fmod_FLAC__bitreader_read_utf8_uint32_141d685a0(ctx, w98a_at<void*>(p, 120), &val, raw, &rawLen))
            return 0;
        p = w98a_at<uint8_t*>(decoder, 8);
        if (val == 0xFFFFFFFFu) {
            w98a_at<uint8_t>(p, 4038) = raw[rawLen - 1];
            w98a_at<int32_t>(p, 3976) = 1;
            if (!w98a_at<int32_t>(p, 4112))
                w98a_at<ErrCb>(p, 56)(decoder, 1, w98a_at<void*>(p, 104));
            *w98a_at<int32_t*>(decoder, 0) = 2;
            return 1;
        }
        w98a_at<int32_t>(p, 1388) = 0;
        w98a_at<uint32_t>(p, 1392) = val;
    } else {
        uint64_t val64 = 0;
        if (!flac121_fmod_FLAC__bitreader_init_141d67ae0(ctx, w98a_at<void*>(p, 120), &val64, raw, &rawLen))
            return 0;
        p = w98a_at<uint8_t*>(decoder, 8);
        if (val64 == ~0ull) {
            w98a_at<uint8_t>(p, 4038) = raw[rawLen - 1];
            w98a_at<int32_t>(p, 3976) = 1;
            if (!w98a_at<int32_t>(p, 4112))
                w98a_at<ErrCb>(p, 56)(decoder, 1, w98a_at<void*>(p, 104));
            *w98a_at<int32_t*>(decoder, 0) = 2;
            return 1;
        }
        w98a_at<int32_t>(p, 1388) = 1;
        w98a_at<uint64_t>(p, 1392) = val64;
    }

    if (bsHint) {
        if (!sub_141D67100(ctx, w98a_at<void*>(w98a_at<uint8_t*>(decoder, 8), 120), &val, 8u)) return 0;
        raw[rawLen++] = static_cast<uint8_t>(val);
        uint32_t bs = val;
        if (bsHint == 7) {
            uint32_t lo = 0;
            if (!sub_141D67100(ctx, w98a_at<void*>(w98a_at<uint8_t*>(decoder, 8), 120), &lo, 8u)) return 0;
            raw[rawLen++] = static_cast<uint8_t>(lo);
            bs = (bs << 8) | lo;
        }
        w98a_at<uint32_t>(w98a_at<uint8_t*>(decoder, 8), 1368) = bs + 1u;
    }

    if (srHint) {
        if (!sub_141D67100(ctx, w98a_at<void*>(w98a_at<uint8_t*>(decoder, 8), 120), &val, 8u)) return 0;
        raw[rawLen++] = static_cast<uint8_t>(val);
        if (srHint == 12u) {
            w98a_at<uint32_t>(w98a_at<uint8_t*>(decoder, 8), 1372) = 1000u * val;
        } else {
            uint32_t lo = 0;
            if (!sub_141D67100(ctx, w98a_at<void*>(w98a_at<uint8_t*>(decoder, 8), 120), &lo, 8u)) return 0;
            raw[rawLen++] = static_cast<uint8_t>(lo);
            uint32_t sr = (val << 8) | lo;
            if (srHint != 13u) sr *= 10u;
            w98a_at<uint32_t>(w98a_at<uint8_t*>(decoder, 8), 1372) = sr;
        }
    }

    if (!sub_141D67100(ctx, w98a_at<void*>(w98a_at<uint8_t*>(decoder, 8), 120), &val, 8u)) return 0;
    uint8_t crc = flac121_FLAC__crc8_141d68d20(raw, rawLen);
    p = w98a_at<uint8_t*>(decoder, 8);
    if (crc != static_cast<uint8_t>(val)) {
        if (!w98a_at<int32_t>(p, 4112))
            w98a_at<ErrCb>(p, 56)(decoder, 1, w98a_at<void*>(p, 104));
        *w98a_at<int32_t*>(decoder, 0) = 2;
        return 1;
    }

    w98a_at<int32_t>(p, 460) = 0;
    if (!w98a_at<int32_t>(p, 1388)) {
        uint32_t frameNum = w98a_at<uint32_t>(p, 1392);
        w98a_at<int32_t>(p, 1388) = 1;
        uint32_t fixedBs = w98a_at<uint32_t>(p, 456);
        if (fixedBs) {
            w98a_at<uint64_t>(p, 1392) = static_cast<uint64_t>(frameNum) * fixedBs;
        } else if (w98a_at<int32_t>(p, 472)) {
            uint32_t minBs = w98a_at<uint32_t>(p, 496);
            if (minBs != w98a_at<uint32_t>(p, 500)) {
                invalid = 1;
            } else {
                w98a_at<uint64_t>(p, 1392) = static_cast<uint64_t>(frameNum) * minBs;
                w98a_at<uint32_t>(p, 460) = w98a_at<uint32_t>(p, 500);
            }
        } else if (!frameNum) {
            w98a_at<uint64_t>(p, 1392) = 0;
            w98a_at<uint32_t>(p, 460) = w98a_at<uint32_t>(p, 1368);
        } else {
            w98a_at<uint64_t>(p, 1392) = static_cast<uint64_t>(frameNum) * w98a_at<uint32_t>(p, 1368);
        }
    }

    if (invalid) {
        p = w98a_at<uint8_t*>(decoder, 8);
        if (w98a_at<int32_t>(p, 4112)) {
            ++w98a_at<int32_t>(p, 6864);
            *w98a_at<int32_t*>(decoder, 0) = 2;
            return 1;
        }
        w98a_at<ErrCb>(p, 56)(decoder, 3, w98a_at<void*>(p, 104));
        *w98a_at<int32_t*>(decoder, 0) = 2;
        return 1;
    }
    return 1;
}
