#include "wow/world.h"
#include <cmath>
#include <cstdint>
#include <cstring>
#include <immintrin.h>

namespace wow {

namespace {

template <typename T>
static inline T& w100j_at(uintptr_t base, ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

using FnInitPass = void (*)(void*);
using FnCopyPass = void (*)(void*, const void*);
using FnSubmitPass = void (*)(uintptr_t, const void*);
using FnFlushPass = int64_t (*)(uintptr_t);
using FnVecFromQuat = void (*)(float*, const void*);
using FnWmoGetGroup = uintptr_t (*)(uintptr_t, uint64_t, uint32_t, int64_t);
using FnAllocMem = uintptr_t (*)(uint32_t, int, uint32_t, int, int, int);
using FnAllocLight = uintptr_t (*)();
using FnRegisterLight = int64_t (*)(uintptr_t);
using FnAttachPortal = uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
using FnPartFmt = uint8_t (*)(uintptr_t);
using FnFmtStride = uint32_t (*)(uint8_t);
using FnPartCompat = uint8_t (*)(uintptr_t, uintptr_t);
using FnAllocVb = uintptr_t (*)(uintptr_t, int64_t, uint32_t);
using FnFillPart = void (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
using FnSetupState = void (*)(uintptr_t*, uint8_t, uint8_t);
using FnUpdateOne = void (*)(uintptr_t*);
using FnUpdatePart = void (*)(uintptr_t, uintptr_t*);
using FnBindPart = void (*)(uintptr_t, uintptr_t);
using FnBindPartEx = void (*)(uintptr_t, uintptr_t, uintptr_t*, uintptr_t);
using FnUploadCb = void (*)(uintptr_t*, uintptr_t, int64_t);
using FnUploadCb2 = void (*)(uintptr_t*, uintptr_t);
using FnDrawPart = void (*)(uintptr_t, uintptr_t, uintptr_t, int32_t, int32_t, uint8_t);
using FnBlendColor = void (*)(int32_t*, uint32_t, uint32_t);
using FnCheckAura = uint32_t (*)(uintptr_t);
using FnRemoveAura = void (*)(uintptr_t, uint8_t);
using FnEvalAura = void (*)(uintptr_t, float*, int32_t*, int32_t*);
using FnCollectShader = void (*)(uintptr_t, int64_t, void*);
using FnSetColor3 = void (*)(uintptr_t, const float*);
using FnSetColor1 = void (*)(uintptr_t, int64_t);
using FnPackColor = void (*)(int32_t*, const void*);
using FnSetColorParam = void (*)(uintptr_t, void*, const int32_t*);
using FnApplyTint = void (*)(uintptr_t, int64_t, int64_t);
using FnFmtPrint = int64_t (*)(int, int, uint32_t, uint32_t, int64_t);

} // namespace

// 0x141AEBD80 (732B) - WmoSceneSubmitRenderPassParams
int64_t WmoSceneSubmitRenderPassParams(const int32_t* scene, float lod_bias, uint8_t wire_flag, float fog_scale, int pass_mask) {
    uint8_t params[336] = {};
    reinterpret_cast<FnInitPass>(0x141AEB2E0ULL)(params);
    int32_t flags = scene[0];
    w100j_at<int32_t>(reinterpret_cast<uintptr_t>(params), 0) = scene[1];
    w100j_at<int32_t>(reinterpret_cast<uintptr_t>(params), 4) = flags;
    w100j_at<uint8_t>(reinterpret_cast<uintptr_t>(params), 300) = (flags & 0x800) != 0 ? 1 : 0;
    reinterpret_cast<FnCopyPass>(0x141AEB430ULL)(params + 8, scene + 113);

    uintptr_t base = reinterpret_cast<uintptr_t>(scene);
    uintptr_t pbase = reinterpret_cast<uintptr_t>(params);
    w100j_at<uint64_t>(pbase, 200) = w100j_at<uint64_t>(base, 668);
    std::memcpy(params + 208, reinterpret_cast<const void*>(base + 1136), 16);
    std::memcpy(params + 224, reinterpret_cast<const void*>(base + 864), 64);
    w100j_at<float>(pbase, 288) = lod_bias;
    w100j_at<float>(pbase, 292) = fog_scale;
    w100j_at<int32_t>(pbase, 296) = pass_mask;
    w100j_at<uint8_t>(pbase, 301) = w100j_at<uintptr_t>(base, 216) != 0 ? 1 : 0;
    w100j_at<uint8_t>(pbase, 302) = wire_flag;

    uintptr_t target = w100j_at<uintptr_t>(base, 200);
    reinterpret_cast<FnSubmitPass>(0x141B67C80ULL)(target, params);
    return reinterpret_cast<FnFlushPass>(0x141B644F0ULL)(target);
}

// 0x141AD83B0 (731B) - VolumetricFogComputeLightProjection
void VolumetricFogComputeLightProjection(
    uintptr_t fog_mgr,
    const float* cam_pos,
    const float* origin,
    const float* view_mat,
    const __m128* proj_mat) {
    auto unpack_vec = reinterpret_cast<FnVecFromQuat>(0x14159B130ULL);
    float dir[3] = {};
    unpack_vec(dir, view_mat + 8);
    float inv_len = 1.0f / std::sqrt(dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2]);
    dir[0] *= inv_len;
    dir[1] *= inv_len;
    dir[2] *= inv_len;

    __m128 p0 = proj_mat[0];
    __m128 p1 = proj_mat[1];
    __m128 p2 = proj_mat[2];
    __m128 p3 = proj_mat[3];

    auto mul_row = [&](int r) {
        return _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(view_mat[r * 4 + 0]), p0),
                       _mm_mul_ps(_mm_set1_ps(view_mat[r * 4 + 1]), p1)),
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(view_mat[r * 4 + 2]), p2),
                       _mm_mul_ps(_mm_set1_ps(view_mat[r * 4 + 3]), p3)));
    };

    __m128 row0 = mul_row(0);
    __m128 row1 = mul_row(1);
    __m128 row2 = mul_row(2);
    __m128 row3 = mul_row(3);

    __m128 res = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(row1, _mm_set1_ps(cam_pos[1] - origin[1])),
                   _mm_mul_ps(row0, _mm_set1_ps(cam_pos[0] - origin[0]))),
        _mm_add_ps(_mm_mul_ps(row2, _mm_set1_ps(cam_pos[2] - origin[2])), row3));

    float out_vec[6] = {};
    unpack_vec(out_vec, &res);
    w100j_at<float>(fog_mgr, 8968) = cam_pos[2] + 2.0f;
}

