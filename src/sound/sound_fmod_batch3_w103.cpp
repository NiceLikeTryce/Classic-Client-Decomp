#include "wow/sound.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

// 0x141CE35E5 (865B) - FmodCodecAiff_Open
std::uint32_t Sound_FmodCodecAiff_Open(std::uint64_t self) {
    using SeekFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint32_t);
    using ReadFn = std::uint32_t(__fastcall*)(std::uint64_t, void*, std::uint32_t, std::uint32_t, void*);
    using StrNICmpFn = std::uint32_t(__fastcall*)(const void*, const char*, std::size_t);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint32_t, std::uint32_t, const char*, int, int);
    using TellFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint32_t*);
    using ExtFreqFn = double(__fastcall*)(const void*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_codec_aiff.cpp";
    auto fSeek = reinterpret_cast<SeekFn>(0x141CA3670ULL);
    auto fRead = reinterpret_cast<ReadFn>(0x141CA30C0ULL);
    auto fCmp = reinterpret_cast<StrNICmpFn>(0x141CA0190ULL);
    auto fAlloc = reinterpret_cast<AllocFn>(0x141C978C0ULL);
    auto fTell = reinterpret_cast<TellFn>(0x141CA3A30ULL);
    auto fExtFreq = reinterpret_cast<ExtFreqFn>(0x141CE32A0ULL);

    auto swap16 = [](std::uint16_t v) -> std::uint16_t { return static_cast<std::uint16_t>((v << 8) | (v >> 8)); };
    auto swap32 = [](std::uint32_t v) -> std::uint32_t {
        return ((v & 0x000000FFu) << 24) | ((v & 0x0000FF00u) << 8) | ((v & 0x00FF0000u) >> 8) | ((v & 0xFF000000u) >> 24);
    };

    auto**& gSys = *reinterpret_cast<std::uint64_t***>(0x142BCD7B0ULL);
    gSys = *reinterpret_cast<std::uint64_t***>(self + 48);
    *reinterpret_cast<std::uint16_t*>(self + 496) = 0;
    *reinterpret_cast<std::uint32_t*>(self + 136) = 1;
    *reinterpret_cast<std::uint64_t*>(self + 472) = 0;
    *reinterpret_cast<std::uint32_t*>(self + 56) = 0;
    *reinterpret_cast<std::uint64_t*>(self + 64) = 0;

    std::uint64_t file = *reinterpret_cast<std::uint64_t*>(self + 480);
    std::uint32_t err = fSeek(file, 0, 0);
    if (err) return err;

    struct ChunkHdr { char id[4]; std::uint32_t size; } hdr{};
    err = fRead(file, &hdr, 1, 8, nullptr);
    if (err) return err;
    if (fCmp(hdr.id, "FORM", 4) != 0) return 25;

    char formType[4]{};
    err = fRead(file, formType, 1, 4, nullptr);
    if (err) return err;
    std::uint32_t formSize = swap32(hdr.size);
    if (fCmp(formType, "AIFC", 4) == 0) {
        *reinterpret_cast<std::uint8_t*>(self + 496) = 1;
    } else if (fCmp(formType, "AIFF", 4) != 0) {
        return 25;
    }

    std::uint8_t* wi = fAlloc(static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(gSys[1])), 296, kSrc, 204, 0);
    *reinterpret_cast<std::uint8_t**>(self + 128) = wi;
    if (!wi) return 43;
    *reinterpret_cast<std::uint8_t**>(self + 64) = wi;

    using FileGetSizeFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint32_t*);
    auto* vtbl = *reinterpret_cast<void***>(file);
    err = reinterpret_cast<FileGetSizeFn>(vtbl[3])(file, reinterpret_cast<std::uint32_t*>(wi + 268));
    if (err) return err;

    std::uint32_t offset = 12;
    bool gotSsnd = false;
    int bits = 0;
    *reinterpret_cast<std::int32_t*>(self + 392) = -1;

    while ((err = fSeek(file, offset, 0)) == 0) {
        err = fRead(file, &hdr, 1, 8, nullptr);
        if (err) break;
        std::uint32_t csize = swap32(hdr.size);
        if (fCmp(hdr.id, "COMM", 4) == 0) {
            std::uint8_t comm[280]{};
            bool isAifc = (*reinterpret_cast<std::uint8_t*>(self + 496) != 0);
            err = fRead(file, comm, 1, isAifc ? 279u : 18u, nullptr);
            if (err) return err;
            if (isAifc) {
                const char* comp = reinterpret_cast<const char*>(comm + 18);
                if (fCmp(comp, "NONE", 4) == 0) {
                    *reinterpret_cast<std::uint8_t*>(self + 497) = 0;
                } else if (fCmp(comp, "sowt", 4) == 0) {
                    *reinterpret_cast<std::uint8_t*>(self + 497) = 1;
                } else {
                    return 25;
                }
            }
            std::uint16_t ch = swap16(*reinterpret_cast<const std::uint16_t*>(comm));
            std::uint16_t bps = swap16(*reinterpret_cast<const std::uint16_t*>(comm + 6));
            int freq = static_cast<int>(fExtFreq(comm + 8));
            std::uint8_t* info = *reinterpret_cast<std::uint8_t**>(self + 64);
            *reinterpret_cast<std::int32_t*>(info + 264) = freq;
            *reinterpret_cast<std::int32_t*>(info + 260) = static_cast<std::int16_t>(ch);
            bits = static_cast<std::int16_t>(bps);
            if (bps == 8) *reinterpret_cast<std::int32_t*>(info + 256) = 1;
            else if (bps == 16) *reinterpret_cast<std::int32_t*>(info + 256) = 2;
            else if (bps == 24) *reinterpret_cast<std::int32_t*>(info + 256) = 3;
            else if (bps == 32) *reinterpret_cast<std::int32_t*>(info + 256) = 4;
            else return 25;
        } else if (fCmp(hdr.id, "SSND", 4) == 0) {
            std::uint8_t ssnd[8]{};
            err = fRead(file, ssnd, 1, 8, nullptr);
            if (err) return err;
            if (*reinterpret_cast<std::int32_t*>(self + 392) == -1) {
                std::uint8_t* info = *reinterpret_cast<std::uint8_t**>(self + 64);
                *reinterpret_cast<std::uint32_t*>(info + 268) = csize - 8;
                err = fTell(file, reinterpret_cast<std::uint32_t*>(self + 392));
                if (err) return err;
            }
            if ((*reinterpret_cast<std::uint32_t*>(file + 424) & 1u) == 0u) gotSsnd = true;
        } else if (fCmp(hdr.id, "INST", 4) == 0) {
            std::uint8_t inst[20]{};
            err = fRead(file, inst, 1, 20, nullptr);
            if (err) return err;
        }
        offset += (csize & 1u) + csize + 8;
        if (static_cast<std::int32_t>(csize) < 0 || offset >= formSize || offset == 0 || gotSsnd) {
            if (*reinterpret_cast<std::int32_t*>(self + 392) == -1) {
                *reinterpret_cast<std::int32_t*>(self + 392) = 0;
                return 19;
            }
            auto* info = *reinterpret_cast<std::uint32_t**>(self + 64);
            std::uint32_t ch = info[65];
            if (!ch) return 37;
            std::uint32_t fmt = info[64];
            std::uint32_t lb = info[67];
            std::uint32_t samples = 0;
            switch (fmt) {
                case 0: samples = 0; break;
                case 1: samples = lb; break;
                case 2: samples = lb / 2; break;
                case 3: samples = lb / 3; break;
                case 4: case 5: samples = lb / 4; break;
                case 6: samples = (14u * lb) >> 3; break;
                case 7: samples = (lb << 6) / 36u; break;
                case 8: case 9: samples = (28u * lb) >> 4; break;
                case 10: case 11: case 12: case 13: case 15: samples = lb; break;
                default: return 25;
            }
            info[68] = (fmt >= 10 && fmt <= 15) ? lb : (samples / ch);
            info[69] = (ch * static_cast<std::uint32_t>(bits)) / 8u;
            *reinterpret_cast<std::uint32_t*>(self + 56) = 0;
            return 0;
        }
    }
    return err;
}

