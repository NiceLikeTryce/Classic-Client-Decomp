#include "wow/core.h"

#include <cstdint>

// 0x140A35080 (356B) - TgaImage_DecodeRaw
std::uint64_t __fastcall TgaImage_DecodeRaw(std::uint64_t* self, std::uint8_t flags) {
    using AllocFn = std::uint64_t(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using CopyFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using ConvertRowFn = void(__fastcall*)(std::uint64_t*, std::uint64_t, std::uint64_t, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Images\\tga.cpp";

    std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(self);
    auto hasAlpha = reinterpret_cast<std::uint8_t(__fastcall*)(std::uint64_t*)>(vtbl[9]);
    auto getPitch = reinterpret_cast<std::uint32_t(__fastcall*)(std::uint64_t*)>(vtbl[6]);
    auto getHeight = reinterpret_cast<std::uint32_t(__fastcall*)(std::uint64_t*)>(vtbl[7]);

    std::uint32_t needPadRow = ((flags & 1u) != 0u && hasAlpha(self) == 0u) ? 1u : 0u;
    const auto* hdr = reinterpret_cast<const std::uint8_t*>(self[2]);
    std::uint32_t bpc = hdr[7] / 3u;
    if (bpc > 8u) {
        bpc = 8u;
    }
    std::uint32_t paletteBytes = *reinterpret_cast<const std::uint16_t*>(hdr + 5) * ((3u * bpc) / 8u);
    std::uint32_t headerLen = paletteBytes + hdr[0] + 18u;
    std::uint32_t pixelBytes = getPitch(self) * getHeight(self);
    if (pixelBytes + headerLen > *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const std::uint8_t*>(self) + 88)) {
        return 0ULL;
    }

    std::uint64_t src = self[10] + headerLen;
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kSrcPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }

    std::uint32_t pitch = getPitch(self);
    std::uint64_t dst = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(pixelBytes + needPadRow * pitch, 1, kSrcPath, hash, 301, 0);
    self[1] = dst;
    if (!dst) {
        return 0ULL;
    }

    std::uint32_t rowShift = needPadRow * getPitch(self);
    reinterpret_cast<CopyFn>(0x1404FFE30ULL)(self[1] + rowShift, src, pixelBytes);
    if (needPadRow) {
        std::uint32_t p = getPitch(self);
        reinterpret_cast<ConvertRowFn>(0x140A34160ULL)(self, self[1], self[1] + p, 0ULL);
    }
    return 1ULL;
}
