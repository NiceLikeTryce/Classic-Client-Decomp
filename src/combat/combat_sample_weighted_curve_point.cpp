// 0x1410e6510 (338B) - combat_sample_weighted_curve_point  [real=0x1410e6510]
#include "wow/combat.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern uint32_t g_combatRngState;
uint32_t sub_140617860(void* rngState);
}

namespace {

struct CurveVertex2D {
    float x;
    float y;
};

struct CurveSegmentEntry {
    float weight;
    uint16_t indexA;
    uint16_t indexB;
};

struct WeightedCurveData {
    CurveVertex2D* vertices;
    uint8_t mid[0x60];
    float zScale;
    float totalWeight;
    CurveSegmentEntry* segments;
    uint64_t segmentCount;
};

static_assert(sizeof(CurveVertex2D) == 8, "CurveVertex2D size");
static_assert(sizeof(CurveSegmentEntry) == 8, "CurveSegmentEntry size");
static_assert(offsetof(WeightedCurveData, zScale) == 0x68, "zScale offset");
static_assert(offsetof(WeightedCurveData, totalWeight) == 0x6c, "totalWeight offset");
static_assert(offsetof(WeightedCurveData, segments) == 0x70, "segments offset");
static_assert(offsetof(WeightedCurveData, segmentCount) == 0x78, "segmentCount offset");

static float rand_unit_float() {
    const uint32_t bits = (sub_140617860(&g_combatRngState) & 0x7fffffu) | 0x3f800000u;
    float val = 0.0f;
    *reinterpret_cast<uint32_t*>(&val) = bits;
    return val - 1.0f;
}

} // namespace

float* combat_sample_weighted_curve_point(const void* curvePtr, float* outPos, uint8_t sampleZ) {
    const auto* curve = static_cast<const WeightedCurveData*>(curvePtr);
    if (curve->segmentCount == 0) {
        outPos[0] = 0.0f;
        outPos[1] = 0.0f;
        outPos[2] = 0.0f;
        return outPos;
    }

    const float zVal = sampleZ ? (rand_unit_float() * curve->zScale) : 0.0f;
    float pick = rand_unit_float() * curve->totalWeight;

    uint64_t chosen = 0;
    for (uint64_t i = 0; i < curve->segmentCount; ++i) {
        const float w = curve->segments[i].weight;
        if (pick <= w) {
            chosen = i;
            break;
        }
        pick -= w;
    }

    const CurveSegmentEntry* seg = &curve->segments[chosen];
    float t = pick / seg->weight;
    if (t > 1.0f) {
        t = 1.0f;
    }
    const float invT = 1.0f - t;

    const CurveVertex2D* va = &curve->vertices[seg->indexA];
    const CurveVertex2D* vb = &curve->vertices[seg->indexB];
    outPos[0] = invT * va->x + t * vb->x;
    outPos[1] = invT * va->y + t * vb->y;
    outPos[2] = zVal;
    return outPos;
}