// 0x141CF2088 (704B) - FmodCodecIt_Decompress16
std::uint32_t Sound_FmodCodecIt_Decompress16(std::uint64_t self, std::uint64_t* filePtr, std::int16_t* dst, int numSamples, char delta, int stride) {
    using ReadBlockFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using FreeFn = void(__fastcall*)(std::uint64_t, std::uint64_t, const char*, int);
    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_codec_it.cpp";
    auto fReadBlock = reinterpret_cast<ReadBlockFn>(0x141CF6770ULL);
    auto fFree = reinterpret_cast<FreeFn>(0x141C97A20ULL);
    auto** gSys = *reinterpret_cast<std::uint64_t***>(0x142BCD7B0ULL);
    const std::uint64_t memMgr = reinterpret_cast<std::uint64_t>(gSys[1]);

    if (!dst || !filePtr || !*filePtr) return 37;
    if (!numSamples) return 0;

    std::int16_t d1 = 0, d2 = 0;
    auto readBits = [&](std::uint8_t n) -> std::uint32_t {
        std::uint8_t& rem = *reinterpret_cast<std::uint8_t*>(self + 17216);
        auto*& ptr = *reinterpret_cast<std::uint32_t**>(self + 17208);
        std::uint32_t val = 0;
        if (n > rem) {
            std::uint8_t need = static_cast<std::uint8_t>(n - rem);
            val = *ptr++;
            std::uint32_t hi = *ptr & ((1u << need) - 1u);
            *ptr >>= need;
            val |= hi << rem;
            rem = static_cast<std::uint8_t>(32 - need);
        } else {
            val = *ptr & ((1u << n) - 1u);
            *ptr >>= n;
            rem = static_cast<std::uint8_t>(rem - n);
        }
        return val;
    };

    while (numSamples > 0) {
        std::uint32_t err = fReadBlock(self);
        if (err) return err;
        std::uint16_t blk = numSamples < 0x4000 ? static_cast<std::uint16_t>(numSamples) : 0x4000u;
        std::uint16_t pos = 0;
        std::uint8_t width = 17;
        d1 = 0;
        d2 = 0;
        while (pos < blk) {
            std::uint32_t v = readBits(width);
            if (width < 7) {
                if (v == (1u << (width - 1))) {
                    std::uint32_t nw = readBits(4) + 1;
                    width = static_cast<std::uint8_t>(nw >= width ? nw + 1 : nw);
                    continue;
                }
                std::int16_t s = static_cast<std::int16_t>(static_cast<std::int16_t>(v << (16 - width)) >> (16 - width));
                d1 = static_cast<std::int16_t>(d1 + s);
                d2 = static_cast<std::int16_t>(d2 + d1);
                dst += stride;
                *dst = delta ? d2 : d1;
                ++pos;
            } else if (width < 17) {
                std::uint16_t base = static_cast<std::uint16_t>((0xFFFFu >> (17 - width)) - 8u);
                if (v > base && v <= static_cast<std::uint16_t>(base + 16u)) {
                    std::uint32_t nw = v - base;
                    width = static_cast<std::uint8_t>(nw >= width ? nw + 1 : nw);
                    continue;
                }
                std::int16_t s = static_cast<std::int16_t>(v);
                if (width < 16) {
                    s = static_cast<std::int16_t>(static_cast<std::int16_t>(s << (16 - width)) >> (16 - width));
                }
                d1 = static_cast<std::int16_t>(d1 + s);
                d2 = static_cast<std::int16_t>(d2 + d1);
                dst += stride;
                *dst = delta ? d2 : d1;
                ++pos;
            } else if (width == 17) {
                if ((v & 0x10000u) == 0u) {
                    d1 = static_cast<std::int16_t>(d1 + static_cast<std::int16_t>(v));
                    d2 = static_cast<std::int16_t>(d2 + d1);
                    dst += stride;
                    *dst = delta ? d2 : d1;
                    ++pos;
                } else {
                    width = static_cast<std::uint8_t>(v + 1u);
                }
            } else {
                std::uint64_t buf = *reinterpret_cast<std::uint64_t*>(self + 17200);
                if (buf) {
                    fFree(memMgr, buf, kSrc, 268);
                    *reinterpret_cast<std::uint64_t*>(self + 17200) = 0;
                }
                return 25;
            }
        }
        std::uint64_t buf = *reinterpret_cast<std::uint64_t*>(self + 17200);
        if (buf) {
            fFree(memMgr, buf, kSrc, 268);
            *reinterpret_cast<std::uint64_t*>(self + 17200) = 0;
        }
        numSamples -= blk;
    }
    return 0;
}

