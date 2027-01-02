#include "wow/unit.h"

#include <cmath>
#include <cstdint>

namespace wow {

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

using GetObjByGuidFn = uint8_t* (*)(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
using ResolveUnitFn = uint8_t* (*)(uint8_t* obj);
using GetUnitHeightFn = float (*)(uint8_t* unit, uint32_t one);
using GetCameraWorldFn = uint8_t* (*)();
using GetSceneMgrFn = void* (*)();
using GetRayFlagsFn = uint32_t (*)(uint8_t* camWorld);
using RaycastWorldFn = uint8_t (*)(void* scene, const Vec3* start, const Vec3* end, Vec3* hitNormal, float* hitFrac, uint64_t flags);

const auto fn_getObjByGuid = reinterpret_cast<GetObjByGuidFn>(0x141485370ULL);
const auto fn_resolveUnit = reinterpret_cast<ResolveUnitFn>(0x1413BE9E0ULL);
const auto fn_getUnitHeight = reinterpret_cast<GetUnitHeightFn>(0x1412CBF50ULL);
const auto fn_getCameraWorld = reinterpret_cast<GetCameraWorldFn>(0x141BA16D0ULL);
const auto fn_getSceneMgr = reinterpret_cast<GetSceneMgrFn>(0x140213FE0ULL);
const auto fn_getRayFlags = reinterpret_cast<GetRayFlagsFn>(0x14195F0F0ULL);
const auto fn_raycastWorld = reinterpret_cast<RaycastWorldFn>(0x141A4F6A0ULL);

static const char* const g_srcFile = reinterpret_cast<const char*>(0x1427D3D10ULL);
static constexpr float kEps = 1.0e-5f;
static constexpr float kMaxDist = 200.0f;

} // namespace

// 0x141431940 (748B) - VehicleCamera_UpdateCollision
void VehicleCamera_UpdateCollision(uint8_t* cam) {
    *reinterpret_cast<uint32_t*>(cam + 8) |= 0x40u;
    const Vec3 desired = *reinterpret_cast<const Vec3*>(cam + 0x30);
    *reinterpret_cast<Vec3*>(cam + 0x3C) = desired;

    uint8_t* obj = fn_getObjByGuid(cam + 0xB8, 8, g_srcFile, 0x117);
    if (!obj) {
        return;
    }
    uint8_t* unit = fn_resolveUnit(obj);
    if (!unit) {
        return;
    }

    Vec3 anchor{};
    reinterpret_cast<void (*)(void*, Vec3*)>((*reinterpret_cast<void***>(unit))[0x1C0 / 8])(unit, &anchor);
    anchor.z += fn_getUnitHeight(unit, 1);

    uint8_t* world = fn_getCameraWorld();
    if (!world) {
        return;
    }

    const float zBias = *reinterpret_cast<const float*>(world + 0x288);
    const Vec3 target{
        *reinterpret_cast<const float*>(cam + 0x30),
        *reinterpret_cast<const float*>(cam + 0x34),
        *reinterpret_cast<const float*>(cam + 0x38) + zBias,
    };

    const float dx = target.x - anchor.x;
    const float dy = target.y - anchor.y;
    const float dz = target.z - anchor.z;
    const float dist = std::sqrt(dx * dx + dy * dy + dz * dz);
    if (dist <= kEps) {
        return;
    }

    const float inv = 1.0f / dist;
    const float dirX = dx * inv;
    const float dirY = dy * inv;
    const float dirZ = dz * inv;
    float rayLen = dist + 1.0f;
    if (rayLen > kMaxDist) {
        rayLen = kMaxDist;
    }

    const Vec3 rayEnd{
        anchor.x + dirX * rayLen,
        anchor.y + dirY * rayLen,
        anchor.z + dirZ * rayLen,
    };
    Vec3 hitNormal{};
    float hitFrac = 1.0f;
    void* scene = fn_getSceneMgr();
    const uint64_t flags = fn_getRayFlags(world);
    const bool hit = fn_raycastWorld(scene, &anchor, &rayEnd, &hitNormal, &hitFrac, flags) != 0;

    float curFrac = *reinterpret_cast<const float*>(cam + 0x48);
    Vec3 result = anchor;
    if (hit) {
        if (hitFrac < curFrac) {
            *reinterpret_cast<float*>(cam + 0x48) = hitFrac;
            *reinterpret_cast<uint32_t*>(cam + 0x4C) = 0;
            curFrac = hitFrac;
        }
        const float clamped = rayLen * curFrac - 1.0f;
        if (clamped > kEps) {
            result.x = anchor.x + dirX * clamped;
            result.y = anchor.y + dirY * clamped;
            result.z = anchor.z + dirZ * clamped;
        }
    } else {
        const float clamped = rayLen * curFrac - 1.0f;
        result.x = anchor.x + dirX * clamped;
        result.y = anchor.y + dirY * clamped;
        result.z = anchor.z + dirZ * clamped;
    }

    result.z -= zBias;
    *reinterpret_cast<Vec3*>(cam + 0x3C) = result;
}

} // namespace wow
