#include "wow/net.h"
#include <cstdint>
#include <cstring>

// 0x142530E40 (1119B) - RenderParams_UpdateCameraAndViewport
uint32_t RenderParams_UpdateCameraAndViewport(uint8_t* dst, const uint8_t* cfg, const int32_t* vp, const float* proj, const float* customMat) {
    auto f32 = [](uint8_t* p, size_t off) -> float& { return *reinterpret_cast<float*>(p + off); };
    auto i32 = [](uint8_t* p, size_t off) -> int32_t& { return *reinterpret_cast<int32_t*>(p + off); };
    auto cf32 = [](const uint8_t* p, size_t off) -> float { return *reinterpret_cast<const float*>(p + off); };
    auto ci32 = [](const uint8_t* p, size_t off) -> int32_t { return *reinterpret_cast<const int32_t*>(p + off); };

    i32(dst, 104) = ci32(cfg, 60);
    i32(dst, 108) = ci32(cfg, 64);
    if (cfg[56] || !customMat) {
        static const float kIdent[16] = {
            1.0f, 0.0f, 0.0f, 0.0f,
            0.0f, 1.0f, 0.0f, 0.0f,
            0.0f, 0.0f, 1.0f, 0.0f,
            0.0f, 0.0f, 0.0f, 1.0f
        };
        std::memcpy(dst + 320, kIdent, 64);
    } else {
        std::memcpy(dst + 320, customMat, 64);
    }

    f32(dst, 88) = static_cast<float>(9.0 / (static_cast<double>(vp[12] * vp[13]) * 255.0));
    float zA, zB;
    if (cfg[57]) {
        zB = 0.0f;
        zA = 1.0f;
    } else {
        zB = proj[10];
        zA = -proj[14];
        if (zB * zA < 0.0f) zB = -zB;
    }
    f32(dst, 0) = zA;
    f32(dst, 4) = zB;
    f32(dst, 8) = cfg[57] ? 1.0f : 0.0f;

    float invP0 = 1.0f / proj[0];
    float invP5 = 1.0f / proj[5];
    float sx = invP0 + invP0;
    float sy = invP5 * -2.0f;
    f32(dst, 24) = -invP0;
    f32(dst, 28) = invP5;
    f32(dst, 16) = sx;
    f32(dst, 20) = sy;

    float aspectRatio = static_cast<float>(vp[0]) / static_cast<float>(vp[6]);
    float halfShift = (1.0f - aspectRatio) * 0.5f;
    float invAspect = 1.0f / aspectRatio;
    f32(dst, 32) = invAspect * sx;
    f32(dst, 40) = -invP0 - (sx * halfShift) * invAspect;
    f32(dst, 36) = invAspect * sy;
    f32(dst, 44) = invP5 - (halfShift * sy) * invAspect;

    float range = cf32(cfg, 0);
    if (range < 0.0f) range = 0.0f;
    if (range >= 100000.0f) range = 100000.0f;
    f32(dst, 48) = range;

    float v17 = cf32(cfg, 4) * 4.3000002f;
    if (v17 <= 0.0f) v17 = 0.0f;
    else if (v17 >= 10.0f) v17 = 10.0f;
    f32(dst, 52) = v17;

    float v18 = cf32(cfg, 8);
    if (v18 < 0.0f) v18 = 0.0f;
    if (v18 >= 10.0f) v18 = 10.0f;
    f32(dst, 56) = v18;

    float v19 = cf32(cfg, 12);
    if (v19 < 0.0f) v19 = 0.0f;
    if (v19 >= 1.0f) v19 = 1.0f;
    f32(dst, 60) = v19;

    float fogSpan = cf32(cfg, 24) - cf32(cfg, 20);
    f32(dst, 64) = -1.0f / fogSpan;
    f32(dst, 68) = (cf32(cfg, 20) / fogSpan) + 1.0f;

    float v20 = cf32(cfg, 16);
    if (v20 < 0.0f) v20 = 0.0f;
    if (v20 >= 1.0f) v20 = 1.0f;
    f32(dst, 72) = v20;

    float scale = cf32(cfg, 0) * 1.2f;
    i32(dst, 80) = 1065339794;
    int32_t quality = ci32(cfg, 28);
    if (quality <= 1) {
        scale *= 1.5f;
        if (quality == 0) f32(dst, 48) = range * 0.80000001f;
    }
    f32(dst, 76) = 1.0f / (proj[5] * scale);
    f32(dst, 84) = -1.0f / f32(dst, 48);
    i32(dst, 92) = ci32(cfg, 32);

    float fade = 1.0f - cf32(cfg, 40);
    if (fade <= 0.0f) fade = 0.0f;
    else if (fade >= 1.0f) fade = 1.0f;
    f32(dst, 96) = fade;

    i32(dst, 200) = ci32(cfg, 52);
    f32(dst, 208) = static_cast<float>(vp[2]);
    f32(dst, 212) = static_cast<float>(vp[3]);
    f32(dst, 216) = 1.0f / static_cast<float>(vp[2]);
    f32(dst, 220) = 1.0f / static_cast<float>(vp[3]);
    f32(dst, 224) = static_cast<float>(vp[6]);
    f32(dst, 228) = static_cast<float>(vp[7]);
    f32(dst, 232) = 1.0f / static_cast<float>(vp[6]);
    f32(dst, 236) = 1.0f / static_cast<float>(vp[7]);
    i32(dst, 240) = vp[4];
    i32(dst, 244) = vp[5];
    f32(dst, 256) = static_cast<float>(vp[0]);
    f32(dst, 260) = static_cast<float>(vp[1]);
    f32(dst, 264) = 1.0f / static_cast<float>(vp[0]);
    f32(dst, 268) = 1.0f / static_cast<float>(vp[1]);
    f32(dst, 272) = static_cast<float>(vp[12]);
    f32(dst, 276) = static_cast<float>(vp[13]);
    f32(dst, 280) = 1.0f / static_cast<float>(vp[12]);
    f32(dst, 284) = 1.0f / static_cast<float>(vp[13]);
    f32(dst, 288) = static_cast<float>(vp[10]);
    f32(dst, 292) = static_cast<float>(vp[11]);
    f32(dst, 296) = 1.0f / static_cast<float>(vp[10]);
    f32(dst, 300) = 1.0f / static_cast<float>(vp[11]);
    f32(dst, 304) = static_cast<float>(vp[8]);
    f32(dst, 308) = static_cast<float>(vp[9]);
    f32(dst, 312) = static_cast<float>(vp[8]) / static_cast<float>(vp[10]);
    f32(dst, 316) = static_cast<float>(vp[9]) / static_cast<float>(vp[11]);
    i32(dst, 192) = 0x40000000;
    i32(dst, 196) = -1082130432;
    return static_cast<uint32_t>(vp[11]);
}