// 0x141D3E7C0 (648B) - FmodOutputAsio_Init
std::uint32_t Sound_FmodOutputAsio_Init(std::uint64_t self, int selectedDriver, std::uint64_t /*flags*/, std::uint32_t* outRate, int bufferLength, std::uint32_t* outFormat, int /*numBuffers*/, int /*maxCh*/, std::uint64_t hwnd) {
    using VoidRetI32 = int(__fastcall*)();
    using GetCntFn = int(__fastcall*)(std::uint64_t);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint32_t, std::uint32_t, const char*, int, int);
    using FreeFn = void(__fastcall*)(std::uint64_t, std::uint64_t, const char*, int);
    using CtorFn = std::uint64_t(__fastcall*)(void*);
    using GetNameFn = void(__fastcall*)(std::uint64_t, std::uint32_t, char*, std::uint32_t);
    using LoadDrvFn = std::uint8_t(__fastcall*)(std::uint64_t, const char*);
    using ZeroFn = void(__fastcall*)(void*, int, std::size_t);
    using AsioInitFn = std::uint32_t(__fastcall*)(void*);
    using GetBufSzFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    using GetRateFn = std::uint32_t(__fastcall*)(double*);
    using GetChFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t);
    using CreateBufFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint32_t);
    using ChInfoFn = std::uint32_t(__fastcall*)(std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\win\\src\\fmod_output_asio.cpp";
    auto**& gSys = *reinterpret_cast<std::uint64_t***>(0x142BCD7B0ULL);
    gSys = *reinterpret_cast<std::uint64_t***>(self + 48);

    auto fAsioCheck = reinterpret_cast<VoidRetI32>(0x141D63850ULL);
    if (fAsioCheck() != -1000) return 60;

    auto fAlloc = reinterpret_cast<AllocFn>(0x141C978C0ULL);
    auto fFree = reinterpret_cast<FreeFn>(0x141C97A20ULL);
    const std::uint64_t memMgr64 = reinterpret_cast<std::uint64_t>(gSys[1]);
    std::uint64_t drvList = *reinterpret_cast<std::uint64_t*>(self + 584);
    if (!drvList) {
        void* mem = fAlloc(static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(gSys[1])), 24, kSrc, 792, 0);
        drvList = reinterpret_cast<CtorFn>(0x141D64130ULL)(mem);
        *reinterpret_cast<std::uint64_t*>(self + 584) = drvList;
        if (!drvList) return 43;
    }
    if (reinterpret_cast<GetCntFn>(0x1403A9E90ULL)(drvList) <= 0) return 60;

    char name[256]{};
    reinterpret_cast<GetNameFn>(0x141D63A60ULL)(drvList, selectedDriver >= 0 ? static_cast<std::uint32_t>(selectedDriver) : 0u, name, 256);
    std::uint8_t info[172]{};
    reinterpret_cast<ZeroFn>(0x1404FFA10ULL)(info, 0, 164);
    *reinterpret_cast<std::uint64_t*>(info + 164) = hwnd;
    if (!reinterpret_cast<LoadDrvFn>(0x141D64290ULL)(drvList, name)) return 60;

    *outFormat = 5;
    if (reinterpret_cast<AsioInitFn>(0x141D63750ULL)(info)) return 60;
    if (reinterpret_cast<GetBufSzFn>(0x141D635E0ULL)(self + 600, self + 604, self + 608, self + 612)) return 60;
    double rate = 0.0;
    if (reinterpret_cast<GetRateFn>(0x141D63730ULL)(&rate)) return 60;
    *outRate = static_cast<std::uint32_t>(static_cast<int>(rate));
    *reinterpret_cast<std::uint8_t*>(self + 616) = (fAsioCheck() == 0) ? 1 : 0;
    if (reinterpret_cast<GetChFn>(0x141D63670ULL)(self + 592, self + 596)) return 60;

    std::int32_t& inCh = *reinterpret_cast<std::int32_t*>(self + 592);
    std::int32_t& outCh = *reinterpret_cast<std::int32_t*>(self + 596);
    std::int32_t totalCh = inCh + outCh;
    std::uint32_t memMgr = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(gSys[1]));

    auto* bufInfos = fAlloc(memMgr, static_cast<std::uint32_t>(24 * totalCh), kSrc, 874, 0);
    *reinterpret_cast<std::uint8_t**>(self + 696) = bufInfos;
    if (!bufInfos) return 43;
    auto* chInfos = fAlloc(memMgr, static_cast<std::uint32_t>(52 * totalCh), kSrc, 880, 0);
    *reinterpret_cast<std::uint8_t**>(self + 704) = chInfos;
    if (!chInfos) {
        fFree(memMgr64, reinterpret_cast<std::uint64_t>(bufInfos), kSrc, 883);
        *reinterpret_cast<std::uint64_t*>(self + 696) = 0;
        return 43;
    }

    std::uint32_t pref = *reinterpret_cast<std::uint32_t*>(self + 608);
    std::uint32_t sz = pref;
    if (*outFormat == 1) sz = static_cast<std::uint32_t>(bufferLength) * pref;
    else if (*outFormat == 2) sz = static_cast<std::uint32_t>(bufferLength) * 2u * pref;
    else if (*outFormat == 3) sz = static_cast<std::uint32_t>(bufferLength) * 3u * pref;
    else if (*outFormat == 4 || *outFormat == 5) sz = static_cast<std::uint32_t>(bufferLength) * 4u * pref;
    auto* tmpBuf = fAlloc(memMgr, sz, kSrc, 896, 0);
    *reinterpret_cast<std::uint8_t**>(self + 624) = tmpBuf;
    if (!tmpBuf) {
        fFree(memMgr64, reinterpret_cast<std::uint64_t>(bufInfos), kSrc, 899);
        fFree(memMgr64, reinterpret_cast<std::uint64_t>(chInfos), kSrc, 900);
        *reinterpret_cast<std::uint64_t*>(self + 696) = 0;
        *reinterpret_cast<std::uint64_t*>(self + 704) = 0;
        return 43;
    }

    std::uint8_t* p = bufInfos;
    for (int i = 0; i < inCh; ++i, p += 24) {
        *reinterpret_cast<std::int32_t*>(p) = 1;
        *reinterpret_cast<std::int32_t*>(p + 4) = i;
        *reinterpret_cast<std::uint64_t*>(p + 8) = 0;
        *reinterpret_cast<std::uint64_t*>(p + 16) = 0;
    }
    for (int i = 0; i < outCh; ++i, p += 24) {
        *reinterpret_cast<std::int32_t*>(p) = 0;
        *reinterpret_cast<std::int32_t*>(p + 4) = i;
        *reinterpret_cast<std::uint64_t*>(p + 8) = 0;
        *reinterpret_cast<std::uint64_t*>(p + 16) = 0;
    }

    *reinterpret_cast<std::uint64_t*>(self + 664) = 0x141D3DF10ULL;
    *reinterpret_cast<std::uint64_t*>(self + 672) = 0x1401FE520ULL;
    *reinterpret_cast<std::uint64_t*>(self + 680) = 0x141D3DEA0ULL;
    *reinterpret_cast<std::uint64_t*>(self + 688) = 0x141D3DFB0ULL;
    *reinterpret_cast<std::uint64_t*>(0x143291498ULL) = self;

    if (reinterpret_cast<CreateBufFn>(0x141D634F0ULL)(reinterpret_cast<std::uint64_t>(bufInfos), static_cast<std::uint32_t>(totalCh), pref)) {
        fFree(memMgr64, reinterpret_cast<std::uint64_t>(bufInfos), kSrc, 938);
        fFree(memMgr64, reinterpret_cast<std::uint64_t>(chInfos), kSrc, 939);
        fFree(memMgr64, reinterpret_cast<std::uint64_t>(tmpBuf), kSrc, 940);
        *reinterpret_cast<std::uint64_t*>(self + 696) = 0;
        *reinterpret_cast<std::uint64_t*>(self + 704) = 0;
        *reinterpret_cast<std::uint64_t*>(self + 624) = 0;
        return 56;
    }

    std::uint64_t sysObj = *reinterpret_cast<std::uint64_t*>(self + 96);
    auto* ptrs = fAlloc(memMgr, static_cast<std::uint32_t>(8 * totalCh), kSrc, 951, 0);
    *reinterpret_cast<std::uint8_t**>(sysObj + 38144) = ptrs;
    if (!ptrs) return 43;
    *reinterpret_cast<std::int32_t*>(sysObj + 38136) = 0;
    for (int i = 0; i < totalCh; ++i) {
        std::uint8_t* bi = bufInfos + 24 * i;
        std::uint8_t* ci = chInfos + 52 * i;
        *reinterpret_cast<std::int32_t*>(ci) = *reinterpret_cast<std::int32_t*>(bi + 4);
        *reinterpret_cast<std::int32_t*>(ci + 4) = *reinterpret_cast<std::int32_t*>(bi);
        if (reinterpret_cast<ChInfoFn>(0x141D63630ULL)(reinterpret_cast<std::uint64_t>(ci))) break;
        if (*reinterpret_cast<std::int32_t*>(ci + 4) == 0) {
            std::int32_t& cnt = *reinterpret_cast<std::int32_t*>(sysObj + 38136);
            reinterpret_cast<std::uint8_t**>(ptrs)[cnt++] = ci + 20;
        }
    }
    return 0;
}

