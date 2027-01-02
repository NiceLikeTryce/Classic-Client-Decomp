#include "wow/core.h"

#include <cstdint>
#include <xmmintrin.h>

// 0x1425E40A8
extern const float g_hkMaxFloat;
// 0x142926E50
extern const __m128 g_hkInertiaRow1;
// 0x142926E60
extern const __m128 g_hkInertiaRow2;
// 0x142926E70
extern const __m128 g_hkInertiaRow3;
// 0x14296A2A0
extern const __m128 g_hkInertiaDiagPad;

namespace {

struct HkPlaneQuery {
    float point[4];       // 0x00
    std::uint8_t pad10[0x08];
    const float* planes;  // 0x18 (4 floats each: nx, ny, nz, d)
    std::uint8_t pad20[0x14];
    std::int32_t count;   // 0x34
};
static_assert(offsetof(HkPlaneQuery, planes) == 0x18, "planes offset");
static_assert(offsetof(HkPlaneQuery, count) == 0x34, "count offset");

struct HkSphereMassInput {
    float center[4]; // 0x00
    float radius;    // 0x10
};

struct HkMassProperties {
    float inertia[4][4]; // 0x00
    float center[4];     // 0x40
    float volume;        // 0x50
};
static_assert(offsetof(HkMassProperties, center) == 0x40, "center offset");
static_assert(offsetof(HkMassProperties, volume) == 0x50, "volume offset");

} // namespace

// 0x142406380 (459B)
float HkConvex_MinPlaneDistance_142406380(const void* queryPtr) {
    const auto* q = reinterpret_cast<const HkPlaneQuery*>(queryPtr);
    float best = g_hkMaxFloat;
    const float px = q->point[0];
    const float py = q->point[1];
    const float pz = q->point[2];

    for (std::int32_t i = 0; i < q->count; ++i) {
        const float* pl = q->planes + i * 4;
        const float dist = pl[3] - (pl[0] * px + pl[1] * py + pl[2] * pz);
        if (dist < best) {
            best = dist;
        }
    }
    return best;
}

// 0x1423FBB30 (448B)
void HkMass_ComputeSphereInertia_1423FBB30(
    const void* spherePtr,
    void* outPropsPtr,
    float density,
    const float* refCenterPtr) {
    constexpr float kFourThirdsPi = 4.1887902f;
    const auto* sphere = reinterpret_cast<const HkSphereMassInput*>(spherePtr);
    auto* out = reinterpret_cast<HkMassProperties*>(outPropsPtr);

    const float r = sphere->radius;
    const float rSq = r * r;
    const float volume = kFourThirdsPi * r * r * r * density;
    const float diag = 0.4f * volume * rSq;

    out->volume = volume;
    out->center[0] = sphere->center[0];
    out->center[1] = sphere->center[1];
    out->center[2] = sphere->center[2];
    out->center[3] = sphere->center[3];

    const float dx = sphere->center[0] - refCenterPtr[0];
    const float dy = sphere->center[1] - refCenterPtr[1];
    const float dz = sphere->center[2] - refCenterPtr[2];
    const float dx2 = dx * dx;
    const float dy2 = dy * dy;
    const float dz2 = dz * dz;

    const __m128 diagVec = _mm_set1_ps(diag);
    _mm_storeu_ps(out->inertia[0], diagVec);
    _mm_storeu_ps(out->inertia[1], _mm_mul_ps(diagVec, g_hkInertiaRow1));
    _mm_storeu_ps(out->inertia[2], _mm_mul_ps(diagVec, g_hkInertiaRow2));
    _mm_storeu_ps(out->inertia[3], _mm_mul_ps(diagVec, g_hkInertiaRow3));

    const float offXY = out->inertia[0][1] - volume * dx * dy;
    const float offXZ = out->inertia[0][2] - volume * dx * dz;
    const float offYZ = out->inertia[1][2] - volume * dy * dz;

    out->inertia[0][0] += volume * (dy2 + dz2);
    out->inertia[0][1] = offXY;
    out->inertia[0][2] = offXZ;
    out->inertia[0][3] = 0.0f;

    out->inertia[1][0] = offXY;
    out->inertia[1][1] += volume * (dx2 + dz2);
    out->inertia[1][2] = offYZ;
    out->inertia[1][3] = 0.0f;

    out->inertia[2][0] = offXZ;
    out->inertia[2][1] = offYZ;
    out->inertia[2][2] += volume * (dx2 + dy2);
    out->inertia[2][3] = 0.0f;

    _mm_storeu_ps(out->inertia[3], g_hkInertiaDiagPad);
}
