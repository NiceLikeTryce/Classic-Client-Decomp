#include <wow/proc_quad_grid.h>
#include <cmath>

namespace wow {

extern void ProcQuadVertexVecReserve(ProcQuadVertex2D** vecPtr, size_t newCap);
extern void ProcQuadTriangleVecReserve(ProcQuadTriangle** vecPtr, size_t newCap);

namespace proc_quad_detail {

constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;

static void PushVertex(ProcQuadMeshBuilder* mesh, ProcQuadVertex2D v) {
    const u64 cap = mesh->vertexCapFlags & kCapMask;
    if (mesh->vertexCount == cap) {
        ProcQuadVertexVecReserve(&mesh->vertices, cap + 1);
    }
    mesh->vertices[mesh->vertexCount++] = v;
}

static void PushTriangle(ProcQuadMeshBuilder* mesh, ProcQuadTriangle t) {
    const u64 cap = mesh->triangleCapFlags & kCapMask;
    if (mesh->triangleCount == cap) {
        ProcQuadTriangleVecReserve(&mesh->triangles, cap + 1);
    }
    mesh->triangles[mesh->triangleCount++] = t;
}

} // namespace proc_quad_detail

void ProceduralVisualsTessellateQuadGrid(ProcQuadMeshBuilder* mesh,
                                         const ProcQuadVertex2D* quadCorners,
                                         float cellSize) {
    if (quadCorners == nullptr) {
        return;
    }

    const float ux = quadCorners[1].x - quadCorners[0].x;
    const float uy = quadCorners[1].y - quadCorners[0].y;
    const float vx = quadCorners[3].x - quadCorners[0].x;
    const float vy = quadCorners[3].y - quadCorners[0].y;

    const float uLen = std::sqrt(ux * ux + uy * uy);
    const float vLen = std::sqrt(vx * vx + vy * vy);
    const float invCell = 1.0f / cellSize;

    const float uStepsF = std::ceil(uLen * invCell);
    const float vStepsF = std::ceil(vLen * invCell);
    const float du = uLen / uStepsF;
    const float dv = vLen / vStepsF;

    const u16 cols = static_cast<u16>(static_cast<int32_t>((uLen / du) + 1.0f));
    const u16 rows = static_cast<u16>(static_cast<int32_t>((vLen / dv) + 1.0f));
    const u32 totalVerts = static_cast<u32>(cols) * static_cast<u32>(rows);

    ProcQuadVertexVecReserve(&mesh->vertices, totalVerts);
    ProcQuadTriangleVecReserve(&mesh->triangles, totalVerts - 2U);
    mesh->vertexCount = 0;
    mesh->triangleCount = 0;

    const float dirUx = ux * (1.0f / uLen);
    const float dirUy = uy * (1.0f / uLen);
    const float dirVx = vx * (1.0f / vLen);
    const float dirVy = vy * (1.0f / vLen);

    const float maxU = uLen + 0.00000011920929f;
    const float maxV = vLen + 0.00000011920929f;

    for (float tv = 0.0f; tv <= maxV; tv += dv) {
        const float rowX = dirVx * tv + quadCorners[0].x;
        const float rowY = dirVy * tv + quadCorners[0].y;
        for (float tu = 0.0f; tu <= maxU; tu += du) {
            ProcQuadVertex2D pt{dirUx * tu + rowX, dirUy * tu + rowY};
            proc_quad_detail::PushVertex(mesh, pt);
        }
    }

    if (rows > 1U && cols > 1U) {
        u16 rowBase = cols;
        for (u16 r = 0; r < static_cast<u16>(rows - 1U); ++r) {
            u16 lowerLeft = rowBase;
            u16 upperRight = static_cast<u16>(rowBase + 1U - cols);
            for (u16 c = 0; c < static_cast<u16>(cols - 1U); ++c) {
                ProcQuadTriangle tri0{};
                tri0.weight = 1.0f;
                tri0.idx0 = static_cast<u16>(upperRight - 1U);
                tri0.idx1 = upperRight;
                tri0.idx2 = lowerLeft;
                proc_quad_detail::PushTriangle(mesh, tri0);

                ProcQuadTriangle tri1{};
                tri1.weight = 1.0f;
                tri1.idx0 = upperRight;
                tri1.idx1 = static_cast<u16>(upperRight + cols);
                tri1.idx2 = lowerLeft;
                proc_quad_detail::PushTriangle(mesh, tri1);

                ++lowerLeft;
                ++upperRight;
            }
            rowBase = static_cast<u16>(rowBase + cols);
        }
    }
}

} // namespace wow