// 0x141CE1D40 (637B) - FmodDownmixMyEars_Init
std::uint32_t Sound_FmodDownmixMyEars_Init(std::uint64_t self, std::uint64_t /*unused*/, int sampleRate) {
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint32_t, std::uint32_t, const char*, int, int, int);
    using LoadCfgFn = int(__fastcall*)(void*, std::uint32_t, std::uint64_t);
    using LoadProfileFn = int(__fastcall*)(std::uint64_t, void*);
    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_downmix_myears.cpp";

    *reinterpret_cast<std::uint32_t*>(self + 20) = 0;
    std::memset(reinterpret_cast<void*>(self + 64), 0, 136);
    *reinterpret_cast<std::uint8_t*>(self + 16) = 0;
    auto& gErr = *reinterpret_cast<int*>(0x142BD110CULL);
    if (sampleRate != 48000) {
        gErr = 10;
        return 33;
    }
    *reinterpret_cast<std::uint32_t*>(self + 8) = 8;
    *reinterpret_cast<std::uint32_t*>(self + 12) = 2;
    auto** gSys = *reinterpret_cast<std::uint64_t***>(0x142BCD7B0ULL);
    auto* f = reinterpret_cast<AllocFn>(0x141C97500ULL)(static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(gSys[1])), 72, kSrc, 950, 0, 0);
    *reinterpret_cast<std::uint8_t**>(self + 192) = f;
    if (!f) {
        gErr = 11;
        return 43;
    }
    auto* flt = reinterpret_cast<float*>(f);
    flt[0] = 1.0f;
    flt[1] = 400.0f;
    flt[2] = 1.0f;
    flt[3] = -1.9f;
    flt[4] = 0.92f;
    flt[5] = 0.005f;
    flt[6] = 0.01f;
    flt[7] = 0.005f;
    flt[8] = 0.0f;
    flt[9] = 0.0f;

    float k = 1.0f / std::tanf(flt[1] * 0.000065449851f);
    float k2 = k * k;
    float a0 = 1.0f / ((k * 1.4142135f) + 1.0f + k2);
    flt[10] = 1.0f;
    flt[11] = (1.0f - k2) * (a0 + a0);
    flt[12] = (1.0f - (k * 1.4142135f) + k2) * a0;
    flt[13] = a0;
    flt[14] = a0 + a0;
    flt[15] = a0;
    flt[16] = 0.0f;
    flt[17] = 0.0f;

    auto mapErr = [](int e) -> std::uint32_t {
        if (e == 4) return 23;
        if (e == 5) return 25;
        if (e == 8) return 79;
        if (e == 11) return 43;
        return 33;
    };

    char path[264]{};
    gErr = reinterpret_cast<LoadCfgFn>(0x141CE1440ULL)(path, 256, self + 40);
    if (gErr) return mapErr(gErr);
    gErr = reinterpret_cast<LoadProfileFn>(0x141CE2350ULL)(self, path);
    if (gErr) return mapErr(gErr);
    return 0;
}

