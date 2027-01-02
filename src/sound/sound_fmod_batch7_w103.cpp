#include "wow/sound.h"

#include <cmath>
#include <cstdint>

namespace wow {

// 0x141CDA050 (393B) - Sound_FmodGeometryI_Alloc
std::uint32_t Sound_FmodGeometryI_Alloc(std::uint64_t geom, int maxPolys, int maxVerts) {
    using LockFn = void(__fastcall*)(std::uint64_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, int, const char*, int, int, int);
    using InitFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using ZeroFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using AddNodeFn = void(__fastcall*)(std::uint64_t, std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_geometryi.cpp";
    auto* memMgr = *reinterpret_cast<std::uint64_t**>(0x142BCD7B0ULL);
    std::uint32_t pool = static_cast<std::uint32_t>(memMgr[1]);
    std::uint64_t sys = *reinterpret_cast<const std::uint64_t*>(geom + 40);
    std::uint64_t crit = *reinterpret_cast<const std::uint64_t*>(sys + 424);
    reinterpret_cast<LockFn>(0x141CA04F0ULL)(crit);

    std::uint32_t err = 0;
    if (*reinterpret_cast<const std::uint64_t*>(geom + 80) || *reinterpret_cast<const std::uint64_t*>(geom + 64)) {
        err = 33;
    } else {
        *reinterpret_cast<int*>(geom + 48) = maxVerts;
        *reinterpret_cast<int*>(geom + 52) = 0;
        *reinterpret_cast<int*>(geom + 60) = 0;
        *reinterpret_cast<int*>(geom + 56) = maxPolys;
        std::uint64_t vertBuf = reinterpret_cast<AllocFn>(0x141C97500ULL)(pool, 4 * maxVerts, kSrc, 487, 0, 0);
        *reinterpret_cast<std::uint64_t*>(geom + 64) = vertBuf;
        if (!vertBuf) {
            err = 43;
        } else {
            *reinterpret_cast<int*>(geom + 72) = 0;
            std::uint64_t polyBuf = reinterpret_cast<AllocFn>(0x141C97500ULL)(pool, 188 * maxPolys + 12 * maxVerts, kSrc, 496, 0, 0);
            *reinterpret_cast<std::uint64_t*>(geom + 80) = polyBuf;
            if (!polyBuf) {
                err = 43;
            } else {
                err = reinterpret_cast<InitFn>(0x141CE0090ULL)(sys);
                if (!err) {
                    std::uint64_t tree = reinterpret_cast<AllocFn>(0x141C97500ULL)(pool, 168, kSrc, 508, 0, 0);
                    *reinterpret_cast<std::uint64_t*>(geom + 280) = tree;
                    if (!tree) {
                        err = 43;
                    } else {
                        reinterpret_cast<ZeroFn>(0x1404FFA10ULL)(tree, 0, 168);
                        *reinterpret_cast<std::uint64_t*>(tree + 160) = geom;
                        reinterpret_cast<AddNodeFn>(0x141D4AC90ULL)(*reinterpret_cast<const std::uint64_t*>(sys + 432), tree + 80);
                    }
                }
            }
        }
    }

    reinterpret_cast<LockFn>(0x141CA0570ULL)(crit);
    return err;
}

// 0x141CA9D40 (388B) - Sound_FmodDspChorus_Create
std::uint32_t Sound_FmodDspChorus_Create(std::uint64_t dsp) {
    using GetBufSizeFn = void(__fastcall*)(std::uint64_t, std::uint32_t*, std::uint64_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, int, const char*, int, int);
    using ResetFn = void(__fastcall*)(std::uint64_t);
    using SetParamFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint32_t);

    auto*& memMgr = *reinterpret_cast<std::uint64_t***>(0x142BCD7B0ULL);
    memMgr = *reinterpret_cast<std::uint64_t***>(dsp + 48);

    auto* lut = reinterpret_cast<float*>(dsp + 608);
    *reinterpret_cast<std::uint16_t*>(dsp + 604) = 4095u;
    for (int i = 0; i < 0x2000; ++i) {
        lut[i] = std::cos(static_cast<float>(i) * 0.0001917476f);
    }

    std::uint64_t sys = *reinterpret_cast<const std::uint64_t*>(dsp + 40);
    int sampleRate = *reinterpret_cast<const int*>(sys + 1984);
    *reinterpret_cast<int*>(dsp + 580) = sampleRate;
    int maxCh = *reinterpret_cast<const int*>(sys + 1996);

    std::uint32_t blockSize = 0;
    reinterpret_cast<GetBufSizeFn>(0x141C82060ULL)(sys, &blockSize, 0);
    std::uint32_t blocks = static_cast<std::uint32_t>(static_cast<int>(static_cast<float>(sampleRate) * 100.0f) / 1000) / blockSize + 1u;
    if (blocks < 2u) blocks = 2u;
    std::uint32_t len = blockSize * blocks;
    *reinterpret_cast<std::uint32_t*>(dsp + 560) = len;
    std::uint32_t bytes = 2u * static_cast<std::uint32_t>(maxCh) * len;
    *reinterpret_cast<std::uint32_t*>(dsp + 564) = bytes;

    std::uint64_t raw = reinterpret_cast<AllocFn>(0x141C978C0ULL)(
        static_cast<std::uint32_t>(reinterpret_cast<std::uint64_t>(memMgr[1])),
        static_cast<int>(bytes + 16u),
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_dsp_chorus.cpp",
        177,
        0);
    *reinterpret_cast<std::uint64_t*>(dsp + 552) = raw;
    if (!raw) return 43;

    *reinterpret_cast<std::uint32_t*>(dsp + 572) = 0;
    *reinterpret_cast<std::uint64_t*>(dsp + 544) = (raw + 15ULL) & ~15ULL;

    int numParams = *reinterpret_cast<const int*>(dsp + 264);
    for (int i = 0; i < numParams; ++i) {
        std::uint32_t err = reinterpret_cast<SetParamFn>((*reinterpret_cast<void***>(dsp))[13])(dsp, static_cast<std::uint32_t>(i));
        if (err) return err;
    }

    float delay = *reinterpret_cast<const float*>(dsp + 484);
    float rate = *reinterpret_cast<const float*>(dsp + 532);
    *reinterpret_cast<int*>(dsp + 488) = *reinterpret_cast<const int*>(dsp + 492);
    *reinterpret_cast<int*>(dsp + 496) = *reinterpret_cast<const int*>(dsp + 508);
    *reinterpret_cast<int*>(dsp + 500) = *reinterpret_cast<const int*>(dsp + 512);
    *reinterpret_cast<int*>(dsp + 504) = *reinterpret_cast<const int*>(dsp + 516);
    *reinterpret_cast<int*>(dsp + 520) = *reinterpret_cast<const int*>(dsp + 524);
    *reinterpret_cast<int*>(dsp + 536) = *reinterpret_cast<const int*>(dsp + 540);
    *reinterpret_cast<std::uint32_t*>(dsp + 592) = 0;
    *reinterpret_cast<std::uint32_t*>(dsp + 596) = 1048576000u; // 0.25f
    *reinterpret_cast<std::uint32_t*>(dsp + 600) = 1056964608u; // 0.5f
    *reinterpret_cast<float*>(dsp + 528) = rate;
    *reinterpret_cast<float*>(dsp + 480) = delay;
    float depthSamples = (static_cast<float>(sampleRate) * 0.001f) * (rate * delay) * delay;
    *reinterpret_cast<float*>(dsp + 584) = depthSamples < 4.0f ? 4.0f : depthSamples;
    reinterpret_cast<ResetFn>(0x141CAAB30ULL)(dsp);
    *reinterpret_cast<float*>(dsp + 576) = *reinterpret_cast<const float*>(dsp + 536) / static_cast<float>(sampleRate);
    return 0;
}

// 0x141CD7830 (384B) - Sound_FmodPluginFactory_RegisterDsp
std::uint32_t Sound_FmodPluginFactory_RegisterDsp(std::uint64_t factory, std::uint64_t desc, std::uint32_t* outHandle) {
    using AllocFn = std::uint64_t*(__fastcall*)(std::uint32_t, int, const char*, int, int);
    using InitDescFn = void(__fastcall*)(std::uint64_t*, std::uint64_t);

    if (!desc) return 37;
    auto* memMgr = *reinterpret_cast<std::uint64_t**>(0x142BCD7B0ULL);
    std::uint64_t* node = reinterpret_cast<AllocFn>(0x141C978C0ULL)(
        static_cast<std::uint32_t>(memMgr[1]),
        232,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_pluginfactory.cpp",
        1065,
        0);
    if (!node) return 43;

    node[17] = reinterpret_cast<std::uint64_t>(node + 17);
    node[18] = reinterpret_cast<std::uint64_t>(node + 17);
    node[19] = 0;

    reinterpret_cast<InitDescFn>(0x141C9FFE0ULL)(node, desc);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(node) + 32) = *reinterpret_cast<const std::uint32_t*>(desc + 32);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(node) + 36) = *reinterpret_cast<const std::uint32_t*>(desc + 36);
    for (int i = 5; i <= 9; ++i) node[i] = *reinterpret_cast<const std::uint64_t*>(desc + 8ULL * i);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(node) + 80) = *reinterpret_cast<const std::uint32_t*>(desc + 80);
    for (int i = 11; i <= 14; ++i) node[i] = *reinterpret_cast<const std::uint64_t*>(desc + 8ULL * i);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(node) + 120) = *reinterpret_cast<const std::uint32_t*>(desc + 120);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(node) + 124) = *reinterpret_cast<const std::uint32_t*>(desc + 124);
    node[16] = *reinterpret_cast<const std::uint64_t*>(desc + 128);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(node) + 160) = 5u;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(node) + 164) = 0u;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(node) + 168) = 456u;

    auto& nextId = *reinterpret_cast<std::uint32_t*>(factory + 1064);
    std::uint32_t handle = nextId++;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(node) + 196) = handle;

    auto* head = reinterpret_cast<std::uint64_t*>(factory + 400);
    node[18] = head[1];
    node[17] = reinterpret_cast<std::uint64_t>(head);
    head[1] = reinterpret_cast<std::uint64_t>(node + 17);
    *reinterpret_cast<std::uint64_t*>(node[18]) = reinterpret_cast<std::uint64_t>(node + 17);

    if (outHandle) *outHandle = handle;
    return 0;
}

} // namespace wow
