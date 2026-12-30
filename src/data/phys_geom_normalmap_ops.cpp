#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

namespace {

struct PhysBodyVel32 {
    __m128 lin;
    __m128 ang;
};
static_assert(sizeof(PhysBodyVel32) == 32, "PhysBodyVel32 size mismatch");

struct PhysInvInertia64 {
    __m128 col0;
    __m128 col1;
    __m128 col2;
    __m128 pad;
};
static_assert(sizeof(PhysInvInertia64) == 64, "PhysInvInertia64 size mismatch");

struct PhysStepCtx {
    __m128 dt;
    u8 pad10[56];
    PhysBodyVel32* vels;
    PhysInvInertia64* invInertias;
};
static_assert(offsetof(PhysStepCtx, vels) == 72, "PhysStepCtx::vels offset mismatch");
static_assert(offsetof(PhysStepCtx, invInertias) == 80, "PhysStepCtx::invInertias offset mismatch");

struct PhysJointRow {
    u8 pad00[128];
    float invMassA;
    float invMassB;
    u8 pad88[48];
    i32 bodyIdxA;
    i32 bodyIdxB;
};
static_assert(offsetof(PhysJointRow, invMassA) == 128, "PhysJointRow::invMassA offset mismatch");
static_assert(offsetof(PhysJointRow, bodyIdxA) == 184, "PhysJointRow::bodyIdxA offset mismatch");

struct PhysJointState {
    __m128 pad00[5];
    __m128 effMass[3];
    __m128 pad80;
    __m128 accumImpulse;
    __m128 jacA[3];
    __m128 padD0;
    __m128 jacB[3];
    __m128 pad110;
    __m128 biasBasis[3];
    __m128 pad150;
    __m128 frictionImpulse;
    __m128 frictionLimit;
};
static_assert(offsetof(PhysJointState, effMass) == 80, "PhysJointState::effMass offset mismatch");
static_assert(offsetof(PhysJointState, accumImpulse) == 144, "PhysJointState::accumImpulse offset mismatch");
static_assert(offsetof(PhysJointState, jacA) == 160, "PhysJointState::jacA offset mismatch");
static_assert(offsetof(PhysJointState, jacB) == 224, "PhysJointState::jacB offset mismatch");
static_assert(offsetof(PhysJointState, biasBasis) == 288, "PhysJointState::biasBasis offset mismatch");
static_assert(offsetof(PhysJointState, frictionImpulse) == 352, "PhysJointState::frictionImpulse offset mismatch");
static_assert(offsetof(PhysJointState, frictionLimit) == 368, "PhysJointState::frictionLimit offset mismatch");

__m128 Dot3(__m128 a, __m128 b) {
    const __m128 p = _mm_mul_ps(a, b);
    const __m128 y = _mm_shuffle_ps(p, p, 0x55);
    const __m128 z = _mm_shuffle_ps(p, p, 0xAA);
    return _mm_shuffle_ps(_mm_add_ss(_mm_add_ss(p, y), z), _mm_add_ss(_mm_add_ss(p, y), z), 0);
}

__m128 Cross3(__m128 a, __m128 b) {
    return _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(a, a, 201), _mm_shuffle_ps(b, b, 210)),
        _mm_mul_ps(_mm_shuffle_ps(a, a, 210), _mm_shuffle_ps(b, b, 201)));
}

__m128 SafeRcp(__m128 v) {
    const __m128 zero = _mm_setzero_ps();
    const __m128 eps = _mm_set1_ps(1.1920929e-7f);
    const __m128 two = _mm_set1_ps(2.0f);
    const __m128 absV = _mm_max_ps(_mm_sub_ps(zero, v), v);
    const __m128 mask = _mm_cmplt_ps(eps, absV);
    const __m128 r = _mm_rcp_ps(v);
    const __m128 nr = _mm_mul_ps(_mm_sub_ps(two, _mm_mul_ps(v, r)), r);
    return _mm_or_ps(_mm_and_ps(nr, mask), _mm_andnot_ps(mask, zero));
}