// 0x141CE8300 (526B) - FmodCodecFlac_Open
std::uint32_t Sound_FmodCodecFlac_Open(std::uint64_t self, char flags) {
    using SeekFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint32_t);
    using ReadFn = std::uint32_t(__fastcall*)(std::uint64_t, void*, std::uint32_t, std::uint32_t, std::uint32_t*);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint32_t, std::uint32_t, const char*, int, int);
    using NewDecFn = std::uint64_t(__fastcall*)();
    using SetMd5Fn = int(__fastcall*)(std::uint64_t, int);
    using SetMetaFn = int(__fastcall*)(std::uint64_t, int);
    using InitStreamFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    using ProcMetaFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using GetSizeFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint32_t*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_codec_flac.cpp";
    auto**& gSys = *reinterpret_cast<std::uint64_t***>(0x142BCD7B0ULL);
    gSys = *reinterpret_cast<std::uint64_t***>(self + 48);
    *reinterpret_cast<std::uint32_t*>(self + 136) = 6;
    *reinterpret_cast<std::uint64_t*>(self + 472) = 0;
    *reinterpret_cast<std::uint32_t*>(self + 56) = 0;
    *reinterpret_cast<std::uint64_t*>(self + 64) = 0;

    std::uint64_t file = *reinterpret_cast<std::uint64_t*>(self + 480);
    auto fSeek = reinterpret_cast<SeekFn>(0x141CA3670ULL);
    std::uint32_t err = fSeek(file, 0, 0);
    if (err) return err;

    char sig[4]{};
    std::uint32_t got = 0;
    err = reinterpret_cast<ReadFn>(0x141CA30C0ULL)(file, sig, 1, 4, &got);
    if (err) return err;
    if (got != 4) return 19;
    if (sig[0] != 'f' || sig[1] != 'L' || sig[2] != 'a' || sig[3] != 'C') return 25;

    err = fSeek(file, 0, 0);
    if (err) return err;

    std::uint64_t dec = reinterpret_cast<NewDecFn>(0x141D4DF80ULL)();
    *reinterpret_cast<std::uint64_t*>(self + 504) = dec;
    if (!dec || !reinterpret_cast<SetMd5Fn>(0x141D4E7B0ULL)(dec, 0) || !reinterpret_cast<SetMetaFn>(0x141D4E970ULL)(dec, 4) ||
        reinterpret_cast<InitStreamFn>(0x141D4DC10ULL)(self, dec, 0x141CE7E70ULL, 0x141CE7EC0ULL, 0x141CE7EF0ULL, 0x141CE7C90ULL, 0x141CE7C50ULL, 0x141CE7F30ULL, 0x141CE7CD0ULL, 0x1401FE520ULL, self)) {
        return 19;
    }

    auto* wi = reinterpret_cast<AllocFn>(0x141C978C0ULL)(static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(gSys[1])), 296, kSrc, 480, 0);
    *reinterpret_cast<std::uint8_t**>(self + 128) = wi;
    if (!wi) return 43;
    *reinterpret_cast<std::uint8_t**>(self + 64) = wi;

    reinterpret_cast<ProcMetaFn>(0x141D4E350ULL)(self, dec);
    if (*reinterpret_cast<std::int32_t*>(wi + 272) == -1 && flags >= 0) return 19;

    auto* vtbl = *reinterpret_cast<void***>(file);
    err = reinterpret_cast<GetSizeFn>(vtbl[3])(file, reinterpret_cast<std::uint32_t*>(wi + 268));
    if (err) return err;

    *reinterpret_cast<std::uint32_t*>(self + 392) = 0;
    std::uint32_t fmt = *reinterpret_cast<std::uint32_t*>(wi + 256);
    std::uint32_t ch = *reinterpret_cast<std::uint32_t*>(wi + 260);
    std::uint32_t unitBytes = 0;
    switch (fmt) {
        case 0: unitBytes = 0; break;
        case 1: unitBytes = 0x2000; break;
        case 2: unitBytes = 0x4000; break;
        case 3: unitBytes = 24576; break;
        case 4: case 5: unitBytes = 0x8000; break;
        case 6: case 8: case 9: unitBytes = 4688; break;
        case 7: unitBytes = 4608; break;
        case 10: case 11: case 12: case 13: case 15:
            *reinterpret_cast<std::uint32_t*>(self + 452) = 0x2000;
            unitBytes = 0x2000;
            break;
        default: return 25;
    }
    std::uint32_t bufSz = (fmt >= 10 && fmt <= 15) ? 0x2000u : (ch * unitBytes);
    *reinterpret_cast<std::uint32_t*>(self + 452) = bufSz;
    if (bufSz) {
        auto* buf = reinterpret_cast<AllocFn>(0x141C978C0ULL)(static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(gSys[1])), bufSz, kSrc, 534, 0);
        *reinterpret_cast<std::uint8_t**>(self + 440) = buf;
        if (!buf) return 43;
        *reinterpret_cast<std::uint8_t**>(self + 432) = buf;
    }
    *reinterpret_cast<std::uint32_t*>(self + 56) = 0;
    return 0;
}

