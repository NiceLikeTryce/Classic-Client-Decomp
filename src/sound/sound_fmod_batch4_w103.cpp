#include "wow/sound.h"

#include <cstdint>

namespace wow {

// 0x141C8D6B8 (590B) - Sound_FmodSoundI_ReleaseInternal
std::uint64_t Sound_FmodSoundI_ReleaseInternal(std::uint64_t sound, char freeSelf) {
    using SleepFn = void(__fastcall*)(std::uint64_t);
    using CancelFn = void(__fastcall*)();
    using StopFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t);
    using FreeFn = void(__fastcall*)(std::uint64_t, std::uint64_t, const char*, std::uint64_t);
    using LockFn = void(__fastcall*)(std::uint64_t);
    using BoolVtFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using DtorVtFn = void(__fastcall*)(std::uint64_t);
    using RelSubFn = void(__fastcall*)(std::uint64_t, std::uint8_t);
    using ClearSubFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint8_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_soundi.cpp";
    auto* memMgr = *reinterpret_cast<std::uint64_t**>(0x142BCD7B0ULL);
    std::uint64_t pool = memMgr[1];
    auto& flags = *reinterpret_cast<std::uint32_t*>(sound + 80);
    if (flags & 0x20u) return 36;
    if (flags & 0x100u) return 68;
    if (flags & 0x200u) return 69;

    std::uint64_t subRef = *reinterpret_cast<const std::uint64_t*>(sound + 176);
    if (subRef && subRef == sound) {
        std::uint64_t parent = *reinterpret_cast<const std::uint64_t*>(sound + 192);
        if (parent && (*reinterpret_cast<const std::uint8_t*>(parent + 80) & 0x20u) == 0) return 73;
    }

    flags |= 0x20u;
    std::uint64_t fmodObj = *reinterpret_cast<const std::uint64_t*>(sound + 88);
    if (fmodObj && *reinterpret_cast<const std::uint64_t*>(fmodObj + 480)) {
        reinterpret_cast<CancelFn>(0x141CA1F00ULL)();
    }
    while ((*reinterpret_cast<const std::uint32_t*>(sound + 440) & 0xFFFFFFFDu) != 0 || (flags & 1u) != 0) {
        reinterpret_cast<SleepFn>(0x141CA0A70ULL)(2);
    }

    std::uint64_t sys = *reinterpret_cast<const std::uint64_t*>(sound + 392);
    if (sys) {
        std::uint64_t err = reinterpret_cast<StopFn>(0x141C88B20ULL)(sys, sound);
        if (err) return err;
    }

    auto* syncList = *reinterpret_cast<std::uint64_t**>(sound + 408);
    if (syncList) {
        while (*syncList != *reinterpret_cast<const std::uint64_t*>(sound + 416)) {
            std::uint64_t node = *syncList;
            if (node && *reinterpret_cast<const std::uint64_t*>(node + 40) == sound) {
                auto* prev = *reinterpret_cast<std::uint64_t**>(node + 8);
                auto* next = *reinterpret_cast<std::uint64_t**>(node);
                prev[0] = reinterpret_cast<std::uint64_t>(next);
                next[1] = reinterpret_cast<std::uint64_t>(prev);
                *reinterpret_cast<std::uint64_t*>(node) = node;
                *reinterpret_cast<std::uint64_t*>(node + 8) = node;
                *reinterpret_cast<std::int32_t*>(node + 24) = -1;
                *reinterpret_cast<std::uint64_t*>(node + 16) = 0;
                if (!*reinterpret_cast<const std::uint32_t*>(node + 56)) {
                    reinterpret_cast<FreeFn>(0x141C97A20ULL)(pool, node, kSrc, 3231);
                }
                --(*reinterpret_cast<std::int32_t*>(sound + 404));
            }
            syncList = *reinterpret_cast<std::uint64_t**>(sound + 408);
        }
        reinterpret_cast<FreeFn>(0x141C97A20ULL)(pool, reinterpret_cast<std::uint64_t>(syncList), kSrc, 739);
        *reinterpret_cast<std::uint64_t*>(sound + 408) = 0;
        *reinterpret_cast<std::uint64_t*>(sound + 416) = 0;
    }

    std::uint64_t nameBuf = *reinterpret_cast<const std::uint64_t*>(sound + 424);
    if (nameBuf) {
        reinterpret_cast<FreeFn>(0x141C97A20ULL)(pool, nameBuf, kSrc, 746);
        *reinterpret_cast<std::uint64_t*>(sound + 424) = 0;
    }