__m128 MulMat3Vec(__m128 c0, __m128 c1, __m128 c2, __m128 v) {
    return _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0), c0),
                   _mm_mul_ps(_mm_shuffle_ps(v, v, 85), c1)),
        _mm_mul_ps(_mm_shuffle_ps(v, v, 170), c2));
}

__m128 MulMat3TVec(__m128 c0, __m128 c1, __m128 c2, __m128 v) {
    const __m128 d0 = Dot3(c0, v);
    const __m128 d1 = Dot3(c1, v);
    const __m128 d2 = Dot3(c2, v);
    return _mm_shuffle_ps(_mm_shuffle_ps(d0, d1, 0), d2, 8);
}

} // namespace

// 0x1423FFDE0 (1254B)
void PhysClosestPointOnTriangle(const float* rawTriVerts, const float* rawPoint, float* outClosest) {
    const __m128 a = _mm_loadu_ps(rawTriVerts);
    const __m128 b = _mm_loadu_ps(rawTriVerts + 4);
    const __m128 c = _mm_loadu_ps(rawTriVerts + 8);
    const __m128 p = _mm_loadu_ps(rawPoint);
    const __m128 zero = _mm_setzero_ps();

    const __m128 ap = _mm_sub_ps(a, p);
    const __m128 bp = _mm_sub_ps(b, p);
    const __m128 cp = _mm_sub_ps(c, p);
    const __m128 ab = _mm_sub_ps(bp, ap);
    const __m128 ac = _mm_sub_ps(cp, ap);
    const __m128 bc = _mm_sub_ps(cp, bp);

    const __m128 d1 = _mm_sub_ps(zero, Dot3(ab, ap));
    const __m128 d2 = _mm_sub_ps(zero, Dot3(ac, ap));
    if (_mm_movemask_ps(_mm_cmple_ps(d1, zero)) == 15 && _mm_movemask_ps(_mm_cmple_ps(d2, zero)) == 15) {
        _mm_storeu_ps(outClosest, a);
        return;
    }

    const __m128 d3 = Dot3(ab, bp);
    const __m128 d4 = _mm_sub_ps(zero, Dot3(bc, bp));
    if (_mm_movemask_ps(_mm_cmple_ps(d3, zero)) == 15 && _mm_movemask_ps(_mm_cmple_ps(d4, zero)) == 15) {
        _mm_storeu_ps(outClosest, b);
        return;
    }

    const __m128 d5 = Dot3(ac, cp);
    const __m128 d6 = Dot3(bc, cp);
    if (_mm_movemask_ps(_mm_cmple_ps(d5, zero)) == 15 && _mm_movemask_ps(_mm_cmple_ps(d6, zero)) == 15) {
        _mm_storeu_ps(outClosest, c);
        return;
    }

    const __m128 n = Cross3(ac, ab);
    const __m128 va = Dot3(Cross3(cp, bp), n);
    const __m128 vb = Dot3(Cross3(ap, cp), n);
    const __m128 vc = Dot3(Cross3(bp, ap), n);

    __m128 res;
    if (_mm_movemask_ps(_mm_cmplt_ps(zero, d3)) == 15 &&
        _mm_movemask_ps(_mm_cmplt_ps(zero, d1)) == 15 &&
        _mm_movemask_ps(_mm_cmple_ps(vc, zero)) == 15) {
        const __m128 inv = SafeRcp(_mm_add_ps(d1, d3));
        res = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(inv, d3), a), _mm_mul_ps(_mm_mul_ps(inv, d1), b));
    } else if (_mm_movemask_ps(_mm_cmplt_ps(zero, d5)) == 15 &&
               _mm_movemask_ps(_mm_cmplt_ps(zero, d2)) == 15 &&
               _mm_movemask_ps(_mm_cmple_ps(vb, zero)) == 15) {
        const __m128 inv = SafeRcp(_mm_add_ps(d2, d5));
        res = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(inv, d5), a), _mm_mul_ps(_mm_mul_ps(inv, d2), c));
    } else if (_mm_movemask_ps(_mm_cmplt_ps(zero, d6)) == 15 &&
               _mm_movemask_ps(_mm_cmplt_ps(zero, d4)) == 15 &&
               _mm_movemask_ps(_mm_cmple_ps(va, zero)) == 15) {
        const __m128 inv = SafeRcp(_mm_add_ps(d4, d6));
        res = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(inv, d6), b), _mm_mul_ps(_mm_mul_ps(inv, d4), c));
    } else {
        const __m128 inv = SafeRcp(_mm_add_ps(_mm_add_ps(va, vb), vc));
        res = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_mul_ps(inv, va), a), _mm_mul_ps(_mm_mul_ps(inv, vb), b)),
            _mm_mul_ps(_mm_mul_ps(inv, vc), c));
    }
    _mm_storeu_ps(outClosest, res);
}

