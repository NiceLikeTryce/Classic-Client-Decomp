#include "wow/ribbon_hermite_spline.h"

#include <cmath>

namespace wow {

extern float g_ribbonNormalBiasScale;
extern float g_ribbonTangentTension;

extern float RibbonComputeBezierArcLength(
    const RibbonVec4* p0,
    const RibbonVec4* p1,
    const RibbonVec4* p2,
    const RibbonVec4* p3);
extern double RibbonComputeSegmentParamScale(
    RibbonSplineEmitter* emitter,
    const RibbonVec4* avgControlPts,
    RibbonSplineSegment* seg,
    const RibbonAnchorPair* anchorA,
    const RibbonAnchorPair* anchorB);

namespace {

static constexpr float kEpsLenSq = 2.3841858e-7f;
static constexpr float kEpsDot = 9.5367432e-7f;

static inline RibbonVec4 Vec4Add(const RibbonVec4& a, const RibbonVec4& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w};
}

static inline RibbonVec4 Vec4Sub(const RibbonVec4& a, const RibbonVec4& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w};
}

static inline RibbonVec4 Vec4Scale(const RibbonVec4& a, float s) {
    return {a.x * s, a.y * s, a.z * s, a.w * s};
}

static inline RibbonVec4 Vec4Lerp(const RibbonVec4& a, const RibbonVec4& b, float t) {
    return {
        a.x + (b.x - a.x) * t,
        a.y + (b.y - a.y) * t,
        a.z + (b.z - a.z) * t,
        a.w + (b.w - a.w) * t
    };
}

static inline float Vec4Len(const RibbonVec4& v) {
    float lenSq = v.x * v.x + v.y * v.y + v.z * v.z + v.w * v.w;
    return (lenSq > kEpsLenSq) ? std::sqrt(lenSq) : 0.0f;
}

static inline RibbonVec4 Vec4Normalize(const RibbonVec4& v, float* outLen) {
    float lenSq = v.x * v.x + v.y * v.y + v.z * v.z + v.w * v.w;
    if (lenSq <= kEpsLenSq) {
        if (outLen != nullptr) {
            *outLen = 0.0f;
        }
        return {0.0f, 0.0f, 0.0f, 0.0f};
    }
    float len = std::sqrt(lenSq);
    if (outLen != nullptr) {
        *outLen = len;
    }
    float inv = 1.0f / len;
    return {v.x * inv, v.y * inv, v.z * inv, v.w * inv};
}

static inline void ComputeCubicBezierCoeffs(const RibbonVec4 cp[4], RibbonVec4 outCoeffs[4]) {
    // Power basis for cubic Bezier B(t) = c0 + c1*t + c2*t^2 + c3*t^3
    outCoeffs[0] = cp[0];
    outCoeffs[1] = Vec4Add(Vec4Scale(cp[0], -3.0f), Vec4Scale(cp[1], 3.0f));
    outCoeffs[2] = Vec4Add(Vec4Add(Vec4Scale(cp[0], 3.0f), Vec4Scale(cp[1], -6.0f)), Vec4Scale(cp[2], 3.0f));
    outCoeffs[3] = Vec4Add(
        Vec4Add(Vec4Scale(cp[0], -1.0f), Vec4Scale(cp[1], 3.0f)),
        Vec4Add(Vec4Scale(cp[2], -3.0f), cp[3]));
}

} // namespace

