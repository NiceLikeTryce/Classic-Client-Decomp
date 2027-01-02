#include "wow/terrain.h"
#include <cfloat>
#include <cmath>
#include <cstdint>

// 0x141AC6A80 (1885B) - TerrainLiquidBuildVertices
uint64_t __fastcall TerrainLiquidBuildVertices(uint64_t self, uint8_t format, float* outVerts) {
    uint64_t info = *reinterpret_cast<const uint64_t*>(self + 16);
    uint64_t chunk = *reinterpret_cast<const uint64_t*>(info);
    int32_t tileX = *reinterpret_cast<const int32_t*>(chunk + 80);
    int32_t tileY = *reinterpret_cast<const int32_t*>(chunk + 76);

    float minBoundX = 17066.666f - static_cast<float>(tileX) * 533.33331f;
    float minBoundY = 17066.666f - static_cast<float>(tileY) * 533.33331f;
    float maxBoundX = 17066.666f - static_cast<float>(tileX + 1) * 533.33331f;
    float maxBoundY = 17066.666f - static_cast<float>(tileY + 1) * 533.33331f;

    float minX = FLT_MAX, minY = FLT_MAX, minZ = FLT_MAX;
    float maxX = -FLT_MAX, maxY = -FLT_MAX, maxZ = -FLT_MAX;

    const float* src = *reinterpret_cast<const float* const*>(info + 64);
    uint32_t count = *reinterpret_cast<const uint32_t*>(info + 72);

    auto mapCoords = [&](const float* p, float& ox, float& oy, float& oz) {
        float ly = p[1], lx = p[0];
        oz = p[2];
        ox = (ly < 1.0f) ? minBoundX : ((ly > 532.33331f) ? maxBoundX : (minBoundX - ly));
        oy = (lx < 1.0f) ? minBoundY : ((lx > 532.33331f) ? maxBoundY : (minBoundY - lx));
        if (ox < minX) minX = ox;
        if (oy < minY) minY = oy;
        if (oz < minZ) minZ = oz;
        if (ox > maxX) maxX = ox;
        if (oy > maxY) maxY = oy;
        if (oz > maxZ) maxZ = oz;
    };

    float* dst = outVerts;
    if (format == 17) {
        for (uint32_t i = 0; i < count; ++i, src += 3, dst += 5) {
            float ox, oy, oz;
            mapCoords(src, ox, oy, oz);
            dst[0] = ox; dst[1] = oy; dst[2] = oz;
            dst[3] = ox * 0.059999999f;
            dst[4] = oy * 0.059999999f;
        }
    } else if (format == 12) {
        for (uint32_t i = 0; i < count; ++i, src += 3, dst += 6) {
            float ox, oy, oz;
            mapCoords(src, ox, oy, oz);
            dst[0] = ox; dst[1] = oy; dst[2] = oz;
            *reinterpret_cast<uint32_t*>(&dst[3]) = 0xFFFFFFFFu;
            dst[4] = ox * 0.059999999f;
            dst[5] = oy * 0.059999999f;
        }
    } else if (format == 18) {
        for (uint32_t i = 0; i < count; ++i, src += 3, dst += 7) {
            float ox, oy, oz;
            mapCoords(src, ox, oy, oz);
            dst[0] = ox; dst[1] = oy; dst[2] = oz;
            dst[3] = ox * 0.059999999f;
            dst[4] = oy * 0.059999999f;
            dst[5] = src[0] * 0.001875f;
            dst[6] = src[1] * 0.001875f;
        }
    } else if (format == 13) {
        for (uint32_t i = 0; i < count; ++i, src += 3, dst += 8) {
            float ox, oy, oz;
            mapCoords(src, ox, oy, oz);
            dst[0] = ox; dst[1] = oy; dst[2] = oz;
            *reinterpret_cast<uint32_t*>(&dst[3]) = 0xFFFFFFFFu;
            dst[4] = ox * 0.059999999f;
            dst[5] = oy * 0.059999999f;
            dst[6] = src[0] * 0.001875f;
            dst[7] = src[1] * 0.001875f;
        }
    }

    float* box = reinterpret_cast<float*>(info + 16);
    box[0] = minX; box[1] = minY; box[2] = minZ;
    box[3] = maxX; box[4] = maxY; box[5] = maxZ;

    float* owner = *reinterpret_cast<float**>(info + 8);
    owner[26] = (minX + maxX) * 0.5f;
    owner[27] = (minY + maxY) * 0.5f;
    owner[28] = (minZ + maxZ) * 0.5f;
    float dx = maxX - owner[26];
    float dy = maxY - owner[27];
    float dz = maxZ - owner[28];
    owner[29] = std::sqrt(dx * dx + dy * dy + dz * dz);
    return info;
}
