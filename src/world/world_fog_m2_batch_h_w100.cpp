#include "wow/world.h"
#include <cmath>
#include <cstdint>
#include <cstring>
#include <immintrin.h>

namespace wow {

namespace {

template <typename T>
static inline T& w100h_at(uintptr_t base, ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

static inline uint32_t w100h_sf_mul(uint32_t a, uint32_t b) {
    const uint32_t sign = (a ^ b) & 0x80000000u;
    const int32_t ea = static_cast<int32_t>(a & 0x7F800000u);
    const int32_t eb = static_cast<int32_t>(b & 0x7F800000u);
    const uint32_t ma = a & 0x7FFFFFu;
    const uint32_t mb = b & 0x7FFFFFu;
    if (ma != 0 && mb != 0) {
        const uint64_t prod =
            (static_cast<uint64_t>((ma | 0xFF800000u) << 8) *
             static_cast<uint64_t>((mb | 0xFF800000u) << 8)) >> 32;
        const uint32_t carry = static_cast<uint32_t>(prod) >> 31;
        const uint32_t exp_part = static_cast<uint32_t>(ea + eb + static_cast<int32_t>((carry + 385u) << 23));
        const uint32_t mant_part = (static_cast<uint32_t>(prod) >> carry >> 7) & 0x7FFFFFu;
        const uint32_t mask = static_cast<uint32_t>(~((ea + eb - 0x40000000) >> 31));
        return mask & (sign | exp_part | mant_part);
    }
    if (ea != 0 && eb != 0) {
        const int32_t exp_sum = ea + eb - 1065353216;
        const uint32_t mask = static_cast<uint32_t>(~((exp_sum - 0x800000) >> 31));
        return mask & (sign | ma | mb | static_cast<uint32_t>(exp_sum));
    }
    return 0;
}

using FnSfAdd = void (*)(void*, const void*, const void*);
using FnSfSub = void (*)(void*, const void*, const void*);
using FnSfPow2 = void (*)(void*, const void*, int64_t);
using FnLock = void (*)(void*);
using FnUnlock = int64_t (*)(void*);
using FnAllocMsg = void* (*)(uint32_t, int, uint32_t, int, int);
using FnAllocMem = uintptr_t (*)(uint32_t, int, int, int, int, int);
using FnFreeMem = double (*)(uintptr_t, const char*, uint64_t);
using FnCopyField = void (*)(uintptr_t, uintptr_t);
using FnDb2Flt = float (*)(uintptr_t);
using FnDb2U8 = uint8_t (*)(uintptr_t);
using FnShakeEval = void (*)(int, uint32_t, uintptr_t, uintptr_t, uint32_t, uint8_t);
using FnShakeDir = void (*)(int, uint32_t, uint32_t, uintptr_t, int64_t);
using FnCamMatrix = void (*)(uintptr_t, void*);
using FnBuildBasis = void (*)(void*, void*, void*);
using FnFogPrep = void (*)(uintptr_t, uintptr_t);
using FnFogCascade = void (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uint8_t, uintptr_t, int, uintptr_t);
using FnFogSubmit = void (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uint8_t, uintptr_t*, int);
using FnFogParam = float (*)(int64_t);
using FnFogStage = void (*)(uintptr_t, uintptr_t);

} // namespace

// 0x141A3F9B0 (752B) - SoftFloatExpPolynomial
uint32_t* SoftFloatExpPolynomial(uint32_t* out, const uint32_t* input) {
    auto sf_add = reinterpret_cast<FnSfAdd>(0x141A3F3B0ULL);
    auto sf_pow2 = reinterpret_cast<FnSfPow2>(0x141A41DE0ULL);

    uint32_t v3 = *input + (((*input & 0x7F800000u) != 0) ? 0x1000000u : 0u);
    uint32_t v42 = v3;
    uint32_t exp8 = static_cast<uint8_t>(v3 >> 23);
    int32_t v5 = 0;
    if (exp8 >= 0x7Fu) {
        if (exp8 >= 0x96u) {
            v5 = static_cast<int32_t>(v3);
        } else {
            v5 = static_cast<int32_t>(v3 & static_cast<uint32_t>(static_cast<int32_t>(0x80000000u) >> (exp8 - 119)));
        }
    }
    uint32_t v41 = static_cast<uint32_t>(v5) ^ 0x80000000u;
    int32_t v43 = 0;
    sf_add(&v43, &v42, &v41);

    uint32_t v6 = static_cast<uint32_t>((v43 - 0x1000000) & ~((v43 ^ (v43 - 25165824)) >> 31));
    v41 = w100h_sf_mul(w100h_at<uint32_t>(0x142BC2378ULL, 0), v6);
    sf_add(&v42, &v41, reinterpret_cast<const void*>(0x142BC2374ULL));
    v41 = w100h_sf_mul(v42, v6);
    sf_add(&v42, &v41, reinterpret_cast<const void*>(0x142BC2370ULL));
    v41 = w100h_sf_mul(v42, v6);
    sf_add(&v42, &v41, reinterpret_cast<const void*>(0x142BC236CULL));
    v41 = w100h_sf_mul(v42, v6);
    sf_add(&v42, &v41, reinterpret_cast<const void*>(0x1432464C4ULL));
    v41 = w100h_sf_mul(v42, v6);
    sf_add(&v42, &v41, reinterpret_cast<const void*>(0x1432464C4ULL));

    uint32_t v31 = static_cast<uint8_t>(static_cast<uint32_t>(v5) >> 23);
    int64_t int_part = 0;
    if (v31 >= 0x7Fu) {
        uint32_t mant = (static_cast<uint32_t>(v5) & 0x7FFFFFu) | 0x800000u;
        uint32_t shifted = (static_cast<int32_t>(150 - v31) < 0)
            ? (mant << (v31 + 106u))
            : (mant >> static_cast<uint32_t>(-106 - static_cast<int32_t>(v31)));
        int_part = static_cast<int64_t>(static_cast<int32_t>((shifted ^ static_cast<uint32_t>(v5 >> 31)) - static_cast<uint32_t>(v5 >> 31)));
    }
    sf_pow2(&v41, reinterpret_cast<const void*>(0x142BC2368ULL), int_part);
    *out = w100h_sf_mul(v42, v41);
    return out;
}

// 0x141A3F5B0 (752B) - SoftFloatLogRationalApprox
uint32_t* SoftFloatLogRationalApprox(uint32_t* out, const void* input) {
    auto sf_add = reinterpret_cast<FnSfAdd>(0x141A3F3B0ULL);
    auto sf_sub = reinterpret_cast<FnSfSub>(0x141A3F2D0ULL);

    uint32_t v34 = 0;
    uint32_t v35 = 0;
    uint32_t v36 = 0;
    sf_add(&v34, input, reinterpret_cast<const void*>(0x1432464C4ULL));
    sf_add(&v35, input, reinterpret_cast<const void*>(0x1432464BCULL));
    sf_sub(&v36, &v35, &v34);

    uint32_t v4 = v36;
    uint32_t v7 = w100h_sf_mul(v4, v4);
    v34 = w100h_sf_mul(v7, w100h_at<uint32_t>(0x142BC2360ULL, 0));
    sf_add(&v35, reinterpret_cast<const void*>(0x1432464C4ULL), &v34);

    uint32_t v19 = w100h_sf_mul(v4, v35);
    uint32_t v21 = (((v19 & 0x7F800000u) != 0) ? 0x800000u : 0u) + v19;

    v34 = w100h_sf_mul(v7, w100h_at<uint32_t>(0x142BC2364ULL, 0));
    sf_add(&v35, reinterpret_cast<const void*>(0x1432464C4ULL), &v34);

    if (v21 == v35) {
        *out = 1065353216u;
    } else {
        const auto* lut = reinterpret_cast<const uint32_t*>(0x14282A760ULL);
        uint32_t idx = (v35 & 0x7FFFFFu) >> 13;
        uint32_t frac = v35 << 19;
        uint32_t interp = frac | ((frac | static_cast<uint32_t>(static_cast<uint64_t>(frac) >> 13)) >> 13);
        uint32_t diff = lut[idx] - lut[idx + 1];
        uint32_t v25 = lut[idx]
            - static_cast<uint32_t>((static_cast<uint64_t>(interp) * diff) >> 32)
            - (v35 & 0x7F800000u)
            + 2122317824u;
        uint32_t v26 = (v25 | (v35 & 0x80000000u)) & static_cast<uint32_t>(~((static_cast<int32_t>(v25) - 0x800000) >> 31));
        *out = w100h_sf_mul(v21, v26);
    }
    return out;
}

// 0x14153EBE0 (752B) - SoundEmitterUpdateClosestSplinePoint
int64_t SoundEmitterUpdateClosestSplinePoint(uintptr_t emitter, const float* listener_pos) {
    float best_dist_sq = -1.0f;
    int32_t seg_count = w100h_at<int32_t>(emitter, 64) - 1;
    int64_t result = static_cast<uint32_t>(seg_count);

    if (seg_count > 0) {
        for (int64_t i = 0; i < seg_count; ++i) {
            uintptr_t pts = w100h_at<uintptr_t>(emitter, 56);
            float ax = w100h_at<float>(pts, 12 * i);
            float ay = w100h_at<float>(pts, 12 * i + 4);
            float az = w100h_at<float>(pts, 12 * i + 8);
            float bx = w100h_at<float>(pts, 12 * (i + 1));
            float by = w100h_at<float>(pts, 12 * (i + 1) + 4);
            float bz = w100h_at<float>(pts, 12 * (i + 1) + 8);

            float dx = bx - ax;
            float dy = by - ay;
            float dz = bz - az;
            float len_sq = dy * dy + dx * dx + dz * dz;
            float len = std::sqrt(len_sq);
            if (len_sq > 0.00000023841858f) {
                float inv = 1.0f / len;
                dx *= inv;
                dy *= inv;
                dz *= inv;
            }
            float proj = (listener_pos[0] - ax) * dx + (listener_pos[1] - ay) * dy + (listener_pos[2] - az) * dz;
            float cx = ax;
            float cy = ay;
            float cz = az;
            if (proj > 0.0f) {
                if (proj < len) {
                    float t = proj / std::sqrt(dx * dx + dy * dy + dz * dz);
                    cx = t * dx + ax;
                    cy = t * dy + ay;
                    cz = t * dz + az;
                } else {
                    cx = bx;
                    cy = by;
                    cz = bz;
                }
            }
            if (i != 0) {
                float ddx = listener_pos[0] - cx;
                float ddy = listener_pos[1] - cy;
                float ddz = listener_pos[2] - cz;
                float dsq = ddy * ddy + ddx * ddx + ddz * ddz;
                if (dsq < best_dist_sq) {
                    best_dist_sq = dsq;
                    w100h_at<float>(emitter, 44) = cx;
                    w100h_at<float>(emitter, 48) = cy;
                    w100h_at<float>(emitter, 52) = cz;
                    uint32_t cz_bits = 0;
                    std::memcpy(&cz_bits, &cz, sizeof(cz_bits));
                    result = cz_bits;
                }
            } else {
                w100h_at<float>(emitter, 44) = cx;
                w100h_at<float>(emitter, 48) = cy;
                w100h_at<float>(emitter, 52) = cz;
                uint32_t cz_bits = 0;
                std::memcpy(&cz_bits, &cz, sizeof(cz_bits));
                result = cz_bits;
                float ddx = listener_pos[0] - cx;
                float ddy = listener_pos[1] - cy;
                float ddz = listener_pos[2] - cz;
                best_dist_sq = ddy * ddy + ddx * ddx + ddz * ddz;
            }
        }
    }

    uint32_t emitter_id = w100h_at<uint32_t>(emitter, 20);
    if (w100h_at<uint8_t>(0x1431707F0ULL, 0)) {
        reinterpret_cast<FnLock>(0x1404E1910ULL)(reinterpret_cast<void*>(0x1431706F0ULL));
        auto* msg = static_cast<uint64_t*>(
            reinterpret_cast<FnAllocMsg>(0x142363620ULL)(
                static_cast<uint32_t>(0x143170738ULL), 0, static_cast<uint32_t>(0x142C2DCE0ULL), -2, 1));
        msg[0] = 0;
        msg[1] = 0;
        w100h_at<uint64_t>(reinterpret_cast<uintptr_t>(msg), 20) = 0;
        w100h_at<uint32_t>(reinterpret_cast<uintptr_t>(msg), 28) = 0;
        w100h_at<uint32_t>(reinterpret_cast<uintptr_t>(msg), 16) = emitter_id;
        w100h_at<uint64_t>(reinterpret_cast<uintptr_t>(msg), 20) = w100h_at<uint64_t>(emitter, 44);
        w100h_at<uint32_t>(reinterpret_cast<uintptr_t>(msg), 28) = w100h_at<uint32_t>(emitter, 52);
        auto*& head = w100h_at<uint64_t*>(0x142BAD938ULL, 0);
        msg[0] = reinterpret_cast<uint64_t>(head);
        msg[1] = head[1];
        head[1] = reinterpret_cast<uint64_t>(msg);
        head = msg;
        return reinterpret_cast<FnUnlock>(0x1404E1940ULL)(reinterpret_cast<void*>(0x1431706F0ULL));
    }
    return result;
}

// 0x14114A990 (752B) - GrowableArrayM2ModelReloadDataReserve
double GrowableArrayM2ModelReloadDataReserve(uintptr_t arr, uint32_t add_count, int alloc_flags) {
    uint32_t cur = w100h_at<uint32_t>(arr, 0);
    uint32_t needed = cur + add_count;
    if (needed > w100h_at<uint32_t>(arr, 16)) {
        uint32_t gran = w100h_at<uint32_t>(arr, 24);
        if (!gran) {
            gran = needed;
            if (needed >= 8u) {
                w100h_at<uint32_t>(arr, 24) = 8u;
                gran = 8u;
            } else {
                for (uint32_t i = needed & (needed - 1u); i != 0; i &= (i - 1u)) {
                    gran = i;
                }
                if (!gran) {
                    gran = 1u;
                }
            }
        }
        if (needed % gran) {
            needed += gran - (needed % gran);
        }
        uintptr_t old_buf = w100h_at<uintptr_t>(arr, 8);
        w100h_at<uint32_t>(arr, 16) = needed;
        w100h_at<uintptr_t>(arr, 8) = 0;
        if (needed) {
            w100h_at<uintptr_t>(arr, 8) =
                reinterpret_cast<FnAllocMem>(0x14020BCA0ULL)(464u * needed, 8, alloc_flags, 0, -7, 0);
        }
        if (old_buf) {
            uint32_t copy_n = needed >= w100h_at<uint32_t>(arr, 0) ? w100h_at<uint32_t>(arr, 0) : needed;
            uintptr_t new_buf = w100h_at<uintptr_t>(arr, 8);
            auto copy_field = reinterpret_cast<FnCopyField>(0x1405B83D0ULL);
            for (uint32_t i = 0; i < copy_n; ++i) {
                uintptr_t src = old_buf + 464ULL * i;
                uintptr_t dst = new_buf + 464ULL * i;
                std::memcpy(reinterpret_cast<void*>(dst), reinterpret_cast<const void*>(src), 24);
                copy_field(dst + 24, src + 24);
                std::memcpy(reinterpret_cast<void*>(dst + 28), reinterpret_cast<const void*>(src + 28), 380);
                w100h_at<uint8_t>(dst, 408) = w100h_at<uint8_t>(src, 408);
                w100h_at<uint32_t>(dst, 412) = w100h_at<uint32_t>(src, 412);
                std::memcpy(reinterpret_cast<void*>(dst + 416), reinterpret_cast<const void*>(src + 416), 44);
            }
            return reinterpret_cast<FnFreeMem>(0x14020BD90ULL)(
                old_buf, ".?AV?$TSGrowableArray@UM2ModelReloadData@@$07@@", 4294967294ULL);
        }
    }
    return 0.0;
}

// 0x141A37740 (748B) - CameraShakeEvaluateChannelOffset
uint8_t CameraShakeEvaluateChannelOffset(int ctx, float* out_state, uintptr_t shake_inst) {
    uintptr_t rec = w100h_at<uintptr_t>(shake_inst, 16);
    uintptr_t owner = w100h_at<uintptr_t>(shake_inst, 8);
    float elapsed = w100h_at<float>(shake_inst, 28) - reinterpret_cast<FnDb2Flt>(0x141A34CB0ULL)(rec);
    float sample[3] = {0.0f, 0.0f, 0.0f};
    uint8_t channel = reinterpret_cast<FnDb2U8>(0x141A34520ULL)(rec);
    uint32_t elapsed_bits = 0;
    std::memcpy(&elapsed_bits, &elapsed, sizeof(elapsed_bits));
    uint8_t mode_flag = w100h_at<uint8_t>(0x142BC1F18ULL, channel);
    reinterpret_cast<FnShakeEval>(0x141A37820ULL)(
        ctx, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sample)), owner, rec, elapsed_bits, mode_flag);

