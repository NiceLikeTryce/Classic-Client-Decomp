#include "wow/unit.h"

#include <cstdint>

namespace wow {

// 0x1412FF460 (403B) - UnitMissileTrajectory_C_Init
std::uint64_t Unit_UnitMissileTrajectory_C_Init() {
    using RegFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using AllocFn = std::uint64_t(__fastcall*)(int, int, const char*, int, int, int);
    using DeleteVtFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using InitPoolFn = void(__fastcall*)(std::uint64_t);
    using RegPoolFn = int(__fastcall*)(int, int, const char*, int, int);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitMissileTrajectory_C.cpp";
    reinterpret_cast<RegFn>(0x1403E7BE0ULL)(0x1412FFA70ULL, 0);
    reinterpret_cast<RegFn>(0x1403E7C70ULL)(0x1401FE520ULL, 0);

    std::uint32_t hash = 0x811C9DC5u;
    const char* p = kSrc + 1;
    int ch = 68;
    do {
        hash = 16777619u * (hash ^ static_cast<std::uint32_t>(ch));
        ch = static_cast<unsigned char>(*p++);
    } while (ch);

    *reinterpret_cast<std::uint64_t*>(0x142F90568ULL) =
        reinterpret_cast<AllocFn>(0x14020B0A0ULL)(2400, 3, kSrc, static_cast<int>(hash), 96, 0);
    *reinterpret_cast<std::uint64_t*>(0x142F90580ULL) = 0;
    *reinterpret_cast<std::uint64_t*>(0x142F90590ULL) = 0;
    *reinterpret_cast<std::uint64_t*>(0x142F90588ULL) = 0;
    *reinterpret_cast<std::uint64_t*>(0x142F90598ULL) = 0;

    std::uint64_t oldPool = *reinterpret_cast<const std::uint64_t*>(0x142F905B0ULL);
    if (oldPool) {
        reinterpret_cast<DeleteVtFn>((*reinterpret_cast<void***>(oldPool))[0])(oldPool, 1);
    }

    std::uint64_t pool = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(56, 3, kSrc, static_cast<int>(hash), 1122, 0);
    *reinterpret_cast<std::uint64_t*>(pool + 0) = *reinterpret_cast<const std::uint64_t*>(0x1425E9C90ULL);
    *reinterpret_cast<int*>(pool + 8) = 0;
    *reinterpret_cast<std::uint64_t*>(pool + 16) = 0;
    *reinterpret_cast<std::uint64_t*>(pool + 24) = 0;
    *reinterpret_cast<std::uint64_t*>(pool + 32) = 0;
    reinterpret_cast<InitPoolFn>(0x1411F7D80ULL)(pool);
    *reinterpret_cast<std::uint64_t*>(pool + 0) = 0x1425E9C98ULL;
    *reinterpret_cast<int*>(pool + 8) = 208;
    *reinterpret_cast<const char**>(pool + 32) = "Missile Collision";
    *reinterpret_cast<int*>(pool + 40) = reinterpret_cast<RegPoolFn>(0x1411F6E50ULL)(208, 8, "Missile Collision", 3, 0);
    *reinterpret_cast<std::uint64_t*>(pool + 48) = 0;

    *reinterpret_cast<std::uint64_t*>(0x142F905B0ULL) = pool;
    *reinterpret_cast<std::uint64_t*>(0x142F905B8ULL) = 0;
    *reinterpret_cast<std::uint64_t*>(0x142F905C0ULL) = 0;
    return 0x1425E9C98ULL;
}

} // namespace wow
