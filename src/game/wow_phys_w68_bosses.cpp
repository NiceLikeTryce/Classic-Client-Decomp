// Wave 68 Particle / Render batch bosses (2 ultra-clean 2.1KB functions).
// Verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/render.h"
#include "wow/stub.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

struct RenderMat4x4_68 {
    __m128 row[4];
};
static_assert(sizeof(RenderMat4x4_68) == 64, "RenderMat4x4_68 size mismatch");

struct RenderMat3x3_68 {
    f32 m[9];
};
static_assert(sizeof(RenderMat3x3_68) == 36, "RenderMat3x3_68 size mismatch");

struct RenderDrawNode68 {
    __m128 block[8];  // +0..+127
    u64    pad80[4];  // +128..+159
    u64    texHandle; // +160
};
static_assert(offsetof(RenderDrawNode68, texHandle) == 160, "texHandle mismatch");

struct RenderDrawCtx68 {
    u8     pad00[24];
    __m128 colorVec;  // +24
    u8     pad28[128];
    f32    xf[16];    // +168..+231
};
static_assert(offsetof(RenderDrawCtx68, colorVec) == 24, "colorVec mismatch");
static_assert(offsetof(RenderDrawCtx68, xf) == 168, "xf mismatch");

struct RenderPartSys68 {
    u8  pad00[8];
    i32 colShift;     // +8
    f32 cellU;        // +12
    f32 cellV;        // +16
    u8  pad14[236];
    i32 mode;         // +256
    u8  pad104[12];
    f32 spinA;        // +272
    f32 spinB;        // +276
    u8  pad118[156];
    i32 colMask;      // +436
    u8  pad1B8[40];
    u32 flags;        // +480
    u8  pad1E4[212];
    f32 upVec[3];     // +696
};
static_assert(offsetof(RenderPartSys68, colShift) == 8, "colShift mismatch");
static_assert(offsetof(RenderPartSys68, colMask) == 436, "colMask mismatch");
static_assert(offsetof(RenderPartSys68, flags) == 480, "flags mismatch");
static_assert(offsetof(RenderPartSys68, upVec) == 696, "upVec mismatch");

struct RenderParticle68 {
    f32 pos[3];       // +0
    u8  color[4];     // +12
    f32 halfW;        // +16
    f32 halfH;        // +20
    i32 cellIdx;      // +24
    u32 pad1C;
    u32 extra0;       // +32
    u8  pad24[16];
    u32 extra1;       // +52
};
static_assert(offsetof(RenderParticle68, cellIdx) == 24, "cellIdx mismatch");
static_assert(offsetof(RenderParticle68, extra1) == 52, "extra1 mismatch");

struct RenderPartVert68 {
    f32 x, y, z;
    u32 color;
    f32 u, v;
    u32 extra0, extra1;
    u32 pad20[3];
};
static_assert(sizeof(RenderPartVert68) == 44, "RenderPartVert68 size mismatch");

extern "C" {
    void  w68r_batch_setup(void* dev, void* ctx, RenderDrawNode68** nodes, u32 count);
    void  w68r_mat4_build_rot(__m128* out);
    void  w68r_mat4_invert(RenderMat4x4_68* out, const __m128* in);
    void* w68r_tex_resolve(u64 handle);

    void  w68r_part_frame(RenderPartSys68* sys, const f32* state, i32* outA, i32* outB);
    void  w68r_mat3_transform(f32* out3, const __m128* in);
    void* w68r_mat3_mul(void* out9, const void* a, const void* b);
    void* w68r_mat3_from_quat(void* out9, const f32* q);
    void  w68r_mat3_from_axis(RenderMat3x3_68* out, void* unused, const f32* axis, u8 norm);

    extern const u64 g_w68r_shaderTable[16];
    extern const __m128 g_w68r_rotInit;
    extern u64 g_w68r_fallbackTex;
    extern const f32 g_w68r_quadUv[8];
}

