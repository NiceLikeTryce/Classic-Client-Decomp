#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct alignas(16) PhysicsGjkPolyVec4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(PhysicsGjkPolyVec4) == 16, "PhysicsGjkPolyVec4 size mismatch");

struct alignas(16) PhysicsGjkPolySimplexVertex {
    PhysicsGjkPolyVec4 supportDiff; // 0x00 (0)
    PhysicsGjkPolyVec4 pointA;      // 0x10 (16)
    PhysicsGjkPolyVec4 pointB;      // 0x20 (32)
    PhysicsGjkPolyVec4 baryWeight;  // 0x30 (48)
    int32_t indexA;                 // 0x40 (64)
    int32_t indexB;                 // 0x44 (68)
    uint64_t pad48;                 // 0x48 (72)
};
static_assert(sizeof(PhysicsGjkPolySimplexVertex) == 80, "PhysicsGjkPolySimplexVertex size mismatch");

struct alignas(16) PhysicsGjkPolySimplex {
    PhysicsGjkPolySimplexVertex vertices[4]; // 0x00 (0..319)
    int32_t vertexCount;                     // 0x140 (320)
    int32_t pad144[3];                       // 0x144 (324..335)
};
static_assert(sizeof(PhysicsGjkPolySimplex) == 336, "PhysicsGjkPolySimplex size mismatch");
static_assert(offsetof(PhysicsGjkPolySimplex, vertexCount) == 320, "PhysicsGjkPolySimplex::vertexCount");

struct alignas(16) PhysicsGjkPolyInput {
    const PhysicsGjkPolyVec4* vertsA;   // 0x00 (0)
    int32_t countA;                     // 0x08 (8)
    uint32_t pad0C;                     // 0x0C (12)
    PhysicsGjkPolyVec4 marginA;         // 0x10 (16)
    const PhysicsGjkPolyVec4* vertsB;   // 0x20 (32)
    int32_t countB;                     // 0x28 (40)
    uint32_t pad2C;                     // 0x2C (44)
    PhysicsGjkPolyVec4 marginB;         // 0x30 (48)
    PhysicsGjkPolyVec4 posA;            // 0x40 (64)
    PhysicsGjkPolyVec4 orientA;         // 0x50 (80)
    PhysicsGjkPolyVec4 posB;            // 0x60 (96)
    PhysicsGjkPolyVec4 orientB;         // 0x70 (112)
    float cachedSimplexMeasure;         // 0x80 (128)
    uint8_t cachedIndicesA[4];          // 0x84 (132)
    uint8_t cachedIndicesB[4];          // 0x88 (136)
    uint8_t applyMarginOffset;          // 0x8C (140)
    uint8_t pad8D[3];
};
static_assert(offsetof(PhysicsGjkPolyInput, countA) == 8, "PhysicsGjkPolyInput::countA");
static_assert(offsetof(PhysicsGjkPolyInput, marginA) == 16, "PhysicsGjkPolyInput::marginA");
static_assert(offsetof(PhysicsGjkPolyInput, vertsB) == 32, "PhysicsGjkPolyInput::vertsB");
static_assert(offsetof(PhysicsGjkPolyInput, marginB) == 48, "PhysicsGjkPolyInput::marginB");
static_assert(offsetof(PhysicsGjkPolyInput, posA) == 64, "PhysicsGjkPolyInput::posA");
static_assert(offsetof(PhysicsGjkPolyInput, orientA) == 80, "PhysicsGjkPolyInput::orientA");
static_assert(offsetof(PhysicsGjkPolyInput, posB) == 96, "PhysicsGjkPolyInput::posB");
static_assert(offsetof(PhysicsGjkPolyInput, orientB) == 112, "PhysicsGjkPolyInput::orientB");
static_assert(offsetof(PhysicsGjkPolyInput, cachedSimplexMeasure) == 128, "PhysicsGjkPolyInput::cachedSimplexMeasure");
static_assert(offsetof(PhysicsGjkPolyInput, cachedIndicesA) == 132, "PhysicsGjkPolyInput::cachedIndicesA");
static_assert(offsetof(PhysicsGjkPolyInput, cachedIndicesB) == 136, "PhysicsGjkPolyInput::cachedIndicesB");
static_assert(offsetof(PhysicsGjkPolyInput, applyMarginOffset) == 140, "PhysicsGjkPolyInput::applyMarginOffset");

enum class PhysicsGjkPolyStatus : int32_t {
    MaxIterations = 0,
    ConvergedDuplicate = 2,
    ZeroDirection = 3,
    FullSimplexOverlap = 4,
    DistanceNotDecreasing = 5,
    DegenerateSimplex = 6,
};

struct alignas(16) PhysicsGjkPolyOutput {
    PhysicsGjkPolyVec4 closestPointA;    // 0x00 (0)
    PhysicsGjkPolyVec4 closestPointB;    // 0x10 (16)
    PhysicsGjkPolyVec4 separatingNormal; // 0x20 (32)
    float simplexMeasure;                // 0x30 (48)
    uint8_t cachedIndicesA[4];           // 0x34 (52)
    uint8_t cachedIndicesB[4];           // 0x38 (56)
    uint32_t pad3C;                      // 0x3C (60)
    PhysicsGjkPolyVec4 distanceVec;      // 0x40 (64)
    int32_t iterationCount;              // 0x50 (80)
    PhysicsGjkPolyStatus status;         // 0x54 (84)
    uint64_t pad58;                      // 0x58 (88)
};
static_assert(offsetof(PhysicsGjkPolyOutput, closestPointB) == 16, "PhysicsGjkPolyOutput::closestPointB");
static_assert(offsetof(PhysicsGjkPolyOutput, separatingNormal) == 32, "PhysicsGjkPolyOutput::separatingNormal");
static_assert(offsetof(PhysicsGjkPolyOutput, simplexMeasure) == 48, "PhysicsGjkPolyOutput::simplexMeasure");
static_assert(offsetof(PhysicsGjkPolyOutput, cachedIndicesA) == 52, "PhysicsGjkPolyOutput::cachedIndicesA");
static_assert(offsetof(PhysicsGjkPolyOutput, cachedIndicesB) == 56, "PhysicsGjkPolyOutput::cachedIndicesB");
static_assert(offsetof(PhysicsGjkPolyOutput, distanceVec) == 64, "PhysicsGjkPolyOutput::distanceVec");
static_assert(offsetof(PhysicsGjkPolyOutput, iterationCount) == 80, "PhysicsGjkPolyOutput::iterationCount");
static_assert(offsetof(PhysicsGjkPolyOutput, status) == 84, "PhysicsGjkPolyOutput::status");

int64_t PhysicsGjkPolytopeDistance(
    PhysicsGjkPolyOutput* outResult,
    const PhysicsGjkPolyInput* input);

} // namespace wow
