#include "wow/sound.h"
#include <cstdint>
#include <emmintrin.h>

namespace {
using InitFmtFn = void(__fastcall*)(std::int64_t, std::int32_t, void*, std::uint64_t);
using ReadDspFn = std::uint32_t(__fastcall*)(std::int64_t, std::uint8_t*, std::uint32_t, std::uint32_t*);
using ReadRawFn = std::uint32_t(__fastcall*)(std::int64_t, void*, std::int32_t, std::int32_t, std::uint32_t*);
using ResampInterFn = std::uint32_t(__fastcall*)(void*, std::uint64_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
using ResampStereoFn = std::uint32_t(__fastcall*)(void*, std::uint64_t, std::int32_t, std::int32_t, std::int32_t);
using MemCpyFn = void(__fastcall*)(void*, const void*, std::uint64_t);
using MemSetFn = void(__fastcall*)(void*, std::int32_t, std::uint64_t);

struct FmodReadFmt {
    std::int32_t raw[64];
    std::int32_t fmt;        // +0x100
    std::int32_t srcCh;      // +0x104
    std::int32_t pad[3];
    std::int32_t blockBytes; // +0x114
};

void ExpandChannels(std::uint8_t* dstBuf, std::uint32_t readBytes, std::int32_t srcCh, std::int32_t dstCh, std::int32_t sampleBytes) {
    std::int32_t frames = static_cast<std::int32_t>(readBytes / static_cast<std::uint32_t>(srcCh * sampleBytes));
    if (frames <= 0) return;
    std::uint8_t* src = dstBuf + readBytes - static_cast<std::int64_t>(srcCh * sampleBytes);
    std::uint8_t* dst = dstBuf + static_cast<std::int64_t>(dstCh) * static_cast<std::int64_t>(readBytes / srcCh) - static_cast<std::int64_t>(sampleBytes * dstCh);
    auto memcpyFn = reinterpret_cast<MemCpyFn>(0x1404FF230ULL);
    auto memsetFn = reinterpret_cast<MemSetFn>(0x1404FFA10ULL);
    for (std::int32_t f = 0; f < frames; ++f) {
        if (sampleBytes == 1) {
            for (std::int32_t c = dstCh - 1; c >= 0; --c)
                dst[c] = (c < srcCh) ? src[c] : 0;
        } else if (sampleBytes == 2) {
            auto* d16 = reinterpret_cast<std::uint16_t*>(dst);
            const auto* s16 = reinterpret_cast<const std::uint16_t*>(src);
            for (std::int32_t c = dstCh - 1; c >= 0; --c)
                d16[c] = (srcCh == 1) ? s16[0] : ((c < srcCh) ? s16[c] : 0);
        } else if (sampleBytes == 4) {
            auto* d32 = reinterpret_cast<std::uint32_t*>(dst);
            const auto* s32 = reinterpret_cast<const std::uint32_t*>(src);
            for (std::int32_t c = dstCh - 1; c >= 0; --c)
                d32[c] = (srcCh == 1) ? s32[0] : ((c < srcCh) ? s32[c] : 0);
        } else {
            for (std::int32_t c = dstCh - 1; c >= 0; --c) {
                std::uint8_t* dc = dst + static_cast<std::int64_t>(c) * sampleBytes;
                if (srcCh == 1) memcpyFn(dc, src, static_cast<std::uint64_t>(sampleBytes));
                else if (c < srcCh) memcpyFn(dc, src + static_cast<std::int64_t>(c) * sampleBytes, static_cast<std::uint64_t>(sampleBytes));
                else memsetFn(dc, 0, static_cast<std::uint64_t>(sampleBytes));
            }
        }
        src -= static_cast<std::int64_t>(srcCh) * sampleBytes;
        dst -= static_cast<std::int64_t>(dstCh) * sampleBytes;
    }
}

void PostProcessRawPcm(std::uint8_t* buf, std::uint32_t bytes, std::int32_t fmt, bool bigEndian) {
    if (fmt == 1) {
        std::uint32_t n = bytes >> 3;
        std::uint8_t* p = buf;
        for (std::uint32_t i = 0; i < n; ++i, p += 8) {
            for (int k = 0; k < 8; ++k) p[k] ^= 0x80u;
        }
        for (std::uint32_t i = 0; i < (bytes & 7u); ++i) p[i] ^= 0x80u;
    }
    if (!bigEndian) return;
    if (fmt == 2) {
        std::uint32_t count = bytes >> 1;
        std::uint32_t i = 0;
        if (count >= 32) {
            __m128i sh = _mm_cvtsi32_si128(8);
            std::uint32_t lim = count & 0xFFFFFFE0u;
            for (; i < lim; i += 32) {
                for (int k = 0; k < 4; ++k) {
                    auto* ptr = reinterpret_cast<__m128i*>(buf + 2 * (i + k * 8));
                    __m128i v = _mm_loadu_si128(ptr);
                    _mm_storeu_si128(ptr, _mm_or_si128(_mm_srl_epi16(v, sh), _mm_sll_epi16(v, sh)));
                }
            }
        }
        auto* p16 = reinterpret_cast<std::uint16_t*>(buf + 2 * i);
        for (; i < count; ++i, ++p16)
            *p16 = static_cast<std::uint16_t>((*p16 << 8) | (*p16 >> 8));
    } else if (fmt == 5) {
        std::uint32_t count = bytes >> 1;
        auto* p32 = reinterpret_cast<std::uint32_t*>(buf);
        for (std::uint32_t i = 0; i < count; ++i, ++p32) {
            std::uint32_t v = *p32;
            *p32 = ((v & 0xFF00u | (v << 16)) << 8) | (((v >> 16) | (v & 0xFF0000u)) >> 8);
        }
    }
}

std::uint32_t ReadFmodStreamCommon(
    std::int64_t a1, std::uint8_t* a2, std::uint32_t a3, std::uint32_t* a4,
    const FmodReadFmt& info, std::int32_t dstCh, bool isFlag7, bool isFlag8, bool isStereoOpt, bool bigEndian) {
    auto readDsp = reinterpret_cast<ReadDspFn>(0x141CA42B0ULL);
    auto readRaw = reinterpret_cast<ReadRawFn>(0x141CA30C0ULL);
    std::uint32_t got = 0;
    std::uint32_t rc = 0;
    std::int32_t srcCh = info.srcCh;
    std::int32_t fmt = info.fmt;
    std::int32_t sampleBytes = 16;

    std::int64_t codec0 = *reinterpret_cast<const std::int64_t*>(a1 + 512);
    if (codec0) {
        rc = readDsp(codec0, a2, a3 * srcCh / dstCh, &got);
        if (rc && rc != 22) return rc;
    } else if (isFlag7 && fmt == 2) {
        std::int32_t frames = 36 * srcCh;
        std::uint16_t tmp[288];
        std::uint16_t planar[4124];
        rc = readRaw(*reinterpret_cast<const std::int64_t*>(a1 + 480), tmp, 1, frames, nullptr);
        if (rc) return rc;
        std::uint64_t ring = *reinterpret_cast<const std::uint64_t*>(a1 + 432);
        auto resInter = reinterpret_cast<ResampInterFn>(0x141D30CA0ULL);
        auto resStereo = reinterpret_cast<ResampStereoFn>(0x141D31570ULL);
        if (srcCh == 1) {
            rc = resInter(tmp, ring, 1, frames, 64, 1);
        } else if (isStereoOpt && srcCh == 2) {
            rc = resStereo(tmp, ring, 1, frames, 64);
        } else {
            std::int32_t perCh = frames / srcCh;
            for (std::int32_t c = 0; c < srcCh; ++c) {
                for (std::int32_t k = 0; k < perCh; ++k)
                    planar[k] = tmp[c + k * srcCh];
                rc = resInter(planar, ring + 2u * c, 1, perCh, 64, srcCh);
            }
        }
        got = static_cast<std::uint32_t>(srcCh) << 7;
    } else {
        std::int64_t codec1 = *reinterpret_cast<const std::int64_t*>(a1 + 520);
        if (codec1) {
            rc = readDsp(codec1, a2, a3 * srcCh / dstCh, &got);
            if (rc && rc != 22) return rc;
        } else {
            std::int64_t codec2 = *reinterpret_cast<const std::int64_t*>(a1 + 528);
            if (!codec2) codec2 = *reinterpret_cast<const std::int64_t*>(a1 + 672);
            if (codec2) {
                rc = readDsp(codec2, a2, (a3 * srcCh) / dstCh, &got);
            } else {
                rc = readRaw(*reinterpret_cast<const std::int64_t*>(a1 + 480), a2, 1, srcCh * (a3 / dstCh), &got);
                if (rc && rc != 22) return rc;
                PostProcessRawPcm(a2, got, fmt, bigEndian);
            }
        }
    }

    if (srcCh < dstCh) {
        if (isFlag7 && fmt == 7) {
            if (dstCh == 2) sampleBytes = 4;
            else sampleBytes = info.blockBytes / srcCh;
        } else if (fmt == 6 || (isFlag8 && fmt == 2)) {
            sampleBytes = 2;
        } else if (static_cast<std::uint32_t>(fmt - 8) > 1u) {
            sampleBytes = info.blockBytes / srcCh;
        }
        ExpandChannels(a2, got, srcCh, dstCh, sampleBytes);
        *a4 = got * dstCh / srcCh;
    } else {
        *a4 = got;
    }
    return rc;
}
} // namespace

// 0x141CEBF60 (1613B) - Sound_FmodCodec_ReadWaveData
extern "C" std::uint32_t __fastcall Sound_FmodCodec_ReadWaveData(
    std::int64_t a1, std::uint8_t* a2, std::uint32_t a3, std::uint32_t* a4) {
    FmodReadFmt info{};
    reinterpret_cast<InitFmtFn>(0x141CE9710ULL)(a1, *reinterpret_cast<const std::int32_t*>(a1 + 616), &info, 0);
    std::int32_t dstCh = *reinterpret_cast<const std::int32_t*>(a1 + 656);
    std::int32_t mode = *reinterpret_cast<const std::int32_t*>(a1 + 561);
    bool bigEndian = (*reinterpret_cast<const std::uint8_t*>(a1 + 569) & 1u) != 0;
    return ReadFmodStreamCommon(a1, a2, a3, a4, info, dstCh, mode == 7, mode == 8, true, bigEndian);
}

// 0x141CF0720 (1548B) - Sound_FmodCodec_ReadSubsoundData
extern "C" std::uint32_t __fastcall Sound_FmodCodec_ReadSubsoundData(
    std::int64_t a1, std::uint8_t* a2, std::uint32_t a3, std::uint32_t* a4) {
    std::int32_t flags = 0;
    std::int64_t subIdx = 0;
    if (*reinterpret_cast<const std::uint8_t*>(a1 + 564) & 2u) {
        subIdx = *reinterpret_cast<const std::uint32_t*>(a1 + 624);
        flags = *reinterpret_cast<const std::int32_t*>(*reinterpret_cast<const std::int64_t*>(a1 + 608) + 48);
    } else {
        subIdx = *reinterpret_cast<const std::int32_t*>(a1 + 624);
        std::int64_t arr = *reinterpret_cast<const std::int64_t*>(a1 + 592);
        flags = *reinterpret_cast<const std::int32_t*>(*reinterpret_cast<const std::int64_t*>(arr + 8 * subIdx) + 48);
    }
    FmodReadFmt info{};
    reinterpret_cast<InitFmtFn>(0x141CEE010ULL)(a1, static_cast<std::int32_t>(subIdx), &info, reinterpret_cast<std::uint64_t>(a4));
    std::int32_t dstCh = *reinterpret_cast<const std::int32_t*>(a1 + 648);
    bool bigEndian = (*reinterpret_cast<const std::uint8_t*>(a1 + 564) & 8u) != 0;
    return ReadFmodStreamCommon(a1, a2, a3, a4, info, dstCh, (flags & 0x400000) != 0, (flags & 0x800000) != 0, (flags & 0x20000000) != 0, bigEndian);
}