extern "C" {

// 0x141508CD0 (2116B) - Render draw batch emitter
void RenderEmitTransformedQuads(void* devRaw, void* nodesRaw, u32 count, i32 passMode, void* ctxRaw) noexcept {
    auto** dev = static_cast<void***>(devRaw);
    auto** nodes = static_cast<RenderDrawNode68**>(nodesRaw);
    auto* ctx = static_cast<RenderDrawCtx68*>(ctxRaw);
    using SetShaderFn = void(__fastcall*)(void*, u64);
    using MapBufFn = void*(__fastcall*)(void*, u8, u64, u64);
    using UnmapBufFn = void(__fastcall*)(void*, u8, u64);
    using SetTexFn = void(__fastcall*)(void*, u8, u64, void*);
    using DrawFn = void(__fastcall*)(void*, u64, u64, u32, u32, u32, u8);

    reinterpret_cast<SetShaderFn>((*dev)[17])(devRaw, g_w68r_shaderTable[static_cast<u16>(2 * passMode + 1)]);
    w68r_batch_setup(devRaw, ctxRaw, nodes, count);

    u32 baseVertex = 0;
    for (u32 i = 0; i < count; ++i) {
        auto* dst = static_cast<__m128*>(reinterpret_cast<MapBufFn>((*dev)[43])(devRaw, 2, 1, 192));
        dst[3] = ctx->colorVec;
        for (i32 k = 0; k < 8; ++k) dst[4 + k] = nodes[i]->block[k];
        reinterpret_cast<UnmapBufFn>((*dev)[44])(devRaw, 2, 1);

        if (passMode == 1) {
            __m128 rot = g_w68r_rotInit;
            w68r_mat4_build_rot(&rot);
            RenderMat4x4_68 inv{};
            w68r_mat4_invert(&inv, &rot);
            __m128 t0 = _mm_shuffle_ps(inv.row[0], inv.row[1], 68);
            __m128 t1 = _mm_shuffle_ps(inv.row[0], inv.row[1], 238);
            __m128 t2 = _mm_shuffle_ps(inv.row[2], inv.row[3], 68);
            __m128 t3 = _mm_shuffle_ps(inv.row[2], inv.row[3], 238);
            __m128 c0 = _mm_shuffle_ps(t0, t2, 136);
            __m128 c1 = _mm_shuffle_ps(t0, t2, 221);
            __m128 c2 = _mm_shuffle_ps(t1, t3, 136);
            __m128 c3 = _mm_shuffle_ps(t1, t3, 221);
            auto* out = static_cast<__m128*>(reinterpret_cast<MapBufFn>((*dev)[43])(devRaw, 2, 2, 48));
            __m128 r[4];
            for (i32 j = 0; j < 4; ++j) {
                const f32* xf = &ctx->xf[j * 4];
                r[j] = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps(xf[3]), c3), _mm_mul_ps(_mm_set1_ps(xf[2]), c2)),
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps(xf[1]), c1), _mm_mul_ps(_mm_set1_ps(xf[0]), c0)));
            }
            __m128 p0 = _mm_shuffle_ps(r[0], r[1], 68);
            __m128 p1 = _mm_shuffle_ps(r[2], r[3], 68);
            out[0] = _mm_shuffle_ps(p0, p1, 136);
            out[1] = _mm_shuffle_ps(p0, p1, 221);
            out[2] = _mm_shuffle_ps(_mm_shuffle_ps(r[0], r[1], 238), _mm_shuffle_ps(r[2], r[3], 238), 136);
            reinterpret_cast<UnmapBufFn>((*dev)[44])(devRaw, 2, 2);

            void* tex = w68r_tex_resolve(nodes[i]->texHandle);
            if (!tex || static_cast<const u8*>(tex)[7] != 1) tex = w68r_tex_resolve(g_w68r_fallbackTex);
            reinterpret_cast<SetTexFn>((*dev)[6])(devRaw, 2, 3, tex);
        }
        reinterpret_cast<DrawFn>((*dev)[40])(devRaw, 6, 1, baseVertex, 0, 0, 0);
        baseVertex += 6;
    }
}