void RibbonTrailUpdateHermiteSplines(RibbonSplineEmitter* emitter) {
    uint64_t segCount = emitter->segmentHead - emitter->segmentTail;
    if (segCount < 2) {
        return;
    }

    emitter->splineDirty = 1;

    uint64_t segMask = emitter->segmentMask;
    uint64_t segHead = emitter->segmentHead;
    uint64_t idxCurr = segMask & (segMask + segHead);
    uint64_t idxPrev = segMask & (segMask + segHead - 1);
    uint64_t idxPrev2 = (segCount <= 2) ? idxPrev : (segMask & (segMask + segHead - 2));

    RibbonSplineSegment* segCurr = &emitter->segmentRing[idxCurr];
    RibbonSplineSegment* segPrev = &emitter->segmentRing[idxPrev];
    RibbonSplineSegment* segPrev2 = &emitter->segmentRing[idxPrev2];

    uint64_t ancMask = emitter->anchorMask;
    uint64_t ancHead = emitter->anchorHead;
    uint64_t ancCount = ancHead - emitter->anchorTail;
    RibbonAnchorPair* ancCurr = &emitter->anchorRing[ancMask & (ancMask + ancHead)];
    RibbonAnchorPair* ancPrev = &emitter->anchorRing[ancMask & (ancMask + ancHead - 1)];
    RibbonAnchorPair* ancPrev2 = (ancCount <= 2)
        ? ancPrev
        : &emitter->anchorRing[ancMask & (ancMask + ancHead - 2)];

    segCurr->arcLength = 0.0f;
    segCurr->paramScale = 1.0f;
    segPrev->arcLength = 0.0f;
    segPrev->paramScale = 1.0f;

    RibbonVec4 currCP[2][4] = {};
    RibbonVec4 prevCP[2][4] = {};

    RibbonAnchorPair prev2AnchorCopy{};
    const RibbonAnchorPair* effectivePrev2Anc = ancPrev2;

    if (emitter->centerTrack != nullptr) {
        const RibbonVec3& cCurr = emitter->centerTrack[idxCurr];
        const RibbonVec3& cPrev = emitter->centerTrack[idxPrev];
        const RibbonVec3& cPrev2 = emitter->centerTrack[idxPrev2];

        if (segCount > 2) {
            prev2AnchorCopy.edges[0] = segPrev2->controlPoints[0][0];
            prev2AnchorCopy.edges[1] = segPrev2->controlPoints[1][0];
            effectivePrev2Anc = &prev2AnchorCopy;
        }

        RibbonVec4 cCurr4{cCurr.x, cCurr.y, cCurr.z, 1.0f};
        RibbonVec4 cPrev4{cPrev.x, cPrev.y, cPrev.z, 1.0f};
        RibbonVec4 cPrev24{cPrev2.x, cPrev2.y, cPrev2.z, 1.0f};

        RibbonVec4 midCurr[2] = {
            Vec4Lerp(cCurr4, cPrev4, 1.0f / 3.0f),
            Vec4Lerp(cCurr4, cPrev4, 2.0f / 3.0f)
        };
        RibbonVec4 midPrev[2] = {
            Vec4Lerp(cPrev4, cPrev24, 1.0f / 3.0f),
            Vec4Lerp(cPrev4, cPrev24, 2.0f / 3.0f)
        };

        static constexpr float kThirds[2] = {1.0f / 3.0f, 2.0f / 3.0f};

        for (int32_t edge = 0; edge < 2; ++edge) {
            RibbonVec4 p0 = ancCurr->edges[edge];
            RibbonVec4 p1 = ancPrev->edges[edge];
            RibbonVec4 p2 = effectivePrev2Anc->edges[edge];

            // Curve-normal plane projection bias when we have 3+ segments.
            if (segCount > 2) {
                RibbonVec4 oppPrev = ancPrev->edges[edge ^ 1];
                float ax = p2.x - p0.x;
                float ay = p2.y - p0.y;
                float az = p2.z - p0.z;
                float bx = oppPrev.x - p1.x;
                float by = oppPrev.y - p1.y;
                float bz = oppPrev.z - p1.z;

                float nx = az * by - ay * bz;
                float ny = ax * bz - az * bx;
                float nz = ay * bx - ax * by;
                float nLenSq = nx * nx + ny * ny + nz * nz;
                if (nLenSq > kEpsLenSq) {
                    float invN = 1.0f / std::sqrt(nLenSq);
                    nx *= invN;
                    ny *= invN;
                    nz *= invN;
                }
                float midOff = (((p0.x + p2.x) * 0.5f) - p1.x) * nx +
                               (((p0.y + p2.y) * 0.5f) - p1.y) * ny +
                               (((p0.z + p2.z) * 0.5f) - p1.z) * nz;
                p1.x += nx * midOff * g_ribbonNormalBiasScale;
                p1.y += ny * midOff * g_ribbonNormalBiasScale;
                p1.z += nz * midOff * g_ribbonNormalBiasScale;
            }

            currCP[edge][0] = p0;
            currCP[edge][1] = Vec4Lerp(p0, p1, 1.0f / 3.0f);
            currCP[edge][2] = Vec4Lerp(p0, p1, 2.0f / 3.0f);
            currCP[edge][3] = p1;

            prevCP[edge][0] = p1;
            prevCP[edge][1] = Vec4Lerp(p1, p2, 1.0f / 3.0f);
            prevCP[edge][2] = Vec4Lerp(p1, p2, 2.0f / 3.0f);
            prevCP[edge][3] = p2;

            float r0 = Vec4Len(Vec4Sub(p0, cCurr4));
            float r1 = Vec4Len(Vec4Sub(p1, cPrev4));
            float r2 = Vec4Len(Vec4Sub(p2, cPrev24));

            // Push interior control points radially outward to preserve arc radius around the center track.
            for (int32_t k = 0; k < 2; ++k) {
                float t = kThirds[k];
                float curDist = 0.0f;
                RibbonVec4 dirCurr = Vec4Normalize(Vec4Sub(currCP[edge][k + 1], midCurr[k]), &curDist);
                float targetCurr = (1.0f - t) * r0 + t * r1;
                float corrCurr = (targetCurr - curDist) * (4.0f / 3.0f);
                currCP[edge][k + 1].x += dirCurr.x * corrCurr;
                currCP[edge][k + 1].y += dirCurr.y * corrCurr;
                currCP[edge][k + 1].z += dirCurr.z * corrCurr;

                float prevDist = 0.0f;
                RibbonVec4 dirPrev = Vec4Normalize(Vec4Sub(prevCP[edge][k + 1], midPrev[k]), &prevDist);
                float targetPrev = (1.0f - t) * r1 + t * r2;
                float corrPrev = (targetPrev - prevDist) * (4.0f / 3.0f);
                prevCP[edge][k + 1].x += dirPrev.x * corrPrev;
                prevCP[edge][k + 1].y += dirPrev.y * corrPrev;
                prevCP[edge][k + 1].z += dirPrev.z * corrPrev;
            }

            // Enforce C1 tangent continuity across the junction between segCurr and segPrev.
            float inLen = 0.0f;
            float outLen = 0.0f;
            RibbonVec4 tanInRaw = Vec4Sub(currCP[edge][2], currCP[edge][3]);
            RibbonVec4 tanOutRaw = Vec4Sub(prevCP[edge][0], prevCP[edge][1]);
            RibbonVec4 tanIn = Vec4Normalize(tanInRaw, &inLen);
            RibbonVec4 tanOut = Vec4Normalize(tanOutRaw, &outLen);

            float dotJoin = tanIn.x * tanOut.x + tanIn.y * tanOut.y + tanIn.z * tanOut.z;
            if (std::fabs(dotJoin - 1.0f) >= kEpsDot) {
                RibbonVec4 avgTan = Vec4Normalize(Vec4Add(tanInRaw, tanOutRaw), nullptr);
                currCP[edge][2] = Vec4Add(currCP[edge][3], Vec4Scale(avgTan, inLen));
                prevCP[edge][1] = Vec4Sub(prevCP[edge][0], Vec4Scale(avgTan, outLen));
            }

            // Align outgoing tangent at prevCP[3] with segPrev2's incoming tangent.
            float tailLen = 0.0f;
            RibbonVec4 tailRaw = Vec4Sub(prevCP[edge][2], prevCP[edge][3]);
            RibbonVec4 tailDir = Vec4Normalize(tailRaw, &tailLen);
            RibbonVec4 nextSegTan = Vec4Normalize(
                Vec4Sub(segPrev2->controlPoints[edge][0], segPrev2->controlPoints[edge][1]),
                nullptr);

            float dotTail = tailDir.x * nextSegTan.x + tailDir.y * nextSegTan.y + tailDir.z * nextSegTan.z;
            if (std::fabs(dotTail - 1.0f) >= kEpsDot) {
                prevCP[edge][2].x = prevCP[edge][3].x + nextSegTan.x * tailLen;
                prevCP[edge][2].y = prevCP[edge][3].y + nextSegTan.y * tailLen;
                prevCP[edge][2].z = prevCP[edge][3].z + nextSegTan.z * tailLen;
                prevCP[edge][2].w = prevCP[edge][3].w;
            }
        }
    } else {
        // Standard Catmull-Rom / tension Hermite spline without center-track radius preservation.
        float tension = g_ribbonTangentTension;
        float invTension = 1.0f - tension;

        for (int32_t edge = 0; edge < 2; ++edge) {
            const RibbonVec4& p0 = ancCurr->edges[edge];
            const RibbonVec4& p1 = ancPrev->edges[edge];
            const RibbonVec4& p2 = effectivePrev2Anc->edges[edge];

            RibbonVec4 halfD01 = Vec4Scale(Vec4Sub(p0, p1), 0.5f);
            RibbonVec4 halfD12 = Vec4Scale(Vec4Sub(p1, p2), 0.5f);

            RibbonVec4 mid01 = Vec4Sub(p0, halfD01);
            currCP[edge][0] = p0;
            currCP[edge][1] = Vec4Sub(p0, Vec4Scale(halfD01, 1.0f / 3.0f));
            currCP[edge][2] = Vec4Sub(p0, Vec4Scale(halfD01, 2.0f / 3.0f));
            currCP[edge][3] = mid01;

            prevCP[edge][0] = mid01;
            prevCP[edge][1] = Vec4Sub(mid01, Vec4Scale(halfD01, tension));
            prevCP[edge][2] = Vec4Sub(p1, Vec4Scale(halfD12, invTension));
            prevCP[edge][3] = Vec4Sub(p1, halfD12);
        }
    }

    // Store control points, cubic polynomial coefficients, and compute average centerline Bezier arc lengths.
    RibbonVec4 avgCurr[4] = {};
    RibbonVec4 avgPrev[4] = {};
    float totalCurrLen = 0.0f;
    float totalPrevLen = 0.0f;

    for (int32_t edge = 0; edge < 2; ++edge) {
        for (int32_t k = 0; k < 4; ++k) {
            segCurr->controlPoints[edge][k] = currCP[edge][k];
            segPrev->controlPoints[edge][k] = prevCP[edge][k];
            avgCurr[k] = Vec4Add(avgCurr[k], currCP[edge][k]);
            avgPrev[k] = Vec4Add(avgPrev[k], prevCP[edge][k]);
        }
        ComputeCubicBezierCoeffs(currCP[edge], segCurr->cubicCoeffs[edge]);
        totalCurrLen += RibbonComputeBezierArcLength(
            &currCP[edge][0], &currCP[edge][1], &currCP[edge][2], &currCP[edge][3]);

        ComputeCubicBezierCoeffs(prevCP[edge], segPrev->cubicCoeffs[edge]);
        totalPrevLen += RibbonComputeBezierArcLength(
            &prevCP[edge][0], &prevCP[edge][1], &prevCP[edge][2], &prevCP[edge][3]);
    }

    for (int32_t k = 0; k < 4; ++k) {
        avgCurr[k] = Vec4Scale(avgCurr[k], 0.5f);
        avgPrev[k] = Vec4Scale(avgPrev[k], 0.5f);
    }

    segCurr->arcLength = totalCurrLen * 0.5f;
    segCurr->paramScale = static_cast<float>(
        RibbonComputeSegmentParamScale(emitter, avgCurr, segCurr, ancCurr, ancPrev));

    segPrev->arcLength = totalPrevLen * 0.5f;
    segPrev->paramScale = static_cast<float>(
        RibbonComputeSegmentParamScale(emitter, avgPrev, segPrev, ancPrev, effectivePrev2Anc));
}

} // namespace wow