// 0x141B29BD0 (727B) - WmoDoodadAttachTerrainCutAndLights
uintptr_t WmoDoodadAttachTerrainCutAndLights(uintptr_t inst) {
    uintptr_t owner = w100j_at<uintptr_t>(inst, 24);
    uintptr_t wmo = w100j_at<uintptr_t>(owner, 88);
    uint32_t group_id = w100j_at<uint32_t>(inst, 72);
    auto get_group = reinterpret_cast<FnWmoGetGroup>(0x141A8AEE0ULL);

    uintptr_t group = 0;
    uintptr_t result = 0;
    if ((w100j_at<uint8_t>(wmo, 857) & 4u) != 0) {
        group = get_group(wmo, 0, group_id, 0);
    } else {
        uint8_t lod = w100j_at<uint8_t>(inst, 161);
        group = get_group(wmo, lod, group_id, 0);
        result = group;
        if (lod != 0) {
            w100j_at<uint32_t>(inst, 16) |= 0x40u;
            return result;
        }
    }

    result = w100j_at<uintptr_t>(inst, 24);
    if ((w100j_at<uint8_t>(result, 184) & 1u) != 0 && (w100j_at<uint8_t>(group, 44) & 1u) != 0) {
        uintptr_t world = w100j_at<uintptr_t>(result, 80);
        uintptr_t cut = reinterpret_cast<FnAllocMem>(0x14020BCA0ULL)(
            56, 8, static_cast<uint32_t>(0x142C3F2C0ULL), 0, -2, 8);
        std::memset(reinterpret_cast<void*>(cut), 0, 56);
        w100j_at<uint32_t>(cut, 24) = 1;
        auto* link = reinterpret_cast<uintptr_t*>(cut + w100j_at<int32_t>(world, 536));
        uintptr_t head = w100j_at<uintptr_t>(world, 544);
        link[0] = head;
        result = w100j_at<uintptr_t>(head, 8);
        link[1] = result;
        w100j_at<uintptr_t>(head, 8) = cut;
        w100j_at<uintptr_t>(world, 544) = reinterpret_cast<uintptr_t>(link);
        w100j_at<uintptr_t>(cut, 32) = inst;
        std::memcpy(reinterpret_cast<void*>(cut), reinterpret_cast<const void*>(inst + 100), 24);
        w100j_at<uintptr_t>(inst, 288) = cut;
    }

    if ((w100j_at<uint8_t>(inst, 168) & 1u) != 0) {
        uintptr_t lt = reinterpret_cast<FnAllocLight>(0x141B073B0ULL)();
        w100j_at<uint32_t>(lt, 0) |= 1u;
        std::memcpy(reinterpret_cast<void*>(lt + 12), reinterpret_cast<const void*>(inst + 100), 24);
        uintptr_t own2 = w100j_at<uintptr_t>(inst, 24);
        std::memcpy(reinterpret_cast<void*>(lt + 36), reinterpret_cast<const void*>(own2 + 240), 64);
        w100j_at<uint64_t>(lt, 120) = w100j_at<uint64_t>(group, 696);
        w100j_at<uint64_t>(lt, 112) = w100j_at<uint64_t>(group, 680);
        w100j_at<uint32_t>(lt, 104) = w100j_at<uint32_t>(group, 812);
        w100j_at<uint32_t>(lt, 100) = w100j_at<uint32_t>(group, 804);
        w100j_at<uintptr_t>(inst, 296) = lt;
        result = static_cast<uintptr_t>(reinterpret_cast<FnRegisterLight>(0x141A8FF90ULL)(own2));
    }

    if ((w100j_at<uint32_t>(group, 40) & 0x1000u) != 0) {
        uintptr_t own2 = w100j_at<uintptr_t>(inst, 24);
        result = reinterpret_cast<FnAttachPortal>(0x141B1E640ULL)(
            group, w100j_at<uintptr_t>(w100j_at<uintptr_t>(own2, 80), 16), own2 + 240, own2 + 188);
        w100j_at<uintptr_t>(inst, 208) = result;
    }

    w100j_at<uint32_t>(inst, 16) |= 0x40u;
    return result;
}