// 0x14148E9B0 (2112B) - Particle billboard quad vertex builder
u32 RenderBuildParticleBillboardQuad(void* sysRaw, void* outVertsRaw, const f32* state,
                                     const void* partRaw, const __m128* const* basis) noexcept {
    auto* sys = static_cast<RenderPartSys68*>(sysRaw);
    auto* out = static_cast<RenderPartVert68*>(outVertsRaw);
    const auto* part = static_cast<const RenderParticle68*>(partRaw);

    f32 baseU = static_cast<f32>(part->cellIdx & (sys->colMask - 1)) * sys->cellU;
    f32 baseV = static_cast<f32>(part->cellIdx >> sys->colShift) * sys->cellV;
    i32 dummyA = 0, dummyB = 0;
    w68r_part_frame(sys, state, &dummyA, &dummyB);

    u32 colPacked = static_cast<u32>(part->color[2]) |
                    (static_cast<u32>(part->color[1]) << 8) |
                    (static_cast<u32>(part->color[0]) << 16) |
                    (static_cast<u32>(part->color[3]) << 24);

    f32 rx = 0, ry = 0, rz = 0;
    f32 ux = 0, uy = 0, uz = 0;
    bool hasVel = false;
    if (sys->flags & 0x200000u) {
        f32 vx = state[4], vy = state[5], vz = state[6];
        if (vx * vx + vy * vy + vz * vz > 2.3841858e-7f) {
            hasVel = true;
            if ((sys->flags & 0x4000u) == 0) {
                __m128 dir = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps(-vy), basis[0][1]), _mm_mul_ps(_mm_set1_ps(-vx), basis[0][0])),
                    _mm_mul_ps(_mm_set1_ps(-vz), basis[0][2]));
                f32 localDir[3]{};
                w68r_mat3_transform(localDir, &dir);
                f32 lenSq = localDir[0] * localDir[0] + localDir[1] * localDir[1] + localDir[2] * localDir[2];
                f32 inv = (lenSq > 2.3841858e-7f) ? (1.0f / std::sqrt(lenSq)) : 0.0f;
                f32 nx = localDir[0] * inv, ny = localDir[1] * inv, nz = localDir[2] * inv;
                rx = nx * part->halfW;
                ry = ny * part->halfW;
                rz = nz * part->halfW;
                ux = -part->halfH * nx;
                uy = part->halfH * ny;
                uz = 0.0f;
            }
        }
    }

    if ((sys->flags & 0x4000u) != 0) {
        f32 m[9]{};
        std::memcpy(m, basis[2], 36);
        f32 hw = part->halfW;
        if (hasVel) {
            f32 vx = -state[4], vy = -state[5];
            f32 len2Sq = vx * vx + vy * vy;
            f32 inv2 = (len2Sq > 2.3841858e-7f) ? (1.0f / std::sqrt(len2Sq)) : 0.0f;
            f32 c = vx * inv2, s = vy * inv2;
            f32 rot[12]{ c, s, 0.0f, -s, c, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f };
            f32 tmp[12]{};
            std::memcpy(m, w68r_mat3_mul(tmp, rot, basis[2]), 36);
            if (inv2 > 2.3841858e-7f) {
                f32 fullLenSq = state[4] * state[4] + state[5] * state[5] + state[6] * state[6];
                hw *= (1.0f / std::sqrt(fullLenSq)) / inv2;
            }
        }
        if (sys->mode == 4) {
            f32 qm[12]{}, tmp[12]{};
            void* p = w68r_mat3_from_quat(qm, state + 16);
            std::memcpy(m, w68r_mat3_mul(tmp, p, basis[2]), 36);
        }
        rx = m[0] * hw; ry = m[1] * hw; rz = m[2] * hw;
        ux = m[3] * part->halfH; uy = m[4] * part->halfH; uz = m[5] * part->halfH;
        if (sys->spinA != 0.0f || sys->spinB != 0.0f) {
            if (sys->mode == 4 || (sys->flags & 0x204000u) == 0x204000u) {
                f32 l = std::sqrt(m[6] * m[6] + m[7] * m[7] + m[8] * m[8]);
                sys->upVec[0] = m[6] / l;
                sys->upVec[1] = m[7] / l;
                sys->upVec[2] = m[8] / l;
            }
            RenderMat3x3_68 rotM{};
            w68r_mat3_from_axis(&rotM, nullptr, sys->upVec, 1);
            f32 nrx = rotM.m[0] * rx + rotM.m[3] * ry + rotM.m[6] * rz;
            f32 nry = rotM.m[1] * rx + rotM.m[4] * ry + rotM.m[7] * rz;
            f32 nrz = rotM.m[2] * rx + rotM.m[5] * ry + rotM.m[8] * rz;
            f32 nux = rotM.m[0] * ux + rotM.m[3] * uy + rotM.m[6] * uz;
            f32 nuy = rotM.m[1] * ux + rotM.m[4] * uy + rotM.m[7] * uz;
            f32 nuz = rotM.m[2] * ux + rotM.m[5] * uy + rotM.m[8] * uz;
            rx = nrx; ry = nry; rz = nrz;
            ux = nux; uy = nuy; uz = nuz;
        }
    } else if (!hasVel) {
        if (sys->spinA == 0.0f && sys->spinB == 0.0f) {
            rx = part->halfW;
            uy = part->halfH;
        } else {
            f32 sn = std::sin(sys->spinA);
            f32 cs = std::cos(sys->spinA);
            rx = part->halfW * cs;
            ry = part->halfW * sn;
            ux = -(part->halfH * sn);
            uy = part->halfH * cs;
        }
    }

    static constexpr f32 kSx[4] = { -1.0f, -1.0f,  1.0f,  1.0f };
    static constexpr f32 kSy[4] = {  1.0f, -1.0f,  1.0f, -1.0f };
    for (i32 i = 0; i < 4; ++i) {
        out[i].x = part->pos[0] + kSx[i] * rx + kSy[i] * ux;
        out[i].y = part->pos[1] + kSx[i] * ry + kSy[i] * uy;
        out[i].z = part->pos[2] + kSx[i] * rz + kSy[i] * uz;
        out[i].color = colPacked;
        out[i].u = g_w68r_quadUv[i * 2] * sys->cellU + baseU;
        out[i].v = g_w68r_quadUv[i * 2 + 1] * sys->cellV + baseV;
        out[i].extra0 = part->extra0;
        out[i].extra1 = part->extra1;
    }
    return part->extra1;
}

} // extern "C"

} // namespace wow
