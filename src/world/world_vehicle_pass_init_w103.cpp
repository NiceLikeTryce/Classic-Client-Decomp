#include "wow/world.h"

#include <cstdint>
#include <cstring>

// 0x1413CD840 (533B) - VehiclePassenger_C_InitSystem
std::uint64_t __fastcall VehiclePassenger_C_InitSystem() {
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);
    using FreeSizedFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using InitPoolFn = void(__fastcall*)(std::uint8_t*);
    using RegisterPoolFn = std::int32_t(__fastcall*)(std::int32_t, std::int32_t, const char*, std::int32_t, std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\VehiclePassenger_C.cpp";
    static constexpr const char* kArrType =
        ".?AV?$TSFixedArray@PEAVCVehiclePassenger_C@@$07@@";

    auto** gPool = reinterpret_cast<std::uint8_t**>(0x142FA68F8ULL);
    if (*gPool) {
        std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(*gPool);
        reinterpret_cast<void(__fastcall*)(std::uint8_t*, std::uint64_t)>(vtbl[0])(*gPool, 1ULL);
    }

    auto** gArr = reinterpret_cast<std::uint8_t**>(0x142FA6900ULL);
    if (*gArr) {
        std::uint64_t buf = *reinterpret_cast<const std::uint64_t*>(*gArr + 8);
        if (buf) {
            reinterpret_cast<FreeFn>(0x14020BD90ULL)(buf, kArrType, 0xFFFFFFFEULL);
        }
        reinterpret_cast<FreeSizedFn>(0x14020AE60ULL)(reinterpret_cast<std::uint64_t>(*gArr), 32ULL);
    }

    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kSrcPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }
    auto alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);

    std::uint8_t* pool = alloc(56ULL, 3, kSrcPath, hash, 75, 0);
    *reinterpret_cast<std::uint64_t*>(pool) = 0x1425EA890ULL;
    std::memset(pool + 8, 0, 32);
    reinterpret_cast<InitPoolFn>(0x1411F8980ULL)(pool);
    *reinterpret_cast<std::int32_t*>(pool + 40) = -1;
    *reinterpret_cast<std::uint64_t*>(pool) = 0x1425EA898ULL;
    *reinterpret_cast<const char**>(pool + 32) = "Vehicle Passenger";
    *reinterpret_cast<std::uint64_t*>(pool + 48) = 0ULL;
    *reinterpret_cast<std::int32_t*>(pool + 8) = 320;
    *reinterpret_cast<std::int32_t*>(pool + 40) =
        reinterpret_cast<RegisterPoolFn>(0x1411F7A50ULL)(320, 16, "Vehicle Passenger", 3, 0);
    *gPool = pool;

    std::uint8_t* arr0 = alloc(32ULL, 3, kSrcPath, hash, 76, 0);
    std::memset(arr0, 0, 32);
    *gArr = arr0;
    *reinterpret_cast<std::uint32_t*>(0x142FA6908ULL) = 0u;

    std::uint8_t* arr1 = alloc(32ULL, 3, kSrcPath, hash, 78, 0);
    std::memset(arr1, 0, 32);
    *reinterpret_cast<std::uint8_t**>(0x142FA6910ULL) = arr1;
    *reinterpret_cast<std::uint64_t*>(0x142FA6918ULL) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(0x142FA6920ULL) = 0ULL;
    return reinterpret_cast<std::uint64_t>(arr1);
}
