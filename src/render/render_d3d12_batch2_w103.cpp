#include "wow/render.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

// 0x14043E580 (464B) - GxDeviceD3d12_CreateTexture
char Render_GxDeviceD3d12_CreateTexture(wchar_t* device, const std::uint8_t* descBytes, std::uint64_t* outTex) {
    using AllocFn = std::uint64_t(__fastcall*)(std::uint64_t, int, const char*, int, int, int);
    using CtorFn = std::uint64_t(__fastcall*)(std::uint64_t, void*, std::uint32_t);
    using ReuseFn = char(__fastcall*)(wchar_t*, void*, std::uint64_t, int, std::uint64_t);
    using InitViewFn = void(__fastcall*)(wchar_t*, std::uint64_t, void*, int, std::uint64_t);
    using InitUavFn = void(__fastcall*)(wchar_t*, std::uint64_t, std::uint8_t*, std::uint64_t, std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\D3d12\\GxDeviceD3d12.cpp";
    alignas(16) std::uint8_t localDesc[48]{};
    std::memcpy(localDesc, descBytes, 48);

    const auto* fmtMap = reinterpret_cast<const std::uint8_t*>(0x1426B9490ULL);
    localDesc[16] = fmtMap[localDesc[16]];

    auto& flags = *reinterpret_cast<std::uint32_t*>(localDesc + 20);
    if (flags & 0x8000000u) {
        flags |= 0x180000u;
    }
    std::uint64_t extra = *reinterpret_cast<const std::uint64_t*>(localDesc + 32);
    if (extra && *reinterpret_cast<const std::uint32_t*>(device + 1048) == 1 && *reinterpret_cast<const std::uint8_t*>(extra + 8)) {
        flags |= 0x40000u;
    }

    std::uint32_t hash = 0x811C9DC5u;
    const char* p = kSrc + 1;
    int ch = 68;
    do {
        hash = 16777619u * (hash ^ static_cast<std::uint32_t>(ch));
        ch = static_cast<unsigned char>(*p++);
    } while (ch);

    std::uint64_t raw = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(488, 13, kSrc, static_cast<int>(hash), 4877, 0);
    long id = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(device + 544), 1);
    std::uint64_t tex = reinterpret_cast<CtorFn>(0x1404264F0ULL)(raw, localDesc, static_cast<std::uint32_t>(id));

    auto& reuseFlag = *reinterpret_cast<std::uint8_t*>(0x142CB2509ULL);
    if (!reuseFlag || !reinterpret_cast<ReuseFn>(0x1404362E0ULL)(device, localDesc, tex, 0, 0)) {
        std::uint32_t texFlags = *reinterpret_cast<const std::uint32_t*>(tex + 20);
        if (texFlags & 0x80000u) {
            std::uint16_t view[4]{};
            *reinterpret_cast<std::uint32_t*>(view) = 65280u;
            view[2] = 0xFFFFu;
            view[3] = 0;
            reinterpret_cast<InitViewFn>(0x140437510ULL)(device, tex, view, 0, tex + 80);
            if (static_cast<std::uint8_t>(localDesc[16] - 27) <= 1u) {
                view[3] = 2;
                reinterpret_cast<InitViewFn>(0x140437510ULL)(device, tex, view, 0, tex + 160);
            }
        }
        texFlags = *reinterpret_cast<const std::uint32_t*>(tex + 20);
        if (texFlags & 0x100000u) {
            std::uint16_t view[4]{};
            *reinterpret_cast<std::uint32_t*>(view) = 65280u;
            view[2] = 0xFFFFu;
            view[3] = 0;
            reinterpret_cast<InitViewFn>(0x140437870ULL)(device, tex, view, 0, tex + 240);
            texFlags = *reinterpret_cast<const std::uint32_t*>(tex + 20);
        }
        if (texFlags & 0x40000u) {
            std::uint8_t mask1[33]{};
            *reinterpret_cast<std::uint32_t*>(mask1 + 24) = 0x01010101u;
            *reinterpret_cast<std::uint32_t*>(mask1 + 28) = 1u;
            mask1[32] = 0;
            if (!mask1[*reinterpret_cast<const std::uint8_t*>(tex + 8)]) {
                std::uint16_t view[4]{};
                *reinterpret_cast<std::uint32_t*>(view) = 65280u;
                view[2] = 0xFFFFu;
                view[3] = 0;
                reinterpret_cast<InitViewFn>(0x1404371F0ULL)(device, tex, view, 0, tex + 320);
                texFlags = *reinterpret_cast<const std::uint32_t*>(tex + 20);
            }
            if (texFlags & 0x40000u) {
                std::uint8_t mask2[33]{};
                *reinterpret_cast<std::uint32_t*>(mask2 + 24) = 0x01010101u;
                *reinterpret_cast<std::uint32_t*>(mask2 + 28) = 1u;
                mask2[32] = 0;
                if (mask2[*reinterpret_cast<const std::uint8_t*>(tex + 8)]) {
                    std::uint16_t view[4]{};
                    *reinterpret_cast<std::uint32_t*>(view) = 65280u;
                    view[2] = 0xFFFFu;
                    view[3] = 0;
                    reinterpret_cast<InitUavFn>(0x140436B60ULL)(device, tex, reinterpret_cast<std::uint8_t*>(view), 0, tex + 320);
                }
            }
        }
        reuseFlag = 0;
    }

    *outTex = tex;
    return static_cast<char>(*reinterpret_cast<const std::uint8_t*>(tex + 16) & 1);
}

} // namespace wow
