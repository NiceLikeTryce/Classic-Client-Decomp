#include "wow/world.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

namespace {

template <typename T>
inline T& w101wq_at(std::uintptr_t base, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline __m128 w101wq_mul_row(__m128 r, const __m128* m) {
    __m128 r0 = _mm_mul_ps(_mm_shuffle_ps(r, r, 0x00), m[0]);
    __m128 r1 = _mm_mul_ps(_mm_shuffle_ps(r, r, 0x55), m[1]);
    __m128 r2 = _mm_mul_ps(_mm_shuffle_ps(r, r, 0xAA), m[2]);
    __m128 r3 = _mm_mul_ps(_mm_shuffle_ps(r, r, 0xFF), m[3]);
    return _mm_add_ps(_mm_add_ps(r0, r1), _mm_add_ps(r2, r3));
}

inline __m128 w101wq_dot3(__m128 a, __m128 b) {
    __m128 p = _mm_mul_ps(a, b);
    __m128 sh1 = _mm_shuffle_ps(p, p, 0x99);
    float s = _mm_cvtss_f32(p) + _mm_cvtss_f32(sh1) + _mm_cvtss_f32(_mm_shuffle_ps(sh1, sh1, 0x55));
    return _mm_set1_ps(s);
}

inline __m128 w101wq_clamp_len(__m128 vec, __m128 maxLen, __m128 eps, __m128 halfConst) {
    __m128 lenSq = w101wq_dot3(vec, vec);
    __m128 over = _mm_and_ps(_mm_cmplt_ps(_mm_mul_ps(maxLen, maxLen), lenSq), _mm_cmplt_ps(eps, lenSq));
    __m128 rsq = _mm_rsqrt_ps(lenSq);
    __m128 refined = _mm_add_ps(
        _mm_mul_ps(_mm_sub_ps(halfConst, _mm_mul_ps(_mm_mul_ps(rsq, rsq), _mm_mul_ps(halfConst, lenSq))), rsq),
        rsq);
    __m128 scaled = _mm_mul_ps(_mm_mul_ps(refined, vec), maxLen);
    return _mm_or_ps(_mm_and_ps(scaled, over), _mm_andnot_ps(over, vec));
}

} // namespace

// 0x141132F30 (1951B) - M2ModelUpdateRibbonEmitters
std::uint32_t M2ModelUpdateRibbonEmitters(__m128* model) {
    auto beginRibbon = reinterpret_cast<void (*)(std::uintptr_t)>(0x1414E9ED0ULL);
    auto updateRibbonParams = reinterpret_cast<void (*)(std::uintptr_t)>(0x1414E9EB0ULL);
    auto setRibbonVisible = reinterpret_cast<void (*)(std::uintptr_t, std::uint8_t)>(0x1414E9FB0ULL);
    auto setRibbonMaterial = reinterpret_cast<void (*)(std::uintptr_t, std::uint32_t, void*, void*, void*)>(0x1414EA410ULL);
    auto setRibbonMatrix = reinterpret_cast<void (*)(std::uintptr_t, const __m128*, std::uint64_t)>(0x1414EA0A0ULL);
    auto stepRibbon = reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t, std::uint8_t)>(0x1414EA7B0ULL);

    std::uintptr_t shared = *reinterpret_cast<std::uintptr_t*>(model[61].m128_u64[0] + 472);
    std::uintptr_t boneMats = *reinterpret_cast<std::uintptr_t*>(model[96].m128_u64[0] + 80);
    std::uint32_t ribbonCount = w101wq_at<std::uint16_t>(shared, 288);
    if (!ribbonCount) {
        return 0;
    }

    std::uintptr_t ribbonDefBase = static_cast<std::uintptr_t>(w101wq_at<std::uint32_t>(shared, 292)) |
                                   (static_cast<std::uintptr_t>(w101wq_at<std::uint16_t>(shared, 290)) << 32);
    std::uintptr_t matIdxBase = static_cast<std::uintptr_t>(w101wq_at<std::uint32_t>(shared, 156)) |
                                (static_cast<std::uintptr_t>(w101wq_at<std::uint16_t>(shared, 154)) << 32);

