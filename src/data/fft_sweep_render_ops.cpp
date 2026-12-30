#include "wow/data.h"

#include <algorithm>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr float kFftImagEps = 1.0e-8f; // bit pattern 0x322BCC77 (841731191)
constexpr float kMinSweepStep = 0.00000095367432f;
constexpr float kMinSweepRange = 0.027777778f;
constexpr float kPlaneNormalEps = -0.0000099999997f;
constexpr float kSweepTieEps = 0.0013888889f;
constexpr float kDefaultDepthMin = 0.000015258789f;
constexpr float kLargeQuadArea = 0.94999999f;

struct FftComplex {
    float re;
    float im;
};
static_assert(sizeof(FftComplex) == 8, "FftComplex size mismatch");

struct FftWorkBuf {
    FftComplex bins[16384];
    float sinLut[8192];
};
static_assert(offsetof(FftWorkBuf, sinLut) == 0x20000, "FftWorkBuf::sinLut offset mismatch");

struct Vec3f {
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3f) == 12, "Vec3f size mismatch");

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(Vec4f) == 16, "Vec4f size mismatch");

struct HullPlane52 {
    float nx;
    float ny;
    float nz;
    float d;
    Vec4f verts0;
    Vec4f verts1;
    u32 vertExtra;
};
static_assert(sizeof(HullPlane52) == 52, "HullPlane52 size mismatch");

struct SweepHull {
    u8 pad00[8];
    u32 planeCount;
    u32 pad0C;
    const HullPlane52* planes;
    u8 pad18[104];
    std::int64_t hitExtra;
    u64 hitOverride;
};
static_assert(offsetof(SweepHull, planeCount) == 8, "SweepHull::planeCount offset mismatch");
static_assert(offsetof(SweepHull, planes) == 16, "SweepHull::planes offset mismatch");
static_assert(offsetof(SweepHull, hitExtra) == 128, "SweepHull::hitExtra offset mismatch");
static_assert(offsetof(SweepHull, hitOverride) == 136, "SweepHull::hitOverride offset mismatch");

struct SweepQueryCtx {
    u8 pad00[32];
    Vec3f origin;
    u8 pad2C[12];
    const u8* typeGuidPtr;
    u8 pad40[24];
    u32 flags;
    u8 pad5C[132];
    u64 extraTarget;
};
static_assert(offsetof(SweepQueryCtx, origin) == 32, "SweepQueryCtx::origin offset mismatch");
static_assert(offsetof(SweepQueryCtx, typeGuidPtr) == 56, "SweepQueryCtx::typeGuidPtr offset mismatch");
static_assert(offsetof(SweepQueryCtx, flags) == 88, "SweepQueryCtx::flags offset mismatch");
static_assert(offsetof(SweepQueryCtx, extraTarget) == 224, "SweepQueryCtx::extraTarget offset mismatch");

struct ClippedPoly {
    Vec4f p0;
    Vec4f p1;
    u32 extra;
    u8 pad24[124];
    std::int64_t id0;
    i32 id1;
    u8 padAC[48];
    i32 count;
};
static_assert(offsetof(ClippedPoly, id0) == 160, "ClippedPoly::id0 offset mismatch");
static_assert(offsetof(ClippedPoly, id1) == 168, "ClippedPoly::id1 offset mismatch");
static_assert(offsetof(ClippedPoly, count) == 220, "ClippedPoly::count offset mismatch");

struct RenderDeviceVtbl {
    u64 slot00[2];
    void (*setTexture)(void* dev, u8 stage, std::int64_t idx, u64 tex, u8 flag);     // +16
    u64 slot18[2];
    void (*setBlendOrState)(void* dev, u8 a, u64 b, u64 c);                 // +40
    u64 slot30;
    void (*flushState)(void* dev);                                          // +56
    u64 slot40[9];
    void (*setVertexShader)(void* dev, u64 vs);                             // +136
    void (*setPixelInput)(void* dev, const void* input);                    // +144
    u64 slot98[19];
    void (*setPixelShader)(void* dev, u64 ps, u8 flag);                     // +304
    u64 slot138[4];
    void* (*mapConstBuf)(void* dev, u64 slot, std::int64_t a, u64 bytes);            // +344
    void (*unmapConstBuf)(void* dev, u64 slot, std::int64_t a);                      // +352
};

