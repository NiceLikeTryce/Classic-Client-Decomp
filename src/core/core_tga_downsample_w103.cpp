#include "wow/core.h"

#include <cstdint>

// 0x140A33D00 (380B) - TgaImage_Downsample
std::uint64_t __fastcall TgaImage_Downsample(std::uint64_t* self, std::uint8_t shift) {
    using AllocFn = void*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using ResampleFn = void(__fastcall*)(void*, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t, std::int32_t);
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Images\\tga.cpp";

    auto* hdr = reinterpret_cast<std::uint8_t*>(self[2]);
    if (!self[1]) {
        *reinterpret_cast<std::uint16_t*>(hdr + 12) >>= shift;
        *reinterpret_cast<std::uint16_t*>(hdr + 14) >>= shift;
        return 0ULL;
    }
    if (hdr[1] != 0u) {
        return 0ULL;
    }

    std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(self);
    auto getW = reinterpret_cast<std::uint32_t(__fastcall*)(std::uint64_t*)>(vtbl[4]);
    auto getH = reinterpret_cast<std::uint32_t(__fastcall*)(std::uint64_t*)>(vtbl[5]);
    auto getBpp = reinterpret_cast<std::int32_t(__fastcall*)(std::uint64_t*)>(vtbl[7]);
    auto getPitch = reinterpret_cast<std::int32_t(__fastcall*)(std::uint64_t*)>(vtbl[15]);

    std::uint32_t newW = getW(self) >> shift;
    std::uint32_t newH = getH(self) >> shift;
    if (newW * newH == 0u) {
        return 0ULL;
    }

    std::int32_t byteSize = static_cast<std::int32_t>(newW * newH) * getBpp(self);
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kSrcPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }

    void* dst = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(static_cast<std::uint32_t>(byteSize), 1, kSrcPath, hash, 62, 0);
    if (!dst) {
        return 0ULL;
    }

    std::int32_t oldH = static_cast<std::int32_t>(getH(self));
    std::int32_t oldW = static_cast<std::int32_t>(getW(self));
    std::int32_t pitch = getPitch(self);
    reinterpret_cast<ResampleFn>(0x140A3CF10ULL)(dst, newW, newH, pitch, oldW, oldH);

    std::uint64_t oldBuf = self[1];
    self[1] = reinterpret_cast<std::uint64_t>(dst);
    reinterpret_cast<FreeFn>(0x14020BD90ULL)(oldBuf, kSrcPath, 70ULL);

    *reinterpret_cast<std::uint16_t*>(self[2] + 12) = static_cast<std::uint16_t>(newW);
    *reinterpret_cast<std::uint16_t*>(self[2] + 14) = static_cast<std::uint16_t>(newH);
    *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(self) + 60) = byteSize;
    return 1ULL;
}
