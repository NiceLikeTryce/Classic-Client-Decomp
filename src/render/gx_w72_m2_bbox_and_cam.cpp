// Wave 72 render M2 skinned bbox transform and viewport/camera constant-buffer packer.
// 2 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/render.h"
#include "wow/stub.h"
#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

struct M2SkinModel72 {
    u8  pad00[144];
    u8  flag144; // +144
    u8  pad91[327];
    u8* header;  // +472
    u8  pad1E0[136];
    u8* geom;    // +616
};
static_assert(offsetof(M2SkinModel72, flag144) == 144, "flag144 mismatch");
static_assert(offsetof(M2SkinModel72, header) == 472, "header mismatch");
static_assert(offsetof(M2SkinModel72, geom) == 616, "geom mismatch");

struct M2OutBox72 {
    u8     pad00[56];
    u8     planes[32];  // +56
    float  xf[16];      // +88..+151
    float  halfX;       // +152
    float  halfY;       // +156
    float  halfZ;       // +160
    float  centerX;     // +164
    float  centerY;     // +168
    float  centerZ;     // +172
    float  extX;        // +176
    float  extY;        // +180
    float  extZ;        // +184
    float  minX;        // +188
    float  minY;        // +192
    float  minZ;        // +196
    float  maxX;        // +200
    float  maxY;        // +204
    float  maxZ;        // +208
};
static_assert(offsetof(M2OutBox72, xf) == 88, "xf mismatch");
static_assert(offsetof(M2OutBox72, halfX) == 152, "halfX mismatch");
static_assert(offsetof(M2OutBox72, centerX) == 164, "centerX mismatch");
static_assert(offsetof(M2OutBox72, extX) == 176, "extX mismatch");
static_assert(offsetof(M2OutBox72, minX) == 188, "minX mismatch");
static_assert(offsetof(M2OutBox72, maxX) == 200, "maxX mismatch");

struct CamParamsIn72 {
    float farDist;    // +0
    float intensity;  // +4
    float gain;       // +8
    float weight;     // +12
    float factor;     // +16
    float fogStart;   // +20
    float fogEnd;     // +24
    i32   quality;    // +28
    u32   mode;       // +32
    u32   pad24;
    float alphaInv;   // +40
    u32   pad2C[2];
    u32   flags;      // +52
    u8    isIdentity; // +56
    u8    isOrtho;    // +57
    u8    pad3A[2];
    u32   width;      // +60
    u32   height;     // +64
};
static_assert(offsetof(CamParamsIn72, fogStart) == 20, "fogStart mismatch");
static_assert(offsetof(CamParamsIn72, quality) == 28, "quality mismatch");
static_assert(offsetof(CamParamsIn72, flags) == 52, "flags mismatch");
static_assert(offsetof(CamParamsIn72, isIdentity) == 56, "isIdentity mismatch");
static_assert(offsetof(CamParamsIn72, width) == 60, "width mismatch");

struct CamCbOut72 {
    float zScale;      // +0
    float zBias;       // +4
    float orthoFlag;   // +8
    u32   pad0C;
    float invProjX2;   // +16
    float invProjYNeg2;// +20
    float invProjXNeg; // +24
    float invProjY;    // +28
    float vpScaleX;    // +32
    float vpScaleY;    // +36
    float vpBiasX;     // +40
    float vpBiasY;     // +44
    float farClamped;  // +48
    float intensity;   // +52
    float gain;        // +56
    float weight;      // +60
    float fogInvRange; // +64
    float fogBias;     // +68
    float factor;      // +72
    float invFovFar;   // +76
    u32   constOneish; // +80
    float invFarNeg;   // +84
    float lumScale;    // +88
    u32   mode;        // +92
    float oneMinusA;   // +96
    u32   pad64;
    u32   width;       // +104
    u32   height;      // +108
    u8    pad70[80];
    u32   c192;        // +192
    u32   c196;        // +196
    u32   flags;       // +200
    u32   padCC;
    float szA[4];      // +208
    float szB[4];      // +224
    i32   off[2];      // +240
    u32   padF8[2];
    float szC[4];      // +256
    float szD[4];      // +272
    float szE[4];      // +288
    float szF[4];      // +304
    __m128 world[4];   // +320
};
static_assert(offsetof(CamCbOut72, invProjX2) == 16, "invProjX2 mismatch");
static_assert(offsetof(CamCbOut72, farClamped) == 48, "farClamped mismatch");
static_assert(offsetof(CamCbOut72, lumScale) == 88, "lumScale mismatch");
static_assert(offsetof(CamCbOut72, width) == 104, "width mismatch");
static_assert(offsetof(CamCbOut72, c192) == 192, "c192 mismatch");
static_assert(offsetof(CamCbOut72, szA) == 208, "szA mismatch");
static_assert(offsetof(CamCbOut72, szF) == 304, "szF mismatch");
static_assert(offsetof(CamCbOut72, world) == 320, "world mismatch");

