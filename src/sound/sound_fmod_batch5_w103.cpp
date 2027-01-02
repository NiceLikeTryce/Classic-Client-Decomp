#include "wow/sound.h"

#include <cstdint>

namespace wow {

// 0x141CB2570 (428B) - Sound_FmodDspEcho_UpdateParams
std::uint64_t Sound_FmodDspEcho_UpdateParams(std::uint64_t dsp) {
    using FreeFn = void(__fastcall*)(std::uint64_t, std::uint64_t, const char*, std::uint64_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, std::uint32_t, const char*, int, int);
    using ZeroFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint32_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_dsp_echo.cpp";
    bool reallocNeeded = false;

    int& curCh = *reinterpret_cast<int*>(dsp + 556);
    int targetCh = *reinterpret_cast<const int*>(dsp + 560);
    if (curCh != targetCh) {
        curCh = targetCh;
        reallocNeeded = true;
    }
    float& curDelay = *reinterpret_cast<float*>(dsp + 480);
    float targetDelay = *reinterpret_cast<const float*>(dsp + 500);
    if (curDelay != targetDelay) {
        curDelay = targetDelay;
        reallocNeeded = true;
    }
    float p1 = *reinterpret_cast<const float*>(dsp + 504);
    if (p1 != *reinterpret_cast<const float*>(dsp + 484)) *reinterpret_cast<float*>(dsp + 484) = p1;
    float p2 = *reinterpret_cast<const float*>(dsp + 508);
    if (p2 != *reinterpret_cast<const float*>(dsp + 488)) *reinterpret_cast<float*>(dsp + 488) = p2;
    float p3 = *reinterpret_cast<const float*>(dsp + 512);
    if (p3 != *reinterpret_cast<const float*>(dsp + 492)) *reinterpret_cast<float*>(dsp + 492) = p3;

    if (reallocNeeded || !*reinterpret_cast<const std::uint64_t*>(dsp + 520)) {
        auto* memMgr = *reinterpret_cast<std::uint64_t**>(0x142BCD7B0ULL);
        int sampleRate = *reinterpret_cast<const int*>(*reinterpret_cast<const std::uint64_t*>(dsp + 40) + 1984);
        int delaySamples = static_cast<int>(static_cast<float>(sampleRate) * curDelay) / 1000;
        *reinterpret_cast<int*>(dsp + 544) = delaySamples;

        std::uint64_t oldBuf = *reinterpret_cast<const std::uint64_t*>(dsp + 528);
        if (oldBuf) {
            reinterpret_cast<FreeFn>(0x141C97A20ULL)(memMgr[1], oldBuf, kSrc, 684);
            *reinterpret_cast<std::uint64_t*>(dsp + 520) = 0;
            *reinterpret_cast<std::uint64_t*>(dsp + 528) = 0;
        }
        std::uint32_t bytes = static_cast<std::uint32_t>(curCh * delaySamples) * 2u;
        *reinterpret_cast<std::uint32_t*>(dsp + 536) = bytes;

        std::uint64_t raw = reinterpret_cast<AllocFn>(0x141C978C0ULL)(
            static_cast<std::uint32_t>(memMgr[1]), bytes + 16u, kSrc, 701, 0);
        *reinterpret_cast<std::uint64_t*>(dsp + 528) = raw;
        std::uint64_t aligned = (raw + 15ULL) & ~15ULL;
        *reinterpret_cast<std::uint64_t*>(dsp + 520) = aligned;
        if (!raw) return 43;
        *reinterpret_cast<int*>(dsp + 540) = 0;
        if (aligned) {
            reinterpret_cast<ZeroFn>(0x1404FFA10ULL)(aligned, 0, bytes);
        }
    }
    return 0;
}

} // namespace wow