    float weight = w100h_at<float>(shake_inst, 24);
    float sx = sample[0] * weight;
    float sy = sample[1] * weight;
    float sz = sample[2] * weight;
    float ox = 0.0f;
    float oy = 0.0f;
    float oz = 0.0f;
    float mat[12] = {};

    switch (reinterpret_cast<FnDb2U8>(0x141A34520ULL)(rec)) {
        case 0: {
            reinterpret_cast<FnCamMatrix>(0x1419E47B0ULL)(*reinterpret_cast<const uintptr_t*>(out_state), mat);
            float scale = reinterpret_cast<FnDb2Flt>(0x141A35280ULL)(rec) * sy;
            ox = mat[8] * scale + sx * mat[4];
            oy = mat[9] * scale + sx * mat[5];
            oz = mat[10] * scale + sx * mat[6];
            break;
        }
        case 1:
            ox = sx;
            oy = sy;
            oz = reinterpret_cast<FnDb2Flt>(0x141A35280ULL)(rec) * sz;
            break;
        case 2:
            reinterpret_cast<FnCamMatrix>(0x1419E47B0ULL)(*reinterpret_cast<const uintptr_t*>(out_state), mat);
            ox = sx * mat[0];
            oy = sx * mat[1];
            oz = sx * mat[2];
            break;
        case 3:
            reinterpret_cast<FnCamMatrix>(0x1419E47B0ULL)(*reinterpret_cast<const uintptr_t*>(out_state), mat);
            ox = sx * mat[4];
            oy = sx * mat[5];
            oz = sx * mat[6];
            break;
        case 4:
            reinterpret_cast<FnCamMatrix>(0x1419E47B0ULL)(*reinterpret_cast<const uintptr_t*>(out_state), mat);
            ox = sx * mat[8];
            oy = sx * mat[9];
            oz = sx * mat[10];
            break;
        case 5:
            ox = sx;
            oy = reinterpret_cast<FnDb2Flt>(0x141A35280ULL)(rec) * sy;
            break;
        case 6:
            oz = sx;
            break;
        case 7: {
            reinterpret_cast<FnShakeDir>(0x141A37AE0ULL)(
                ctx,
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sample)),
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out_state)),
                shake_inst,
                0);
            float inv = sx / std::sqrt(sample[1] * sample[1] + sample[0] * sample[0] + sample[2] * sample[2]);
            ox = inv * sample[0];
            oy = inv * sample[1];
            oz = reinterpret_cast<FnDb2Flt>(0x141A35280ULL)(rec) * (inv * sample[2]);
            break;
        }
        case 8:
        case 9: {
            uintptr_t rec2 = w100h_at<uintptr_t>(shake_inst, 16);
            uint8_t use_cam = reinterpret_cast<FnDb2U8>(0x141A33CD0ULL)(rec2);
            uintptr_t own2 = w100h_at<uintptr_t>(shake_inst, 8);
            uintptr_t cam_ptr = *reinterpret_cast<const uintptr_t*>(out_state);
            float dx = w100h_at<float>(own2, 20) - (use_cam ? w100h_at<float>(cam_ptr, 0) : out_state[3]);
            float dy = w100h_at<float>(own2, 24) - (use_cam ? w100h_at<float>(cam_ptr, 4) : out_state[4]);
            sample[0] = dx;
            sample[1] = dy;
            sample[2] = 0.0f;
            bool ok = (dy * dy + dx * dx) >= 0.00000011920929f;
            if (!ok) {
                sample[0] = w100h_at<float>(cam_ptr, 12);
                sample[1] = w100h_at<float>(cam_ptr, 16);
                ok = (sample[1] * sample[1] + sample[0] * sample[0]) >= 0.00000011920929f;
            }
            if (ok) {
                float up[3] = {0.0f, 0.0f, 1.0f};
                std::memcpy(&mat[0], reinterpret_cast<const void*>(0x1425E82E0ULL), 16);
                std::memcpy(&mat[4], reinterpret_cast<const void*>(0x1425E82E0ULL), 16);
                mat[8] = 1.0f;
                reinterpret_cast<FnBuildBasis>(0x1415A1C70ULL)(mat, sample, up);
                if (reinterpret_cast<FnDb2U8>(0x141A34520ULL)(rec) == 8) {
                    float scale = reinterpret_cast<FnDb2Flt>(0x141A35280ULL)(rec);
                    ox = (sy * mat[3]) * scale + sx * mat[0];
                    oy = (sy * mat[4]) * scale + sx * mat[1];
                    oz = (sy * mat[5]) * scale + sx * mat[2];
                } else {
                    ox = sx * mat[3];
                    oy = sx * mat[4];
                    oz = sx * mat[5];
                }
            }
            break;
        }
        default:
            return 0;
    }

    out_state[8] += ox;
    out_state[9] += oy;
    out_state[10] += oz;
    return 1;
}