    std::uint64_t savedObj = *reinterpret_cast<const std::uint64_t*>(sound + 88);
    std::uint64_t savedStream = 0;
    std::uint64_t savedBuf = *reinterpret_cast<const std::uint64_t*>(sound + 432);
    auto** selfVt = *reinterpret_cast<void***>(sound);
    if (reinterpret_cast<BoolVtFn>(selfVt[2])(sound) && savedObj) {
        std::uint64_t parent = *reinterpret_cast<const std::uint64_t*>(sound + 192);
        if (!parent || parent == sound || savedObj != *reinterpret_cast<const std::uint64_t*>(parent + 88)) {
            std::uint64_t stream = *reinterpret_cast<const std::uint64_t*>(sound + 552);
            if (stream) {
                *reinterpret_cast<std::uint8_t*>(stream + 144) = 1;
                if ((flags & 4u) == 0) flags |= 0x40u;
            }
            std::uint64_t curSys = *reinterpret_cast<const std::uint64_t*>(sound + 392);
            if ((*reinterpret_cast<const std::uint8_t*>(curSys + 48) & 1u) == 0 &&
                (*reinterpret_cast<const std::uint64_t*>(sound + 528) != sound + 528 ||
                 *reinterpret_cast<const std::uint64_t*>(sound + 536) != sound + 528)) {
                while ((flags & 0x40u) == 0) reinterpret_cast<SleepFn>(0x141CA0A70ULL)(2);
                curSys = *reinterpret_cast<const std::uint64_t*>(sound + 392);
            }
            std::uint64_t crit = *reinterpret_cast<const std::uint64_t*>(curSys + 40224);
            reinterpret_cast<LockFn>(0x141CA04F0ULL)(crit);
            auto* next = *reinterpret_cast<std::uint64_t**>(sound + 528);
            auto* prev = *reinterpret_cast<std::uint64_t**>(sound + 536);
            prev[0] = reinterpret_cast<std::uint64_t>(next);
            next[1] = reinterpret_cast<std::uint64_t>(prev);
            *reinterpret_cast<std::uint64_t*>(sound + 544) = 0;
            *reinterpret_cast<std::uint64_t*>(sound + 536) = sound + 528;
            *reinterpret_cast<std::uint64_t*>(sound + 528) = sound + 528;
            reinterpret_cast<LockFn>(0x141CA0570ULL)(crit);

            savedStream = *reinterpret_cast<const std::uint64_t*>(sound + 552);
            std::uint64_t childSnd = *reinterpret_cast<const std::uint64_t*>(sound + 560);
            if (childSnd) {
                *reinterpret_cast<std::uint64_t*>(childSnd + 88) = 0;
                reinterpret_cast<RelSubFn>((*reinterpret_cast<void***>(childSnd))[5])(childSnd, 1);
                *reinterpret_cast<std::uint64_t*>(sound + 560) = 0;
            }
        }
    }

    int numSub = *reinterpret_cast<const int*>(sound + 184);
    auto* subArr = *reinterpret_cast<std::uint64_t**>(sound + 168);
    if (numSub && subArr) {
        if (*reinterpret_cast<const std::uint32_t*>(sound + 188) && numSub > 0) {
            for (int i = 0; i < numSub; ++i) {
                std::uint64_t s = subArr[i];
                if (!s) continue;
                if (*reinterpret_cast<const std::uint64_t*>(s + 88) == savedObj) *reinterpret_cast<std::uint64_t*>(s + 88) = 0;
                if (*reinterpret_cast<const std::uint64_t*>(s + 432) == savedBuf) *reinterpret_cast<std::uint64_t*>(s + 432) = 0;
                if (reinterpret_cast<BoolVtFn>((*reinterpret_cast<void***>(s))[2])(s) &&
                    *reinterpret_cast<const std::uint64_t*>(s + 552) == savedStream) {
                    *reinterpret_cast<std::uint64_t*>(s + 552) = 0;
                }
                if (*reinterpret_cast<const std::uint64_t*>(s + 176)) {
                    for (int j = i + 1; j < numSub; ++j) {
                        if (subArr[j] == s) subArr[j] = 0;
                    }
                }
                reinterpret_cast<RelSubFn>((*reinterpret_cast<void***>(s))[5])(s, 1);
                subArr[i] = 0;
            }
        }
        reinterpret_cast<FreeFn>(0x141C97A20ULL)(pool, reinterpret_cast<std::uint64_t>(subArr), kSrc, 869);
        *reinterpret_cast<std::uint64_t*>(sound + 168) = 0;
        std::uint64_t sRef = *reinterpret_cast<const std::uint64_t*>(sound + 176);
        if (sRef) {
            reinterpret_cast<FreeFn>(0x141C97A20ULL)(pool, sRef, kSrc, 874);
            *reinterpret_cast<std::uint64_t*>(sound + 176) = 0;
        }
    }

