#include "wow/animation.h"

#include <cstdint>

// 0x1401DB420 (551B) - ParticleSystem2_InitAllocators
std::int32_t __fastcall ParticleSystem2_InitAllocators() {
    using AllocFn = std::uint64_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using AtExitFn = std::int32_t(__cdecl*)(void(__cdecl*)());

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\ParticleSystem\\ParticleSystem2.cpp";

    auto computeHash = []() -> std::uint32_t {
        std::uint32_t h = 0x811C9DC5u;
        for (const char* p = kSrcPath; *p; ++p) {
            h = 16777619u * (h ^ static_cast<std::uint8_t>(*p));
        }
        return h;
    };

    auto alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
    std::uint32_t h = computeHash();

    struct AllocDef {
        std::uint64_t ptrAddr;
        std::uint64_t sizeAddr;
        std::uint64_t vtblAddr;
        std::uint64_t stride;
        std::int32_t line;
    };
    static constexpr AllocDef kDefs[5] = {
        { 0x14311F3C0ULL, 0x14311F3C8ULL, 0x1427D5BC0ULL, 32ULL, 104 },
        { 0x14311F3D0ULL, 0x14311F3D8ULL, 0x1427D5BE0ULL, 72ULL, 105 },
        { 0x14311F3E0ULL, 0x14311F3E8ULL, 0x1427D5C00ULL, 64ULL, 106 },
        { 0x14311F3F0ULL, 0x14311F3F8ULL, 0x1427D5C00ULL, 64ULL, 107 },
        { 0x14311F400ULL, 0x14311F408ULL, 0x1427D5C20ULL, 80ULL, 108 },
    };

    for (const auto& d : kDefs) {
        std::uint64_t* obj = alloc(8ULL, 21, kSrcPath, h, d.line, 0);
        *obj = d.vtblAddr;
        *reinterpret_cast<std::uint64_t**>(d.ptrAddr) = obj;
        *reinterpret_cast<std::uint64_t*>(d.sizeAddr) = d.stride;
    }

    return reinterpret_cast<AtExitFn>(0x1404FE934ULL)(reinterpret_cast<void(__cdecl*)()>(0x1425BDCD0ULL));
}
