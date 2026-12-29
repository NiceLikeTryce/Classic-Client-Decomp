#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct RibbonVec3 {
    float x;
    float y;
    float z;
};

static_assert(sizeof(RibbonVec3) == 12, "RibbonVec3 size");

struct RibbonVec4 {
    float x;
    float y;
    float z;
    float w;
};

static_assert(sizeof(RibbonVec4) == 16, "RibbonVec4 size");

struct RibbonAnchorPair {
    RibbonVec4 edges[2];
};

static_assert(sizeof(RibbonAnchorPair) == 32, "RibbonAnchorPair size");

struct RibbonSplineSegment {
    RibbonVec4 controlPoints[2][4];
    RibbonVec4 cubicCoeffs[2][4];
    float arcLength;
    float paramScale;
    uint32_t pad264[2];
};

static_assert(sizeof(RibbonSplineSegment) == 272, "RibbonSplineSegment size");
static_assert(offsetof(RibbonSplineSegment, cubicCoeffs) == 128, "cubicCoeffs offset");
static_assert(offsetof(RibbonSplineSegment, arcLength) == 256, "arcLength offset");
static_assert(offsetof(RibbonSplineSegment, paramScale) == 260, "paramScale offset");

struct RibbonSplineEmitter {
    RibbonAnchorPair* anchorRing;
    uint8_t pad8[24];
    uint64_t anchorMask;
    uint64_t anchorHead;
    uint64_t anchorTail;
    RibbonSplineSegment* segmentRing;
    uint8_t pad64[24];
    uint64_t segmentMask;
    uint64_t segmentHead;
    uint64_t segmentTail;
    RibbonVec3* centerTrack;
    uint8_t pad120[96];
    uint8_t splineDirty;
};

static_assert(offsetof(RibbonSplineEmitter, anchorMask) == 32, "anchorMask offset");
static_assert(offsetof(RibbonSplineEmitter, anchorHead) == 40, "anchorHead offset");
static_assert(offsetof(RibbonSplineEmitter, anchorTail) == 48, "anchorTail offset");
static_assert(offsetof(RibbonSplineEmitter, segmentRing) == 56, "segmentRing offset");
static_assert(offsetof(RibbonSplineEmitter, segmentMask) == 88, "segmentMask offset");
static_assert(offsetof(RibbonSplineEmitter, segmentHead) == 96, "segmentHead offset");
static_assert(offsetof(RibbonSplineEmitter, segmentTail) == 104, "segmentTail offset");
static_assert(offsetof(RibbonSplineEmitter, centerTrack) == 112, "centerTrack offset");
static_assert(offsetof(RibbonSplineEmitter, splineDirty) == 216, "splineDirty offset");

void RibbonTrailUpdateHermiteSplines(RibbonSplineEmitter* emitter);

} // namespace wow
