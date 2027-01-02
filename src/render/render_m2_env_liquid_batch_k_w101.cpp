#include "wow/render.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

namespace {

template <typename T>
inline T& w101rk_at(std::uintptr_t base, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline void w101rk_upload_cbuf224(std::uintptr_t gxDev, const void* src) {
    std::uintptr_t vtbl = *reinterpret_cast<std::uintptr_t*>(gxDev);
    auto mapCb = reinterpret_cast<void* (*)(std::uintptr_t, std::int64_t, std::int64_t, std::int64_t)>(
        *reinterpret_cast<std::uintptr_t*>(vtbl + 344));
    auto unmapCb = reinterpret_cast<void (*)(std::uintptr_t, std::int64_t, std::int64_t)>(
        *reinterpret_cast<std::uintptr_t*>(vtbl + 352));
    void* dst = mapCb(gxDev, 0, 3, 224);
    std::memcpy(dst, src, 224);
    unmapCb(gxDev, 0, 3);
}

inline float w101rk_read_liquid_col_f32(std::uintptr_t rec, int colIdx, std::size_t layerIdx) {
    auto getMeta = reinterpret_cast<std::uintptr_t (*)()>(0x14088B4C0ULL);
    const std::uint32_t* fieldOffs = reinterpret_cast<const std::uint32_t*>(0x142762170ULL);

    std::uintptr_t meta = getMeta();
    std::uintptr_t sec = w101rk_at<std::uintptr_t>(meta, 320);
    if (sec != 0 &&
        (rec - w101rk_at<std::uintptr_t>(sec, 8)) <
            static_cast<std::uint64_t>(w101rk_at<std::uint32_t>(sec, 48) * w101rk_at<std::uint32_t>(sec, 64))) {
        std::uintptr_t col = w101rk_at<std::uintptr_t>(getMeta(), 16) + 24LL * (colIdx - 6) + 152;
        if (w101rk_at<std::uint32_t>(col, 0) != 4) {
            return 0.0f;
        }
        std::uint32_t bitOff = w101rk_at<std::uint32_t>(col, 4);
        std::uint8_t bw = w101rk_at<std::uint8_t>(col, 8);
        std::uint32_t idx = static_cast<std::uint32_t>(
            (*reinterpret_cast<const std::uint64_t*>(rec + 12 + (bitOff >> 3)) << (64U - bw - (bitOff & 7U))) >> (64U - bw));
        std::uintptr_t pal = *reinterpret_cast<const std::uintptr_t*>(
            w101rk_at<std::uintptr_t>(getMeta(), 64) + 8LL * colIdx);
        return *reinterpret_cast<const float*>(pal + 4ULL * (layerIdx + 3ULL * idx));
    }
    return *reinterpret_cast<const float*>(rec + fieldOffs[colIdx] + 4ULL * layerIdx);
}

} // namespace

// 0x141165CC0 (1934B) - RenderM2SetupLightingAndEnvPass
std::int64_t RenderM2SetupLightingAndEnvPass(std::uintptr_t* ctx, std::uint32_t passFlags, std::uint8_t uploadCb) {
    auto clearLighting = reinterpret_cast<void (*)(void*, std::int64_t)>(0x1414FCF10ULL);
    auto setupDirLight = reinterpret_cast<void (*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::int32_t, std::int32_t)>(0x1414FCBE0ULL);
    auto setupLocalLights = reinterpret_cast<void (*)(void*, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::int64_t, std::uint32_t)>(0x1414FCFE0ULL);
    auto computeRimColor = reinterpret_cast<const __m128* (*)(void*, std::uintptr_t, std::int32_t, std::int32_t, std::int32_t)>(0x141502C60ULL);
    auto setRimParam = reinterpret_cast<std::int64_t (*)(void*, const void*)>(0x1414FD8B0ULL);
    auto rayPlaneHit = reinterpret_cast<std::uint8_t (*)(const void*, std::uintptr_t, std::int32_t*, void*, std::uint32_t)>(0x1415ABD90ULL);
    auto getEnvIdx = reinterpret_cast<std::int32_t (*)(std::uintptr_t, std::uint32_t)>(0x1414FE430ULL);
    auto buildEnvBuf = reinterpret_cast<const void* (*)(void*, std::int32_t, std::int32_t, std::uintptr_t, std::uintptr_t)>(0x1414FB0F0ULL);
    auto buildDefaultEnvBuf = reinterpret_cast<const void* (*)(void*)>(0x1414FB010ULL);
    auto commitEnvParams = reinterpret_cast<void (*)(void*, const void*)>(0x1414FD0F0ULL);
    auto finishPass = reinterpret_cast<std::int64_t (*)(std::uintptr_t, std::uintptr_t)>(0x1414F90F0ULL);

    if (!passFlags) {
        std::uintptr_t obj = ctx[23];
        std::uint32_t rimBuf[4]{0, 0, 0, 0};
        if ((w101rk_at<std::uint8_t>(obj, 24) & 8U) != 0) {
            rimBuf[0] = w101rk_at<std::uint32_t>(obj, 280);
        }
        return setRimParam(ctx + 36, rimBuf);
    }

    const std::uint8_t* litFlags = reinterpret_cast<const std::uint8_t*>(0x1427BAB80ULL);
    const std::int32_t* envModeTblA = reinterpret_cast<const std::int32_t*>(0x1427B97F0ULL);
    const std::int32_t* envModeTblB = reinterpret_cast<const std::int32_t*>(0x1427B95E8ULL);

    std::uintptr_t mat = ctx[33];
    std::uint16_t matKey = w101rk_at<std::uint16_t>(mat, 2);
    __m128 rimColor = _mm_setzero_ps();

    if ((w101rk_at<std::uint8_t>(mat, 0) & 1U) != 0 || litFlags[matKey] == 0) {
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 200) = 0;
        clearLighting(ctx + 36, 0);
    } else {
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 200) = 1;
        std::uint32_t batchFlags = w101rk_at<std::uint32_t>(ctx[15], 28);
        std::int32_t allowLocal = ((~batchFlags) >> 8) & 1;
        setupDirLight(ctx + 36, ctx[0], ctx[23], ctx[10] + 54616, 0, 1);
        if (allowLocal && (w101rk_at<std::uint8_t>(ctx[10], 144) & 0x40U) == 0) {
            setupLocalLights(ctx + 36, ctx[0], ctx[23], ctx[10] + 54616, 0, w101rk_at<std::uint32_t>(ctx[10], 168));
        }
        if ((batchFlags & 0x40U) != 0) {
            std::int32_t hasRim = w101rk_at<std::uint16_t>(ctx[23], 24) & 8;
            float tmpCol[4]{};
            rimColor = *computeRimColor(tmpCol, ctx[0], allowLocal, hasRim, hasRim != 0);
            std::uint32_t rimBuf[4]{hasRim ? w101rk_at<std::uint32_t>(ctx[23], 280) : 0U, 0, 0, 0};
            setRimParam(ctx + 36, rimBuf);
        }
    }

    std::int32_t envMode = 0;
    if (w101rk_at<std::uint8_t>(ctx[10], 55048) != 0 &&
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 112) == 10) {
        if ((w101rk_at<std::uint8_t>(ctx[15], 28) & 1U) == 0 && envModeTblA[matKey] == 0) {
            envMode = 6 - (w101rk_at<std::uint8_t>(ctx[1], 784) != 0 ? 1 : 0);
        }
    } else if ((w101rk_at<std::uint8_t>(mat, 0) & 2U) == 0) {
        envMode = envModeTblB[matKey];
    }

    *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 204) = envMode;

    struct EnvParamBlk {
        float vals[4];
        std::uint32_t heightBits;
        std::uint32_t pad0;
        std::uint32_t pad1;
        std::uint32_t blendBits;
        __m128 rim;
    };

    std::uint8_t cbScratch[224];
    if (envMode != 0 && w101rk_at<std::uint8_t>(ctx[1], 786) != 0) {
        std::uintptr_t obj = ctx[23];
        std::int32_t envSlot = w101rk_at<std::int32_t>(obj, 260);
        std::uint32_t reflZ = 0;
        if (envMode == 5) {
            envSlot = 4 - (w101rk_at<std::int8_t>(obj, 24) < 0 ? 1 : 0);
        } else if (envMode == 6 && (w101rk_at<std::uint8_t>(obj, 24) & 0x40U) != 0) {
            envSlot = 4;
            std::uintptr_t cam = ctx[18];
            float camDir[3] = {w101rk_at<float>(cam, 176), w101rk_at<float>(cam, 180), w101rk_at<float>(cam, 184)};
            float dot = camDir[0] * w101rk_at<float>(obj, 264) +
                        camDir[1] * w101rk_at<float>(obj, 268) +
                        camDir[2] * w101rk_at<float>(obj, 272);
            if (dot < 0.0f) {
                float ray[6] = {0.0f, 0.0f, 0.0f, camDir[0], camDir[1], camDir[2]};
                std::int32_t hitFlag = 0;
                float hitPt[3]{};
                if (rayPlaneHit(ray, obj + 264, &hitFlag, hitPt, 1008981770U)) {
                    std::memcpy(&reflZ, &hitPt[2], 4);
                }
            }
        }

        std::uint32_t blendBits = *reinterpret_cast<std::uint32_t*>(0x14316C2E8ULL);
        if (ctx[18] && passFlags > 7) {
            blendBits = 1065353216U;
        }
        float envF = static_cast<float>(envSlot);
        float modeF = envF;
        switch (envMode) {
            case 2:
                modeF = 5.0f;
                blendBits = 0;
                break;
            case 3:
                modeF = 6.0f;
                break;
            case 4:
                modeF = 7.0f;
                blendBits = 1056964608U;
                break;
            default:
                break;
        }

        if (uploadCb) {
            std::int32_t idx = getEnvIdx(ctx[1], static_cast<std::uint32_t>(envSlot));
            const void* built = buildEnvBuf(cbScratch, idx, 0, ctx[10] + 54808, ctx[10] + 54616);
            w101rk_upload_cbuf224(ctx[0], built);
        }

        EnvParamBlk blk{};
        blk.vals[0] = envF;
        blk.vals[1] = envF;
        blk.vals[2] = modeF;
        blk.vals[3] = 0.0f;
        blk.heightBits = reflZ;
        blk.blendBits = blendBits;
        blk.rim = rimColor;
        commitEnvParams(ctx + 36, &blk);
    } else {
        EnvParamBlk blk{};
        std::memcpy(blk.vals, reinterpret_cast<const void*>(0x1427B9D30ULL), 16);
        blk.blendBits = w101rk_at<std::uint8_t>(ctx[1], 786) ? 1065353216U : 0U;
        blk.rim = rimColor;
        commitEnvParams(ctx + 36, &blk);
        if (uploadCb) {
            const void* built = buildDefaultEnvBuf(cbScratch);
            w101rk_upload_cbuf224(ctx[0], built);
        }
    }

    return finishPass(ctx[13], ctx[0]);
}