struct RenderDevice {
    const RenderDeviceVtbl* vtbl;
    u8 pad08[16];
    u8 viewportDirty;
    u8 pad19[3];
    float minX;
    float maxX;
    float minY;
    float maxY;
    float minZ;
    float maxZ;
};
static_assert(offsetof(RenderDevice, viewportDirty) == 24, "RenderDevice::viewportDirty offset mismatch");
static_assert(offsetof(RenderDevice, minX) == 28, "RenderDevice::minX offset mismatch");
static_assert(offsetof(RenderDevice, maxZ) == 48, "RenderDevice::maxZ offset mismatch");

struct RenderTexPair {
    u8 pad00[72];
    u64 tex72;
    u64 tex80;
};
static_assert(offsetof(RenderTexPair, tex72) == 72, "RenderTexPair::tex72 offset mismatch");
static_assert(offsetof(RenderTexPair, tex80) == 80, "RenderTexPair::tex80 offset mismatch");

struct RenderPassCtx {
    u8 pad00[136];
    u8 pixelInput[20];
    u16 pixelInputFlag;
    u8 pad9E[146];
    const RenderTexPair* texPair;
};
static_assert(offsetof(RenderPassCtx, pixelInput) == 136, "RenderPassCtx::pixelInput offset mismatch");
static_assert(offsetof(RenderPassCtx, pixelInputFlag) == 156, "RenderPassCtx::pixelInputFlag offset mismatch");
static_assert(offsetof(RenderPassCtx, texPair) == 304, "RenderPassCtx::texPair offset mismatch");

struct RenderLightItem {
    u8 pad00[128];
    float rect[4];
    u8 pad90[16];
    u64 handle;
};
static_assert(offsetof(RenderLightItem, rect) == 128, "RenderLightItem::rect offset mismatch");
static_assert(offsetof(RenderLightItem, handle) == 160, "RenderLightItem::handle offset mismatch");

struct RenderDecalItem {
    u8 pad00[272];
    u64 handle;
    u8 fastPath;
};
static_assert(offsetof(RenderDecalItem, handle) == 272, "RenderDecalItem::handle offset mismatch");
static_assert(offsetof(RenderDecalItem, fastPath) == 280, "RenderDecalItem::fastPath offset mismatch");

struct RenderQualityCfg {
    u8 pad00[136];
    i32 maxLightsRaw;
};
static_assert(offsetof(RenderQualityCfg, maxLightsRaw) == 136, "RenderQualityCfg::maxLightsRaw offset mismatch");

struct RenderCameraBuf {
    u8 head[40];
    u8 viewConst[16];
    u8 tail[240];
};
static_assert(offsetof(RenderCameraBuf, viewConst) == 40, "RenderCameraBuf::viewConst offset mismatch");
static_assert(sizeof(RenderCameraBuf) == 296, "RenderCameraBuf size mismatch");

float LookupQuarterSine(const FftWorkBuf* buf, i32 phase) {
    if (phase < 0) {
        phase = -phase;
    }
    const u32 masked = static_cast<u32>(phase) & 0x7FFFu;
    switch (masked >> 13) {
    case 0u:
        return buf->sinLut[masked];
    case 1u:
        return -buf->sinLut[16383u - masked];
    case 2u:
        return -buf->sinLut[masked - 16384u];
    case 3u:
        return buf->sinLut[32767u - masked];
    default:
        return 0.0f;
    }
}

u32 ReverseBits(u32 val, u32 bits) {
    u32 out = 0;
    for (u32 i = 0; i < bits; ++i) {
        out = (out << 1) | (val & 1u);
        val >>= 1;
    }
    return out;
}

} // namespace