// 0x14150F720 (1236B)
u8 NormalizeNormalMapRgba(u8* pixels, u32 width, u32 height) {
    u8 allPosX = 1;
    for (u32 y = 0; y < height; ++y) {
        for (u32 x = 0; x < width; ++x) {
            const float fx = (static_cast<float>(pixels[0]) * 0.0039215689f - 0.5f) * 2.0f;
            const float fy = (static_cast<float>(pixels[1]) * 0.0039215689f - 0.5f) * 2.0f;
            const float fz = (static_cast<float>(pixels[2]) * 0.0039215689f - 0.5f) * 2.0f;
            pixels[0] = 0;
            allPosX &= (fx >= 0.0f) ? 1 : 0;
            const float invLen = 1.0f / std::sqrt(fx * fx + fy * fy + fz * fz);
            pixels[1] = static_cast<u8>(static_cast<i32>((fy * invLen + 1.0f) * 127.5f));
            pixels[2] = static_cast<u8>(static_cast<i32>((fz * invLen + 1.0f) * 127.5f));
            pixels += 4;
        }
    }
    return allPosX;
}

// 0x142419B50 (1112B)
u64 PhysSolveJointConstraint(void* rawJoint, const void* rawStepCtx, const void* rawBodies) {
    auto* joint = static_cast<PhysJointState*>(rawJoint);
    const auto* step = static_cast<const PhysStepCtx*>(rawStepCtx);
    const auto* row = static_cast<const PhysJointRow*>(rawBodies);

    const i32 idxA = row->bodyIdxA;
    const i32 idxB = row->bodyIdxB;
    PhysBodyVel32 velA = step->vels[idxA];
    PhysBodyVel32 velB = step->vels[idxB];
    const PhysInvInertia64& invA = step->invInertias[idxA];
    const PhysInvInertia64& invB = step->invInertias[idxB];

    const __m128 relLin = _mm_sub_ps(
        _mm_setzero_ps(),
        _mm_sub_ps(
            _mm_sub_ps(_mm_add_ps(MulMat3Vec(joint->jacB[0], joint->jacB[1], joint->jacB[2], velB.ang), velB.lin), velA.lin),
            MulMat3Vec(joint->jacA[0], joint->jacA[1], joint->jacA[2], velA.ang)));
    const __m128 impulse = MulMat3Vec(joint->effMass[0], joint->effMass[1], joint->effMass[2], relLin);

    velA.lin = _mm_sub_ps(velA.lin, _mm_mul_ps(_mm_set1_ps(row->invMassA), impulse));
    velB.lin = _mm_add_ps(velB.lin, _mm_mul_ps(_mm_set1_ps(row->invMassB), impulse));
    joint->accumImpulse = _mm_add_ps(impulse, joint->accumImpulse);

    const __m128 tauA = MulMat3TVec(joint->jacA[0], joint->jacA[1], joint->jacA[2], impulse);
    const __m128 tauB = MulMat3TVec(joint->jacB[0], joint->jacB[1], joint->jacB[2], impulse);
    velA.ang = _mm_sub_ps(velA.ang, MulMat3Vec(invA.col0, invA.col1, invA.col2, tauA));
    velB.ang = _mm_add_ps(velB.ang, MulMat3Vec(invB.col0, invB.col1, invB.col2, tauB));

    const __m128 fricLimit = _mm_shuffle_ps(joint->frictionLimit, joint->frictionLimit, 0);
    if (fricLimit.m128_f32[0] > 0.0f) {
        const __m128 oldFric = joint->frictionImpulse;
        const __m128 maxFric = _mm_mul_ps(fricLimit, _mm_shuffle_ps(step->dt, step->dt, 0));
        const __m128 relAng = _mm_sub_ps(_mm_setzero_ps(), _mm_sub_ps(velB.ang, velA.ang));
        __m128 newFric = _mm_add_ps(
            MulMat3Vec(joint->biasBasis[0], joint->biasBasis[1], joint->biasBasis[2], relAng),
            oldFric);
        const __m128 magSq = Dot3(newFric, newFric);
        const __m128 maxSq = _mm_mul_ps(maxFric, maxFric);
        const __m128 minEps = _mm_set1_ps(1e-12f);
        if (_mm_movemask_ps(_mm_cmplt_ps(maxSq, magSq)) == 15 &&
            _mm_movemask_ps(_mm_cmplt_ps(minEps, magSq)) == 15) {
            const __m128 r = _mm_rsqrt_ps(magSq);
            const __m128 half = _mm_set1_ps(0.5f);
            const __m128 invMag = _mm_add_ps(
                _mm_mul_ps(_mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(magSq, half), _mm_mul_ps(r, r))), r), r);
            newFric = _mm_mul_ps(_mm_mul_ps(newFric, invMag), maxFric);
        }
        joint->frictionImpulse = newFric;
        const __m128 deltaFric = _mm_sub_ps(newFric, oldFric);
        velA.ang = _mm_sub_ps(velA.ang, MulMat3Vec(invA.col0, invA.col1, invA.col2, deltaFric));
        velB.ang = _mm_add_ps(velB.ang, MulMat3Vec(invB.col0, invB.col1, invB.col2, deltaFric));
    }

    step->vels[idxA] = velA;
    step->vels[idxB] = velB;
    return reinterpret_cast<u64>(step->vels);
}

