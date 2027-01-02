#include "wow/sound.h"
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <cmath>
#include <algorithm>

namespace {
template <typename T>
inline T& w98h_at(uint8_t* base, size_t off) {
    return *reinterpret_cast<T*>(base + off);
}
} // namespace

extern "C" {
extern uint32_t dword_142BD8E10[];
extern uint8_t unk_143281890[];
extern uint8_t unk_1432818F0[];
extern uint8_t unk_143281A70[];
extern float flt_143282670[];

void sub_141D67C60(void* br, uint16_t crc);
uint32_t sub_141D4FEA0(void* ctx, void* dec);
uint32_t FLAC__memory_alloc_aligned_int32_array(uint64_t elements, void** unalignedPtr, uint64_t* alignedPtr);
uint32_t sub_141D51980(void* ctx, void* dec, int32_t ch, int32_t bps, int32_t doFullDecode);
uint32_t sub_141D66F70(void* br);
uint32_t sub_141D66BE0(void* br);
uint32_t sub_141D67100(void* ctx, void* br, uint32_t* outVal, uint32_t bits);
uint16_t flac121_FLAC__bitreader_get_read_crc16_141d67a40(void* br);
uint32_t write_audio_frame_to_client_(void* dec, void* frame, void* buffers);

uint32_t sub_141CD2E50(void* dev, int32_t dir, void* sense, int32_t cdbLen, void* buf, int32_t bufLen,
                       int8_t a7, int8_t a8, int8_t a9, int8_t a10, uint64_t cdb0, uint64_t cdb1);

uint32_t fmod_mpeg_read_bits(void* codec, uint32_t bits);
int64_t sub_141CA3A30(void* file, uint32_t* outPos);
void sub_141CDDD00(void* pool, void* outPtr);
}