// 0x141513850 (748B) - M2SkinVerticesProjectToPlaneSse
void M2SkinVerticesProjectToPlaneSse(
    uintptr_t out_verts,
    uintptr_t src_verts,
    int base_idx,
    uint32_t count,
    uintptr_t index_map,
    uintptr_t bone_mats,
    int add_normal,
    const uint64_t* plane_xy,
    uint32_t plane_w) {
    if (!count) {
        return;
    }
    uint32_t cached_w = 0;
    uint32_t cached_i = 0;
    __m128 row0 = _mm_setzero_ps();
    __m128 row1 = _mm_setzero_ps();
    __m128 row2 = _mm_setzero_ps();
    __m128 row3 = _mm_setzero_ps();

    float plane_floats[4];
    std::memcpy(&plane_floats[0], plane_xy, 8);
    plane_floats[2] = *reinterpret_cast<const float*>(reinterpret_cast<uintptr_t>(plane_xy) + 8);
    uint32_t neg_w = plane_w ^ w100h_at<uint32_t>(0x1425E8340ULL, 0);
    std::memcpy(&plane_floats[3], &neg_w, 4);
    __m128 plane = _mm_loadu_ps(plane_floats);

    auto* dst = reinterpret_cast<uint32_t*>(out_verts + 8);
    for (uint32_t i = 0; i < count; ++i) {
        uint16_t vidx = w100h_at<uint16_t>(index_map, 2LL * (i + base_idx));
        const auto* v = reinterpret_cast<const uint32_t*>(src_verts + 48LL * vidx);
        uint32_t weights = v[3];
        uint32_t indices = v[4];
        if (weights != cached_w || indices != cached_i) {
            cached_w = weights;
            cached_i = indices;
            float w0 = static_cast<float>(weights & 0xFFu) * 0.0039215689f;
            __m128 sw = _mm_set1_ps(w0);
            uintptr_t m = bone_mats + 64ULL * (indices & 0xFFu);
            row0 = _mm_mul_ps(sw, _mm_loadu_ps(reinterpret_cast<const float*>(m)));
            row1 = _mm_mul_ps(sw, _mm_loadu_ps(reinterpret_cast<const float*>(m + 16)));
            row2 = _mm_mul_ps(sw, _mm_loadu_ps(reinterpret_cast<const float*>(m + 32)));
            row3 = _mm_mul_ps(sw, _mm_loadu_ps(reinterpret_cast<const float*>(m + 48)));
            for (int b = 1; b < 4; ++b) {
                weights >>= 8;
                indices >>= 8;
                if ((weights & 0xFFu) == 0) {
                    break;
                }
                __m128 bw = _mm_set1_ps(static_cast<float>(weights & 0xFFu) * 0.0039215689f);
                uintptr_t bm = bone_mats + 64ULL * (indices & 0xFFu);
                row0 = _mm_add_ps(row0, _mm_mul_ps(bw, _mm_loadu_ps(reinterpret_cast<const float*>(bm))));
                row1 = _mm_add_ps(row1, _mm_mul_ps(bw, _mm_loadu_ps(reinterpret_cast<const float*>(bm + 16))));
                row2 = _mm_add_ps(row2, _mm_mul_ps(bw, _mm_loadu_ps(reinterpret_cast<const float*>(bm + 32))));
                row3 = _mm_add_ps(row3, _mm_mul_ps(bw, _mm_loadu_ps(reinterpret_cast<const float*>(bm + 48))));
            }
        }
        const auto* vf = reinterpret_cast<const float*>(v);
        __m128 pos = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(vf[1]), row1), _mm_mul_ps(_mm_set1_ps(vf[0]), row0)),
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(vf[2]), row2), row3));
        if (add_normal) {
            pos = _mm_add_ps(
                pos,
                _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps(vf[6]), row1), _mm_mul_ps(_mm_set1_ps(vf[5]), row0)),
                    _mm_mul_ps(_mm_set1_ps(vf[7]), row2)));
        }
        __m128 mul = _mm_mul_ps(plane, pos);
        __m128 s1 = _mm_add_ps(_mm_shuffle_ps(mul, mul, 177), mul);
        __m128 dot = _mm_add_ps(_mm_shuffle_ps(s1, s1, 78), s1);
        float dot_s = _mm_cvtss_f32(dot);
        std::memcpy(dst, &dot_s, 4);
        __m128 proj = _mm_sub_ps(pos, _mm_mul_ps(dot, plane));
        float px = _mm_cvtss_f32(proj);
        float py = _mm_cvtss_f32(_mm_shuffle_ps(proj, proj, 85));
        std::memcpy(dst - 2, &px, 4);
        std::memcpy(dst - 1, &py, 4);
        dst += 3;
    }
}