extern "C" {
void w56f_FftButterfly(FftWorkBuf* buf, u32 log2N);                                                     // 0x141CB58C0

extern const float g_w56f_stepSlopeZ;                                                                   // 0x142BA7368
extern const u8* const g_w56f_planeMatTypes;                                                            // 0x142BA7200
extern const u8 g_w56f_specialTypeGuid[];                                                               // 0x142F42C10

void w56f_BuildBoxAxes(SweepQueryCtx* ctx, const Vec3f* start, const Vec3f* dir, Vec4f* axes, void* box, u8* edgeMask); // 0x1411AEA60
u8 w56f_TestSweepBounds(SweepQueryCtx* ctx, const Vec3f* sweepVec);                                     // 0x1411B9A60
u8 w56f_BuildEdgeFace(const void* box, const u8* edgeCode, const Vec4f* axis, const Vec3f* sweepVec, Vec4f* outFace);   // 0x1411B2F80
u8 w56f_BuildCornerFace(const void* box, const u8* cornerCode, const Vec4f* axis, const Vec3f* sweepVec, Vec4f* outFace); // 0x1411B2C30
void w56f_GetAdjustedOrigin(SweepQueryCtx* ctx, Vec3f* outPos, const Vec3f* basePos);                   // 0x14118EF40
u8 w56f_HasFloorFlag(SweepQueryCtx* ctx);                                                               // 0x141192E40
u8 w56f_HasExtraFlag(SweepQueryCtx* ctx);                                                               // 0x141192C10
void w56f_ClipPolyByPlane(const Vec4f* plane, ClippedPoly* poly, u32 idx);                              // 0x1411AFFB0
u8 w56f_CalcSweepHitDist(const ClippedPoly* poly, const Vec3f* dir, const Vec4f* axes, u32 axisIdx, float* outDist); // 0x1411B15C0
void w56f_TestHullFallback(SweepQueryCtx* ctx, const Vec3f* start, const Vec3f* end, float* ioDist, const std::int64_t* hitExtra); // 0x1411B08C0

const RenderCameraBuf* w56f_BuildCameraBuf(RenderCameraBuf* tmp, i32 a2, i32 a3, i32 a4, RenderPassCtx* pass); // 0x1415079E0
void w56f_PrepLightQuads(RenderDevice* dev, RenderLightItem** lights, u32 count, const RenderCameraBuf* cam);  // 0x1415089C0
const RenderQualityCfg* w56f_GetRenderQuality();                                                               // 0x1403E4190
u8 w56f_IsItemVisible();                                                                                       // 0x1414C4E00
void w56f_DrawLargeLights(RenderDevice* dev, RenderLightItem** lights, u32 count, i32 flag, const RenderCameraBuf* cam); // 0x141509100
void w56f_DrawSmallLights(RenderDevice* dev, RenderLightItem** lights, u32 count, i32 flag, const RenderCameraBuf* cam); // 0x141508CD0
void w56f_PrepDecals(RenderDevice* dev, RenderDecalItem** decals, u32 count, const RenderCameraBuf* cam);                // 0x14150A8E0
void w56f_DrawFastDecals(RenderDevice* dev, RenderDecalItem** decals, u32 count, i32 flag, const RenderCameraBuf* cam);  // 0x14150C050
void w56f_SetBlendState(RenderDevice* dev, u64 state, u8 mode);                                                          // 0x1403EA1A0
void w56f_DrawSingleDecal(RenderDevice* dev, RenderDecalItem* decal, void* scratch, i32 flag, const RenderCameraBuf* cam); // 0x14150A550

extern u64 g_w56f_decalBlendState;                                                                      // 0x14316E458
extern u64 g_w56f_decalPixelShader;                                                                     // 0x14316E460
extern u64 g_w56f_decalVertexShader;                                                                    // 0x14316E3D0
}

// 0x141CB4D60 (2908B)
i32 FmodWindowFftSpectrum(
    void* rawWorkBuf,
    const float* pcm,
    u32 sampleIdx,
    u32 numSamples,
    float* outSpectrum,
    i32 fftSize,
    i32 channelOffset,
    u32 numChannels,
    i32 windowType) {
    auto* work = static_cast<FftWorkBuf*>(rawWorkBuf);
    u32 log2N = 0;
    for (u32 n = static_cast<u32>(fftSize); n > 1u; n >>= 1) {
        ++log2N;
    }

    if (fftSize > 0) {
        const float invN = 1.0f / static_cast<float>(fftSize);
        for (i32 i = 0; i < fftSize; ++i) {
            const float sample = pcm[channelOffset + numChannels * sampleIdx];
            float win = 1.0f;
            if (windowType == 1) {
                const float t = static_cast<float>(i) * invN;
                win = 1.0f - std::fabs((t + t) - 1.0f);
            } else if (windowType == 2) {
                const float t = static_cast<float>(i) * invN;
                const float c1 = LookupQuarterSine(work, static_cast<i32>(t * 32768.0f));
                win = 0.54000002f - (c1 * 0.46000001f);
            } else if (windowType == 3) {
                const float t = static_cast<float>(i) * invN;
                const float c1 = LookupQuarterSine(work, static_cast<i32>(t * 32768.0f));
                win = (1.0f - c1) * 0.5f;
            } else if (windowType == 4) {
                const float t = static_cast<float>(i) * invN;
                const float c1 = LookupQuarterSine(work, static_cast<i32>(t * 32768.0f));
                const float c2 = LookupQuarterSine(work, static_cast<i32>(t * 65536.0f));
                win = (0.41999999f - (c1 * 0.5f)) + (c2 * 0.079999998f);
            } else if (windowType == 5) {
                const float t = static_cast<float>(i) * invN;
                const float c1 = LookupQuarterSine(work, static_cast<i32>(t * 32768.0f));
                const float c2 = LookupQuarterSine(work, static_cast<i32>(t * 65536.0f));
                const float c3 = LookupQuarterSine(work, static_cast<i32>(t * 98304.0f));
                win = ((0.35874999f - (c1 * 0.48829001f)) + (c2 * 0.14128f)) - (c3 * 0.01168f);
            }
            work->bins[i].re = (sample * win) * invN;
            work->bins[i].im = kFftImagEps;
            sampleIdx = (sampleIdx + 1u < numSamples) ? (sampleIdx + 1u) : 0u;
        }
    }

    w56f_FftButterfly(work, log2N);

    const i32 outCount = (fftSize / 2) - 1;
    for (i32 i = 0; i < outCount; ++i) {
        const u32 rev = ReverseBits(static_cast<u32>(i), log2N);
        const float re = work->bins[rev].re;
        const float im = work->bins[rev].im;
        outSpectrum[i] = std::fmin(std::sqrt((im * im) + (re * re)) * 2.5f, 1.0f);
    }
    return 0;
}