// 0x141D508D0 (849B) - FlacReadFrame
int64_t FlacReadFrame(void* ctx, void** dec, uint32_t* gotFrame, int32_t doFullDecode) {
    *gotFrame = 0;
    auto* priv = reinterpret_cast<uint8_t*>(dec[1]);
    auto* pub = reinterpret_cast<uint32_t*>(dec[0]);

    uint32_t crc = dword_142BD8E10[w98h_at<uint8_t>(priv, 4036)];
    crc = dword_142BD8E10[((crc >> 8) ^ w98h_at<uint8_t>(priv, 4037)) & 0xFFu] ^ ((crc & 0xFFu) << 8);
    sub_141D67C60(w98h_at<void*>(priv, 120), static_cast<uint16_t>(crc));

    if (!sub_141D4FEA0(ctx, dec))
        return 0;

    if (pub[0] == 2)
        return 1;

    priv = reinterpret_cast<uint8_t*>(dec[1]);
    uint32_t blockSize = w98h_at<uint32_t>(priv, 1368);
    uint32_t channels = w98h_at<uint32_t>(priv, 1376);
    if (blockSize > w98h_at<uint32_t>(priv, 448) || channels > w98h_at<uint32_t>(priv, 452)) {
        for (int i = 0; i < 8; ++i) {
            auto* outBuf = w98h_at<uint8_t*>(priv, 128 + 8 * i);
            if (outBuf) {
                std::free(outBuf - 16);
                w98h_at<void*>(priv, 128 + 8 * i) = nullptr;
            }
            auto* resBuf = w98h_at<void*>(priv, 4040 + 8 * i);
            if (resBuf) {
                std::free(resBuf);
                w98h_at<void*>(priv, 192 + 8 * i) = nullptr;
                w98h_at<void*>(priv, 4040 + 8 * i) = nullptr;
            }
        }
        for (uint32_t c = 0; c < channels; ++c) {
            uint64_t allocElems = static_cast<uint64_t>(blockSize) + 4u;
            if (allocElems < 4u || (0xFFFFFFFFFFFFFFFFULL / allocElems) < 4u) {
                pub[0] = 8;
                return 0;
            }
            auto* mem = reinterpret_cast<uint8_t*>(std::malloc(4u * allocElems));
            if (!mem) {
                pub[0] = 8;
                return 0;
            }
            std::memset(mem, 0, 16);
            w98h_at<void*>(priv, 128 + 8 * c) = mem + 16;
            if (!FLAC__memory_alloc_aligned_int32_array(
                    blockSize,
                    reinterpret_cast<void**>(priv + 4040 + 8 * c),
                    reinterpret_cast<uint64_t*>(priv + 192 + 8 * c))) {
                pub[0] = 8;
                return 0;
            }
        }
        w98h_at<uint32_t>(priv, 448) = blockSize;
        w98h_at<uint32_t>(priv, 452) = channels;
    }

    for (uint32_t c = 0; c < w98h_at<uint32_t>(priv, 1376); ++c) {
        int32_t bps = w98h_at<int32_t>(priv, 1384);
        int32_t assign = w98h_at<int32_t>(priv, 1380);
        if ((assign == 1 && c == 1) || (assign == 2 && c == 0) || (assign == 3 && c == 1))
            ++bps;
        if (!sub_141D51980(ctx, dec, static_cast<int32_t>(c), bps, doFullDecode))
            return 0;
        if (pub[0] == 2)
            return 1;
        priv = reinterpret_cast<uint8_t*>(dec[1]);
    }

    if (!sub_141D66F70(w98h_at<void*>(priv, 120))) {
        uint32_t padVal = 0;
        uint32_t padBits = sub_141D66BE0(w98h_at<void*>(priv, 120));
        if (!sub_141D67100(ctx, w98h_at<void*>(priv, 120), &padVal, padBits))
            return 0;
        if (padVal) {
            if (!w98h_at<uint32_t>(priv, 4112)) {
                using ErrCb = void (*)(void**, int64_t, void*);
                w98h_at<ErrCb>(priv, 56)(dec, 0, w98h_at<void*>(priv, 104));
            }
            pub[0] = 2;
        }
    }

    if (pub[0] == 2)
        return 1;

    uint16_t calcCrc = flac121_FLAC__bitreader_get_read_crc16_141d67a40(w98h_at<void*>(priv, 120));
    uint32_t readCrc = 0;
    if (!sub_141D67100(ctx, w98h_at<void*>(priv, 120), &readCrc, 16u))
        return 0;

    if (calcCrc == readCrc) {
        if (doFullDecode) {
            int32_t assign = w98h_at<int32_t>(priv, 1380);
            uint32_t bs = w98h_at<uint32_t>(priv, 1368);
            auto* ch0 = w98h_at<int32_t*>(priv, 128);
            auto* ch1 = w98h_at<int32_t*>(priv, 136);
            if (assign == 1) {
                for (uint32_t i = 0; i < bs; ++i)
                    ch1[i] = ch0[i] - ch1[i];
            } else if (assign == 2) {
                for (uint32_t i = 0; i < bs; ++i)
                    ch0[i] += ch1[i];
            } else if (assign == 3) {
                for (uint32_t i = 0; i < bs; ++i) {
                    int32_t side = ch1[i];
                    int32_t mid = (ch0[i] * 2) | (side & 1);
                    ch0[i] = (mid + side) >> 1;
                    ch1[i] = (mid - side) >> 1;
                }
            }
        }
    } else {
        if (!w98h_at<uint32_t>(priv, 4112)) {
            using ErrCb = void (*)(void**, int64_t, void*);
            w98h_at<ErrCb>(priv, 56)(dec, 2, w98h_at<void*>(priv, 104));
        }
        if (doFullDecode) {
            for (uint32_t c = 0; c < w98h_at<uint32_t>(priv, 1376); ++c)
                std::memset(w98h_at<void*>(priv, 128 + 8 * c), 0, 4ULL * w98h_at<uint32_t>(priv, 1368));
        }
    }

    *gotFrame = 1;
    if (w98h_at<uint32_t>(priv, 460))
        w98h_at<uint32_t>(priv, 456) = w98h_at<uint32_t>(priv, 460);

    pub[1] = w98h_at<uint32_t>(priv, 1376);
    pub[2] = w98h_at<uint32_t>(priv, 1380);
    pub[3] = w98h_at<uint32_t>(priv, 1384);
    pub[4] = w98h_at<uint32_t>(priv, 1372);
    pub[5] = w98h_at<uint32_t>(priv, 1368);
    w98h_at<uint64_t>(priv, 464) = w98h_at<uint64_t>(priv, 1392) + w98h_at<uint32_t>(priv, 1368);

    if (!doFullDecode || !write_audio_frame_to_client_(dec, priv + 1368, priv + 128)) {
        pub[0] = 2;
        return 1;
    }
    return 0;
}

