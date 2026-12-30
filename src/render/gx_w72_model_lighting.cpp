// Wave 72 render model lighting pass and batch mesh draw.
// 1 clean zero-overlap function verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/render.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

struct Mat4f_72 {
    __m128 row[4];
};

struct ModelLightCtx72 {
    u8   pad00[40];
    u64  lightCfg;     // +40
    u8   pad30[112];
    u8   areaIdBuf[4]; // +160
    u8   padA4[782];
    u8   useCustomCol; // +946
    u8   pad3B3[1309];
    u8   lightProbe;   // +2256
    u8   pad8D1[2959];
    u64  sceneLights;  // +5216
};
static_assert(offsetof(ModelLightCtx72, useCustomCol) == 946, "useCustomCol mismatch");
static_assert(offsetof(ModelLightCtx72, lightProbe) == 2256, "lightProbe mismatch");
static_assert(offsetof(ModelLightCtx72, sceneLights) == 5216, "sceneLights mismatch");

struct RenderVert72 {
    u64 posXY;
    u32 posZ;
    u32 color;
    u64 uv0;
    u64 uv1;
};
static_assert(sizeof(RenderVert72) == 32, "RenderVert72 size mismatch");

struct RenderVertExt72 {
    u64 posXY;
    u32 posZ;
    u32 color;
    u64 uv0;
    u64 uv1;
    u64 uv2;
};
static_assert(sizeof(RenderVertExt72) == 40, "RenderVertExt72 size mismatch");

struct MeshGroup72 {
    u8  pad00[48];
    u64 tex0;        // +48
    u64 tex1;        // +56
    u64 tex2;        // +64
    std::int16_t matId;       // +72
    std::int16_t primType;    // +74
    u32 pad4C;
    i32 nextOff;     // +80
    u8  pad54[12];
    u64 firstChunk;  // +96
};
static_assert(offsetof(MeshGroup72, tex0) == 48, "tex0 mismatch");
static_assert(offsetof(MeshGroup72, matId) == 72, "matId mismatch");
static_assert(offsetof(MeshGroup72, primType) == 74, "primType mismatch");
static_assert(offsetof(MeshGroup72, nextOff) == 80, "nextOff mismatch");
static_assert(offsetof(MeshGroup72, firstChunk) == 96, "firstChunk mismatch");

struct MeshScene72 {
    u8  pad00[30736];
    i32 groupNextOff; // +30736
    u8  pad7814[12];
    u64 firstGroup;   // +30752
};
static_assert(offsetof(MeshScene72, groupNextOff) == 30736, "groupNextOff mismatch");
static_assert(offsetof(MeshScene72, firstGroup) == 30752, "firstGroup mismatch");

extern "C" {
    extern void** g_w72r_gx_device;
    extern u64    g_w72r_pso_a;
    extern u64    g_w72r_pso_b;
    extern float  g_w72r_fog_param;
    extern u8     g_w72r_mat_db2;
    extern const u32 g_w72r_mat_offsets[10];
    extern const __m128 g_w72r_def_color;
    extern const __m128 g_w72r_def_pos;
    extern const __m128 g_w72r_def_dir;

    void  w72r_mat3_from_mat4(float* out, const Mat4f_72* m);
    i32   w72r_sample_light(u8* probe, float* dir, __m128* amb, __m128* diff, float* spec);
    u8*   w72r_get_zone_rec(u64 cfg, u8* areaBuf, u64 z);
    u64   w72r_get_env_tex();
    u64   w72r_resolve_tex(u64 texHandle);
    void  w72r_bind_scene_lights(u64 sceneLights, void** gx);
    u64   w72r_alloc_dyn_buf(void** gx, u64 isIndex, u64 stride);
    void  w72r_set_vb(void** gx, u64 vb, u8 fmt);
    void* w72r_db2_get_rec(void* db2, u32 id, u64 z, void* out);
    u8*   w72r_mat_db2_ctx();
}

static inline u64 UnpackListPtr72(u64 raw) noexcept {
    return ((raw & 1ull) || !raw) ? 0ull : raw;
}

static inline float ReadMatParam72(u8* rec, u32 colIdx, u32 fieldOff) noexcept {
    return *reinterpret_cast<const float*>(rec + g_w72r_mat_offsets[colIdx] + fieldOff);
}