// 0x14115E4B0 (727B) - M2ParticleBatchMergeAndDraw
uint32_t M2ParticleBatchMergeAndDraw(
    uintptr_t* ctx,
    uint32_t start_idx,
    uintptr_t items,
    uintptr_t order,
    uint64_t total_count) {
    uintptr_t entry = items + 136ULL * w100j_at<uint32_t>(order, 4ULL * start_idx);
    uintptr_t emitter = w100j_at<uintptr_t>(entry, 48);
    uint8_t fmt = reinterpret_cast<FnPartFmt>(0x141498450ULL)(emitter);
    uint32_t vstride = reinterpret_cast<FnFmtStride>(0x1403E6D10ULL)(fmt);
    uint32_t max_verts = 0x100000u / vstride;
    float sort_key = w100j_at<float>(entry, 32);

    uintptr_t m2_obj = w100j_at<uintptr_t>(entry, 16);
    uintptr_t model = (w100j_at<uint16_t>(m2_obj, 14) == 0) ? m2_obj : 0;
    const auto* lighting = w100j_at<const float*>(model, 784);
    uintptr_t tex_key = w100j_at<uintptr_t>(model, 1328);
    uint32_t flag_key = w100j_at<uint32_t>(entry, 28) & 0x8002u;
    const float* ref_color = (flag_key & 2u) ? (lighting + 66) : reinterpret_cast<const float*>(ctx[10] + 54600ULL);
    float c0 = ref_color[0], c1 = ref_color[1], c2 = ref_color[2], c3 = ref_color[3];

    uint32_t vpe = w100j_at<uint32_t>(emitter, 240);
    uint32_t cap_parts = 0x4000u / vpe;
    if (cap_parts >= w100j_at<uint32_t>(emitter, 64)) {
        cap_parts = w100j_at<uint32_t>(emitter, 64);
    }
    uint32_t total_v = cap_parts * vpe;
    uint32_t total_i = cap_parts * w100j_at<uint32_t>(emitter, 244);
    uint32_t merged = 1;

    auto compat = reinterpret_cast<FnPartCompat>(0x141499340ULL);
    for (uint64_t next = start_idx + 1; next < total_count; ++next) {
        uintptr_t e2 = items + 136ULL * w100j_at<uint32_t>(order, 4ULL * next);
        if (((w100j_at<uint64_t>(e2, 0) >> 31) & 0xFu) != 5u) break;
        uintptr_t em2 = w100j_at<uintptr_t>(e2, 48);
        uintptr_t o2 = w100j_at<uintptr_t>(e2, 16);
        uintptr_t m2 = (w100j_at<uint16_t>(o2, 14) == 0) ? o2 : 0;
        if (!compat(em2, emitter) || w100j_at<uintptr_t>(m2, 1328) != tex_key) break;
        if (w100j_at<float>(e2, 32) != sort_key) break;
        uint32_t vpe2 = w100j_at<uint32_t>(em2, 240);
        uint32_t cp2 = 0x4000u / vpe2;
        if (cp2 >= w100j_at<uint32_t>(em2, 64)) cp2 = w100j_at<uint32_t>(em2, 64);
        uint32_t nv = total_v + cp2 * vpe2;
        uint32_t ni = total_i + cp2 * w100j_at<uint32_t>(em2, 244);
        if (nv > max_verts || ni > 0x40000u) break;
        const auto* l2 = w100j_at<const float*>(m2, 784);
        if ((w100j_at<uint8_t>(em2, 285) & 1u) != 0) {
            if (std::fabs(l2[22] - lighting[22]) >= 0.0039215689f ||
                std::fabs(l2[23] - lighting[23]) >= 0.0039215689f ||
                std::fabs(l2[24] - lighting[24]) >= 0.0039215689f ||
                std::fabs(l2[31] - lighting[31]) >= 0.0039215689f ||
                std::fabs(l2[32] - lighting[32]) >= 0.0039215689f ||
                std::fabs(l2[33] - lighting[33]) >= 0.0039215689f) break;
        }
        uint32_t f2 = w100j_at<uint32_t>(e2, 28);
        if ((f2 & 0x8002u) != flag_key) break;
        if ((f2 & 2u) != 0) {
            if (c0 != l2[66] || c1 != l2[67] || c2 != l2[68] || c3 != l2[69]) break;
        } else if ((f2 & 0x8000u) != 0) {
            const auto* sc = reinterpret_cast<const float*>(ctx[10]);
            if (c0 != sc[13650] || c1 != sc[13651] || c2 != sc[13652] || c3 != sc[13653]) break;
        }
        total_v = nv;
        total_i = ni;
        entry = e2;
        emitter = em2;
        ++merged;
    }

    if (!total_v || !total_i) {
        w100j_at<int32_t>(reinterpret_cast<uintptr_t>(ctx), 136) = -1;
        return 0;
    }

    uintptr_t last_obj = w100j_at<uintptr_t>(entry, 16);
    using FnPrepObj = void (*)(uintptr_t, uint64_t, uintptr_t);
    w100j_at<FnPrepObj>(w100j_at<uintptr_t>(last_obj, 0), 128)(last_obj, total_i, emitter);

    uintptr_t vb = reinterpret_cast<FnAllocVb>(0x1403EBC60ULL)(ctx[0], 0, vstride);
    using FnMapVb = uintptr_t (*)(uintptr_t, uintptr_t);
    uintptr_t vptr = w100j_at<FnMapVb>(w100j_at<uintptr_t>(ctx[0], 0), 368)(ctx[0], vb);
    int32_t drawn_v = 0;
    int32_t drawn_i = 0;
    auto fill_part = reinterpret_cast<FnFillPart>(0x141499E90ULL);
    for (uint32_t i = 0; i < merged; ++i) {
        emitter = w100j_at<uintptr_t>(items + 136ULL * w100j_at<uint32_t>(order, 4ULL * (start_idx + i)), 48);
        fill_part(emitter, ctx[0], ctx[10] + 54616ULL, w100j_at<uintptr_t>(ctx[18], 1328), vptr, ctx[10] + 3848ULL);
        int32_t active = w100j_at<int32_t>(emitter, 164);
        int32_t dv = w100j_at<int32_t>(emitter, 240) * active;
        drawn_v += dv;
        drawn_i += w100j_at<int32_t>(emitter, 244) * active;
        vptr += static_cast<uint64_t>(vstride) * static_cast<uint32_t>(dv);
    }
    using FnUnmapVb = void (*)(uintptr_t, uintptr_t, uint64_t);
    w100j_at<FnUnmapVb>(w100j_at<uintptr_t>(ctx[0], 0), 376)(ctx[0], vb, 0);

    if (drawn_v && drawn_i) {
        reinterpret_cast<FnSetupState>(0x141165CC0ULL)(ctx, w100j_at<uint8_t>(reinterpret_cast<uintptr_t>(ctx), 112), 1);
        reinterpret_cast<FnUpdateOne>(0x141165B90ULL)(ctx);
        reinterpret_cast<FnUpdateOne>(0x141166450ULL)(ctx);
        reinterpret_cast<FnUpdatePart>(0x14149C070ULL)(emitter, ctx + 36);
        if (w100j_at<uintptr_t>(ctx[10], 55992)) {
            reinterpret_cast<FnBindPart>(0x14149C360ULL)(emitter, ctx[0]);
        }
        reinterpret_cast<FnBindPartEx>(0x14149C1E0ULL)(emitter, ctx[0], ctx + 36, ctx[1]);
        using FnBindShader = void (*)(uintptr_t, uintptr_t);
        w100j_at<FnBindShader>(w100j_at<uintptr_t>(ctx[0], 0), 136)(ctx[0], w100j_at<uintptr_t>(ctx[15], 80));
        reinterpret_cast<FnUploadCb>(0x1414FDAB0ULL)(ctx + 36, ctx[0], 352);
        reinterpret_cast<FnUploadCb2>(0x1414FDD80ULL)(ctx + 36, ctx[0]);
        uint8_t soft = w100j_at<uint8_t>(0x142BACA58ULL, 6);
        if (w100j_at<uint32_t>(ctx[10], 56056) < 0x3E8u) soft = 0;
        reinterpret_cast<FnDrawPart>(0x14149A580ULL)(emitter, ctx[0], vb, drawn_v, drawn_i, soft);
    } else {
        w100j_at<int32_t>(reinterpret_cast<uintptr_t>(ctx), 136) = -1;
    }
    return merged - 1u;
}