// 0x141CD5A00 (836B) - FmodOsCddaReadTocLegacy
int64_t FmodOsCddaReadTocLegacy(void* devVoid, uint32_t* toc) {
    auto* dev = reinterpret_cast<uint8_t*>(devVoid);
    if (!dev || !toc)
        return 37;

    uint8_t buf[2056]{};
    std::memset(toc, 0, 1004);
    auto* devToc = reinterpret_cast<uint32_t*>(dev + 56);
    if (toc == devToc)
        std::memset(dev + 1060, 0, 1204);

    uint64_t sense = 0;
    if (sub_141CD2E50(dev, 8, &sense, 10, buf, 2048,
                      w98h_at<int8_t>(dev, 28), w98h_at<int8_t>(dev, 32),
                      w98h_at<int8_t>(dev, 36), w98h_at<int8_t>(dev, 40),
                      0x801000000000043ULL, 0ULL) != 1u) {
        return 8;
    }

    int32_t count = (((buf[1] - 2) | (static_cast<int32_t>(buf[0]) << 8)) / 8);
    if (count > 0) {
        auto* tocBytes = reinterpret_cast<uint8_t*>(toc);
        toc[0] = 0;
        for (int32_t i = 0; i < count; ++i) {
            uint32_t idx = toc[0];
            tocBytes[idx + 4] = buf[8 * i + 5];
            tocBytes[idx + 104] = buf[8 * i + 6];
            uint32_t rawLba = 0;
            std::memcpy(&rawLba, &buf[8 * i + 8], 4);
            uint32_t lba = ((rawLba >> 24) & 0xFFu) |
                           ((rawLba >> 8) & 0xFF00u) |
                           ((rawLba << 8) & 0xFF0000u) |
                           ((rawLba << 24) & 0xFF000000u);
            toc[idx + 51] = lba;

            if (idx) {
                uint32_t prev = idx - 1u;
                if (!toc[prev + 151]) {
                    toc[prev + 151] = toc[idx + 51] - toc[prev + 51];
                    if ((tocBytes[idx + 4] & 4u) != 0)
                        toc[prev + 151] -= 11250u;
                }
            }

            if (toc == devToc) {
                uint32_t sec = toc[idx + 51] + 150u;
                int32_t n = w98h_at<int32_t>(dev, 1060);
                w98h_at<uint32_t>(dev, 1064 + 4 * n) = sec / 4500u;
                w98h_at<uint32_t>(dev, 1464 + 4 * n) = (sec % 4500u) / 75u;
                w98h_at<uint32_t>(dev, 1864 + 4 * n) = sec % 75u;
                w98h_at<int32_t>(dev, 1060) = n + 1;
            } else if (tocBytes[idx + 104] == 0xAAu) {
                toc[idx + 51] += 150u;
            }

            if ((tocBytes[idx + 4] & 4u) == 0 || tocBytes[idx + 104] == 0xAAu || toc != devToc)
                toc[0] = idx + 1u;
        }
    }
    return 0;
}

