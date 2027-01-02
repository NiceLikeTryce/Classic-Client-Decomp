#include "wow/math.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

namespace {

template <typename T>
inline T& w101mc_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

static inline __m128 loadConst128(uintptr_t addr) {
    return _mm_loadu_ps(reinterpret_cast<const float*>(addr));
}

static inline __m128 dot3Broadcast(__m128 a, __m128 b) {
    __m128 prod = _mm_mul_ps(a, b);
    __m128 shuf = _mm_shuffle_ps(prod, prod, 153);
    float s = _mm_cvtss_f32(prod) + _mm_cvtss_f32(shuf) + _mm_cvtss_f32(_mm_shuffle_ps(shuf, shuf, 85));
    return _mm_set1_ps(s);
}

static inline __m128 normRsqrt(__m128 lenSq, __m128 half) {
    __m128 r = _mm_rsqrt_ps(lenSq);
    return _mm_add_ps(_mm_mul_ps(_mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(lenSq, half), _mm_mul_ps(r, r))), r), r);
}

static inline __m128 quatInvRotate(__m128 q, __m128 v) {
    __m128 qyzx = _mm_shuffle_ps(q, q, 201);
    __m128 qw = _mm_shuffle_ps(q, q, 255);
    __m128 t1 = _mm_sub_ps(_mm_mul_ps(qyzx, v), _mm_mul_ps(_mm_shuffle_ps(v, v, 201), q));
    __m128 t2 = _mm_add_ps(_mm_shuffle_ps(t1, t1, 201), _mm_mul_ps(v, qw));
    __m128 t3 = _mm_sub_ps(_mm_mul_ps(t2, qyzx), _mm_mul_ps(_mm_shuffle_ps(t2, t2, 201), q));
    __m128 t4 = _mm_shuffle_ps(t3, t3, 201);
    return _mm_add_ps(_mm_add_ps(t4, t4), v);
}

static inline __m128 quatRotate(__m128 q, __m128 v) {
    __m128 qyzx = _mm_shuffle_ps(q, q, 201);
    __m128 qw = _mm_shuffle_ps(q, q, 255);
    __m128 t1 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 201), q), _mm_mul_ps(v, qyzx));
    __m128 t2 = _mm_add_ps(_mm_mul_ps(qw, v), _mm_shuffle_ps(t1, t1, 201));
    __m128 t3 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(t2, t2, 201), q), _mm_mul_ps(t2, qyzx));
    __m128 t4 = _mm_shuffle_ps(t3, t3, 201);
    return _mm_add_ps(_mm_add_ps(t4, t4), v);
}

struct GjkResult {
    __m128 hitPos;
    __m128 hitNormal;
    __m128 hitFraction;
    uint64_t pad30;
};

struct GjkInput {
    const __m128* shapeA;
    int32_t typeA;
    int32_t pad0C;
    __m128 radiusA;
    uintptr_t shapeB;
    int32_t typeB;
    int32_t pad2C;
    __m128 radiusB;
    __m128 xformPos;
    __m128 xformRot;
    __m128 startPos;
    __m128 sweepRot;
    __m128 sweepDelta;
    __m128 maxFraction;
    uint8_t allowZeroHit;
    uint8_t pad91;
};

struct SphereShape {
    __m128 center;
    uint32_t radiusBits;
    int32_t pad14;
    uint64_t pad18;
};

using GjkConservativeFn = uint8_t (__fastcall*)(GjkResult* res, const GjkInput* in);
using SphereSweepFn = uint8_t (__fastcall*)(const SphereShape* sphere, uintptr_t outHit, uintptr_t sweep, const __m128* xform);

} // namespace