// 0x141CA29C0 (511B) - FmodFile_StartThread
std::uint32_t Sound_FmodFile_StartThread(std::uint64_t self) {
    using StrNICmpFn = std::uint32_t(__fastcall*)(const char*, std::uint64_t, std::size_t);
    using IsCddaFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using AllocFn = std::uint64_t*(__fastcall*)(std::uint32_t, std::uint32_t, const char*, int, int, int);
    using FreeFn = void(__fastcall*)(std::uint64_t*, std::uint64_t*, const char*, int);
    using ThreadInitFn = void(__fastcall*)(void*);
    using SemCreateFn = std::uint32_t(__fastcall*)(void*, int);
    using SemDestroyFn = void(__fastcall*)(std::uint64_t, int);
    using ThreadCreateFn = std::uint32_t(__fastcall*)(void*, const char*, std::uint64_t, void*, int, int, int, int, int, std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_file.cpp";
    auto** gSys = *reinterpret_cast<std::uint64_t***>(0x142BCD7B0ULL);

    int type = 5;
    char prio = 0;
    if (reinterpret_cast<StrNICmpFn>(0x141CA0200ULL)("http://", self + 68, 7) == 0) {
        type = 3;
        prio = 1;
    }
    auto* head = reinterpret_cast<std::uint64_t*>(gSys + 5);
    std::uint64_t* node = nullptr;
    if (reinterpret_cast<IsCddaFn>(0x141CD48F0ULL)(self + 68)) {
        type = 4;
        prio = 1;
    } else if (type == 5) {
        for (std::uint64_t* it = reinterpret_cast<std::uint64_t*>(head[0]); it != head; it = reinterpret_cast<std::uint64_t*>(it[0])) {
            if (*reinterpret_cast<const int*>(it + 52) == 5) {
                node = it;
                break;
            }
        }
    }

    if (!node) {
        node = reinterpret_cast<AllocFn>(0x141C97500ULL)(static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(gSys[1])), 424, kSrc, 364, 0, 0);
        node[0] = reinterpret_cast<std::uint64_t>(node);
        node[1] = reinterpret_cast<std::uint64_t>(node);
        node[2] = 0;
        reinterpret_cast<ThreadInitFn>(0x141CA1180ULL)(node + 3);
        node[49] = 0;
        node[46] = reinterpret_cast<std::uint64_t>(node + 46);
        node[47] = reinterpret_cast<std::uint64_t>(node + 46);
        node[48] = 0;
        *reinterpret_cast<int*>(node + 52) = type;
        node[51] = 0;
        *reinterpret_cast<char*>(node + 45) = 0;
        node[50] = 0;
        *reinterpret_cast<char*>(reinterpret_cast<char*>(node) + 420) = prio;

        std::uint64_t stackSz = *reinterpret_cast<std::uint64_t*>(self + 432);
        std::uint32_t err = reinterpret_cast<SemCreateFn>(0x141CA0470ULL)(node + 51, 0);
        if (err) {
            reinterpret_cast<FreeFn>(0x141C97A20ULL)(gSys[1], node, kSrc, 373);
            return err;
        }
        err = reinterpret_cast<ThreadCreateFn>(0x141CA13E0ULL)(node + 3, "FMOD file thread", 0x141CA2510ULL, node, 1, 0, 0x2000, 0, 10, stackSz);
        if (err) {
            reinterpret_cast<SemDestroyFn>(0x141CA0510ULL)(node[51], 0);
            reinterpret_cast<FreeFn>(0x141C97A20ULL)(gSys[1], node, kSrc, 373);
            return err;
        }
        *reinterpret_cast<char*>(node + 45) = 1;
        auto* oldHead = reinterpret_cast<std::uint64_t*>(head[0]);
        node[1] = reinterpret_cast<std::uint64_t>(head);
        node[0] = reinterpret_cast<std::uint64_t>(oldHead);
        oldHead[1] = reinterpret_cast<std::uint64_t>(node);
        head[0] = reinterpret_cast<std::uint64_t>(node);
    }

    *reinterpret_cast<std::uint64_t**>(self + 408) = node;
    return 0;
}

