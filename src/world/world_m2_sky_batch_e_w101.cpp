#include "wow/world.h"
#include <cstdint>
#include <cstring>

namespace wow {

template <typename T>
static inline T& w101e_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

using FnGrowEmitterArr = void(__fastcall*)(std::uintptr_t, std::int32_t, std::uintptr_t);
using FnCtorBigIntZero = void(__fastcall*)(std::uintptr_t);

// 0x141146A30 (1023B) - M2ParticleEmitterArrayPushDefault
std::uintptr_t M2ParticleEmitterArrayPushDefault(std::uint32_t* arr) {
    auto grow_arr = reinterpret_cast<FnGrowEmitterArr>(0x14114A7D0ULL);
    auto init_sub = reinterpret_cast<FnCtorBigIntZero>(0x14022E870ULL);

    grow_arr(reinterpret_cast<std::uintptr_t>(arr), 1, 0);
    std::uint64_t idx = arr[0];
    std::uintptr_t elem = *reinterpret_cast<const std::uintptr_t*>(arr + 2) + 464ULL * idx;
    arr[0] = static_cast<std::uint32_t>(idx + 1);

    init_sub(elem + 24);
    w101e_at<std::uint64_t>(elem, 28) = 0x3F800000ULL;
    w101e_at<std::uint64_t>(elem, 36) = 0;
    w101e_at<std::uint32_t>(elem, 44) = 0;
    w101e_at<std::uint64_t>(elem, 48) = 0x3F800000ULL;
    w101e_at<std::uint64_t>(elem, 56) = 0;
    w101e_at<std::uint32_t>(elem, 64) = 0;
    w101e_at<std::uint64_t>(elem, 68) = 0x3F800000ULL;
    w101e_at<std::uint64_t>(elem, 76) = 0;
    w101e_at<std::uint32_t>(elem, 84) = 0;
    w101e_at<std::uint32_t>(elem, 88) = 0x3F800000u;

    std::memset(reinterpret_cast<void*>(elem + 96), 0, 160);
    w101e_at<std::uint64_t>(elem, 352) = 8;
    w101e_at<std::uint64_t>(elem, 360) = 0;
    w101e_at<std::uint64_t>(elem, 368) = 0x3F800000ULL;
    return elem;
}

using FnSkySceneShutdown = void(__fastcall*)();
using FnBlzFreeE = void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uint64_t);

// 0x141B010C0 (1007B) - CSkySceneDestroy
void CSkySceneDestroy(std::uint64_t* sky_scene) {
    auto shutdown = reinterpret_cast<FnSkySceneShutdown>(0x141B01960ULL);
    auto blz_free = reinterpret_cast<FnBlzFreeE>(0x14020BD90ULL);

    shutdown();
    std::uint64_t* link = sky_scene + 219;
    std::uintptr_t next_node = static_cast<std::uintptr_t>(link[0]);
    if (next_node != 0) {
        std::uintptr_t prev_raw = static_cast<std::uintptr_t>(link[1]);
        std::uintptr_t* prev_slot = nullptr;
        if ((prev_raw & 1ULL) != 0 || prev_raw == 0) {
            prev_slot = reinterpret_cast<std::uintptr_t*>(prev_raw & ~1ULL);
        } else {
            std::intptr_t delta = static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(link)) - w101e_at<std::int32_t>(next_node, 8);
            prev_slot = reinterpret_cast<std::uintptr_t*>(prev_raw + delta);
        }
        *prev_slot = next_node;
        w101e_at<std::uintptr_t>(next_node, 8) = static_cast<std::uintptr_t>(link[1]);
        link[0] = 0;
        link[1] = 0;
    }

    if (static_cast<std::int64_t>(sky_scene[26]) >= 0) {
        blz_free(static_cast<std::uintptr_t>(sky_scene[24]), 0x142C3EEC8ULL, 4294967290ULL);
        sky_scene[24] = 0;
    }
    if (static_cast<std::int64_t>(sky_scene[7]) >= 0) {
        blz_free(static_cast<std::uintptr_t>(sky_scene[5]), 0x142C3EEF0ULL, 4294967290ULL);
        sky_scene[5] = 0;
    }
}

} // namespace wow