// 0x1422981B0 (725B) - FormatVec4BracketedString
int64_t FormatVec4BracketedString(int out_buf, int buf_len, const uint32_t* vec4) {
    uint32_t copy[4];
    std::memcpy(copy, vec4, 16);
    uintptr_t args[8] = {
        reinterpret_cast<uintptr_t>(&copy[0]), 0x142297A20ULL,
        reinterpret_cast<uintptr_t>(&copy[1]), 0x142297A20ULL,
        reinterpret_cast<uintptr_t>(&copy[2]), 0x142297A20ULL,
        reinterpret_cast<uintptr_t>(&copy[3]), 0x142297A20ULL
    };
    return reinterpret_cast<FnFmtPrint>(0x1404F4A30ULL)(
        out_buf, buf_len, static_cast<uint32_t>(0x142927BF8ULL), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(args)), 4);
}

// 0x1412A2170 (723B) - UnitVisualUpdateTintAndShaderColors
void UnitVisualUpdateTintAndShaderColors(uintptr_t unit, const int32_t* now_ms) {
    int32_t start = w100j_at<int32_t>(unit, 272);
    int32_t blend_cnt = 0;
    int32_t color = -1;

    auto blend_fn = reinterpret_cast<FnBlendColor>(0x141292A80ULL);
    if (start != 0) {
        int32_t fade_start = start + w100j_at<int32_t>(unit, 280);
        int32_t now = *now_ms;
        if (now - fade_start >= 0) {
            int32_t fade_dur = w100j_at<int32_t>(unit, 284);
            if (now - (fade_dur + fade_start) < 0) {
                uint32_t alpha = static_cast<uint32_t>(static_cast<int32_t>((1.0f - static_cast<float>(now - fade_start) / static_cast<float>(fade_dur)) * 255.0f));
                blend_fn(&color, alpha, w100j_at<uint32_t>(unit, 276));
                blend_cnt = 1;
            } else {
                w100j_at<int32_t>(unit, 272) = 0;
                w100j_at<uint8_t>(unit, 288) = 0;
            }
        } else {
            blend_cnt = 1;
            blend_fn(&color, 255u, w100j_at<uint32_t>(unit, 276));
        }
    }

    uint32_t cur_col = static_cast<uint32_t>(color);
    for (uintptr_t aura = w100j_at<uintptr_t>(unit, 240); aura != 0; aura = w100j_at<uintptr_t>(aura, 512)) {
        if (w100j_at<uint32_t>(aura, 356) != 0 && reinterpret_cast<FnCheckAura>(0x141346950ULL)(aura)) {
            uintptr_t next = w100j_at<uintptr_t>(aura, 512);
            reinterpret_cast<FnRemoveAura>(0x141348270ULL)(aura, 1);
            if (!next) break;
            aura = next;
        }
        int32_t t = *now_ms;
        int32_t weight = 0;
        float aura_col_f = 0.0f;
        reinterpret_cast<FnEvalAura>(0x141344E40ULL)(aura, &aura_col_f, &t, &weight);
        uint32_t aura_col = 0;
        std::memcpy(&aura_col, &aura_col_f, 4);
        uint32_t factor = static_cast<uint32_t>(static_cast<int32_t>((255.0f / static_cast<float>(++blend_cnt)) * static_cast<float>(weight))) >> 8;
        if (factor != 0) {
            if (factor == 255u) {
                cur_col ^= (cur_col ^ aura_col) & 0xFFFFFFu;
            } else {
                uint8_t b = static_cast<uint8_t>((cur_col & 0xFFu) + ((factor * ((aura_col & 0xFFu) - (cur_col & 0xFFu))) >> 8));
                uint8_t g = static_cast<uint8_t>(((cur_col >> 8) & 0xFFu) + ((factor * (((aura_col >> 8) & 0xFFu) - ((cur_col >> 8) & 0xFFu))) >> 8));
                uint8_t r = static_cast<uint8_t>(((cur_col >> 16) & 0xFFu) + ((factor * (((aura_col >> 16) & 0xFFu) - ((cur_col >> 16) & 0xFFu))) >> 8));
                cur_col = (cur_col & 0xFF000000u) | (static_cast<uint32_t>(r) << 16) | (static_cast<uint32_t>(g) << 8) | b;
            }
            color = static_cast<int32_t>(cur_col);
        }
    }

    uintptr_t holder = w100j_at<uintptr_t>(unit, 32);
    uintptr_t model = holder ? w100j_at<uintptr_t>(holder, 40) : 0;
    float rgb[3] = {
        static_cast<float>((cur_col >> 16) & 0xFFu) * 0.0039215689f,
        static_cast<float>((cur_col >> 8) & 0xFFu) * 0.0039215689f,
        static_cast<float>(cur_col & 0xFFu) * 0.0039215689f
    };
    if (((w100j_at<uint32_t>(unit, 40) >> 19) & 1u) != 0) {
        uintptr_t owner = w100j_at<uintptr_t>(unit, 48);
        float mult = 1.0f;
        int32_t dummy = 0;
        using FnGetFade = void (*)(uintptr_t, int32_t*, int32_t*, float*);
        w100j_at<FnGetFade>(w100j_at<uintptr_t>(owner, 0), 312)(owner, &dummy, &color, &mult);
        if ((color & 0xFF) != 0) {
            rgb[0] *= mult;
            rgb[1] *= mult;
            rgb[2] *= mult;
        }
    }

    uint8_t state[132] = {};
    std::memcpy(state + 28, reinterpret_cast<const void*>(0x1426B6140ULL), 16);
    std::memcpy(state + 76, reinterpret_cast<const void*>(0x1426B6140ULL), 16);
    std::memcpy(state + 60, reinterpret_cast<const void*>(0x142782820ULL), 16);
    std::memcpy(state + 108, reinterpret_cast<const void*>(0x142782820ULL), 16);
    reinterpret_cast<FnCollectShader>(0x1412A0260ULL)(unit, 0, state);

    float tmp_vec[4] = {};
    if (state[0]) {
        reinterpret_cast<FnVecFromQuat>(0x14159B130ULL)(tmp_vec, state + 28);
        float a = w100j_at<float>(reinterpret_cast<uintptr_t>(state), 40);
        rgb[0] = rgb[0] * (1.0f - a) + a * tmp_vec[0];
        rgb[1] = rgb[1] * (1.0f - a) + a * tmp_vec[1];
        rgb[2] = rgb[2] * (1.0f - a) + a * tmp_vec[2];
    }
    if (model) {
        reinterpret_cast<FnSetColor3>(0x141A57A50ULL)(model, rgb);
        reinterpret_cast<FnVecFromQuat>(0x14159B130ULL)(tmp_vec, state + 44);
        reinterpret_cast<FnSetColor1>(0x141A57AF0ULL)(model, 0);
        reinterpret_cast<FnPackColor>(0x14159AC20ULL)(&color, state + 60);
        reinterpret_cast<FnSetColorParam>(0x141A57E10ULL)(model, state + 16, &color);
    }
    if (state[2]) {
        reinterpret_cast<FnApplyTint>(0x141294FF0ULL)(unit + 64, 0, 0);
    }
}

} // namespace wow