// 0x141CDB0E0 (484B) - FmodGeometryI_Release
std::uint32_t Sound_FmodGeometryI_Release(std::uint64_t self) {
    using LockFn = void(__fastcall*)(std::uint64_t);
    using FreeFn = void(__fastcall*)(std::uint64_t, std::uint64_t, const char*, int);
    using TreeFn1 = void(__fastcall*)(std::uint64_t);
    using TreeFn2 = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using FlushFn = void(__fastcall*)(std::uint64_t, std::uint32_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_geometryi.cpp";
    auto** gSys = *reinterpret_cast<std::uint64_t***>(0x142BCD7B0ULL);
    auto fFree = reinterpret_cast<FreeFn>(0x141C97A20ULL);
    const std::uint64_t memMgr64 = reinterpret_cast<std::uint64_t>(gSys[1]);

    std::uint64_t mgr = *reinterpret_cast<std::uint64_t*>(self + 40);
    std::uint64_t crit = *reinterpret_cast<std::uint64_t*>(mgr + 424);
    reinterpret_cast<LockFn>(0x141CA04F0ULL)(crit);

    std::uint64_t prev = 0;
    for (std::uint64_t cur = *reinterpret_cast<std::uint64_t*>(mgr + 448); cur; prev = cur, cur = *reinterpret_cast<std::uint64_t*>(cur + 320)) {
        if (cur == self) {
            std::uint64_t next = *reinterpret_cast<std::uint64_t*>(cur + 320);
            if (prev) *reinterpret_cast<std::uint64_t*>(prev + 320) = next;
            else *reinterpret_cast<std::uint64_t*>(mgr + 448) = next;
            break;
        }
    }

    if (*reinterpret_cast<std::uint64_t*>(self + 280)) {
        std::uint64_t tree = *reinterpret_cast<std::uint64_t*>(mgr + 432);
        reinterpret_cast<TreeFn1>(0x141D4AF90ULL)(tree);
        reinterpret_cast<TreeFn2>(0x141D4B8D0ULL)(tree, *reinterpret_cast<std::uint64_t*>(self + 280) + 80);
        reinterpret_cast<TreeFn1>(0x141CE0700ULL)(mgr);
        fFree(memMgr64, *reinterpret_cast<std::uint64_t*>(self + 280), kSrc, 422);
        *reinterpret_cast<std::uint64_t*>(self + 280) = 0;
    }
    if (*reinterpret_cast<std::uint64_t*>(self + 80)) {
        fFree(memMgr64, *reinterpret_cast<std::uint64_t*>(self + 80), kSrc, 427);
        *reinterpret_cast<std::uint64_t*>(self + 80) = 0;
    }
    if (*reinterpret_cast<std::uint64_t*>(self + 64)) {
        fFree(memMgr64, *reinterpret_cast<std::uint64_t*>(self + 64), kSrc, 432);
        *reinterpret_cast<std::uint64_t*>(self + 64) = 0;
    }
    *reinterpret_cast<std::uint8_t*>(mgr + 24) = 1;
    std::uint64_t sysObj = *reinterpret_cast<std::uint64_t*>(mgr + 16);
    reinterpret_cast<FlushFn>(0x141C89140ULL)(sysObj, 0xFFFFFFFFu);

    if (*reinterpret_cast<std::uint64_t*>(sysObj + 41536) == self) {
        std::uint64_t next = *reinterpret_cast<std::uint64_t*>(self + 8);
        *reinterpret_cast<std::uint64_t*>(sysObj + 41536) = next ? (next - 8) : 0;
        if (*reinterpret_cast<std::uint64_t*>(sysObj + 41536) == self) {
            *reinterpret_cast<std::uint64_t*>(sysObj + 41536) = 0;
        }
    }

    auto* pNext = *reinterpret_cast<std::uint64_t**>(self + 8);
    auto* pPrev = *reinterpret_cast<std::uint64_t**>(self + 16);
    pPrev[0] = reinterpret_cast<std::uint64_t>(pNext);
    pNext[1] = reinterpret_cast<std::uint64_t>(pPrev);
    *reinterpret_cast<std::uint64_t*>(self + 8) = self + 8;
    *reinterpret_cast<std::uint64_t*>(self + 16) = self + 8;
    *reinterpret_cast<std::uint64_t*>(self + 24) = 0;

    fFree(memMgr64, self, kSrc, 449);
    reinterpret_cast<LockFn>(0x141CA0570ULL)(crit);
    return 0;
}

// 0x141CE29F0 (478B) - FmodDownmixMyEars_ParseChunk
std::uint32_t Sound_FmodDownmixMyEars_ParseChunk(std::uint64_t self, std::uint64_t chunk, std::uint64_t reader, std::uint8_t* outFound) {
    using ReadFn = int(__fastcall*)(std::uint64_t, void*, std::size_t);
    using SeekFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, std::uint32_t, const char*, int, int, int);
    using FreeFn = void(__fastcall*)(std::uint64_t, std::uint64_t, const char*, int);
    using ParseFilterFn = std::uint32_t(__fastcall*)(void*, std::uint32_t*, std::uint64_t, std::uint8_t*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_downmix_myears.cpp";
    auto** gSys = *reinterpret_cast<std::uint64_t***>(0x142BCD7B0ULL);
    auto fRead = reinterpret_cast<ReadFn>(0x141D4C980ULL);
    auto fSeek = reinterpret_cast<SeekFn>(0x141D4CBF0ULL);
    auto fFree = reinterpret_cast<FreeFn>(0x141C97A20ULL);
    const std::uint64_t memMgr64 = reinterpret_cast<std::uint64_t>(gSys[1]);

    std::uint32_t tag = 0;
    if (fRead(reader, &tag, 4) != 1) return 5;
    if (tag == 0x4C4B5353u) {
        std::uint32_t ver = 0;
        while (*reinterpret_cast<std::uint32_t*>(reader + 8) < *reinterpret_cast<std::uint32_t*>(chunk + 8)) {
            std::uint32_t id = 0, len = 0;
            if (fRead(reader, &id, 4) != 1 || fRead(reader, &len, 4) != 1) return 5;
            std::uint32_t end = *reinterpret_cast<std::uint32_t*>(reader + 8) + len;
            if (id == 0x484B5353u) {
                if (fRead(reader, &ver, 4) != 1) return 5;
                bool ok = (ver == 1) ? (*reinterpret_cast<std::uint32_t*>(reader + 8) == end) : (fSeek(reader, end) == 0);
                if (!ok) return 5;
                if (ver > 1) return fSeek(reader, *reinterpret_cast<std::uint32_t*>(chunk + 8)) ? 5u : 0u;
            } else if (id == 0x524B5353u) {
                if (ver != 1) return 5;
                std::uint64_t obj = reinterpret_cast<AllocFn>(0x141C97500ULL)(static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(gSys[1])), 416, kSrc, 1308, 0, 0);
                *reinterpret_cast<std::uint32_t*>(obj + 176) = 0;
                *reinterpret_cast<std::uint64_t*>(obj + 184) = 0;
                *reinterpret_cast<std::uint32_t*>(obj + 384) = 0;
                *reinterpret_cast<std::uint64_t*>(obj + 392) = 0;
                struct FilterParser { std::uint64_t vtbl; std::uint64_t obj; std::uint32_t ch; std::uint8_t side; } fp{};
                fp.vtbl = 0x14285DCC0ULL;
                fp.obj = obj;
                fp.ch = 0xFFFFFFFFu;
                std::uint8_t consumed = 0;
                std::uint32_t err = reinterpret_cast<ParseFilterFn>(0x141CE2610ULL)(&fp, &len, reader, &consumed);
                if (err) return err;
                bool ok = consumed ? (*reinterpret_cast<std::uint32_t*>(reader + 8) == end) : (fSeek(reader, end) == 0);
                if (!ok) return 5;
                std::uint64_t arr = fp.side ? *reinterpret_cast<std::uint64_t*>(self + 16) : *reinterpret_cast<std::uint64_t*>(self + 8);
                if (fp.ch > 7 || *reinterpret_cast<std::uint64_t*>(arr + 8 * fp.ch)) {
                    if (*reinterpret_cast<std::uint64_t*>(obj + 184)) fFree(memMgr64, *reinterpret_cast<std::uint64_t*>(obj + 184), kSrc, 633);
                    if (*reinterpret_cast<std::uint64_t*>(obj + 392)) fFree(memMgr64, *reinterpret_cast<std::uint64_t*>(obj + 392), kSrc, 633);
                    fFree(memMgr64, obj, kSrc, 653);
                    return 5;
                }
                *reinterpret_cast<std::uint64_t*>(arr + 8 * fp.ch) = obj;
            } else if (fSeek(reader, end)) {
                return 5;
            }
        }
        *outFound = 1;
    }
    return 0;
}