// 0x141AD7F90 (745B) - VolumetricFogRenderCascadePass
int64_t VolumetricFogRenderCascadePass(
    uintptr_t scene,
    uintptr_t ctx,
    uintptr_t cmd,
    uintptr_t pass_info,
    uintptr_t target,
    uintptr_t fog_vol,
    uintptr_t lights) {
    uintptr_t fog_mgr = w100h_at<uintptr_t>(pass_info, 16);
    uint32_t cascade = w100h_at<uint32_t>(pass_info, 24);
    if (!fog_vol) {
        return 1;
    }
    if (lights) {
        reinterpret_cast<FnFogPrep>(0x1414FD520ULL)(cmd, 0);
        const auto* cam_mat = reinterpret_cast<const uint8_t*>(w100h_at<uintptr_t>(fog_mgr, 8952));
        uint8_t view_proj[64];
        std::memcpy(view_proj, cam_mat + 800, 64);
        uintptr_t slot = fog_mgr + 4464ULL * cascade;
        uint8_t cascade_mask = static_cast<uint8_t>(1u << cascade);
        int count_a = w100h_at<int>(slot, 256);
        uintptr_t ptr_a = w100h_at<uintptr_t>(slot, 264);
        reinterpret_cast<FnFogCascade>(0x141B11660ULL)(
            ctx, cmd, target, fog_vol, lights, cascade_mask, ptr_a, count_a, reinterpret_cast<uintptr_t>(view_proj));
        int count_b = w100h_at<int>(slot, 288);
        auto* ptr_b = w100h_at<uintptr_t*>(slot, 296);
        uint8_t scratch[128] = {};
        w100h_at<int>(reinterpret_cast<uintptr_t>(scratch), 112) = 0xFFFF;
        reinterpret_cast<FnFogSubmit>(0x141172A60ULL)(
            reinterpret_cast<uintptr_t>(scratch), scene, ctx, cmd, target, fog_vol, lights, cascade_mask, ptr_b, count_b);
    }
    return 1;
}