    for (std::uint32_t i = 0; i < ribbonCount; ++i) {
        std::uintptr_t def = ribbonDefBase + 176ULL * i;
        std::uintptr_t animState = model[89].m128_u64[1] + 80ULL * i;
        std::uintptr_t ribbon = *reinterpret_cast<std::uintptr_t*>(model[90].m128_u64[0] + 8ULL * i);

        beginRibbon(ribbon);
        updateRibbonParams(ribbon);
        w101wq_at<std::uint32_t>(ribbon, 460) = w101wq_at<std::uint32_t>(animState, 40);
        w101wq_at<std::uint32_t>(ribbon, 464) = w101wq_at<std::uint32_t>(animState, 52);
        setRibbonVisible(ribbon, w101wq_at<std::uint8_t>(animState, 76) != 0 ? 1 : 0);

        if ((w101wq_at<std::uint32_t>(shared, 16) & 0x20000U) != 0) {
            std::uint32_t texSlots = w101wq_at<std::uintptr_t>(ribbon, 288) ? 3U : 1U;
            __m128 matColor = *reinterpret_cast<const __m128*>(0x1425E8320ULL);
            float vecA[3]{0.0f, 0.0f, 0.0f};
            float vecB[3]{0.0f, 0.0f, 0.0f};
            std::uint16_t maxMats = w101wq_at<std::uint16_t>(shared, 96);

            for (std::uint32_t t = 0; t < texSlots; ++t) {
                std::uint16_t matIdx = *reinterpret_cast<const std::uint16_t*>(matIdxBase + 2ULL * (t + w101wq_at<std::uint8_t>(def, 175)));
                if (matIdx < maxMats) {
                    if ((model[0].m128_i8[8] & 1) != 0) {
                        std::uintptr_t matEntry = model[76].m128_u64[1] + (static_cast<std::uint64_t>(matIdx) << 6);
                        std::memcpy(&matColor, reinterpret_cast<const void*>(matEntry + 28), 16);
                        std::memcpy(vecA, reinterpret_cast<const void*>(matEntry + 52), 12);
                        std::memcpy(vecB, reinterpret_cast<const void*>(matEntry + 8), 12);
                    }
                    setRibbonMaterial(ribbon, t, &matColor, vecA, vecB);
                }
            }
        }

        std::int32_t mFlags = model[0].m128_i32[2];
        if ((mFlags & 4) != 0) {
            const __m128* boneM = reinterpret_cast<const __m128*>(boneMats + (static_cast<std::uint64_t>(w101wq_at<std::uint16_t>(def, 4)) << 6));
            __m128 localM[4] = {boneM[0], boneM[1], boneM[2], boneM[3]};
            __m128 worldM[4];
            const __m128* finalPtr = nullptr;

            __m128 ox = _mm_set1_ps(w101wq_at<float>(def, 8));
            __m128 oy = _mm_set1_ps(w101wq_at<float>(def, 12));
            __m128 oz = _mm_set1_ps(w101wq_at<float>(def, 16));

            if (model[1].m128_u64[0] == 0 || (mFlags & 0x4000) != 0) {
                __m128 disp = _mm_add_ps(_mm_add_ps(_mm_mul_ps(oy, localM[1]), _mm_mul_ps(ox, localM[0])), _mm_mul_ps(oz, localM[2]));
                float* r3 = reinterpret_cast<float*>(&localM[3]);
                float* dv = reinterpret_cast<float*>(&disp);
                r3[0] += dv[0];
                r3[1] += dv[1];
                r3[2] += dv[2];

                const __m128* parentM = &model[16];
                worldM[0] = w101wq_mul_row(localM[0], parentM);
                worldM[1] = w101wq_mul_row(localM[1], parentM);
                worldM[2] = w101wq_mul_row(localM[2], parentM);
                worldM[3] = w101wq_mul_row(localM[3], parentM);
                finalPtr = worldM;
            } else {
                const __m128* rootM = &model[8];
                worldM[0] = w101wq_mul_row(localM[0], rootM);
                worldM[1] = w101wq_mul_row(localM[1], rootM);
                worldM[2] = w101wq_mul_row(localM[2], rootM);
                worldM[3] = w101wq_mul_row(localM[3], rootM);

                __m128 disp = _mm_add_ps(_mm_add_ps(_mm_mul_ps(oy, worldM[1]), _mm_mul_ps(ox, worldM[0])), _mm_mul_ps(oz, worldM[2]));
                float* r3 = reinterpret_cast<float*>(&worldM[3]);
                float* dv = reinterpret_cast<float*>(&disp);
                r3[0] += dv[0];
                r3[1] += dv[1];
                r3[2] += dv[2];

                const __m128* sceneM = reinterpret_cast<const __m128*>(model[1].m128_u64[1] + 54424);
                localM[0] = w101wq_mul_row(worldM[0], sceneM);
                localM[1] = w101wq_mul_row(worldM[1], sceneM);
                localM[2] = w101wq_mul_row(worldM[2], sceneM);
                localM[3] = w101wq_mul_row(worldM[3], sceneM);
                finalPtr = localM;
            }

            setRibbonMatrix(ribbon, finalPtr, model[83].m128_u64[0]);
            stepRibbon(ribbon, 0, w101wq_at<std::uint8_t>(animState, 76) == 0 ? 1 : 0);
        }

        ribbonCount = w101wq_at<std::uint16_t>(shared, 288);
    }
    return ribbonCount;
}