// 0x141D28940 (832B) - FmodMpegLayer2ReadSamples
int64_t FmodMpegLayer2ReadSamples(void* codecVoid, int32_t* bitAlloc, void* fracVoid, void* scaleVoid, int32_t groupIdx) {
    auto* codec = reinterpret_cast<uint8_t*>(codecVoid);
    auto* frame = w98h_at<uint8_t*>(codec, 496);
    int32_t sblimit = w98h_at<int32_t>(frame, 18520);
    int32_t jsbound = w98h_at<int32_t>(frame, 18516);
    auto* allocTbl = w98h_at<int16_t*>(frame, 18504);
    int32_t stereo = w98h_at<int32_t>(frame, 18512);
    auto* frac = reinterpret_cast<float*>(fracVoid);
    auto* scale = reinterpret_cast<int32_t*>(scaleVoid);

    uint8_t* groupTables[10]{};
    groupTables[3] = unk_143281890;
    groupTables[5] = unk_1432818F0;
    groupTables[9] = unk_143281A70;

    for (int32_t sb = 0; sb < jsbound; ++sb) {
        int16_t bits = allocTbl[0];
        float* dst = frac + 32 + sb;
        for (int32_t ch = 0; ch < stereo; ++ch) {
            int32_t idx = *bitAlloc++;
            if (idx) {
                int16_t d1 = allocTbl[2 * idx + 1];
                int16_t bitsToRead = allocTbl[2 * idx];
                if (d1 >= 0) {
                    uint32_t sc = static_cast<uint32_t>(scale[groupIdx]);
                    uint32_t code = fmod_mpeg_read_bits(codec, static_cast<uint32_t>(bitsToRead));
                    auto* grp = groupTables[d1] + 3u * code;
                    dst[-32] = flt_143282670[64u * grp[0] + sc];
                    dst[0] = flt_143282670[64u * grp[1] + sc];
                    dst[32] = flt_143282670[64u * grp[2] + sc];
                } else {
                    float mult = flt_143282670[64 * bitsToRead + scale[groupIdx]];
                    dst[-32] = static_cast<float>(static_cast<int32_t>(d1 + fmod_mpeg_read_bits(codec, static_cast<uint32_t>(bitsToRead)))) * mult;
                    dst[0] = static_cast<float>(static_cast<int32_t>(d1 + fmod_mpeg_read_bits(codec, static_cast<uint32_t>(bitsToRead)))) * mult;
                    dst[32] = static_cast<float>(static_cast<int32_t>(d1 + fmod_mpeg_read_bits(codec, static_cast<uint32_t>(bitsToRead)))) * mult;
                }
                scale += 3;
            } else {
                dst[-32] = 0.0f;
                dst[0] = 0.0f;
                dst[32] = 0.0f;
            }
            dst += 128;
        }
        allocTbl += 2 * (1 << bits);
    }

    for (int32_t sb = jsbound; sb < sblimit; ++sb) {
        int16_t bits = allocTbl[0];
        bitAlloc += 2;
        int32_t idx = bitAlloc[-1];
        float* dst = frac + 160 + sb;
        if (idx) {
            int16_t d1 = allocTbl[2 * idx + 1];
            int16_t bitsToRead = allocTbl[2 * idx];
            if (d1 >= 0) {
                uint32_t sc0 = static_cast<uint32_t>(scale[groupIdx]);
                uint32_t sc1 = static_cast<uint32_t>(scale[groupIdx + 3]);
                uint32_t code = fmod_mpeg_read_bits(codec, static_cast<uint32_t>(bitsToRead));
                auto* grp = groupTables[d1] + 3u * code;
                dst[-160] = flt_143282670[64u * grp[0] + sc0];
                dst[-32] = flt_143282670[64u * grp[0] + sc1];
                dst[-128] = flt_143282670[64u * grp[1] + sc0];
                dst[0] = flt_143282670[64u * grp[1] + sc1];
                dst[-96] = flt_143282670[64u * grp[2] + sc0];
                dst[32] = flt_143282670[64u * grp[2] + sc1];
                scale += 6;
            } else {
                float m1 = flt_143282670[64 * bitsToRead + scale[groupIdx + 3]];
                float s0 = static_cast<float>(static_cast<int32_t>(d1 + fmod_mpeg_read_bits(codec, static_cast<uint32_t>(bitsToRead))));
                float s1 = static_cast<float>(static_cast<int32_t>(d1 + fmod_mpeg_read_bits(codec, static_cast<uint32_t>(bitsToRead))));
                float s2 = static_cast<float>(static_cast<int32_t>(d1 + fmod_mpeg_read_bits(codec, static_cast<uint32_t>(bitsToRead))));
                float m0 = flt_143282670[64 * bitsToRead + scale[groupIdx]];
                scale += 6;
                dst[-160] = s0 * m0;
                dst[-32] = s0 * m1;
                dst[-128] = s1 * m0;
                dst[0] = s1 * m1;
                dst[-96] = s2 * m0;
                dst[32] = s2 * m1;
            }
        } else {
            dst[-160] = 0.0f; dst[-128] = 0.0f; dst[-96] = 0.0f;
            dst[-32] = 0.0f; dst[0] = 0.0f; dst[32] = 0.0f;
        }
        allocTbl += 2 * (1 << bits);
    }

    for (int32_t sb = sblimit; sb < 32; ++sb) {
        float* dst = frac + 32 + sb;
        for (int32_t ch = 0; ch < stereo; ++ch) {
            dst[-32] = 0.0f;
            dst[0] = 0.0f;
            dst[32] = 0.0f;
            dst += 128;
        }
    }
    return 0;
}