// 0x1423FD670 (2037B) - PhysicsCapsuleConvexSweep
uint8_t __fastcall PhysicsCapsuleConvexSweep(
    const __m128* capsule,
    uintptr_t outHit,
    uintptr_t sweep,
    const __m128* xform
) {
    const __m128 kZero = loadConst128(0x14296AEA0ULL);
    const __m128 kOne = loadConst128(0x14296AEB0ULL);
    const __m128 kHalf = loadConst128(0x14296AF10ULL);
    const __m128 kEps = loadConst128(0x14296AF60ULL);
    const __m128 kSignMask = loadConst128(0x1425E8340ULL);
    const __m128 kTwo = loadConst128(0x14296AF20ULL);
    const __m128 kParEps = loadConst128(0x14296AF30ULL);

    auto finishHit = [outHit]() -> uint8_t {
        w101mc_at<int32_t>(outHit + 52) = 0;
        w101mc_at<int32_t>(outHit + 48) = -1;
        w101mc_at<int16_t>(outHit + 56) = -1;
        w101mc_at<uint64_t>(outHit + 60) = 0;
        return 1;
    };

    int32_t sweepVertCount = w101mc_at<int32_t>(sweep + 56);
    if (sweepVertCount > 0) {
        GjkInput in = {};
        in.shapeA = capsule;
        in.typeA = 2;
        in.radiusA = _mm_set1_ps(_mm_cvtss_f32(capsule[2]));
        in.shapeB = w101mc_at<uintptr_t>(sweep + 48);
        in.typeB = sweepVertCount;
        in.radiusB = _mm_max_ps(loadConst128(0x142968550ULL), *reinterpret_cast<const __m128*>(sweep + 80));
        in.xformPos = xform[0];
        in.xformRot = xform[1];
        in.startPos = *reinterpret_cast<const __m128*>(sweep);
        in.sweepRot = *reinterpret_cast<const __m128*>(sweep + 64);
        in.sweepDelta = _mm_sub_ps(*reinterpret_cast<const __m128*>(sweep + 16), in.startPos);
        in.maxFraction = *reinterpret_cast<const __m128*>(sweep + 32);
        in.allowZeroHit = w101mc_at<uint8_t>(sweep + 114);
        in.pad91 = 0;

        GjkResult gjkRes = { kZero, kZero, kOne, 0 };
        if (reinterpret_cast<GjkConservativeFn>(0x142404940ULL)(&gjkRes, &in)) {
            *reinterpret_cast<__m128*>(outHit) = gjkRes.hitPos;
            *reinterpret_cast<__m128*>(outHit + 16) = gjkRes.hitNormal;
            *reinterpret_cast<__m128*>(outHit + 32) = gjkRes.hitFraction;
            return finishHit();
        }
        return 0;
    }

    auto sphereSweep = reinterpret_cast<SphereSweepFn>(0x1423FDE70ULL);
    uint32_t capRadBits = 0;
    float capRadF = _mm_cvtss_f32(capsule[2]);
    std::memcpy(&capRadBits, &capRadF, 4);

    __m128 p0 = capsule[0];
    __m128 axis = _mm_sub_ps(capsule[1], p0);
    __m128 axisLenSq = dot3Broadcast(axis, axis);
    if (_mm_movemask_ps(_mm_cmplt_ps(kEps, axisLenSq)) != 15) {
        SphereShape sp = {};
        sp.center = _mm_mul_ps(_mm_add_ps(p0, capsule[1]), kHalf);
        sp.radiusBits = capRadBits;
        sp.pad14 = -1;
        return sphereSweep(&sp, outHit, sweep, xform);
    }

    __m128 q = xform[1];
    __m128 startW = *reinterpret_cast<const __m128*>(sweep);
    __m128 localStart = quatInvRotate(q, _mm_sub_ps(startW, xform[0]));
    __m128 axisLen = _mm_sqrt_ps(axisLenSq);
    __m128 totalRad = _mm_add_ps(_mm_set1_ps(capRadF), *reinterpret_cast<const __m128*>(sweep + 80));
    __m128 totalRadSq = _mm_mul_ps(totalRad, totalRad);
    __m128 axisDir = _mm_mul_ps(normRsqrt(axisLenSq, kHalf), axis);

    __m128 relStart = _mm_sub_ps(localStart, p0);
    __m128 projStart = dot3Broadcast(axisDir, relStart);
    __m128 perpStart = _mm_sub_ps(relStart, _mm_mul_ps(projStart, axisDir));
    __m128 perpDistSq = dot3Broadcast(perpStart, perpStart);

    if (_mm_movemask_ps(_mm_cmplt_ps(perpDistSq, totalRadSq)) == 15) {
        __m128 clampedAxis = _mm_mul_ps(_mm_max_ps(kZero, _mm_min_ps(projStart, axisLen)), axisDir);
        __m128 diff = _mm_sub_ps(relStart, clampedAxis);
        if (_mm_movemask_ps(_mm_cmplt_ps(dot3Broadcast(diff, diff), totalRadSq)) != 15) {
            SphereShape sp = {};
            sp.center = _mm_add_ps(p0, clampedAxis);
            sp.radiusBits = capRadBits;
            sp.pad14 = -1;
            return sphereSweep(&sp, outHit, sweep, xform);
        }
        if (w101mc_at<uint8_t>(sweep + 114)) {
            __m128 deltaW = _mm_sub_ps(*reinterpret_cast<const __m128*>(sweep + 16), startW);
            __m128 dLenSq = dot3Broadcast(deltaW, deltaW);
            if (_mm_movemask_ps(_mm_cmplt_ps(kEps, dLenSq)) == 15) {
                deltaW = _mm_mul_ps(deltaW, normRsqrt(dLenSq, kHalf));
            }
            *reinterpret_cast<__m128*>(outHit) = startW;
            *reinterpret_cast<__m128*>(outHit + 16) = deltaW;
            *reinterpret_cast<__m128*>(outHit + 32) = kZero;
            return finishHit();
        }
        return 0;
    }

    __m128 deltaW = _mm_sub_ps(*reinterpret_cast<const __m128*>(sweep + 16), startW);
    __m128 localDelta = quatInvRotate(q, deltaW);
    __m128 deltaLenSq = dot3Broadcast(localDelta, localDelta);
    if (_mm_movemask_ps(_mm_cmplt_ps(kEps, deltaLenSq)) != 15) {
        return 0;
    }

    __m128 maxFrac = *reinterpret_cast<const __m128*>(sweep + 32);
    __m128 deltaLen = _mm_sqrt_ps(deltaLenSq);
    __m128 rayDir = _mm_mul_ps(normRsqrt(deltaLenSq, kHalf), localDelta);
    __m128 projEnd = dot3Broadcast(_mm_add_ps(_mm_mul_ps(maxFrac, localDelta), relStart), axisDir);
    __m128 negRad = _mm_xor_ps(kSignMask, totalRad);

    if (_mm_movemask_ps(_mm_cmplt_ps(projStart, negRad)) == 15 &&
        _mm_movemask_ps(_mm_cmplt_ps(projEnd, negRad)) == 15) {
        return 0;
    }

    __m128 hiBound = _mm_add_ps(totalRad, axisLen);
    if (_mm_movemask_ps(_mm_cmplt_ps(hiBound, projStart)) == 15 &&
        _mm_movemask_ps(_mm_cmplt_ps(hiBound, projEnd)) == 15) {
        return 0;
    }

    __m128 dirDotAxis = dot3Broadcast(rayDir, axisDir);
    __m128 sinSq = _mm_sub_ps(kOne, _mm_mul_ps(dirDotAxis, dirDotAxis));
    if (_mm_movemask_ps(_mm_cmplt_ps(sinSq, kParEps)) == 15) {
        return 0;
    }

    __m128 rayDotStart = dot3Broadcast(rayDir, relStart);
    __m128 rcpSinSq = _mm_rcp_ps(sinSq);
    __m128 validSin = _mm_cmplt_ps(kEps, _mm_max_ps(_mm_sub_ps(kZero, sinSq), sinSq));
    __m128 invSinSq = _mm_or_ps(
        _mm_and_ps(_mm_mul_ps(_mm_sub_ps(kTwo, _mm_mul_ps(rcpSinSq, sinSq)), rcpSinSq), validSin),
        _mm_andnot_ps(validSin, kZero));

    __m128 tClosest = _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(dirDotAxis, projStart), rayDotStart), invSinSq);
    __m128 sClosest = _mm_mul_ps(_mm_sub_ps(projStart, _mm_mul_ps(rayDotStart, dirDotAxis)), invSinSq);
    __m128 sepVec = _mm_sub_ps(_mm_add_ps(_mm_mul_ps(tClosest, rayDir), relStart), _mm_mul_ps(sClosest, axisDir));
    __m128 sepDistSq = dot3Broadcast(sepVec, sepVec);
    if (_mm_movemask_ps(_mm_cmplt_ps(totalRadSq, sepDistSq)) == 15) {
        return 0;
    }

    __m128 hitT = _mm_sub_ps(tClosest, _mm_sqrt_ps(_mm_mul_ps(_mm_sub_ps(totalRadSq, sepDistSq), invSinSq)));
    __m128 hitS = _mm_add_ps(_mm_mul_ps(hitT, dirDotAxis), projStart);

    if (_mm_movemask_ps(_mm_cmplt_ps(hitS, kZero)) == 15) {
        SphereShape sp = {};
        sp.center = p0;
        sp.radiusBits = capRadBits;
        sp.pad14 = -1;
        return sphereSweep(&sp, outHit, sweep, xform);
    }
    if (_mm_movemask_ps(_mm_cmplt_ps(axisLen, hitS)) == 15) {
        SphereShape sp = {};
        sp.center = capsule[1];
        sp.radiusBits = capRadBits;
        sp.pad14 = -1;
        return sphereSweep(&sp, outHit, sweep, xform);
    }

    if (_mm_movemask_ps(_mm_cmplt_ps(hitT, kZero)) == 15 ||
        _mm_movemask_ps(_mm_cmplt_ps(_mm_mul_ps(maxFrac, deltaLen), hitT)) == 15) {
        return 0;
    }

    __m128 hitRel = _mm_add_ps(_mm_mul_ps(hitT, rayDir), relStart);
    __m128 nVec = _mm_sub_ps(hitRel, _mm_mul_ps(hitS, axisDir));
    __m128 nLenSq = dot3Broadcast(nVec, nVec);
    __m128 localNormal = (_mm_movemask_ps(_mm_cmplt_ps(kEps, nLenSq)) == 15)
        ? _mm_mul_ps(nVec, normRsqrt(nLenSq, kHalf))
        : _mm_xor_ps(kSignMask, rayDir);

    __m128 localContact = _mm_sub_ps(_mm_add_ps(p0, hitRel), _mm_mul_ps(localNormal, *reinterpret_cast<const __m128*>(sweep + 80)));
    __m128 hitFrac = _mm_div_ps(hitT, deltaLen);

    *reinterpret_cast<__m128*>(outHit) = _mm_add_ps(quatRotate(xform[1], localContact), xform[0]);
    *reinterpret_cast<__m128*>(outHit + 32) = _mm_min_ps(hitFrac, maxFrac);
    *reinterpret_cast<__m128*>(outHit + 16) = quatRotate(xform[1], localNormal);
    return finishHit();
}

} // namespace wow