// 0x1411B1F80 (2709B)
u8 M2SweepBoxAgainstHull(
    void* rawCtx,
    void* rawHull,
    const float* rawDir,
    float maxDist,
    u32* outPlaneIdx,
    void* rawOutNormals,
    u32* outNormalCount,
    float* outDist,
    const float* rawStartOverride,
    u8 allowFallback) {
    auto* ctx = static_cast<SweepQueryCtx*>(rawCtx);
    const auto* hull = static_cast<const SweepHull*>(rawHull);
    const auto* dir = reinterpret_cast<const Vec3f*>(rawDir);
    auto* outNormals = static_cast<Vec4f*>(rawOutNormals);

    *outNormalCount = 0;
    float bestDist = maxDist;
    if (std::fabs(maxDist) < kMinSweepStep) {
        *outDist = 0.0f;
        *outPlaneIdx = hull->planeCount;
        return 1;
    }

    Vec4f axes[9]{};
    for (i32 i = 0; i < 9; ++i) {
        axes[i].w = 1.0f;
    }
    u8 boxData[256]{};
    u8 edgeMask[32]{};
    Vec3f startPos = rawStartOverride ? *reinterpret_cast<const Vec3f*>(rawStartOverride) : ctx->origin;

    const float sweepLen = std::fmax(maxDist, kMinSweepRange);
    const Vec3f sweepVec{sweepLen * dir->x, sweepLen * dir->y, sweepLen * dir->z};
    w56f_BuildBoxAxes(ctx, &startPos, dir, axes, boxData, edgeMask);

    if (rawStartOverride == nullptr) {
        if (!w56f_TestSweepBounds(ctx, &sweepVec)) {
            *outDist = 0.0f;
            return 0;
        }
    }

    *outPlaneIdx = hull->planeCount;

    auto RecordHit = [&](const Vec4f& nrm, float dist) {
        if (dist < bestDist - kSweepTieEps) {
            outNormals[0] = nrm;
            *outNormalCount = 1;
        } else if (dist < bestDist + kSweepTieEps) {
            outNormals[*outNormalCount] = nrm;
            ++(*outNormalCount);
        }
        if (dist < bestDist) {
            bestDist = dist;
            if (*outNormalCount > 1u) {
                const Vec4f tmp = outNormals[*outNormalCount - 1u];
                outNormals[*outNormalCount - 1u] = outNormals[0];
                outNormals[0] = tmp;
            }
        }
    };

    auto TestPlanes = [&](const Vec4f* clipPlanes, u32 clipCount, const Vec4f& axis, u32 axisIdx) {
        float axisBest = maxDist;
        bool hit = false;
        for (u32 p = 0; p < hull->planeCount; ++p) {
            const HullPlane52& hp = hull->planes[p];
            if ((hp.nx * dir->x + hp.ny * dir->y + hp.nz * dir->z) > kPlaneNormalEps) {
                continue;
            }
            if ((ctx->flags & 0x800u) != 0 &&
                !w56f_HasFloorFlag(ctx) &&
                (ctx->flags & 0x4000000u) != 0 &&
                g_w56f_planeMatTypes[p] == 6u &&
                hp.nz < g_w56f_stepSlopeZ) {
                Vec3f adj{};
                w56f_GetAdjustedOrigin(ctx, &adj, rawStartOverride ? &startPos : &ctx->origin);
                const float signedDist = adj.x * hp.nx + adj.y * hp.ny + adj.z * hp.nz + hp.d;
                if (signedDist < -0.083333336f) {
                    continue;
                }
            }
            ClippedPoly poly{};
            poly.p0 = hp.verts0;
            poly.p1 = hp.verts1;
            poly.extra = hp.vertExtra;
            poly.count = 3;
            poly.id0 = -1;
            poly.id1 = -1;
            for (u32 c = 0; c < clipCount; ++c) {
                w56f_ClipPolyByPlane(&clipPlanes[c], &poly, c);
                if (poly.count == 0) {
                    break;
                }
            }
            if (poly.count == 0) {
                continue;
            }
            float hitDist = 0.0f;
            if (!w56f_CalcSweepHitDist(&poly, dir, axes, axisIdx, &hitDist)) {
                continue;
            }
            if (hitDist <= axisBest) {
                axisBest = hitDist;
                hit = true;
                *outPlaneIdx = p;
            }
        }
        if (hit) {
            RecordHit(axis, axisBest);
        }
    };

    for (u32 i = 0; i < 4; ++i) {
        const Vec4f& axis = axes[5 + i];
        if ((sweepVec.x * axis.x + sweepVec.y * axis.y + sweepVec.z * axis.z) <= 0.0f) {
            continue;
        }
        Vec4f edgeFaces[5]{};
        for (i32 f = 0; f < 5; ++f) {
            edgeFaces[f].w = 1.0f;
        }
        if (w56f_BuildEdgeFace(boxData, &edgeMask[20 + i * 3], &axis, &sweepVec, edgeFaces)) {
            TestPlanes(edgeFaces, 3, axis, i + 5);
        }
    }

    for (u32 i = 0; i < 5; ++i) {
        const Vec4f& axis = axes[i];
        if ((sweepVec.x * axis.x + sweepVec.y * axis.y + sweepVec.z * axis.z) <= 0.0f) {
            continue;
        }
        Vec4f cornerFaces[5]{};
        for (i32 f = 0; f < 5; ++f) {
            cornerFaces[f].w = 1.0f;
        }
        if (w56f_BuildCornerFace(boxData, &edgeMask[i * 4], &axis, &sweepVec, cornerFaces)) {
            TestPlanes(cornerFaces, 4, axis, i);
        }
    }

    if (std::memcmp(ctx->typeGuidPtr, g_w56f_specialTypeGuid, 16) == 0 &&
        allowFallback &&
        (ctx->extraTarget != 0 || w56f_HasExtraFlag(ctx))) {
        const Vec3f endPos{
            ctx->origin.x + bestDist * dir->x,
            ctx->origin.y + bestDist * dir->y,
            ctx->origin.z + bestDist * dir->z};
        w56f_TestHullFallback(ctx, &ctx->origin, &endPos, &bestDist, &hull->hitExtra);
        if (hull->hitOverride != 0) {
            *outPlaneIdx = hull->planeCount;
        }
    }

    *outDist = (bestDist >= kSweepTieEps) ? bestDist : 0.0f;
    return 1;
}