extern "C" {

// 0x141B5D310 (2310B) render opaque and material-blended mesh groups with lighting
void __fastcall RenderModelGroups72(
    void**           gx,
    ModelLightCtx72* ctx,
    const Mat4f_72*  mvp,
    const Mat4f_72*  world,
    MeshScene72*     scene) {
    void** gxVtbl = reinterpret_cast<void**>(*gx);
    auto setPso = reinterpret_cast<void (__fastcall*)(void**, u64)>(gxVtbl[17]);
    auto lockCb = reinterpret_cast<__m128* (__fastcall*)(void**, u8, u64, u64)>(gxVtbl[43]);
    auto unlockCb = reinterpret_cast<void (__fastcall*)(void**, u8, u64)>(gxVtbl[44]);
    auto bindTex = reinterpret_cast<void (__fastcall*)(void**, u8, u64, u64)>(gxVtbl[6]);
    auto lockDyn = reinterpret_cast<void* (__fastcall*)(void**, u64)>(gxVtbl[46]);
    auto unlockDyn = reinterpret_cast<void (__fastcall*)(void**, u64, u64)>(gxVtbl[47]);
    auto setIb = reinterpret_cast<void (__fastcall*)(void**, u64, u8)>(gxVtbl[38]);
    auto draw = reinterpret_cast<void (__fastcall*)(void**, u32, u64, u64, u32, u32, i32)>(gxVtbl[40]);

    setPso(*g_w72r_gx_device ? g_w72r_gx_device : gx, g_w72r_pso_a);

    float basis[14]{};
    w72r_mat3_from_mat4(basis, world);

    // Multiply mvp * world (transpose rows).
    __m128 r[4];
    for (i32 i = 0; i < 4; ++i) {
        const __m128 m = mvp->row[i];
        r[i] = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(m, m, 0x00), world->row[0]),
                       _mm_mul_ps(_mm_shuffle_ps(m, m, 0x55), world->row[1])),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(m, m, 0xAA), world->row[2]),
                       _mm_mul_ps(_mm_shuffle_ps(m, m, 0xFF), world->row[3])));
    }
    const __m128 t0 = _mm_shuffle_ps(r[0], r[1], 0x44);
    const __m128 t1 = _mm_shuffle_ps(r[0], r[1], 0xEE);
    const __m128 t2 = _mm_shuffle_ps(r[2], r[3], 0x44);
    const __m128 t3 = _mm_shuffle_ps(r[2], r[3], 0xEE);
    const __m128 outM[4]{
        _mm_shuffle_ps(t0, t2, 0x88),
        _mm_shuffle_ps(t0, t2, 0xDD),
        _mm_shuffle_ps(t1, t3, 0x88),
        _mm_shuffle_ps(t1, t3, 0xDD),
    };

    float dir[3]{};
    float spec[3]{};
    __m128 lightBlock[5]{};
    if (w72r_sample_light(&ctx->lightProbe, dir, &lightBlock[0], &lightBlock[2], spec)) {
        const float lx = basis[0] * dir[0] + basis[3] * dir[1] + basis[6] * dir[2];
        const float ly = basis[1] * dir[0] + basis[4] * dir[1] + basis[7] * dir[2];
        const float lz = basis[2] * dir[0] + basis[5] * dir[1] + basis[8] * dir[2];
        lightBlock[1] = _mm_set_ps(1.0f, lz, ly, lx);
    } else {
        lightBlock[0] = g_w72r_def_dir;
        lightBlock[1] = g_w72r_def_pos;
        lightBlock[2] = _mm_setzero_ps();
    }

    __m128 customColor = g_w72r_def_color;
    if (ctx->useCustomCol) {
        u8* zrec = w72r_get_zone_rec(ctx->lightCfg, ctx->areaIdBuf, 0);
        const float c = static_cast<float>(*reinterpret_cast<i32*>(zrec + 84));
        customColor = _mm_set_ps(0.0f, c, c, c);
    }

    __m128* cb2 = lockCb(gx, 2, 3, 48);
    cb2[0] = customColor;
    cb2[1] = _mm_set_ps(0.0f, 0.0f, g_w72r_fog_param, 0.0f);
    cb2[2] = _mm_setzero_ps();
    unlockCb(gx, 2, 3);

    __m128* cb0 = lockCb(gx, 0, 1, 64);
    for (i32 i = 0; i < 4; ++i) cb0[i] = outM[i];
    unlockCb(gx, 0, 1);

    __m128* cbL = lockCb(gx, 2, 1, 80);
    for (i32 i = 0; i < 5; ++i) cbL[i] = lightBlock[i];
    unlockCb(gx, 2, 1);

    bindTex(gx, 2, 1, w72r_get_env_tex());
    w72r_bind_scene_lights(ctx->sceneLights, gx);

    for (u64 grpBits = UnpackListPtr72(scene->firstGroup); grpBits;) {
        MeshGroup72* grp = reinterpret_cast<MeshGroup72*>(grpBits);
        const u64 nextGrp = UnpackListPtr72(*reinterpret_cast<const u64*>(reinterpret_cast<const u8*>(grp) + scene->groupNextOff + 8));
        if (grp->matId <= 0 && grp->tex0 && UnpackListPtr72(grp->firstChunk)) {
            const u64 tex = w72r_resolve_tex(grp->tex0);
            if (tex) {
                const u64 vb = w72r_alloc_dyn_buf(gx, 0, 32);
                RenderVert72* vDst = static_cast<RenderVert72*>(lockDyn(gx, vb));
                const u64 ib = w72r_alloc_dyn_buf(gx, 1, 2);
                u16* iDst = static_cast<u16*>(lockDyn(gx, ib));
                u16 vIdx = 0;
                for (u64 chBits = UnpackListPtr72(grp->firstChunk); chBits;) {
                    u8* ch = reinterpret_cast<u8*>(chBits);
                    const u32 vCount = *reinterpret_cast<const u32*>(ch + 32);
                    const u8* vSrc = *reinterpret_cast<const u8* const*>(ch + 40);
                    const u32 packedCol = 0x00FFFFFFu | (static_cast<u32>(ch[2]) << 24);
                    const u64 nextCh = *reinterpret_cast<const u64*>(ch + grp->nextOff + 8);
                    for (u32 i = 0; i < vCount; ++i) {
                        const u8* s = vSrc + static_cast<u64>(i) * 28ull;
                        std::memcpy(&vDst->posXY, s, 8);
                        std::memcpy(&vDst->posZ, s + 8, 4);
                        vDst->color = packedCol;
                        std::memcpy(&vDst->uv0, s + 12, 8);
                        std::memcpy(&vDst->uv1, s + 20, 8);
                        ++vDst;
                        *iDst++ = vIdx++;
                    }
                    chBits = UnpackListPtr72(nextCh);
                }
                unlockDyn(gx, vb, 0);
                unlockDyn(gx, ib, 0);
                w72r_set_vb(gx, vb, 13);
                setIb(gx, ib, 1);
                bindTex(gx, 2, 0, tex);
                draw(gx, static_cast<u32>(grp->primType), 1, 0, 0, 0, 0);
            }
        }
        grpBits = nextGrp;
    }

    setPso(gx, g_w72r_pso_b);
    w72r_bind_scene_lights(ctx->sceneLights, gx);

    for (u64 grpBits = UnpackListPtr72(scene->firstGroup); grpBits;) {
        MeshGroup72* grp = reinterpret_cast<MeshGroup72*>(grpBits);
        const u64 nextGrp = UnpackListPtr72(*reinterpret_cast<const u64*>(reinterpret_cast<const u8*>(grp) + scene->groupNextOff + 8));
        if (grp->matId != 0 && grp->tex0 && UnpackListPtr72(grp->firstChunk)) {
            const u64 t0h = w72r_resolve_tex(grp->tex0);
            const u64 t1h = w72r_resolve_tex(grp->tex1);
            const u64 t2h = w72r_resolve_tex(grp->tex2);
            if (t0h && t1h && t2h) {
                ModelLightCtx72* tmpCtx = ctx;
                u8* matRec = static_cast<u8*>(w72r_db2_get_rec(&g_w72r_mat_db2, static_cast<u32>(grp->matId), 0, &tmpCtx));
                const u64 vb = w72r_alloc_dyn_buf(gx, 0, 40);
                RenderVertExt72* vDst = static_cast<RenderVertExt72*>(lockDyn(gx, vb));
                const u64 ib = w72r_alloc_dyn_buf(gx, 1, 2);
                u16* iDst = static_cast<u16*>(lockDyn(gx, ib));
                u16 vIdx = 0;
                for (u64 chBits = UnpackListPtr72(grp->firstChunk); chBits;) {
                    u8* ch = reinterpret_cast<u8*>(chBits);
                    const u32 vCount = *reinterpret_cast<const u32*>(ch + 32);
                    const u8* vSrc = *reinterpret_cast<const u8* const*>(ch + 40);
                    const u32 packedCol = 0x00FFFFFFu | (static_cast<u32>(ch[2]) << 24);
                    const u64 nextCh = *reinterpret_cast<const u64*>(ch + grp->nextOff + 8);
                    for (u32 i = 0; i < vCount; ++i) {
                        const u8* s = vSrc + static_cast<u64>(i) * 28ull;
                        std::memcpy(&vDst->posXY, s, 8);
                        std::memcpy(&vDst->posZ, s + 8, 4);
                        vDst->color = packedCol;
                        std::memcpy(&vDst->uv0, s + 12, 8);
                        std::memcpy(&vDst->uv1, ch + 4, 8);
                        std::memcpy(&vDst->uv2, ch + 12, 8);
                        ++vDst;
                        *iDst++ = vIdx++;
                    }
                    chBits = UnpackListPtr72(nextCh);
                }
                unlockDyn(gx, vb, 0);
                unlockDyn(gx, ib, 0);
                w72r_set_vb(gx, vb, 14);
                setIb(gx, ib, 1);

                const float p0 = ReadMatParam72(matRec, 9, 8);
                const float p1 = ReadMatParam72(matRec, 8, 8);
                const float p2 = ReadMatParam72(matRec, 9, 4);
                const float p3 = ReadMatParam72(matRec, 8, 4);
                __m128* cbMat = lockCb(gx, 2, 2, 16);
                *cbMat = _mm_set_ps(p0, p1, p2, p3);
                unlockCb(gx, 2, 2);

                bindTex(gx, 2, 0, t0h);
                bindTex(gx, 2, 1, t1h);
                bindTex(gx, 2, 2, t2h);
                draw(gx, static_cast<u32>(grp->primType), 1, 0, 0, 0, 0);
            }
        }
        grpBits = nextGrp;
    }
}

} // extern "C"

} // namespace wow