// 0x141CCFF20 (830B) - FmodBase64Encode
int64_t FmodBase64Encode(const uint8_t* src, char* dst, int32_t maxLen) {
    static const char kB64[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    if (!src || !dst)
        return 37;

    int32_t accum = 0;
    int32_t count = 0;
    int32_t outPos = 0;
    for (uint8_t ch = *src++; ch != 0; ch = *src++) {
        accum += ch;
        if (++count == 3) {
            if (outPos + 4 > maxLen)
                return 37;
            dst[outPos++] = kB64[(accum >> 18) & 0x3F];
            dst[outPos++] = kB64[(accum >> 12) & 0x3F];
            dst[outPos++] = kB64[(accum >> 6) & 0x3F];
            dst[outPos++] = kB64[accum & 0x3F];
            accum = 0;
            count = 0;
        } else {
            accum <<= 8;
        }
    }

    if (count) {
        if (outPos + 4 > maxLen)
            return 37;
        int32_t padded = accum << (8 * (2 - count));
        dst[outPos++] = kB64[(padded >> 18) & 0x3F];
        dst[outPos++] = kB64[(padded >> 12) & 0x3F];
        dst[outPos++] = (count == 1) ? '=' : kB64[(padded >> 6) & 0x3F];
        dst[outPos++] = '=';
    }

    if (outPos == maxLen)
        return 37;
    dst[outPos] = '\0';
    return 0;
}

// 0x141CA4D40 (824B) - FmodCodecGetPosition
int64_t FmodCodecGetPosition(void* codecVoid, uint32_t* outPos, int32_t posType) {
    auto* codec = reinterpret_cast<uint8_t*>(codecVoid);
    if (posType == 8) {
        void* file = w98h_at<void*>(codec, 480);
        if (!file)
            *outPos = 0;
        int64_t res = sub_141CA3A30(file, outPos);
        if (res) {
            *outPos = 0;
            return res;
        }
        *outPos -= w98h_at<uint32_t>(codec, 392);
        return 0;
    }

    using GetPosFn = int64_t (*)(void*, uint32_t*, int32_t);
    auto fn = w98h_at<GetPosFn>(codec, 208);
    if (!fn)
        return 80;
    if ((posType & w98h_at<int32_t>(codec, 160)) == 0)
        return 25;
    return fn(codec + 56, outPos, posType);
}

// 0x141C95F54 (820B) - FmodChannelSetSpeakerLevels
int64_t FmodChannelSetSpeakerLevels(void* chanVoid, int32_t speaker, const float* levels, int32_t numLevels, int8_t applyNow) {
    auto* ch = reinterpret_cast<uint8_t*>(chanVoid);
    auto** realArr = reinterpret_cast<uint8_t**>(ch + 144);
    if (!realArr[0])
        return 36;
    if (!levels)
        return 37;

    auto* sys = w98h_at<uint8_t*>(ch, 128);
    if (numLevels > w98h_at<int32_t>(sys, 1992))
        return 77;
    if (speaker < 0 || speaker >= w98h_at<int32_t>(sys, 1996))
        return 37;

    switch (w98h_at<int32_t>(ch, 400)) {
        case 1:
            if (speaker != 0) return 39;
            break;
        case 2:
            if (static_cast<uint32_t>(speaker) > 1u) return 39;
            break;
        case 3:
            if ((speaker & 0xFFFFFFFA) != 0) return 39;
            if (speaker == 4) speaker = 2;
            if (speaker == 5) speaker = 3;
            break;
        case 4:
            if (speaker == 3 || speaker >= 6) return 39;
            break;
        case 5:
        case 7:
        case 8:
            if (static_cast<uint32_t>(speaker) > 5u) return 39;
            break;
        case 6:
        case 9:
            if (speaker > 7) return 39;
            break;
        default:
            break;
    }

    float clamped[16]{};
    auto** matrixSlot = reinterpret_cast<float**>(ch + 512);
    if (!*matrixSlot) {
        sub_141CDDD00(sys + 38680, matrixSlot);
        if (!*matrixSlot)
            return 43;
    }

    int32_t stride = w98h_at<int32_t>(sys, 1992);
    for (int32_t i = 0; i < numLevels; ++i) {
        float v = std::fmin(std::fmax(levels[i], 0.0f), 1.0f);
        (*matrixSlot)[speaker * stride + i] = v;
        if (i < 16)
            clamped[i] = v;
    }

    w98h_at<int32_t>(ch, 280) = 2;
    if ((w98h_at<uint8_t>(realArr[0], 72) & 0x10u) != 0)
        return 0;

    uint32_t ret = 0;
    if (applyNow) {
        int32_t numReal = w98h_at<int32_t>(ch, 136);
        for (int32_t i = 0; i < numReal; ++i) {
            auto* r = realArr[i];
            auto* vt = *reinterpret_cast<uintptr_t**>(r);
            using SetLvlFn = uint32_t (*)(void*, uint32_t, float*, uint32_t);
            uint32_t err = reinterpret_cast<SetLvlFn>(vt[21])(r, static_cast<uint32_t>(speaker), clamped, static_cast<uint32_t>(numLevels));
            if (!ret)
                ret = err;
        }
    }
    return ret;
}
