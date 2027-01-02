#include "wow/sound.h"

#include <cstdint>
#include <cstring>

// 0x141528590 (841B) - SE3_InitSoundEngine
std::uint64_t __fastcall SE3_InitSoundEngine() {
    using RegCvarFn = std::uint64_t(__fastcall*)(
        const char*, const char*, std::int32_t, const char*,
        std::uint64_t, std::int32_t, std::int32_t, void*, std::int32_t);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using InitHeapFn = void(__fastcall*)(std::uint8_t*);
    using RegHeapFn = std::int32_t(__fastcall*)(std::int32_t, std::int32_t, const char*, std::int32_t, std::int32_t);
    using VoidFn = void(__fastcall*)(std::uint64_t);
    using VoidNoArgFn = void(__fastcall*)();
    using SetCbFn = std::int32_t(__fastcall*)(std::uint64_t, std::uint64_t);
    using LogStepFn = void(__fastcall*)(std::int32_t, const char*, std::int32_t, const char*);
    using RegHandlerFn = void(__fastcall*)(void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3.cpp";

    *reinterpret_cast<std::uint8_t*>(0x142BAD568ULL) = 1u;
    *reinterpret_cast<std::uint32_t*>(0x143170810ULL) = 0u;
    *reinterpret_cast<std::uint32_t*>(0x142BAD594ULL) = *reinterpret_cast<const std::uint32_t*>(0x14317025CULL);

    auto regCvar = reinterpret_cast<RegCvarFn>(0x1406CDE40ULL);
    auto* cvCap = reinterpret_cast<std::uint64_t*>(0x1431701B8ULL);
    if (!*cvCap) {
        *cvCap = regCvar(
            "SoundPerf_VariationCap",
            "Limit sound kit variations to cut down on memory usage and disk thrashing on 32-bit machines",
            0, "32", 0x141532C20ULL, 7, 0, nullptr, 0);
    }
    auto* cvLpf = reinterpret_cast<std::uint64_t*>(0x1431701C0ULL);
    if (!*cvLpf) {
        *cvLpf = regCvar(
            "Sound_EnablePositionalLowPassFilter",
            "Environmental effect to make sounds duller behind you or far away",
            0, "0", 0ULL, 7, 0, nullptr, 0);
    }

    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kSrcPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }

    auto alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
    auto initHeap = reinterpret_cast<InitHeapFn>(0x1411F8980ULL);
    auto regHeap = reinterpret_cast<RegHeapFn>(0x1411F7A50ULL);

    auto makeHeap = [&](const char* name, std::int32_t elemSize, std::int32_t count, std::int32_t line) -> std::uint8_t* {
        std::uint8_t* h = alloc(56ULL, 22, kSrcPath, hash, line, 0);
        *reinterpret_cast<std::uint64_t*>(h) = 0x1425EA890ULL;
        std::memset(h + 8, 0, 32);
        initHeap(h);
        *reinterpret_cast<std::int32_t*>(h + 40) = -1;
        *reinterpret_cast<const char**>(h + 32) = name;
        *reinterpret_cast<std::uint64_t*>(h) = 0x1425EA898ULL;
        *reinterpret_cast<std::uint64_t*>(h + 48) = 0ULL;
        *reinterpret_cast<std::int32_t*>(h + 8) = elemSize;
        *reinterpret_cast<std::int32_t*>(h + 40) = regHeap(elemSize, count, name, 22, 0);
        return h;
    };

    *reinterpret_cast<std::uint8_t**>(0x143170228ULL) = makeHeap("SoundKitDefObjectHeap", 176, 1024, 4281);
    *reinterpret_cast<std::uint8_t**>(0x143170548ULL) = makeHeap("SoundKitObjectHeap", 1032, 256, 4282);

    reinterpret_cast<VoidFn>(0x141A5DD00ULL)(0ULL);
    std::int32_t rc = reinterpret_cast<SetCbFn>(0x141C75450ULL)(*reinterpret_cast<const std::uint64_t*>(0x143170150ULL), 0x141524F50ULL);
    auto logStep = reinterpret_cast<LogStepFn>(0x14153F530ULL);
    logStep(3712, kSrcPath, rc, " - Setting device callback");
    logStep(3715, kSrcPath, 0, " - Sound Bus Init");

    reinterpret_cast<VoidFn>(0x141538D90ULL)(0x143170230ULL);
    reinterpret_cast<VoidNoArgFn>(0x1415431F0ULL)();

    struct CbSlot { std::uint64_t vtbl, fn; };
    CbSlot h1{ 0x1427DBB90ULL, 0x141523C30ULL };
    reinterpret_cast<RegHandlerFn>(0x1415419F0ULL)(&h1);
    CbSlot h2{ 0x1425EA860ULL, 0x14153F740ULL };
    reinterpret_cast<RegHandlerFn>(0x141541B30ULL)(&h2);

    auto* gCb = reinterpret_cast<std::uint64_t*>(0x143170428ULL);
    void* target = (*gCb & 1ULL) ? reinterpret_cast<void*>(*gCb & ~1ULL) : static_cast<void*>(gCb);
    if (!target) {
        return *gCb & 0xFFULL;
    }
    std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(target);
    return reinterpret_cast<std::uint64_t(__fastcall*)(void*)>(vtbl[1])(target);
}