// 0x141D137D0 (472B) - FmodOutputNoSound_Init
std::uint32_t Sound_FmodOutputNoSound_Init(std::uint64_t self, std::uint64_t /*a2*/, std::uint64_t /*a3*/, std::uint64_t /*a4*/, int maxChannels, int* format, int bufferLength, int numBuffers) {
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, std::uint32_t, const char*, int, int);
    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_output_nosound.cpp";
    auto**& gSys = *reinterpret_cast<std::uint64_t***>(0x142BCD7B0ULL);
    gSys = *reinterpret_cast<std::uint64_t***>(self ? (self - 8) : 48);

    std::uint32_t* bufSz = reinterpret_cast<std::uint32_t*>(self ? (self + 888) : 944);
    std::uint32_t samples = static_cast<std::uint32_t>(numBuffers * bufferLength);
    switch (*format) {
        case 0: *bufSz = 0; break;
        case 1: *bufSz = static_cast<std::uint32_t>(maxChannels) * samples; break;
        case 2: *bufSz = static_cast<std::uint32_t>(maxChannels) * 2u * samples; break;
        case 3: *bufSz = static_cast<std::uint32_t>(maxChannels) * 3u * samples; break;
        case 4: case 5: *bufSz = static_cast<std::uint32_t>(maxChannels) * 4u * samples; break;
        case 6: *bufSz = static_cast<std::uint32_t>(maxChannels) * (((samples + 13u) / 14u) * 8u); break;
        case 7: *bufSz = static_cast<std::uint32_t>(maxChannels) * (((samples + 63u) >> 6) * 36u); break;
        case 8: case 9: *bufSz = static_cast<std::uint32_t>(maxChannels) * (((samples + 27u) / 28u) * 16u); break;
        case 10: case 11: case 12: case 13: case 15: *bufSz = samples; break;
        default: break;
    }

    std::uint64_t ptr = reinterpret_cast<AllocFn>(0x141C978C0ULL)(static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(gSys[1])), *bufSz, kSrc, 185, 0);
    *reinterpret_cast<std::uint64_t*>(self ? (self + 896) : 952) = ptr;
    return ptr ? 0u : 43u;
}

// 0x141CDEDC0 (601B) - FmodReverbI_Init
std::uint32_t Sound_FmodReverbI_Init(std::uint64_t self, std::uint64_t system, char is3d, int instance) {
    using ResetFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using SetPropsFn = void(__fastcall*)(std::uint64_t, const void*);
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, std::uint32_t, const char*, int, int);
    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_reverbi.cpp";

    std::uint32_t props[28]{};
    props[0] = 0; props[1] = 0xFFFFFFFFu; props[2] = 0x3F800000u;
    props[3] = static_cast<std::uint32_t>(-10000); props[4] = static_cast<std::uint32_t>(-10000); props[5] = 0;
    props[6] = 0x3F800000u; props[7] = 0x3F800000u; props[8] = 0x3F800000u;
    props[9] = static_cast<std::uint32_t>(-2602); props[10] = 1004888130u; props[11] = 200;
    std::memcpy(props + 12, reinterpret_cast<const void*>(0x1427DEB70ULL), 16);
    props[16] = 1132068864u; props[17] = 0; props[18] = 0; props[19] = 831;
    std::memcpy(props + 20, reinterpret_cast<const void*>(0x1426B5540ULL), 16);
    std::memcpy(props + 24, reinterpret_cast<const void*>(0x1426B5540ULL), 16);

    reinterpret_cast<ResetFn>(0x141CDF020ULL)(self, 0);
    *reinterpret_cast<int*>(self + 576) = instance;
    *reinterpret_cast<std::uint64_t*>(self + 552) = system;

    for (int i = 0; i < 4; ++i) {
        std::uint8_t* slot = reinterpret_cast<std::uint8_t*>(self + 56 + 128 * i);
        for (int j = 0; j < 7; ++j) {
            std::memcpy(slot + j * 16, reinterpret_cast<const void*>(0x14285DAC0ULL), 16);
        }
        *reinterpret_cast<int*>(slot) = i;
        reinterpret_cast<SetPropsFn>(0x141CDF5B0ULL)(self, props);
    }

    if (!*reinterpret_cast<std::uint64_t*>(self + 48)) {
        auto** gSys = *reinterpret_cast<std::uint64_t***>(0x142BCD7B0ULL);
        int cnt = *reinterpret_cast<int*>(system + 576);
        std::uint64_t arr = reinterpret_cast<AllocFn>(0x141C978C0ULL)(static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(gSys[1])), static_cast<std::uint32_t>(40 * cnt), kSrc, 128, 0);
        *reinterpret_cast<std::uint64_t*>(self + 48) = arr;
        if (!arr) return 43;
        for (int i = 0; i < cnt; ++i) {
            auto* e = reinterpret_cast<std::uint8_t*>(arr + 40 * i);
            std::memset(e, 0, 40);
            *reinterpret_cast<std::uint32_t*>(e + 8) = 16;
        }
    }
    *reinterpret_cast<std::uint64_t*>(self + 584) = 0;
    *reinterpret_cast<std::uint32_t*>(self + 580) = 0;
    *reinterpret_cast<std::uint64_t*>(self + 592) = 0;
    *reinterpret_cast<std::uint32_t*>(self + 600) = 0;
    *reinterpret_cast<std::uint32_t*>(self + 568) = 0;
    *reinterpret_cast<char*>(self + 573) = is3d;
    if (self == system + 39184 || self == system + 42064) {
        *reinterpret_cast<char*>(self + 572) = 1;
    }
    return 0;
}

} // namespace wow