// 0x141508450 (1386B)
void RenderSceneLightsAndDecals(
    void* rawDev,
    i32 viewX,
    i32 viewY,
    i32 viewZ,
    void* rawPass,
    void** rawLights,
    u32 lightCount,
    void** rawDecals,
    u32 decalCount) {
    auto* dev = static_cast<RenderDevice*>(rawDev);
    auto* pass = static_cast<RenderPassCtx*>(rawPass);
    auto** lights = reinterpret_cast<RenderLightItem**>(rawLights);
    auto** decals = reinterpret_cast<RenderDecalItem**>(rawDecals);

    RenderCameraBuf tmpCam{};
    const RenderCameraBuf* builtCam = w56f_BuildCameraBuf(&tmpCam, viewX, viewY, viewZ, pass);
    RenderCameraBuf cam{};
    std::memcpy(&cam, builtCam, sizeof(cam));

    const float savedMinX = dev->minX;
    const float savedMaxX = dev->maxX;
    const float savedMinY = dev->minY;
    const float savedMaxY = dev->maxY;
    const float savedMinZ = dev->minZ;
    const float savedMaxZ = dev->maxZ;

    if (savedMinX != 0.0f || savedMaxX != 1.0f ||
        savedMinY != 0.0f || savedMaxY != 1.0f ||
        savedMinZ != kDefaultDepthMin || savedMaxZ != 1.0f) {
        dev->viewportDirty = 1;
        dev->minX = 0.0f;
        dev->maxX = 1.0f;
        dev->minY = 0.0f;
        dev->maxY = 1.0f;
        dev->minZ = kDefaultDepthMin;
        dev->maxZ = 1.0f;
    }

    dev->vtbl->flushState(dev);
    dev->vtbl->setPixelInput(dev, pass->pixelInputFlag ? pass->pixelInput : nullptr);
    dev->vtbl->setTexture(dev, 2, 1, pass->texPair->tex80, 0);
    dev->vtbl->setTexture(dev, 2, 2, pass->texPair->tex72, 0);
    dev->vtbl->setBlendOrState(dev, 2, 0, 0x800200000000ULL);
    void* mapped = dev->vtbl->mapConstBuf(dev, 0, 1, 16);
    std::memcpy(mapped, cam.viewConst, 16);
    dev->vtbl->unmapConstBuf(dev, 0, 1);

    RenderLightItem* largeLights[8]{};
    RenderLightItem* smallLights[32]{};
    if (lightCount != 0u) {
        w56f_PrepLightQuads(dev, lights, lightCount, &cam);
        u32 largeCount = 0;
        u32 smallCount = 0;
        u32 maxLarge = static_cast<u32>(w56f_GetRenderQuality()->maxLightsRaw - 4) >> 3;
        if (maxLarge > 8u) {
            maxLarge = 8u;
        }
        for (u32 i = 0; i < lightCount; ++i) {
            RenderLightItem* item = lights[i];
            if (!item->handle || !w56f_IsItemVisible()) {
                continue;
            }
            const float area = (item->rect[3] - item->rect[1]) * (item->rect[2] - item->rect[0]);
            if (largeCount < maxLarge && area > kLargeQuadArea) {
                largeLights[largeCount++] = item;
            } else {
                smallLights[smallCount++] = item;
            }
        }
        if (largeCount != 0u) {
            w56f_DrawLargeLights(dev, largeLights, largeCount, 1, &cam);
        }
        if (smallCount != 0u) {
            w56f_DrawSmallLights(dev, smallLights, smallCount, 1, &cam);
        }
    }

    RenderDecalItem* fastDecals[32]{};
    RenderDecalItem* slowDecals[42]{};
    if (decalCount != 0u) {
        w56f_PrepDecals(dev, decals, decalCount, &cam);
        u32 fastCount = 0;
        u32 slowCount = 0;
        for (u32 i = 0; i < decalCount; ++i) {
            RenderDecalItem* item = decals[i];
            if (!item->handle || !w56f_IsItemVisible()) {
                continue;
            }
            if (item->fastPath) {
                fastDecals[fastCount++] = item;
            } else {
                slowDecals[slowCount++] = item;
            }
        }
        if (fastCount != 0u) {
            w56f_DrawFastDecals(dev, fastDecals, fastCount, 1, &cam);
        }
        if (slowCount != 0u) {
            w56f_SetBlendState(dev, g_w56f_decalBlendState, 2);
            dev->vtbl->setPixelShader(dev, g_w56f_decalPixelShader, 1);
            dev->vtbl->setVertexShader(dev, g_w56f_decalVertexShader);
            u8 scratch[72]{};
            for (u32 i = 0; i < slowCount; ++i) {
                w56f_DrawSingleDecal(dev, slowDecals[i], scratch, 1, &cam);
            }
        }
    }

    dev->vtbl->flushState(dev);
    const float restMinX = std::fmax(savedMinX, 0.0f);
    const float restMaxX = std::fmin(savedMaxX, 1.0f);
    const float restMinY = std::fmax(savedMinY, 0.0f);
    const float restMaxY = std::fmin(savedMaxY, 1.0f);
    if (restMinX != dev->minX || restMaxX != dev->maxX ||
        restMinY != dev->minY || restMaxY != dev->maxY ||
        savedMinZ != dev->minZ || savedMaxZ != dev->maxZ) {
        dev->minX = restMinX;
        dev->maxX = restMaxX;
        dev->minY = restMinY;
        dev->maxY = restMaxY;
        dev->minZ = savedMinZ;
        dev->maxZ = savedMaxZ;
        dev->viewportDirty = 1;
    }
}

} // namespace wow