extern "C" {
    extern void (__fastcall* g_w72m2_bone_mat)(__m128* out, u32 boneA, u32 boneB, u64 animCtx);
    u64   w72m2_get_anim_ctx(__m128* obj);
    void  w72m2_transform_norm(float* out, const __m128* v);
    void  w72m2_build_planes(u8* out, __m128* xf, M2SkinModel72* mdl, float* corners, u64* uvOut);

    extern const __m128 g_w72c_ident[4];
}

static inline __m128 MulMat4Vec4_72(const __m128* m, const __m128 v) noexcept {
    return _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), m[0]),
                   _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), m[1])),
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), m[2]),
                   _mm_mul_ps(_mm_shuffle_ps(v, v, 0xFF), m[3])));
}

extern "C" {

// 0x141187890 (2276B) compute transformed M2 quad bounding box and plane extents
u8 __fastcall M2ComputeTransformedBounds72(__m128* obj, u8* quadRef, M2OutBox72* out) {
    M2SkinModel72* mdl = *reinterpret_cast<M2SkinModel72**>(quadRef + 32);
    __m128* xf = reinterpret_cast<__m128*>(reinterpret_cast<u8*>(mdl) + 54680);
    const u64 slot = obj[61].m128_u64[0];
    const u8* subPtr = *reinterpret_cast<const u8* const*>(slot + 72ull * obj[52].m128_u8[1] + 616);

    __m128 localMat[4]{};
    const __m128* activeMat = obj + 16;
    if (obj[1].m128_u64[0]) {
        activeMat = localMat;
        for (i32 i = 0; i < 4; ++i) localMat[i] = MulMat4Vec4_72(xf, obj[8 + i]);
    }

    const u32* hdr = reinterpret_cast<const u32*>(mdl->header);
    const u32 baseIdx = (hdr[4] & 0x2000u) ? *reinterpret_cast<const u32*>(subPtr + 44) : 0u;
    const u8* verts = hdr[15] ? (reinterpret_cast<const u8*>(&hdr[12 * baseIdx + 15]) + hdr[16]) : nullptr;

    float corners[12]{};
    u64 uvs[4]{};
    out->minX = FLT_MAX;
    out->minY = FLT_MAX;
    out->minZ = FLT_MAX;
    out->maxX = -FLT_MAX;
    out->maxY = -FLT_MAX;
    out->maxZ = -FLT_MAX;
    out->centerX = 0.0f;
    out->centerY = 0.0f;
    out->centerZ = 0.0f;

    const u64 animCtx = w72m2_get_anim_ctx(obj);
    const u32* idxInfo = reinterpret_cast<const u32*>(subPtr + 4);
    const u16 startIdx = *reinterpret_cast<const u16*>(*reinterpret_cast<const u8* const*>(quadRef + 16) + 4);

    u32 lastBoneA = 0, lastBoneB = 0;
    __m128 boneMat[4]{};
    __m128 combMat[4]{ localMat[0], localMat[1], localMat[2], localMat[3] };
    float absMaxX = 0.0f, absMaxY = 0.0f, absMaxZ = 0.0f;

    for (u32 i = 0; i < 4; ++i) {
        const u8* idxBase = idxInfo[0] ? (reinterpret_cast<const u8*>(idxInfo) + idxInfo[1]) : nullptr;
        const u16 vIdx = *reinterpret_cast<const u16*>(idxBase + 2u * (i + startIdx));
        const u32* v = reinterpret_cast<const u32*>(verts + 48ull * vIdx);
        if (v[3] != lastBoneA || v[4] != lastBoneB) {
            lastBoneA = v[3];
            lastBoneB = v[4];
            g_w72m2_bone_mat(boneMat, lastBoneA, lastBoneB, animCtx);
            for (i32 r = 0; r < 4; ++r) combMat[r] = MulMat4Vec4_72(activeMat, boneMat[r]);
        }
        const __m128 pos = _mm_set_ps(1.0f,
                                      *reinterpret_cast<const float*>(&v[2]),
                                      *reinterpret_cast<const float*>(&v[1]),
                                      *reinterpret_cast<const float*>(&v[0]));
        const __m128 wp = MulMat4Vec4_72(combMat, pos);
        const __m128 lp = MulMat4Vec4_72(boneMat, pos);
        float px = wp.m128_f32[0], py = wp.m128_f32[1], pz = wp.m128_f32[2];
        if (px < out->minX) out->minX = px;
        if (py < out->minY) out->minY = py;
        if (pz < out->minZ) out->minZ = pz;
        if (px > out->maxX) out->maxX = px;
        if (py > out->maxY) out->maxY = py;
        if (pz > out->maxZ) out->maxZ = pz;

        float nrm[3]{};
        w72m2_transform_norm(nrm, &lp);
        absMaxX = std::fmax(std::fabs(lp.m128_f32[0]), absMaxX);
        absMaxY = std::fmax(std::fabs(lp.m128_f32[1]), absMaxY);
        absMaxZ = std::fmax(std::fabs(lp.m128_f32[2]), absMaxZ);
        out->centerX += nrm[0];
        out->centerY += nrm[1];
        out->centerZ += nrm[2];
        corners[i * 3 + 0] = px - xf[3].m128_f32[0];
        corners[i * 3 + 1] = py - xf[3].m128_f32[1];
        corners[i * 3 + 2] = pz - xf[3].m128_f32[2];
        uvs[i] = *reinterpret_cast<const u64*>(v + 8);
    }

    for (i32 i = 0; i < 4; ++i) _mm_storeu_ps(out->xf + i * 4, activeMat[i]);
    out->centerX *= 0.25f;
    out->centerY *= 0.25f;
    out->centerZ *= 0.25f;
    out->halfX = std::fabs(absMaxX - out->centerX);
    out->halfY = std::fabs(absMaxY - out->centerY);
    out->halfZ = std::fabs(absMaxZ - out->centerZ);
    w72m2_build_planes(out->planes, xf, mdl, corners, uvs);

    const bool negFlag = static_cast<std::int8_t>(mdl->flag144) < 0;
    const bool compact = (obj[58].m128_i32[2] & 0x08000000) != 0;
    float scale = obj[85].m128_f32[2];
    if (negFlag) {
        out->halfY += (compact ? 20.16f : 36.0f) * scale;
    } else {
        out->halfZ = compact ? ((scale * 0.28f) * 2.0f) : scale;
    }
    if (out->halfX == 0.0f) out->halfX = 1.0f;
    if (out->halfY == 0.0f) out->halfY = 1.0f;
    if (out->halfZ == 0.0f) out->halfZ = 1.0f;
    out->halfX *= 2.0f;
    out->halfY *= 2.0f;
    out->extX = absMaxX * 2.0f;
    out->extY = absMaxY * 2.0f;
    out->extZ = 0.0f;

    float extScale = obj[85].m128_f32[2];
    if (negFlag) {
        out->extY += (compact ? 20.16f : 36.0f) * extScale;
        extScale = 0.0f;
    } else if (compact) {
        extScale = (extScale * 0.28f) * 2.0f;
    }
    if (out->extX == 0.0f) out->extX = 1.0f;
    if (out->extY == 0.0f) out->extY = 1.0f;
    out->extZ = (extScale == 0.0f) ? 1.0f : extScale;
    return 1;
}

// 0x142531C30 (2246B) pack camera, fog, and viewport parameters into GPU constant block
void __fastcall PackCameraViewportCb72(
    CamCbOut72*          out,
    const CamParamsIn72* p,
    const i32*           vp,
    const float*         proj,
    const __m128*        world) {
    out->width = p->width;
    out->height = p->height;
    const __m128* srcW = (p->isIdentity || !world) ? g_w72c_ident : world;
    for (i32 i = 0; i < 4; ++i) out->world[i] = srcW[i];

    out->lumScale = 9.0f / static_cast<float>(static_cast<double>(vp[12] * vp[13]) * 255.0);
    if (p->isOrtho) {
        out->zScale = 1.0f;
        out->zBias = 0.0f;
        out->orthoFlag = 1.0f;
    } else {
        float zb = proj[10];
        const float zs = -proj[14];
        if (zb * zs < 0.0f) zb = -zb;
        out->zScale = zs;
        out->zBias = zb;
        out->orthoFlag = 0.0f;
    }

    const float invX = 1.0f / proj[0];
    const float invY = 1.0f / proj[5];
    out->invProjXNeg = -invX;
    out->invProjX2 = invX * 2.0f;
    out->invProjY = invY;
    out->invProjYNeg2 = invY * -2.0f;

    const float aspect = static_cast<float>(vp[0]) / static_cast<float>(vp[6]);
    const float invAspect = 1.0f / aspect;
    const float halfGap = (1.0f - aspect) * 0.5f;
    out->vpScaleX = invAspect * out->invProjX2;
    out->vpBiasX = out->invProjXNeg - (out->invProjX2 * halfGap) * invAspect;
    out->vpScaleY = invAspect * out->invProjYNeg2;
    out->vpBiasY = invY - (halfGap * out->invProjYNeg2) * invAspect;

    float farD = std::fmax(p->farDist, 0.0f);
    if (farD >= 100000.0f) farD = 100000.0f;
    out->farClamped = farD;

    float inten = p->intensity * 4.3000002f;
    if (inten <= 0.0f) inten = 0.0f;
    else if (inten >= 10.0f) inten = 10.0f;
    out->intensity = inten;

    float gain = std::fmax(p->gain, 0.0f);
    if (gain >= 10.0f) gain = 10.0f;
    out->gain = gain;

    float w = std::fmax(p->weight, 0.0f);
    if (w >= 1.0f) w = 1.0f;
    out->weight = w;

    const float fogSpan = p->fogEnd - p->fogStart;
    out->fogInvRange = -1.0f / fogSpan;
    out->fogBias = p->fogStart / fogSpan + 1.0f;

    float fac = std::fmax(p->factor, 0.0f);
    if (fac >= 1.0f) fac = 1.0f;
    out->factor = fac;

    float fovFar = p->farDist * 1.2f;
    out->constOneish = 1065339794u;
    if (p->quality <= 1) {
        fovFar *= 1.5f;
        if (p->quality == 0) out->farClamped = farD * 0.80000001f;
    }
    out->invFarNeg = -1.0f / out->farClamped;
    out->invFovFar = 1.0f / (proj[5] * fovFar);
    out->mode = p->mode;

    float oma = 1.0f - p->alphaInv;
    if (oma <= 0.0f) oma = 0.0f;
    else if (oma >= 1.0f) oma = 1.0f;
    out->oneMinusA = oma;

    out->flags = p->flags;
    auto packSize = [](float* dst, i32 x, i32 y) {
        dst[0] = static_cast<float>(x);
        dst[1] = static_cast<float>(y);
        dst[2] = 1.0f / static_cast<float>(x);
        dst[3] = 1.0f / static_cast<float>(y);
    };
    packSize(out->szA, vp[2], vp[3]);
    packSize(out->szB, vp[6], vp[7]);
    out->off[0] = vp[4];
    out->off[1] = vp[5];
    packSize(out->szC, vp[0], vp[1]);
    packSize(out->szD, vp[12], vp[13]);
    packSize(out->szE, vp[10], vp[11]);
    out->szF[0] = static_cast<float>(vp[8]);
    out->szF[1] = static_cast<float>(vp[9]);
    out->szF[2] = static_cast<float>(vp[8]) / static_cast<float>(vp[10]);
    out->szF[3] = static_cast<float>(vp[9]) / static_cast<float>(vp[11]);
    out->c192 = 0x40000000u;
    out->c196 = 0xBF800000u;
}

} // extern "C"

} // namespace wow
