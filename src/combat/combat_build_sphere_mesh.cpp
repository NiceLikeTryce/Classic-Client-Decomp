// 0x14116D4C0 (797B) - CombatBuildSphereMesh  [real=0x14116E0C0]
#include "wow/combat.h"
#include <cmath>
#include <cstddef>
#include <cstdint>

extern "C" {
extern void* sub_1403E2D70(uint8_t isIndex, uint32_t flags, uint32_t elemSize, uint32_t count, void* initData); // 0x1403E2D70
extern float sinf(float x); // 0x140546F30
extern void* g_combatGfxDevice_142CB3000; // 0x142CB3000
extern double g_spherePi_1426D8B48; // 0x1426D8B48
extern double g_sphereTwoPi_1427B91A0; // 0x1427B91A0
extern float g_sphereInv32_1427B94B8; // 0x1427B94B8
extern float g_sphereScaleV_1427B9170; // 0x1427B9170
extern float g_sphereOne_1425E53F4; // 0x1425E53F4
}

namespace {

struct SphereVertex {
    float px;
    float py;
    float pz;
    float nx;
    float ny;
    float nz;
    float u;
    float v;
};
static_assert(sizeof(SphereVertex) == 0x20, "SphereVertex size");

struct GfxDeviceVtbl {
    void* pad00[46];
    void* (*mapBuf)(void* self, void* buf);
    void (*unmapBuf)(void* self, void* buf, uint32_t flags);
};

struct GfxDevice {
    GfxDeviceVtbl* vtbl;
};

struct SphereMeshOwner {
    uint8_t  pad00[0x3E8];
    void*    vertexBuf;
    void*    indexBuf;
    uint32_t indexCount;
    uint32_t vertexCount;
};
static_assert(offsetof(SphereMeshOwner, vertexBuf) == 0x3E8, "vertexBuf");
static_assert(offsetof(SphereMeshOwner, indexCount) == 0x3F8, "indexCount");

} // namespace

// 0x14116D4C0 (797B) - CombatBuildSphereMesh
extern "C" void CombatBuildSphereMesh(SphereMeshOwner* owner, float radius) {
    owner->vertexCount = 0x420u;
    owner->indexCount = 0x1800u;
    owner->vertexBuf = sub_1403E2D70(0, 0, 0x20u, 0x420u, nullptr);

    auto* dev = static_cast<GfxDevice*>(g_combatGfxDevice_142CB3000);
    auto* verts = static_cast<SphereVertex*>(dev->vtbl->mapBuf(dev, owner->vertexBuf));

    uint32_t write = 0;
    for (uint32_t ring = 0; ring < 33u; ++ring) {
        float u = static_cast<float>(ring) * g_sphereScaleV_1427B9170;
        float phi = static_cast<float>(static_cast<double>(static_cast<float>(ring) * g_sphereInv32_1427B94B8) * g_spherePi_1426D8B48);
        float ringRad = std::fabs(sinf(phi));
        float pz = std::cos(phi) * radius;
        for (uint32_t seg = 0; seg < 32u; ++seg) {
            float v = static_cast<float>(seg) * g_sphereInv32_1427B94B8;
            float theta = static_cast<float>(static_cast<double>(v) * g_sphereTwoPi_1427B91A0);
            float px = sinf(theta) * ringRad * radius;
            float py = std::cos(theta) * ringRad * radius;
            float invLen = g_sphereOne_1425E53F4 / std::sqrt(px * px + py * py + pz * pz);
            SphereVertex& out = verts[write++];
            out.px = px;
            out.py = py;
            out.pz = pz;
            out.nx = px * invLen;
            out.ny = py * invLen;
            out.nz = pz * invLen;
            out.u = u;
            out.v = v;
        }
    }
    dev->vtbl->unmapBuf(dev, owner->vertexBuf, 0);

    owner->indexBuf = sub_1403E2D70(1, 0, 2u, owner->indexCount, nullptr);
    auto* indices = static_cast<uint16_t*>(dev->vtbl->mapBuf(dev, owner->indexBuf));
    uint32_t k = 0;
    for (uint16_t ring = 0; ring < 32u; ++ring) {
        uint16_t row = static_cast<uint16_t>(ring << 5);
        for (uint16_t seg = 0; seg < 32u; ++seg) {
            uint16_t nextSeg = static_cast<uint16_t>((seg + 1u) & 31u);
            uint16_t i0 = static_cast<uint16_t>(row + seg);
            uint16_t i1 = static_cast<uint16_t>(row + nextSeg);
            uint16_t i2 = static_cast<uint16_t>(i0 + 32u);
            uint16_t i3 = static_cast<uint16_t>(i1 + 32u);
            indices[k++] = i0;
            indices[k++] = i2;
            indices[k++] = i1;
            indices[k++] = i1;
            indices[k++] = i2;
            indices[k++] = i3;
        }
    }
    dev->vtbl->unmapBuf(dev, owner->indexBuf, 0);
}
