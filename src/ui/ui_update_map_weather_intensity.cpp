#include "wow/ui.h"

#include <cmath>
#include <cstdint>
#include <cstddef>

namespace {
template <typename PtrT>
static inline PtrT memberPtr(void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<uint8_t*>(base) + byteOff);
}
template <typename PtrT>
static inline PtrT memberPtr(const void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<const uint8_t*>(base) + byteOff);
}
} // namespace

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};

struct Mat4f {
    float m[4][4];
};

struct WeatherZoneBlock {
    uint8_t pad00[0x274];
    float rangeA;
    float rangeB;
    uint8_t pad27C[0xD0];
};

static_assert(sizeof(WeatherZoneBlock) == 0x34C, "WeatherZoneBlock size mismatch");

struct WeatherFogOwner {
    uint8_t pad00[0x10C8];
    uint32_t zoneType;
};

struct WeatherFogLink {
    WeatherFogOwner* owner;
};

struct MapWeatherFogState {
    uint8_t pad00[0x08];
    uint32_t flags;
    uint8_t pad0C[0x9C];
    WeatherZoneBlock zones[5];
    uint8_t pad1124[0x30];
    uint32_t zoneCount;
    WeatherFogLink* fogLink;
    uint8_t pad115C[0x08];
    Mat4f viewMatrix;
    uint8_t pad11A4[0x78];
    float intensity;
    uint8_t pad1220[0x10];
    uint32_t mode;
};

float clamp_range(float v, float lo, float hi) {
    if (v < lo) return lo;
    if (v > hi) return hi;
    return v;
}

Vec4f mul_vec3_mat4(const Vec3f& p, const Mat4f& m) {
    return {
        p.x * m.m[0][0] + p.y * m.m[1][0] + p.z * m.m[2][0] + m.m[3][0],
        p.x * m.m[0][1] + p.y * m.m[1][1] + p.z * m.m[2][1] + m.m[3][1],
        p.x * m.m[0][2] + p.y * m.m[1][2] + p.z * m.m[2][2] + m.m[3][2],
        p.x * m.m[0][3] + p.y * m.m[1][3] + p.z * m.m[2][3] + m.m[3][3],
    };
}

} // namespace

extern "C" {
float sub_141595440(const Mat4f* mat);
void sub_141595890(const Mat4f* mat, Mat4f* outInv, float det);
Vec3f* sub_14159A530(Vec3f* outPos, const Vec4f* homogeneous);
}

// 0x141B35660 (939B) - ui_update_map_weather_intensity
extern "C" void ui_update_map_weather_intensity(
    uint8_t* rawState,
    const Vec3f* camPos,
    float deltaTime) {
    auto* mat = memberPtr<Mat4f*>(rawState, 0x1108);
    float det = sub_141595440(mat);
    Mat4f invMat{};
    sub_141595890(mat, &invMat, det);

    Vec4f ndc = mul_vec3_mat4(*camPos, invMat);
    ndc.x = clamp_range(ndc.x, -1.0f, 1.0f);
    ndc.y = clamp_range(ndc.y, -1.0f, 1.0f);
    ndc.z = clamp_range(ndc.z, -1.0f, 1.0f);

    Vec4f worldH = mul_vec3_mat4({ndc.x, ndc.y, ndc.z}, *mat);
    Vec3f worldPos{};
    sub_14159A530(&worldPos, &worldH);

    uint32_t zoneCount = *memberPtr<const uint32_t*>(rawState, 0x10B4);
    const auto* zones = memberPtr<const WeatherZoneBlock*>(rawState, 0xA8);
    float maxRange = 0.0f;
    for (uint32_t i = 0u; i < zoneCount; ++i) {
        float avg = (zones[i].rangeA + zones[i].rangeB) * 0.5f;
        if (avg > maxRange) {
            maxRange = avg;
        }
    }

    float dx = camPos->x - worldPos.x;
    float dy = camPos->y - worldPos.y;
    float dz = camPos->z - worldPos.z;
    float distSq = dx * dx + dy * dy + dz * dz;
    float intensity = 1.0f;
    if (distSq > 1.1920928955078125e-07f) {
        float radius = std::sqrt(maxRange > 0.5f ? maxRange : 0.5f) * 100.0f;
        float dist = std::sqrt(distSq);
        intensity = clamp_range((radius - dist) / radius, 0.0f, 1.0f);
    }

    float* outIntensity = memberPtr<float*>(rawState, 0x11C0);
    *outIntensity = intensity;
    uint32_t mode = *memberPtr<const uint32_t*>(rawState, 0x11D4);
    if (mode == 4u) {
        auto* link = *memberPtr<WeatherFogLink* const*>(rawState, 0x10B8);
        if (link != nullptr) {
            uint32_t zt = link->owner->zoneType;
            if (zt == 0x222u || zt == 0x225u) {
                float fade = deltaTime * 0.10000000149011612f;
                if (fade > 1.0f) fade = 1.0f;
                intensity = (1.0f - fade) * intensity;
                *outIntensity = intensity;
            }
        }
    }
    if ((*memberPtr<const uint32_t*>(rawState, 0x08) & 0x100u) != 0u) {
        float rate = (mode == 2u) ? 0.20000000298023224f : 0.10000000149011612f;
        float fade = deltaTime * rate;
        if (fade > 1.0f) fade = 1.0f;
        *outIntensity = (1.0f - fade) * (*outIntensity);
    }
}
