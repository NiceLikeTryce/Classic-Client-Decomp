// Real 1-to-1 C++ rebuild of 0x142530E40 (1,119B, net):
// Post-process / viewport constant buffer parameter pack initializer.
#include "wow/net.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct ViewportSettings {
    float         param0;          // +0x00
    float         param4;          // +0x04
    float         param8;          // +0x08
    float         paramC;          // +0x0C
    float         param10;         // +0x10
    float         rangeMin;        // +0x14
    float         rangeMax;        // +0x18
    std::int32_t  mode;            // +0x1C
    std::uint32_t flags;           // +0x20
    std::uint32_t pad24;
    float         fadeAmount;      // +0x28
    std::uint8_t  pad2C[0x08];
    std::uint32_t sampleCount;     // +0x34
    std::uint8_t  useIdentityMat;  // +0x38
    std::uint8_t  forceDefaults;   // +0x39
    std::uint8_t  pad3A[0x02];
    std::uint32_t id0;             // +0x3C
    std::uint32_t id1;             // +0x40
};
static_assert(offsetof(ViewportSettings, id0) == 0x3C, "id0 offset");

struct ViewportDims {
    std::int32_t srcWidth;     // +0x00
    std::int32_t srcHeight;    // +0x04
    std::int32_t targetWidth;  // +0x08
    std::int32_t targetHeight; // +0x0C
    std::int32_t outX;         // +0x10
    std::int32_t outY;         // +0x14
    std::int32_t fullWidth;    // +0x18
    std::int32_t fullHeight;   // +0x1C
    std::uint8_t pad20[0x10];
    std::int32_t gridX;        // +0x30
    std::int32_t gridY;        // +0x34
};
static_assert(offsetof(ViewportDims, gridY) == 0x34, "gridY offset");

struct ProjectionInfo {
    float proj00; // +0x00
    std::uint8_t pad04[0x10];
    float proj11; // +0x14
    std::uint8_t pad18[0x10];
    float off28;  // +0x28
    std::uint8_t pad2C[0x0C];
    float off38;  // +0x38
};

struct ViewportConstBuffer {
    float         jitterX;         // +0x00
    float         jitterY;         // +0x04
    float         flag8;           // +0x08
    float         pad0C;
    float         scaleX;          // +0x10
    float         scaleY;          // +0x14
    float         invProjX;        // +0x18
    float         invProjY;        // +0x1C
    float         scaledX;         // +0x20
    float         scaledY;         // +0x24
    float         offsetX;         // +0x28
    float         offsetY;         // +0x2C
    float         clampedParam0;   // +0x30
    float         clampedParam4;   // +0x34
    float         clampedParam8;   // +0x38
    float         clampedParamC;   // +0x3C
    float         invRange;        // +0x40
    float         rangeBias;       // +0x44
    float         clampedParam10;  // +0x48
    float         invProjScale;    // +0x4C
    float         fixedConst50;    // +0x50
    float         invParam0;       // +0x54
    float         gridScale;       // +0x58
    std::uint32_t flags5C;         // +0x5C
    float         invFade;         // +0x60
    float         pad64;
    std::uint32_t id68;            // +0x68
    std::uint32_t id6C;            // +0x6C
    std::uint8_t  pad70[0x58];
    std::uint32_t sampleCountC8;   // +0xC8
    float         padCC;
    float         targetSize[2];   // +0xD0
    float         invTargetSize[2];// +0xD8
    float         fullSize[2];     // +0xE0
    float         invFullSize[2];  // +0xE8
    std::int32_t  outOrigin[2];    // +0xF0
    std::uint8_t  padF8[0x08];
    float         srcSize[2];      // +0x100
    float         invSrcSize[2];   // +0x108
    std::uint8_t  pad110[0x30];
    float         transform[16];   // +0x140
};
static_assert(offsetof(ViewportConstBuffer, transform) == 0x140, "transform offset");
static_assert(offsetof(ViewportConstBuffer, targetSize) == 0xD0, "targetSize offset");

static __forceinline float clampf(float v, float lo, float hi) noexcept {
    if (v < lo) return lo;
    if (v > hi) return hi;
    return v;
}

