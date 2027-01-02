// Real 1-to-1 C++ rebuild of world sky-dome UV sphere mesh generator:
//   0x14116D4C0 (797B) - SkyDome_BuildSphereMesh
#include "wow/world.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

namespace wow {

struct SkyDomeVertex {
    float pos[3];    // +0x00
    float normal[3]; // +0x0C
    float uv[2];     // +0x18
};
static_assert(sizeof(SkyDomeVertex) == 0x20, "SkyDomeVertex size");

struct SkyDomeMesh {
    std::uint8_t pad00[0x3E8];
    void*        vertexBuffer; // +0x3E8
    void*        indexBuffer;  // +0x3F0
    std::uint32_t indexBytes;  // +0x3F8
    std::uint32_t vertexCount; // +0x3FC
};
static_assert(offsetof(SkyDomeMesh, vertexBuffer) == 0x3E8, "vertexBuffer offset");
static_assert(offsetof(SkyDomeMesh, indexBuffer) == 0x3F0, "indexBuffer offset");

struct GfxDeviceVtbl {
    std::uint8_t pad00[0x170];
    void* (__fastcall* mapBuffer)(void* self, void* buf);          // +0x170
    void  (__fastcall* unmapBuffer)(void* self, void* buf, int f); // +0x178
};

struct GfxDeviceWrap {
    GfxDeviceVtbl* vtbl;
};

extern "C" void* Gfx_CreateBuffer(std::uint8_t isIndex, std::uint32_t usage, std::uint32_t stride, std::uint32_t count, const void* init); // 0x1403E2170
extern "C" GfxDeviceWrap* g_gfxDevice;

// 0x14116D4C0 (797B)
void SkyDome_BuildSphereMesh(SkyDomeMesh* mesh, float radius) {
    constexpr std::uint32_t kRings = 33;
    constexpr std::uint32_t kSegs = 32;
    constexpr std::uint32_t kVerts = kRings * kSegs; // 0x420 (1056)
    constexpr std::uint32_t kIndexBytes = 0x1800;    // 32 * 32 * 6 bytes (uint16_t)

    mesh->vertexCount = kVerts;
    mesh->indexBytes = kIndexBytes;
    mesh->vertexBuffer = Gfx_CreateBuffer(0, 0, sizeof(SkyDomeVertex), kVerts, nullptr);

    auto* verts = static_cast<SkyDomeVertex*>(g_gfxDevice->vtbl->mapBuffer(g_gfxDevice, mesh->vertexBuffer));
    constexpr float kPi = 3.14159265358979323846f;
    constexpr float kTwoPi = 6.28318530717958647692f;
    constexpr float kInvSegs = 1.0f / 32.0f;
    constexpr float kInvRings = 1.0f / 33.0f;

    SkyDomeVertex* dst = verts;
    for (std::uint32_t r = 0; r < kRings; ++r) {
        float v = static_cast<float>(r) * kInvRings;
        float phi = static_cast<float>(r) * kInvSegs * kPi;
        float sinPhi = std::fabs(std::sin(phi));
        float cosPhi = std::cos(phi);
        for (std::uint32_t s = 0; s < kSegs; ++s) {
            float u = static_cast<float>(s) * kInvSegs;
            float theta = u * kTwoPi;
            float sinTheta = std::sin(theta);
            float cosTheta = std::cos(theta);
            float px = sinTheta * sinPhi * radius;
            float py = cosTheta * sinPhi * radius;
            float pz = cosPhi * radius;
            float invLen = 1.0f / std::sqrt(px * px + py * py + pz * pz);
            dst->pos[0] = px;
            dst->pos[1] = py;
            dst->pos[2] = pz;
            dst->normal[0] = px * invLen;
            dst->normal[1] = py * invLen;
            dst->normal[2] = pz * invLen;
            dst->uv[0] = v;
            dst->uv[1] = u;
            ++dst;
        }
    }
    g_gfxDevice->vtbl->unmapBuffer(g_gfxDevice, mesh->vertexBuffer, 0);

    mesh->indexBuffer = Gfx_CreateBuffer(1, 0, sizeof(std::uint16_t), kIndexBytes, nullptr);
    auto* idx = static_cast<std::uint16_t*>(g_gfxDevice->vtbl->mapBuffer(g_gfxDevice, mesh->indexBuffer));
    for (std::uint32_t r = 0; r < kSegs; ++r) {
        std::uint16_t rowBase = static_cast<std::uint16_t>(r << 5);
        for (std::uint32_t s = 0; s < kSegs; ++s) {
            std::uint16_t sNext = static_cast<std::uint16_t>((s + 1) & 31);
            std::uint16_t i0 = static_cast<std::uint16_t>(rowBase + s);
            std::uint16_t i1 = static_cast<std::uint16_t>(i0 + 32);
            std::uint16_t i2 = static_cast<std::uint16_t>(rowBase + sNext);
            std::uint16_t i3 = static_cast<std::uint16_t>(i2 + 32);
            idx[0] = i0; idx[1] = i1; idx[2] = i2;
            idx[3] = i2; idx[4] = i1; idx[5] = i3;
            idx += 6;
        }
    }
    g_gfxDevice->vtbl->unmapBuffer(g_gfxDevice, mesh->indexBuffer, 0);
}

} // namespace wow