// 0x14241EB50 (1950B) - PhysicsSolveContactFrictionConstraints
void PhysicsSolveContactFrictionConstraints(std::uintptr_t solver, std::uintptr_t bodyState) {
    std::int32_t manifoldCount = w101wq_at<std::int32_t>(solver, 56);
    if (manifoldCount <= 0) {
        return;
    }

    const __m128 kZero = *reinterpret_cast<const __m128*>(0x14296BEE0ULL);
    const __m128 kEps = *reinterpret_cast<const __m128*>(0x14296BF20ULL);
    const __m128 kHalf = *reinterpret_cast<const __m128*>(0x14296BF00ULL);
    const __m128 kSignMask = *reinterpret_cast<const __m128*>(0x1425E8340ULL);

    std::uintptr_t velsBase = w101wq_at<std::uintptr_t>(bodyState, 72);
    std::uintptr_t manifoldsBase = w101wq_at<std::uintptr_t>(solver, 24);
    std::uintptr_t contactsBase = w101wq_at<std::uintptr_t>(solver, 40);

    for (std::int32_t m = 0; m < manifoldCount; ++m) {
        std::uintptr_t mf = manifoldsBase + 496ULL * static_cast<std::uint64_t>(m);
        std::int32_t bodyA = w101wq_at<std::int32_t>(mf, 480);
        std::int32_t bodyB = w101wq_at<std::int32_t>(mf, 484);
        std::int32_t firstContact = w101wq_at<std::int32_t>(mf, 488);
        std::int16_t contactCount = w101wq_at<std::int16_t>(mf, 492);

        __m128 invIa0 = w101wq_at<__m128>(mf, 0);
        __m128 invIa1 = w101wq_at<__m128>(mf, 16);
        __m128 invIa2 = w101wq_at<__m128>(mf, 32);
        __m128 invIb0 = w101wq_at<__m128>(mf, 64);
        __m128 invIb1 = w101wq_at<__m128>(mf, 80);
        __m128 invIb2 = w101wq_at<__m128>(mf, 96);
        __m128 normal = w101wq_at<__m128>(mf, 192);
        __m128 t0 = w101wq_at<__m128>(mf, 208);
        __m128 t1 = w101wq_at<__m128>(mf, 224);

        __m128 invMassVec = w101wq_at<__m128>(mf, 384);
        __m128 invMassA = _mm_shuffle_ps(invMassVec, invMassVec, 0x00);
        __m128 invMassB = _mm_shuffle_ps(invMassVec, invMassVec, 0x55);

        __m128 vA = *reinterpret_cast<__m128*>(velsBase + 32ULL * static_cast<std::uint64_t>(bodyA));
        __m128 wA = *reinterpret_cast<__m128*>(velsBase + 32ULL * static_cast<std::uint64_t>(bodyA) + 16);
        __m128 vB = *reinterpret_cast<__m128*>(velsBase + 32ULL * static_cast<std::uint64_t>(bodyB));
        __m128 wB = *reinterpret_cast<__m128*>(velsBase + 32ULL * static_cast<std::uint64_t>(bodyB) + 16);

        __m128 totalNormalImp = kZero;
        for (std::int16_t c = 0; c < contactCount; ++c) {
            __m128 cData = *reinterpret_cast<const __m128*>(contactsBase + 96ULL * static_cast<std::uint64_t>(firstContact + c) + 64);
            totalNormalImp = _mm_add_ps(totalNormalImp, _mm_shuffle_ps(cData, cData, 0xFF));
        }

        // Rolling friction clamp
        __m128 rollImpOld = w101wq_at<__m128>(mf, 416);
        __m128 fricParams = w101wq_at<__m128>(mf, 448);
        __m128 dw = _mm_sub_ps(wA, wB);
        __m128 maxRoll = _mm_mul_ps(_mm_shuffle_ps(fricParams, fricParams, 0xAA), totalNormalImp);
        __m128 rollCand = _mm_add_ps(
            _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(dw, dw, 0x55), w101wq_at<__m128>(mf, 144)),
                           _mm_mul_ps(_mm_shuffle_ps(dw, dw, 0x00), w101wq_at<__m128>(mf, 128))),
                _mm_mul_ps(_mm_shuffle_ps(dw, dw, 0xAA), w101wq_at<__m128>(mf, 160))),
            rollImpOld);
        __m128 rollImpNew = w101wq_clamp_len(rollCand, maxRoll, kEps, kHalf);
        w101wq_at<__m128>(mf, 416) = rollImpNew;

        __m128 dRoll = _mm_sub_ps(rollImpNew, rollImpOld);
        __m128 dRx = _mm_shuffle_ps(dRoll, dRoll, 0x00);
        __m128 dRy = _mm_shuffle_ps(dRoll, dRoll, 0x55);
        __m128 dRz = _mm_shuffle_ps(dRoll, dRoll, 0xAA);
        wB = _mm_add_ps(wB, _mm_add_ps(_mm_add_ps(_mm_mul_ps(dRx, invIb0), _mm_mul_ps(dRy, invIb1)), _mm_mul_ps(dRz, invIb2)));
        wA = _mm_sub_ps(wA, _mm_add_ps(_mm_add_ps(_mm_mul_ps(dRx, invIa0), _mm_mul_ps(dRy, invIa1)), _mm_mul_ps(dRz, invIa2)));

        // 2D tangent friction
        __m128 dv = _mm_sub_ps(vB, vA);
        __m128 kMat = w101wq_at<__m128>(mf, 432);
        __m128 tangImp = w101wq_at<__m128>(mf, 400);

        float relT0 = _mm_cvtss_f32(w101wq_dot3(dv, t0)) +
                      _mm_cvtss_f32(w101wq_dot3(wB, w101wq_at<__m128>(mf, 272))) -
                      _mm_cvtss_f32(w101wq_dot3(wA, w101wq_at<__m128>(mf, 256)));
        float relT1 = _mm_cvtss_f32(w101wq_dot3(dv, t1)) +
                      _mm_cvtss_f32(w101wq_dot3(wB, w101wq_at<__m128>(mf, 336))) -
                      _mm_cvtss_f32(w101wq_dot3(wA, w101wq_at<__m128>(mf, 320)));

        float k00 = _mm_cvtss_f32(kMat);
        float k01 = _mm_cvtss_f32(_mm_shuffle_ps(kMat, kMat, 0x55));
        float k11 = _mm_cvtss_f32(_mm_shuffle_ps(kMat, kMat, 0xAA));

        __m128 tangOld = _mm_setr_ps(_mm_cvtss_f32(tangImp), _mm_cvtss_f32(_mm_shuffle_ps(tangImp, tangImp, 0x55)), 0.0f, 0.0f);
        __m128 tangDelta = _mm_setr_ps(-(k00 * relT0 + k01 * relT1), -(k11 * relT1 + k01 * relT0), 0.0f, 0.0f);
        __m128 tangCand = _mm_add_ps(tangDelta, tangOld);
        __m128 maxTang = _mm_mul_ps(_mm_shuffle_ps(fricParams, fricParams, 0x00), totalNormalImp);
        __m128 maxTwist = _mm_mul_ps(_mm_shuffle_ps(fricParams, fricParams, 0x55), totalNormalImp);
        __m128 tangNew = w101wq_clamp_len(tangCand, maxTang, kEps, kHalf);
        __m128 dTang = _mm_sub_ps(tangNew, tangOld);

        __m128 dT0 = _mm_shuffle_ps(dTang, dTang, 0x00);
        __m128 dT1 = _mm_shuffle_ps(dTang, dTang, 0x55);
        __m128 linImp = _mm_add_ps(_mm_mul_ps(dT1, t1), _mm_mul_ps(dT0, t0));
        vB = _mm_add_ps(vB, _mm_mul_ps(linImp, invMassB));
        vA = _mm_sub_ps(vA, _mm_mul_ps(linImp, invMassA));
        wA = _mm_sub_ps(wA, _mm_add_ps(_mm_mul_ps(dT1, w101wq_at<__m128>(mf, 352)), _mm_mul_ps(dT0, w101wq_at<__m128>(mf, 304))));
        wB = _mm_add_ps(wB, _mm_add_ps(_mm_mul_ps(dT1, w101wq_at<__m128>(mf, 368)), _mm_mul_ps(dT0, w101wq_at<__m128>(mf, 288))));

        // Twist friction around normal
        __m128 twistRel = w101wq_dot3(_mm_sub_ps(wB, wA), normal);
        __m128 twistOld = _mm_shuffle_ps(tangImp, tangImp, 0xAA);
        __m128 twistNew = _mm_max_ps(
            _mm_xor_ps(maxTwist, kSignMask),
            _mm_min_ps(
                _mm_add_ps(_mm_mul_ps(_mm_xor_ps(_mm_shuffle_ps(kMat, kMat, 0xFF), kSignMask), twistRel), twistOld),
                maxTwist));

        float outTang[4];
        _mm_storeu_ps(outTang, tangImp);
        outTang[0] = _mm_cvtss_f32(tangNew);
        outTang[1] = _mm_cvtss_f32(_mm_shuffle_ps(tangNew, tangNew, 0x55));
        outTang[2] = _mm_cvtss_f32(twistNew);
        w101wq_at<__m128>(mf, 400) = _mm_loadu_ps(outTang);

        __m128 dTw = _mm_mul_ps(_mm_sub_ps(twistNew, twistOld), normal);
        __m128 dTwX = _mm_shuffle_ps(dTw, dTw, 0x00);
        __m128 dTwY = _mm_shuffle_ps(dTw, dTw, 0x55);
        __m128 dTwZ = _mm_shuffle_ps(dTw, dTw, 0xAA);
        wA = _mm_sub_ps(wA, _mm_add_ps(_mm_add_ps(_mm_mul_ps(dTwX, invIa0), _mm_mul_ps(dTwY, invIa1)), _mm_mul_ps(dTwZ, invIa2)));
        wB = _mm_add_ps(wB, _mm_add_ps(_mm_add_ps(_mm_mul_ps(dTwY, invIb1), _mm_mul_ps(dTwX, invIb0)), _mm_mul_ps(dTwZ, invIb2)));

        // Normal contact impulses
        for (std::int16_t c = 0; c < contactCount; ++c) {
            std::uintptr_t cp = contactsBase + 96ULL * static_cast<std::uint64_t>(firstContact + c);
            __m128 cParam = *reinterpret_cast<__m128*>(cp + 64);
            __m128 oldImp = _mm_shuffle_ps(cParam, cParam, 0xFF);
            __m128 jv = _mm_sub_ps(
                _mm_add_ps(_mm_mul_ps(_mm_sub_ps(vB, vA), normal), _mm_mul_ps(wB, *reinterpret_cast<const __m128*>(cp + 32))),
                _mm_mul_ps(wA, *reinterpret_cast<const __m128*>(cp)));
            __m128 sumJv = _mm_add_ps(
                _mm_add_ps(_mm_add_ps(_mm_shuffle_ps(jv, jv, 0x55), _mm_shuffle_ps(jv, jv, 0x00)), _mm_shuffle_ps(jv, jv, 0xAA)),
                _mm_shuffle_ps(cParam, cParam, 0xAA));
            __m128 cfmTerm = _mm_mul_ps(_mm_shuffle_ps(cParam, cParam, 0x55), oldImp);
            __m128 negEffMass = _mm_xor_ps(_mm_shuffle_ps(cParam, cParam, 0x00), kSignMask);
            __m128 newImp = _mm_max_ps(_mm_add_ps(_mm_mul_ps(_mm_add_ps(sumJv, cfmTerm), negEffMass), oldImp), kZero);

            float cpF[4];
            _mm_storeu_ps(cpF, cParam);
            cpF[3] = _mm_cvtss_f32(newImp);
            *reinterpret_cast<__m128*>(cp + 64) = _mm_loadu_ps(cpF);

            __m128 dImp = _mm_sub_ps(newImp, oldImp);
            __m128 nImp = _mm_mul_ps(dImp, normal);
            vB = _mm_add_ps(vB, _mm_mul_ps(nImp, invMassB));
            vA = _mm_sub_ps(vA, _mm_mul_ps(nImp, invMassA));
            wA = _mm_sub_ps(wA, _mm_mul_ps(dImp, *reinterpret_cast<const __m128*>(cp + 16)));
            wB = _mm_add_ps(wB, _mm_mul_ps(dImp, *reinterpret_cast<const __m128*>(cp + 48)));
        }

        *reinterpret_cast<__m128*>(velsBase + 32ULL * static_cast<std::uint64_t>(bodyA)) = vA;
        *reinterpret_cast<__m128*>(velsBase + 32ULL * static_cast<std::uint64_t>(bodyA) + 16) = wA;
        *reinterpret_cast<__m128*>(velsBase + 32ULL * static_cast<std::uint64_t>(bodyB)) = vB;
        *reinterpret_cast<__m128*>(velsBase + 32ULL * static_cast<std::uint64_t>(bodyB) + 16) = wB;
    }
}

} // namespace wow