// 0x141A76660 (1932B) - LiquidUpdateUvScrollMatrices
void LiquidUpdateUvScrollMatrices(std::uintptr_t state, std::uintptr_t texSlots, std::uintptr_t db2Rec, std::uint32_t outIdx) {
    auto getTimeMs = reinterpret_cast<std::uint32_t (*)(std::uintptr_t)>(0x14097B680ULL);
    std::uint32_t timeMs = getTimeMs(state);

    for (std::size_t layer = 0; layer < 3; ++layer) {
        if (*reinterpret_cast<const std::uintptr_t*>(texSlots + 8ULL * layer) == 0) {
            continue;
        }

        float rateU = w101rk_read_liquid_col_f32(db2Rec, 6, layer);
        std::int32_t periodU = (rateU != 0.0f) ? static_cast<std::int32_t>(1000.0f / rateU) : 0;

        float rateV = w101rk_read_liquid_col_f32(db2Rec, 7, layer);
        std::int32_t periodV = (rateV != 0.0f) ? static_cast<std::int32_t>(1000.0f / rateV) : 0;

        float offV = 0.0f;
        if (periodV != 0) {
            if (periodV >= 0) {
                offV = static_cast<float>(static_cast<std::int32_t>(timeMs % static_cast<std::uint32_t>(periodV))) / static_cast<float>(periodV);
            } else {
                std::int32_t ap = -periodV;
                offV = 1.0f - (static_cast<float>(static_cast<std::int32_t>(timeMs % static_cast<std::uint32_t>(ap))) / static_cast<float>(ap));
            }
        }

        float offU = 0.0f;
        if (periodU != 0) {
            if (periodU < 0) {
                std::int32_t ap = -periodU;
                offU = 1.0f - (static_cast<float>(static_cast<std::int32_t>(timeMs % static_cast<std::uint32_t>(ap))) / static_cast<float>(ap));
            } else {
                offU = static_cast<float>(static_cast<std::int32_t>(timeMs % static_cast<std::uint32_t>(periodU))) / static_cast<float>(periodU);
            }
        }

        float tileU = w101rk_read_liquid_col_f32(db2Rec, 8, layer);
        float scaleU = (tileU != 0.0f) ? (1.0f / tileU) : 1.0f;

        float tileV = w101rk_read_liquid_col_f32(db2Rec, 9, layer);
        float scaleV = (tileV != 0.0f) ? (1.0f / tileV) : 1.0f;

        float rowU[4] = {scaleU, 0.0f, 0.0f, offU};
        float rowV[4] = {0.0f, scaleV, 0.0f, offV};
        std::memcpy(reinterpret_cast<void*>(state + 644 + 32ULL * outIdx), rowU, 16);
        std::memcpy(reinterpret_cast<void*>(state + 660 + 32ULL * outIdx), rowV, 16);
        ++outIdx;
    }
}

} // namespace wow