// 0x141AD74D0 (745B) - VolumetricFogPrepareFrameDispatch
int64_t VolumetricFogPrepareFrameDispatch(uintptr_t pass_info) {
    uintptr_t fog_mgr = w100h_at<uintptr_t>(pass_info, 16);
    uintptr_t ring = w100h_at<uintptr_t>(fog_mgr, 8944);
    uintptr_t cmd = w100h_at<uintptr_t>(ring, 8LL * w100h_at<uint32_t>(ring, 32) + 16);
    if (!cmd) {
        return 0;
    }
    w100h_at<uint32_t>(fog_mgr, 8972) = w100h_at<uint32_t>(w100h_at<uintptr_t>(fog_mgr, 8952), 4);
    uint32_t cascade = w100h_at<uint32_t>(pass_info, 24);
    w100h_at<uint32_t>(fog_mgr, 8964) = cascade;
    w100h_at<uint32_t>(fog_mgr + 4464ULL * cascade, 4448) = w100h_at<uint32_t>(pass_info, 0);
    w100h_at<uint32_t>(fog_mgr + 4464ULL * w100h_at<uint32_t>(fog_mgr, 8964), 4452) = w100h_at<uint32_t>(pass_info, 4);

    int64_t param_idx = 0;
    if (w100h_at<uint32_t>(fog_mgr, 8964) == 1u) {
        w100h_at<uint32_t>(fog_mgr, 8960) = 13u;
        param_idx = 1;
    } else {
        uint8_t quality = w100h_at<uint8_t>(0x142BACA48ULL, 14);
        w100h_at<uint32_t>(fog_mgr, 8960) = (quality < 2u) ? 5u : 3u;
    }
    w100h_at<float>(fog_mgr, 9016) = reinterpret_cast<FnFogParam>(0x141A4E900ULL)(param_idx);
    reinterpret_cast<FnFogStage>(0x141AD6EA0ULL)(fog_mgr, pass_info);
    uint32_t flags = w100h_at<uint32_t>(fog_mgr, 8960);
    if ((flags & 1u) != 0) {
        reinterpret_cast<FnFogStage>(0x141B5A110ULL)(cmd, fog_mgr);
        flags = w100h_at<uint32_t>(fog_mgr, 8960);
    }
    if ((flags & 2u) != 0) {
        reinterpret_cast<FnFogStage>(0x141B5A410ULL)(cmd, fog_mgr);
    }
    return 1;
}

} // namespace wow
