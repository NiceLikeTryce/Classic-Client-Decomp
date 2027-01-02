#include "wow/render.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using CreateBufFn = int64_t (*)(uint8_t, uint32_t, uint32_t, uint32_t, int64_t);
using MakeFmtFn = uint8_t* (*)(void*, uint32_t);
using CreateLayoutFn = int64_t (*)(void*, const char*);
using RegShaderFn = int64_t (*)(const char*, uint32_t, uint32_t);

const auto fn_createBuf = reinterpret_cast<CreateBufFn>(0x1403E2D70ULL);
const auto fn_makeFmt = reinterpret_cast<MakeFmtFn>(0x1414FE0C0ULL);
const auto fn_createLayout = reinterpret_cast<CreateLayoutFn>(0x1403E5510ULL);
const auto fn_regShader = reinterpret_cast<RegShaderFn>(0x1414F12E0ULL);
static int64_t* const g_device = reinterpret_cast<int64_t*>(0x142CB30C0ULL);

struct SphereVert {
    float px, py, pz;
    float nx, ny, nz;
    float u, v;
};

} // namespace

// 0x14118D9E0 (1729B) - RenderBuildUvSphereMesh
int64_t RenderBuildUvSphereMesh(int64_t mesh, double radiusArg) {
    float radius = static_cast<float>(radiusArg);
    auto* m = reinterpret_cast<uint8_t*>(mesh);
    *reinterpret_cast<uint32_t*>(m + 988) = 1056;
    *reinterpret_cast<uint32_t*>(m + 984) = 6144;

    int64_t vb = fn_createBuf(0, 0, 32, 1056, 0);
    *reinterpret_cast<int64_t*>(m + 968) = vb;
    int64_t dev = *g_device;
    auto vtbl = *reinterpret_cast<void***>(dev);
    auto* verts = reinterpret_cast<SphereVert*>(
        reinterpret_cast<int64_t (*)(int64_t, int64_t)>(vtbl[46])(dev, vb));

    constexpr double kPi = 3.141592653589793;
    constexpr double kTwoPi = 6.283185307179586;
    for (uint32_t i = 0; i < 33; ++i) {
        double phi = static_cast<double>(i) * 0.03125 * kPi;
        float ring = static_cast<float>(std::fabs(std::sin(phi)));
        float z = static_cast<float>(std::cos(phi)) * radius;
        float vCoord = static_cast<float>(i) * 0.030303031f;
        for (uint32_t j = 0; j < 32; ++j) {
            float uCoord = static_cast<float>(j) * 0.03125f;
            double theta = static_cast<double>(uCoord) * kTwoPi;
            float s = static_cast<float>(std::sin(theta));
            float c = static_cast<float>(std::cos(theta));
            float x = s * ring * radius;
            float y = c * ring * radius;
            float invLen = 1.0f / std::sqrt(x * x + y * y + z * z);
            verts->px = x; verts->py = y; verts->pz = z;
            verts->nx = x * invLen; verts->ny = y * invLen; verts->nz = z * invLen;
            verts->u = vCoord; verts->v = uCoord;
            ++verts;
        }
    }
    reinterpret_cast<void (*)(int64_t, int64_t, uint64_t)>(vtbl[47])(dev, vb, 0);

    int64_t ib = fn_createBuf(1, 0, 2, *reinterpret_cast<uint32_t*>(m + 984), 0);
    *reinterpret_cast<int64_t*>(m + 976) = ib;
    auto* idx = reinterpret_cast<uint16_t*>(
        reinterpret_cast<int64_t (*)(int64_t, int64_t)>(vtbl[46])(dev, ib));

    for (uint32_t i = 0; i < 32; ++i) {
        uint16_t row = static_cast<uint16_t>(32u * i);
        for (uint32_t j = 0; j < 32; ++j) {
            uint16_t a = static_cast<uint16_t>(row + j);
            uint16_t b = static_cast<uint16_t>(row + ((j + 1u) & 31u));
            idx[0] = a;
            idx[1] = static_cast<uint16_t>(a + 32u);
            idx[2] = b;
            idx[3] = b;
            idx[4] = static_cast<uint16_t>(a + 32u);
            idx[5] = static_cast<uint16_t>(b + 32u);
            idx += 6;
        }
    }
    reinterpret_cast<void (*)(int64_t, int64_t, uint64_t)>(vtbl[47])(dev, ib, 0);

    float* bounds = reinterpret_cast<float*>(m + 936);
    bounds[0] = -radius; bounds[1] = -radius; bounds[2] = -radius;
    bounds[3] = radius;  bounds[4] = radius;  bounds[5] = radius;
    std::memcpy(m + 384, bounds, 24);

    float cx = (bounds[3] + bounds[0]) * 0.5f;
    float cy = (bounds[4] + bounds[1]) * 0.5f;
    float cz = (bounds[5] + bounds[2]) * 0.5f;
    float dx = bounds[3] - bounds[0];
    float dy = bounds[4] - bounds[1];
    float dz = bounds[5] - bounds[2];
    float diam = std::sqrt(dx * dx + dy * dy + dz * dz);
    auto* sph = reinterpret_cast<float*>(m + 436);
    sph[0] = cx; sph[1] = cy; sph[2] = cz; sph[3] = diam;

    struct { uint32_t a, b, c, d; uint64_t e; uint32_t f; uint8_t g, h; uint64_t i; uint32_t j; uint8_t k; } desc{};
    desc.b = 0x40000u; desc.c = 65538u; desc.e = 0x700000009ULL;
    desc.i = 32; desc.j = 73; desc.k = 4;
    uint32_t key[3] = { 9, 7, 0x000F0000u };
    uint8_t* fmt = fn_makeFmt(key, 6);
    std::memcpy(&desc.f, fmt, 4);
    desc.g = fmt[4];
    *reinterpret_cast<int64_t*>(m + 960) = fn_createLayout(&desc, "StaticModel");
    int64_t res = fn_regShader("StaticModel", 32, 73);
    *reinterpret_cast<int64_t*>(m + 1008) = res;
    return res;
}

} // namespace wow