    std::uint64_t codec = *reinterpret_cast<const std::uint64_t*>(sound + 88);
    if (codec) {
        std::uint64_t parent = *reinterpret_cast<const std::uint64_t*>(sound + 192);
        if (!parent || parent == sound || codec != *reinterpret_cast<const std::uint64_t*>(parent + 88)) {
            reinterpret_cast<DtorVtFn>((*reinterpret_cast<void***>(codec))[0])(codec);
            *reinterpret_cast<std::uint64_t*>(sound + 88) = 0;
        }
    }

    if (reinterpret_cast<BoolVtFn>(selfVt[2])(sound)) {
        std::uint64_t parent = *reinterpret_cast<const std::uint64_t*>(sound + 192);
        if (parent && *reinterpret_cast<const std::uint64_t*>(parent + 552) == *reinterpret_cast<const std::uint64_t*>(sound + 552)) {
            *reinterpret_cast<std::uint64_t*>(sound + 552) = 0;
        }
        std::uint64_t stream = *reinterpret_cast<const std::uint64_t*>(sound + 552);
        if (stream) {
            reinterpret_cast<FreeFn>(0x141C97A20ULL)(pool, stream, kSrc, 906);
            *reinterpret_cast<std::uint64_t*>(sound + 552) = 0;
        }
    }

    std::uint64_t dataBuf = *reinterpret_cast<const std::uint64_t*>(sound + 432);
    if (dataBuf) {
        std::uint64_t parent = *reinterpret_cast<const std::uint64_t*>(sound + 192);
        if (!parent || *reinterpret_cast<const std::uint64_t*>(parent + 432) != dataBuf) {
            reinterpret_cast<FreeFn>(0x141C97A20ULL)(pool, dataBuf, kSrc, 916);
        }
        *reinterpret_cast<std::uint64_t*>(sound + 432) = 0;
    }

    std::uint64_t parent = *reinterpret_cast<const std::uint64_t*>(sound + 192);
    if (parent) {
        int pCount = *reinterpret_cast<const int*>(parent + 184);
        auto* pArr = *reinterpret_cast<std::uint64_t**>(parent + 168);
        if (pArr) {
            for (int i = 0; i < pCount; ++i) {
                if (pArr[i] == sound) {
                    reinterpret_cast<ClearSubFn>(0x141C8E710ULL)(parent, i, 0, 1);
                    break;
                }
            }
        }
    }

    const std::uint64_t offs[2]{208ULL, 48ULL};
    for (std::uint64_t off : offs) {
        std::uint64_t p = *reinterpret_cast<const std::uint64_t*>(sound + off);
        if (p) {
            reinterpret_cast<FreeFn>(0x141C97A20ULL)(pool, p, kSrc, off == 208ULL ? 941 : 948);
            *reinterpret_cast<std::uint64_t*>(sound + off) = 0;
        }
    }

    std::uint64_t gCrit = *reinterpret_cast<const std::uint64_t*>(0x143254DA8ULL);
    reinterpret_cast<LockFn>(0x141CA04F0ULL)(gCrit);
    const std::uint64_t nodeOffs[2]{8ULL, 456ULL};
    for (std::uint64_t nodeOff : nodeOffs) {
        auto* next = *reinterpret_cast<std::uint64_t**>(sound + nodeOff);
        auto* prev = *reinterpret_cast<std::uint64_t**>(sound + nodeOff + 8);
        prev[0] = reinterpret_cast<std::uint64_t>(next);
        next[1] = reinterpret_cast<std::uint64_t>(prev);
        *reinterpret_cast<std::uint64_t*>(sound + nodeOff) = sound + nodeOff;
        *reinterpret_cast<std::uint64_t*>(sound + nodeOff + 8) = sound + nodeOff;
        *reinterpret_cast<std::uint64_t*>(sound + nodeOff + 16) = 0;
    }
    reinterpret_cast<LockFn>(0x141CA0570ULL)(gCrit);