namespace {

struct M2TrackHeader20 {
    u16 interpType;
    u16 globalSeq;
    u16 timeCount;
    u16 timeHi;
    u32 timeLo;
    u16 valCount;
    u16 valHi;
    u32 valLo;
};
static_assert(sizeof(M2TrackHeader20) == 20, "M2TrackHeader20 size mismatch");

struct M2ArrayRef8 {
    u16 count;
    u16 ptrHi;
    u32 ptrLo;
};
static_assert(sizeof(M2ArrayRef8) == 8, "M2ArrayRef8 size mismatch");

struct M2SplineKey36 {
    float val[3];
    float inTan[3];
    float outTan[3];
};
static_assert(sizeof(M2SplineKey36) == 36, "M2SplineKey36 size mismatch");

struct M2AnimState24 {
    u32 timeMs;
    u16 animIdx;
    u16 pad06;
    u8 pad08[12];
    float weight;
};
static_assert(offsetof(M2AnimState24, animIdx) == 4, "M2AnimState24::animIdx offset mismatch");
static_assert(offsetof(M2AnimState24, weight) == 20, "M2AnimState24::weight offset mismatch");

struct M2TrackCache20 {
    u32 keyA;
    u32 keyB;
    float out[3];
};
static_assert(sizeof(M2TrackCache20) == 20, "M2TrackCache20 size mismatch");

const M2ArrayRef8* UnpackArrayRef(u32 lo, u16 hi) {
    return reinterpret_cast<const M2ArrayRef8*>(static_cast<u64>(lo) | (static_cast<u64>(hi) << 32));
}

const u32* UnpackTimes(const M2ArrayRef8& ref) {
    return reinterpret_cast<const u32*>(static_cast<u64>(ref.ptrLo) | (static_cast<u64>(ref.ptrHi) << 32));
}

const M2SplineKey36* UnpackKeys(const M2ArrayRef8& ref) {
    return reinterpret_cast<const M2SplineKey36*>(static_cast<u64>(ref.ptrLo) | (static_cast<u64>(ref.ptrHi) << 32));
}

void FindTrackKeyframe(
    const u32* globalTimes,
    const M2AnimState24* animState,
    const M2TrackHeader20& track,
    u32* keyIdxOut,
    u32* outA,
    u32* outB,
    float* outT) {
    if (track.timeCount == 0) {
        *keyIdxOut = 0;
        *outA = 0;
        *outB = 0;
        *outT = 0.0f;
        return;
    }
    u32 sampleTime = animState->timeMs;
    u16 seqIdx = animState->animIdx;
    if (track.globalSeq == 0xFFFFu) {
        if (seqIdx >= track.timeCount) {
            seqIdx = 0;
        }
    } else {
        seqIdx = 0;
        if (animState->weight > 0.0f) {
            sampleTime = globalTimes[track.globalSeq];
        }
    }
    const M2ArrayRef8& timesRef = UnpackArrayRef(track.timeLo, track.timeHi)[seqIdx];
    const u32 count = timesRef.count;
    if (count <= 1) {
        *keyIdxOut = 0;
        *outA = 0;
        *outB = 0;
        *outT = 0.0f;
        return;
    }
    u32 cur = *keyIdxOut;
    if (cur >= count) {
        cur = 0;
    }
    const u32* times = UnpackTimes(timesRef);
    const u32 diff = sampleTime - times[cur];
    u32 k0 = cur;
    if (diff < 250u) {
        while (k0 < count - 1 && times[k0 + 1] <= sampleTime) {
            ++k0;
        }
    } else if (diff >= 0xFFFFFF06u) {
        while (k0 > 0 && times[k0] > sampleTime) {
            --k0;
        }
    } else if (sampleTime < 250u) {
        k0 = 0;
        while (k0 < count - 1 && times[k0 + 1] <= sampleTime) {
            ++k0;
        }
    } else {
        u32 lo = 0;
        u32 hi = count;
        k0 = 0;
        while (lo < hi) {
            const u32 mid = (lo + hi) >> 1;
            if (sampleTime < times[mid]) {
                if (mid == 0) {
                    *keyIdxOut = 0;
                    *outA = 0;
                    *outB = 0;
                    *outT = 0.0f;
                    return;
                }
                hi = mid - 1;
            } else {
                const u32 next = mid + 1;
                if (next >= count || sampleTime < times[next]) {
                    lo = mid;
                    break;
                }
                lo = next;
            }
        }
        k0 = lo;
    }
    *keyIdxOut = k0;
    *outA = k0;
    const u32 k1 = k0 + 1;
    if (k1 >= count) {
        *outB = k0;
        *outT = 0.0f;
    } else {
        *outB = k1;
        *outT = static_cast<float>(static_cast<i32>(sampleTime - times[k0])) /
                static_cast<float>(times[k1] - times[k0]);
    }
}

void EvalSplineVec3(u16 interpType, const M2SplineKey36* keys, u32 k0, u32 k1, float t, float* out) {
    const M2SplineKey36& a = keys[k0];
    const M2SplineKey36& b = keys[k1];
    if (interpType == 1) {
        for (i32 c = 0; c < 3; ++c) {
            out[c] = (b.val[c] - a.val[c]) * t + a.val[c];
        }
    } else if (interpType == 2) {
        const float t2 = t * t;
        const float t3 = t2 * t;
        const float h0 = 1.0f - 3.0f * t + 3.0f * t2 - t3;
        const float h1 = 3.0f * t - 6.0f * t2 + 3.0f * t3;
        const float h2 = 3.0f * t2 - 3.0f * t3;
        const float h3 = t3;
        for (i32 c = 0; c < 3; ++c) {
            out[c] = (h0 * a.val[c] + h1 * a.outTan[c]) + (h2 * b.inTan[c] + h3 * b.val[c]);
        }
    } else if (interpType == 3) {
        const float t2 = t * t;
        const float t3 = t2 * t;
        const float h0 = 2.0f * t3 - 3.0f * t2 + 1.0f;
        const float h1 = t3 - 2.0f * t2 + t;
        const float h2 = -2.0f * t3 + 3.0f * t2;
        const float h3 = t3 - t2;
        for (i32 c = 0; c < 3; ++c) {
            out[c] = (h0 * a.val[c] + h1 * a.outTan[c]) + (h2 * b.val[c] + h3 * b.inTan[c]);
        }
    } else {
        out[0] = a.val[0];
        out[1] = a.val[1];
        out[2] = a.val[2];
    }
}

} // namespace

