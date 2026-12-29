#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct ProcQuadVertex2D {
    float x;
    float y;
};
static_assert(sizeof(ProcQuadVertex2D) == 8, "ProcQuadVertex2D size");

struct ProcQuadTriangle {
    float weight;
    u16 idx0;
    u16 idx1;
    u16 idx2;
    u16 pad0A;
};
static_assert(sizeof(ProcQuadTriangle) == 12, "ProcQuadTriangle size");

struct ProcQuadMeshBuilder {
    u64 pad00[3];
    ProcQuadVertex2D* vertices;
    size_t vertexCount;
    u64 vertexCapFlags;
    ProcQuadTriangle* triangles;
    size_t triangleCount;
    u64 triangleCapFlags;
};
static_assert(offsetof(ProcQuadMeshBuilder, vertices) == 24, "vertices offset");
static_assert(offsetof(ProcQuadMeshBuilder, triangles) == 48, "triangles offset");

void ProceduralVisualsTessellateQuadGrid(ProcQuadMeshBuilder* mesh,
                                         const ProcQuadVertex2D* quadCorners,
                                         float cellSize);

} // namespace wow