// 0x142530E40 (1119B) - ViewportConstBuffer_Init
void __fastcall ViewportConstBuffer_Init(
    ViewportConstBuffer* out,
    const ViewportSettings* settings,
    const ViewportDims* dims,
    const ProjectionInfo* proj,
    const float* customMatrix) noexcept {
    out->id68 = settings->id0;
    out->id6C = settings->id1;

    if (!settings->useIdentityMat && customMatrix != nullptr) {
        std::memcpy(out->transform, customMatrix, 16 * sizeof(float));
    } else {
        static constexpr float kIdentity[16] = {
            1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1
        };
        std::memcpy(out->transform, kIdentity, sizeof(kIdentity));
    }

    const double gridArea = static_cast<double>(dims->gridX * dims->gridY);
    out->gridScale = 1.0f / static_cast<float>(gridArea * 0.0001);

    if (settings->forceDefaults) {
        out->jitterX = 1.0f;
        out->jitterY = 0.0f;
        out->flag8 = 1.0f;
    } else {
        const float jx = -proj->off38;
        const float jy = proj->off28;
        if (jy * jx < 0.0f) {
            out->jitterX = jx;
            out->jitterY = -jy;
        }
        out->flag8 = 0.0f;
    }

    const float invP0 = 1.0f / proj->proj00;
    const float invP1 = 1.0f / proj->proj11;
    out->invProjX = invP0;
    out->invProjY = invP1;
    out->scaleX = invP0 * 2.0f;
    out->scaleY = invP1 * -2.0f;

    const float aspect = static_cast<float>(dims->srcWidth) / static_cast<float>(dims->fullWidth);
    const float invAspect = 1.0f / aspect;
    const float halfDelta = (1.0f - aspect) * 0.5f;
    out->scaledX = invAspect * out->scaleX;
    out->scaledY = invAspect * out->scaleY;
    out->offsetX = out->invProjX - (out->scaleX * halfDelta * invAspect);
    out->offsetY = out->invProjY - (out->scaleY * halfDelta * invAspect);

    float p0 = clampf(settings->param0, 0.0f, 1.0f);
    out->clampedParam0 = p0;
    out->clampedParam4 = clampf(settings->param4 * 0.5f, 0.0f, 0.5f);
    out->clampedParam8 = clampf(settings->param8, 0.0f, 0.5f);
    out->clampedParamC = clampf(settings->paramC, 0.0f, 1.0f);

    const float span = settings->rangeMax - settings->rangeMin;
    out->invRange = 1.0f / span;
    out->rangeBias = settings->rangeMin / span + 1.0f;
    out->clampedParam10 = clampf(settings->param10, 0.0f, 1.0f);
    out->fixedConst50 = 0.9992f;

    float projFactor = settings->param0 * 0.5f;
    if (settings->mode <= 1) {
        projFactor *= 0.5f;
        if (settings->mode == 0) {
            p0 *= 0.5f;
            out->clampedParam0 = p0;
        }
    }
    out->invParam0 = 1.0f / out->clampedParam0;
    out->invProjScale = 1.0f / (proj->proj11 * projFactor);
    out->flags5C = settings->flags;
    out->invFade = clampf(1.0f - settings->fadeAmount, 0.0f, 1.0f);
    out->sampleCountC8 = settings->sampleCount;

    out->targetSize[0] = static_cast<float>(dims->targetWidth);
    out->targetSize[1] = static_cast<float>(dims->targetHeight);
    out->invTargetSize[0] = 1.0f / out->targetSize[0];
    out->invTargetSize[1] = 1.0f / out->targetSize[1];
    out->fullSize[0] = static_cast<float>(dims->fullWidth);
    out->fullSize[1] = static_cast<float>(dims->fullHeight);
    out->invFullSize[0] = 1.0f / out->fullSize[0];
    out->invFullSize[1] = 1.0f / out->fullSize[1];
    out->outOrigin[0] = dims->outX;
    out->outOrigin[1] = dims->outY;
    out->srcSize[0] = static_cast<float>(dims->srcWidth);
    out->srcSize[1] = static_cast<float>(dims->srcHeight);
    out->invSrcSize[0] = 1.0f / out->srcSize[0];
    out->invSrcSize[1] = 1.0f / out->srcSize[1];
}

} // namespace wow