// 0x141182720 (2560B)
void M2TrackSampleVec3(
    const u32* rawAnimTimes,
    const void* rawBone,
    const u16* rawPosTrack,
    const void* rawScaleTrack,
    void* rawOutCache,
    const float* rawDefPos,
    u8 flags) {
    const auto* bone = static_cast<const u8*>(rawBone);
    const auto* trackA = reinterpret_cast<const M2TrackHeader20*>(rawPosTrack);
    const auto* trackB = static_cast<const M2TrackHeader20*>(rawScaleTrack);
    auto* cache = static_cast<M2TrackCache20*>(rawOutCache);

    const auto* animA = *reinterpret_cast<const M2AnimState24* const*>(bone + 64);
    const u16 idxA = (animA != nullptr && animA->animIdx < trackA->valCount) ? animA->animIdx : 0;
    const M2ArrayRef8& valsA = UnpackArrayRef(trackA->valLo, trackA->valHi)[idxA];
    if (valsA.count == 0 || (flags & 2) != 0) {
        cache->out[0] = rawDefPos[0];
        cache->out[1] = rawDefPos[1];
        cache->out[2] = rawDefPos[2];
        if (trackA->interpType == 0) {
            return;
        }
    } else {
        u32 k0 = 0;
        u32 k1 = 0;
        float t = 0.0f;
        FindTrackKeyframe(rawAnimTimes, animA, *trackA, &cache->keyA, &k0, &k1, &t);
        const M2SplineKey36* keysA = UnpackKeys(valsA);
        if (trackA->interpType == 0) {
            cache->out[0] = keysA[k0].val[0];
            cache->out[1] = keysA[k0].val[1];
            cache->out[2] = keysA[k0].val[2];
            return;
        }
        EvalSplineVec3(trackA->interpType, keysA, k0, k1, t, cache->out);
    }

    const float blendW = *reinterpret_cast<const float*>(bone + 124);
    if (blendW == 0.0f || trackA->globalSeq != 0xFFFFu) {
        return;
    }
    const auto* animB = *reinterpret_cast<const M2AnimState24* const*>(bone + 72);
    if (animB == nullptr) {
        return;
    }
    const u16 idxB = (animB->animIdx < trackB->valCount) ? animB->animIdx : 0;
    const M2ArrayRef8& valsB = UnpackArrayRef(trackB->valLo, trackB->valHi)[idxB];
    float sampleB[3]{};
    if (valsB.count == 0 || (flags & 4) != 0) {
        sampleB[0] = rawDefPos[0];
        sampleB[1] = rawDefPos[1];
        sampleB[2] = rawDefPos[2];
    } else {
        u32 k0 = 0;
        u32 k1 = 0;
        float t = 0.0f;
        FindTrackKeyframe(rawAnimTimes, animB, *trackB, &cache->keyB, &k0, &k1, &t);
        const M2SplineKey36* keysB = UnpackKeys(valsB);
        EvalSplineVec3(trackB->interpType, keysB, k0, k1, t, sampleB);
    }
    cache->out[0] = (sampleB[0] - cache->out[0]) * blendW + cache->out[0];
    cache->out[1] = (sampleB[1] - cache->out[1]) * blendW + cache->out[1];
    cache->out[2] = (sampleB[2] - cache->out[2]) * blendW + cache->out[2];
}

} // namespace wow
