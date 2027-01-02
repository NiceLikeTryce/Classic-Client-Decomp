#include "wow/world.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct GridEdgePt {
    i32 a;
    i32 b;
};

struct GridEdgeBounds {
    i32 minX;
    i32 minY;
    i32 maxX;
    i32 maxY;
};

struct GridEdgeBuffer {
    u32 count;
    GridEdgePt pts[1024];
};

extern GridEdgeBuffer g_grid_edges_142bc6040;
extern const float g_grid_cell_size_142830ea4;
extern const float g_grid_inv_cell_1427bab64;

// 0x141B04500 (334B) - WorldRasterizeEdgeYMajor
void WorldRasterizeEdgeYMajor(const float* p0, const float* p1, const GridEdgeBounds* bounds) {
    const i32 dir = (bounds->maxY > bounds->minY) ? 1 : -1;
    i32 startY = (bounds->maxY > bounds->minY) ? (bounds->minY + 1) : bounds->minY;
    const i32 endY = bounds->maxY + dir;
    i32 curY = bounds->minY;
    i32 prevX = bounds->minX;

    const u32 firstIdx = g_grid_edges_142bc6040.count++;
    g_grid_edges_142bc6040.pts[firstIdx].a = curY;
    g_grid_edges_142bc6040.pts[firstIdx].b = prevX;

    const float slope = (p1[1] - p0[1]) / (p1[0] - p0[0]);
    const float intercept = p0[1] - p0[0] * slope;

    if (curY != endY) {
        float sampleY = static_cast<float>(startY) * g_grid_cell_size_142830ea4;
        while (curY != endY) {
            if (g_grid_edges_142bc6040.count > 0x3FEu) {
                return;
            }
            const i32 x = static_cast<i32>((sampleY * slope + intercept) * g_grid_inv_cell_1427bab64);
            if (x != prevX) {
                const u32 idx = g_grid_edges_142bc6040.count++;
                g_grid_edges_142bc6040.pts[idx].a = curY;
                g_grid_edges_142bc6040.pts[idx].b = x;
            }
            curY += dir;
            const u32 idx2 = g_grid_edges_142bc6040.count++;
            g_grid_edges_142bc6040.pts[idx2].a = curY;
            g_grid_edges_142bc6040.pts[idx2].b = x;
            prevX = x;
            sampleY += static_cast<float>(dir) * g_grid_cell_size_142830ea4;
        }
    }

    if (prevX != bounds->maxX && g_grid_edges_142bc6040.count < 1024u) {
        const u32 lastIdx = g_grid_edges_142bc6040.count++;
        g_grid_edges_142bc6040.pts[lastIdx].a = bounds->maxY;
        g_grid_edges_142bc6040.pts[lastIdx].b = bounds->maxX;
    }
}

// 0x141B04650 (342B) - WorldRasterizeEdgeXMajor
void WorldRasterizeEdgeXMajor(const float* p0, const float* p1, const GridEdgeBounds* bounds) {
    const i32 dir = (bounds->maxX > bounds->minX) ? 1 : -1;
    i32 startX = (bounds->maxX > bounds->minX) ? (bounds->minX + 1) : bounds->minX;
    const i32 endX = bounds->maxX + dir;
    i32 curX = bounds->minX;
    i32 prevY = bounds->minY;

    const u32 firstIdx = g_grid_edges_142bc6040.count++;
    g_grid_edges_142bc6040.pts[firstIdx].a = prevY;
    g_grid_edges_142bc6040.pts[firstIdx].b = curX;

    const float slope = (p1[1] - p0[1]) / (p1[0] - p0[0]);
    const float invSlope = 1.0f / slope;
    const float intercept = p0[1] - p0[0] * slope;

    if (curX != endX) {
        float sampleX = static_cast<float>(startX) * g_grid_cell_size_142830ea4;
        while (curX != endX) {
            if (g_grid_edges_142bc6040.count > 0x3FEu) {
                return;
            }
            const i32 y = static_cast<i32>(((sampleX - intercept) * invSlope) * g_grid_inv_cell_1427bab64);
            if (y != prevY) {
                const u32 idx = g_grid_edges_142bc6040.count++;
                g_grid_edges_142bc6040.pts[idx].a = y;
                g_grid_edges_142bc6040.pts[idx].b = curX;
            }
            curX += dir;
            const u32 idx2 = g_grid_edges_142bc6040.count++;
            g_grid_edges_142bc6040.pts[idx2].a = y;
            g_grid_edges_142bc6040.pts[idx2].b = curX;
            prevY = y;
            sampleX += static_cast<float>(dir) * g_grid_cell_size_142830ea4;
        }
    }

    if (prevY != bounds->maxY && g_grid_edges_142bc6040.count < 1024u) {
        const u32 lastIdx = g_grid_edges_142bc6040.count++;
        g_grid_edges_142bc6040.pts[lastIdx].a = bounds->maxY;
        g_grid_edges_142bc6040.pts[lastIdx].b = bounds->maxX;
    }
}

} // namespace wow