    if (freeSelf && !*reinterpret_cast<const std::uint64_t*>(sound + 176)) {
        reinterpret_cast<FreeFn>(0x141C97A20ULL)(pool, sound, kSrc, 963);
    }
    return 0;
}

// 0x141D64A05 (459B) - Sound_FmodDSoundRecord_Start
std::uint64_t Sound_FmodDSoundRecord_Start(std::uint64_t drv, std::uint64_t rec, std::uint64_t fmt, std::uint8_t loop) {
    using CheckFn = std::uint64_t(__fastcall*)();
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, std::uint32_t, const char*, int, int);
    using CreateCaptureFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using CreateBufFn = std::uint32_t(__fastcall*)(std::uint64_t, void*, std::uint64_t*, std::uint64_t);
    using StartFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t);

    if (!fmt) return 37;
    std::uint64_t err = reinterpret_cast<CheckFn>(0x141D469F0ULL)();
    if (err) return err;

    auto createCap = *reinterpret_cast<CreateCaptureFn*>(drv + 1000);
    if (!createCap) return 57;

    auto* memMgr = *reinterpret_cast<std::uint64_t**>(0x142BCD7B0ULL);
    std::uint64_t handle = reinterpret_cast<AllocFn>(0x141C978C0ULL)(
        static_cast<std::uint32_t>(memMgr[1]),
        16,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\win\\src\\fmod_output_dsound_record.cpp",
        338,
        0);
    *reinterpret_cast<std::uint64_t*>(rec + 112) = handle;
    if (!handle) return 43;

    int drvIdx = *reinterpret_cast<const int*>(rec + 24);
    if (createCap(drv + 16ULL * (drvIdx + 180), handle, 0)) return 57;

    int fmodFmt = *reinterpret_cast<const int*>(fmt + 40);
    int channels = *reinterpret_cast<const int*>(fmt + 96);
    int bufLen = *reinterpret_cast<const int*>(fmt + 60);
    int rate = static_cast<int>(*reinterpret_cast<const float*>(fmt + 104));
    *reinterpret_cast<int*>(rec + 60) = fmodFmt;
    *reinterpret_cast<int*>(rec + 84) = channels;
    *reinterpret_cast<int*>(rec + 68) = bufLen;
    *reinterpret_cast<int*>(rec + 80) = rate;

    std::uint16_t bits = 16;
    switch (fmodFmt) {
        case 1: bits = 8; break;
        case 2: bits = 16; break;
        case 3: bits = 24; break;
        case 4:
        case 5: bits = 32; break;
        default: bits = 0; break;
    }

    struct WaveFmtEx {
        std::uint16_t tag;
        std::uint16_t ch;
        std::uint32_t sampleRate;
        std::uint32_t avgBytes;
        std::uint16_t align;
        std::uint16_t bps;
        std::uint16_t cbSize;
        std::uint16_t validBits;
        std::uint32_t chMask;
        std::uint8_t subFmt[16];
    } wfx{};

    std::uint16_t ch16 = static_cast<std::uint16_t>(channels);
    std::uint16_t align = static_cast<std::uint16_t>((ch16 * bits) / 8);
    wfx.tag = 0xFFFEu;
    wfx.ch = ch16;
    wfx.sampleRate = static_cast<std::uint32_t>(rate);
    wfx.align = align;
    wfx.avgBytes = static_cast<std::uint32_t>(rate * align);
    wfx.bps = bits;
    wfx.cbSize = 22;
    wfx.validBits = bits;
    wfx.chMask = 0;
    const auto* guid = reinterpret_cast<const std::uint8_t*>(fmodFmt == 5 ? 0x142881430ULL : 0x142881420ULL);
    for (int i = 0; i < 16; ++i) wfx.subFmt[i] = guid[i];

    struct DscBufDesc {
        std::uint64_t size;
        std::uint32_t bufBytes;
        std::uint32_t reserved;
        WaveFmtEx* fmt;
        std::uint32_t fxCount;
        std::uint64_t fxDescs;
    } desc{40, static_cast<std::uint32_t>(bufLen * align), 0, &wfx, 0, 0};

    auto* h = reinterpret_cast<std::uint64_t*>(handle);
    if (reinterpret_cast<CreateBufFn>((*reinterpret_cast<void***>(h[0]))[3])(h[0], &desc, h + 1, 0)) {
        return 25;
    }
    err = reinterpret_cast<StartFn>((*reinterpret_cast<void***>(h[1]))[9])(h[1], loop);
    return err ? 57 : 0;
}

} // namespace wow
