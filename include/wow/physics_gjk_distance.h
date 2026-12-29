#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct alignas(16) PhysicsGjkVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct alignas(16) PhysicsGjkSimplexVertex {
    PhysicsGjkVec4 diff;
    PhysicsGjkVec4 pointA;
    PhysicsGjkVec4 pointB;
    PhysicsGjkVec4 barycentric;
    int32_t indexA;
    int32_t indexB;
    uint64_t pad48;
};

static_assert(sizeof(PhysicsGjkSimplexVertex) == 80, "PhysicsGjkSimplexVertex size mismatch");

struct alignas(16) PhysicsGjkSimplex {
    PhysicsGjkSimplexVertex verts[4];
    int32_t count;
    uint32_t pad144[3];
};

static_assert(offsetof(PhysicsGjkSimplex, count) == 320, "PhysicsGjkSimplex::count offset mismatch");

struct alignas(16) PhysicsGjkHullDesc {
    const PhysicsGjkVec4* vertices;
    int32_t vertexCount;
    uint32_t pad0C;
    PhysicsGjkVec4 radius;
};

static_assert(sizeof(PhysicsGjkHullDesc) == 32, "PhysicsGjkHullDesc size mismatch");

struct alignas(16) PhysicsGjkQueryInput {
    PhysicsGjkHullDesc hullA;
    PhysicsGjkHullDesc hullB;
    PhysicsGjkVec4 posA;
    PhysicsGjkVec4 rotA;
    PhysicsGjkVec4 posB;
    PhysicsGjkVec4 rotB;
    float cachedMetric;
    uint8_t warmIndicesA[4];
    uint8_t warmIndicesB[4];
    uint8_t applyMarginRadii;
    uint8_t pad8D[3];
};

static_assert(offsetof(PhysicsGjkQueryInput, posA) == 64, "PhysicsGjkQueryInput::posA offset mismatch");
static_assert(offsetof(PhysicsGjkQueryInput, rotB) == 112, "PhysicsGjkQueryInput::rotB offset mismatch");
static_assert(offsetof(PhysicsGjkQueryInput, cachedMetric) == 128, "PhysicsGjkQueryInput::cachedMetric offset mismatch");
static_assert(offsetof(PhysicsGjkQueryInput, warmIndicesA) == 132, "PhysicsGjkQueryInput::warmIndicesA offset mismatch");
static_assert(offsetof(PhysicsGjkQueryInput, warmIndicesB) == 136, "PhysicsGjkQueryInput::warmIndicesB offset mismatch");
static_assert(offsetof(PhysicsGjkQueryInput, applyMarginRadii) == 140, "PhysicsGjkQueryInput::applyMarginRadii offset mismatch");

struct alignas(16) PhysicsGjkQueryOutput {
    PhysicsGjkVec4 closestPointA;
    PhysicsGjkVec4 closestPointB;
    PhysicsGjkVec4 separatingNormal;
    float cachedMetric;
    uint8_t cachedIndicesA[4];
    uint8_t cachedIndicesB[4];
    uint32_t pad3C;
    PhysicsGjkVec4 distance;
    int32_t iterations;
    int32_t statusCode;
    uint64_t pad58;
};

static_assert(offsetof(PhysicsGjkQueryOutput, separatingNormal) == 32, "PhysicsGjkQueryOutput::separatingNormal offset mismatch");
static_assert(offsetof(PhysicsGjkQueryOutput, cachedMetric) == 48, "PhysicsGjkQueryOutput::cachedMetric offset mismatch");
static_assert(offsetof(PhysicsGjkQueryOutput, cachedIndicesA) == 52, "PhysicsGjkQueryOutput::cachedIndicesA offset mismatch");
static_assert(offsetof(PhysicsGjkQueryOutput, cachedIndicesB) == 56, "PhysicsGjkQueryOutput::cachedIndicesB offset mismatch");
static_assert(offsetof(PhysicsGjkQueryOutput, distance) == 64, "PhysicsGjkQueryOutput::distance offset mismatch");
static_assert(offsetof(PhysicsGjkQueryOutput, iterations) == 80, "PhysicsGjkQueryOutput::iterations offset mismatch");
static_assert(offsetof(PhysicsGjkQueryOutput, statusCode) == 84, "PhysicsGjkQueryOutput::statusCode offset mismatch");

const PhysicsGjkQueryInput* PhysicsGjkClosestPoints(PhysicsGjkQueryOutput* out, const PhysicsGjkQueryInput* input);

} // namespace wow
