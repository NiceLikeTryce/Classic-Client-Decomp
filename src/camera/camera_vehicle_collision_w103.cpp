#include "wow/camera.h"

#include <cmath>
#include <cstdint>
#include <cstring>

// 0x141431940 (748B) - VehicleCamera_C_UpdateCollision
std::uint64_t __fastcall VehicleCamera_C_UpdateCollision(std::uint8_t* cam) {
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetUnitFn = std::uint8_t*(__fastcall*)(std::uint8_t*);
    using GetHeightFn = float(__fastcall*)(std::uint8_t*, std::uint8_t);
    using GetWorldFn = std::uint8_t*(__fastcall*)();
    using GetSceneFn = std::uint64_t(__fastcall*)();
    using GetMaskFn = std::uint32_t(__fastcall*)(std::uint8_t*);
    using RaycastFn = std::uint8_t(__fastcall*)(std::uint64_t, const float*, const float*, float*, float*, std::uint32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\VehicleCamera_C.cpp";

    *reinterpret_cast<std::uint32_t*>(cam + 8) |= 0x40u;
    std::memcpy(cam + 60, cam + 48, 12);

    std::uint8_t* obj = reinterpret_cast<GetObjFn>(0x141485370ULL)(cam + 184, 8ULL, kSrcPath, 279ULL);
    if (!obj) {
        return 0ULL;
    }

    std::uint8_t* unit = reinterpret_cast<GetUnitFn>(0x1413BE9E0ULL)(obj);
    if (!unit) {
        return 0ULL;
    }

    std::uint64_t* const* unitVtbl = *reinterpret_cast<std::uint64_t* const* const*>(unit);
    float start[3]{};
    reinterpret_cast<void(__fastcall*)(std::uint8_t*, float*)>(unitVtbl[56])(unit, start);
    start[2] += reinterpret_cast<GetHeightFn>(0x1412CBF50ULL)(unit, 1u);

    std::uint8_t* world = reinterpret_cast<GetWorldFn>(0x141BA16D0ULL)();
    if (!world) {
        return 0ULL;
    }

    float camPos[3]{};
    std::memcpy(camPos, cam + 48, 12);
    float worldOffsetZ = *reinterpret_cast<const float*>(world + 648);
    float dx = camPos[0] - start[0];
    float dy = camPos[1] - start[1];
    float dz = (camPos[2] + worldOffsetZ) - start[2];
    float dist = std::sqrt(dx * dx + dy * dy + dz * dz);
    if (dist <= 9.9999997e-6f) {
        return static_cast<std::uint64_t>(*reinterpret_cast<const std::uint32_t*>(cam + 56));
    }

    float inv = 1.0f / dist;
    float dirX = dx * inv;
    float dirY = dy * inv;
    float dirZ = dz * inv;
    float rayLen = std::fminf(dist + 1.0f, 200.0f);

    float end[3]{
        start[0] + dirX * rayLen,
        start[1] + dirY * rayLen,
        start[2] + dirZ * rayLen
    };
    float hitPos[3]{};
    float frac = 1.0f;

    std::uint64_t scene = reinterpret_cast<GetSceneFn>(0x140213FE0ULL)();
    std::uint32_t mask = reinterpret_cast<GetMaskFn>(0x14195F0F0ULL)(world);
    std::uint8_t hit = reinterpret_cast<RaycastFn>(0x141A4F6A0ULL)(scene, start, end, hitPos, &frac, mask);

    float curFrac = *reinterpret_cast<const float*>(cam + 72);
    float outLen = 0.0f;
    if (hit != 0u) {
        if (frac < curFrac) {
            *reinterpret_cast<float*>(cam + 72) = frac;
            *reinterpret_cast<std::uint32_t*>(cam + 76) = 0u;
            curFrac = frac;
        }
        outLen = rayLen * curFrac - 1.0f;
        if (outLen <= 9.9999997e-6f) {
            std::memcpy(cam + 60, start, 12);
            *reinterpret_cast<float*>(cam + 68) -= worldOffsetZ;
            return static_cast<std::uint64_t>(*reinterpret_cast<const std::uint32_t*>(cam + 68));
        }
    } else {
        outLen = curFrac * rayLen - 1.0f;
    }

    float outPos[3]{
        start[0] + dirX * outLen,
        start[1] + dirY * outLen,
        start[2] + dirZ * outLen - worldOffsetZ
    };
    std::memcpy(cam + 60, outPos, 12);
    return static_cast<std::uint64_t>(*reinterpret_cast<const std::uint32_t*>(cam + 68));
}
