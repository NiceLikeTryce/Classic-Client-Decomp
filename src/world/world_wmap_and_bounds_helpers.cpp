#include "wow/world.h"
#include "wow/types.h"
#include <cmath>
#include <cstdint>

namespace wow {

struct WorldIndexBufObj {
    u8 pad00[0x0C];
    u32 count;          // +0x0C
    void* meta;         // +0x10
    void* gpuBuf;       // +0x18
};

struct WorldGxDeviceVtbl {
    void* pad00[46];
    void* (*LockBuf)(void* self, void* buf);                // +0x170
    void (*UnlockBuf)(void* self, void* buf, u32 flags);    // +0x178
};

struct WorldGxDevice {
    WorldGxDeviceVtbl* vtbl;
};

struct WorldFrustumQuery {
    u8 pad00[0x24];
    u32 flags24;            // +0x24
    void* planes[24];       // +0x28..+0xE7
    u8 padE8[0x310];
    float testBias;         // +0x3F8
    u8 pad3FC[0x04];
    u8 boundsAlt[0x10];     // +0x400
    u8 boundsMain[0x10];    // +0x410
    u8 pad420[0x68];
    float center[3];        // +0x488
};

struct WorldCullBoundsOut {
    u32 pad00;
    u32 hitIndices[24];     // +0x04..+0x63
    u32 hitCount;           // +0x64
    float center[3];        // +0x68..+0x73
    i32 cellMaxX;           // +0x74
    i32 cellMaxY;           // +0x78
    i32 cellMinX;           // +0x7C
    i32 cellMinY;           // +0x80
    float minA[3];          // +0x84..+0x8F
    float maxA[3];          // +0x90..+0x9B
    float minB[3];          // +0x9C..+0xA7
    float maxB[3];          // +0xA8..+0xB3
};

struct WorldU64SmallVec {
    u64* data;              // +0x00
    u64 pad08;              // +0x08
    u32 count;              // +0x10
    u32 cap;                // +0x14
    u8 pad18[0x1E8];
    i32 inlineCount;        // +0x200
};

extern WorldGxDevice* g_world_gx_dev_142cb30c0;
extern const char g_world_tag_wmapobj_1428332d8[];
extern const float g_world_occ_quad_1428333d0[4];
extern const float g_world_occ_scale_1425e8f8c;
extern const float g_world_eps_1425e7980;
extern const float g_world_cell_inv_142830ec8;
extern const float g_world_grid_half_14277b80c;

extern "C" void w97m_buf_rel_1403e2200(void* buf); // 0x1403E2E00
extern "C" void* Weather_CreateVertexBuffer_1403E2D70(std::uint32_t unused, std::uint8_t dynamic, std::uint32_t stride, std::uint32_t count, const char* tag); // 0x1403E2D70
extern "C" void wmap_fill_idx_141b31650(void* dst, u32 idx); // 0x141B31650
extern "C" i32 world_plane_test_141b566a0(void* plane, const void* bounds); // 0x141B566A0
extern "C" void tsg32_grow_141ab8990(void* vec, u32 addCount, void* allocCtx); // 0x141AB8990
extern "C" void world_vec64_append_raw_141ad12b0(void* vec, u32 count, i32 stride, const void* src); // 0x141AD12B0
extern "C" void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern "C" u64* world_pivot_u64_1409bbed0(u64* first, u64* last, u8 desc); // 0x1409BBED0

// 0x141B2DA80 (159B) - WorldCreateWmapIndexBuffer
void WorldCreateWmapIndexBuffer(WorldIndexBufObj* obj) {
    w97m_buf_rel_1403e2200(&obj->gpuBuf);
    obj->meta = nullptr;
    const u32 byteSize = obj->count * 6u;
    obj->gpuBuf = Weather_CreateVertexBuffer_1403E2D70(0, 0, 0x14u, byteSize, g_world_tag_wmapobj_1428332d8);
    void* mapped = g_world_gx_dev_142cb30c0->vtbl->LockBuf(g_world_gx_dev_142cb30c0, obj->gpuBuf);
    for (u32 i = 0; i < obj->count; ++i) {
        wmap_fill_idx_141b31650(mapped, i);
    }
    g_world_gx_dev_142cb30c0->vtbl->UnlockBuf(g_world_gx_dev_142cb30c0, obj->gpuBuf, 0);
}

// 0x141B2DB20 (124B) - WorldInitOccluderQuad
void WorldInitOccluderQuad(u8* dst) {
    auto* out = reinterpret_cast<float*>(dst + 0x100);
    for (int i = 0; i < 4; ++i) {
        out[i] = g_world_occ_quad_1428333d0[i];
        out[4 + i] = (i & 1) ? 1.0f : 0.5f;
        out[8 + i] = (i & 1) ? 1.0f : 0.5f;
    }
    out[12] = g_world_occ_scale_1425e8f8c;
    out[13] = 0.0f;
    out[14] = 0.0f;
    out[15] = 0.0f;
    *reinterpret_cast<u32*>(dst + 0x140) = 6u;
}

// 0x141B2DBA0 (44B) - WorldCalcScaledIndexCount
u32 WorldCalcScaledIndexCount(const WorldIndexBufObj* obj, float ratio) {
    const auto* meta = static_cast<const u32*>(obj->meta);
    const u32 limit = (obj->count < meta[1]) ? obj->count : meta[1];
    const auto* fmeta = static_cast<const float*>(obj->meta);
    const i32 n = static_cast<i32>(static_cast<float>(limit) * ratio * fmeta[3]);
    return static_cast<u32>(n * 6);
}

// 0x141B2DBD0 (74B) - WorldVec3ApproxEqual
bool WorldVec3ApproxEqual(const float* a, const float* b) {
    const float eps = g_world_eps_1425e7980;
    return std::fabs(a[0] - b[0]) < eps &&
           std::fabs(a[1] - b[1]) < eps &&
           std::fabs(a[2] - b[2]) < eps;
}

// 0x141ABB370 (542B) - WorldCollectFrustumCellBounds
void WorldCollectFrustumCellBounds(const WorldFrustumQuery* q, float radiusA, float radiusB, WorldCullBoundsOut* out) {
    const void* boundsPtr = (q->testBias <= 0.0f) ? q->boundsAlt : q->boundsMain;
    for (u32 i = 0; i < 24u; ++i) {
        if (!q->planes[i]) {
            continue;
        }
        if (world_plane_test_141b566a0(q->planes[i], boundsPtr) != 0 || (q->flags24 & 0x20u) != 0) {
            out->hitIndices[out->hitCount++] = i;
        }
    }

    for (int k = 0; k < 3; ++k) {
        out->center[k] = q->center[k];
        out->minA[k] = q->center[k] - radiusA;
        out->maxA[k] = q->center[k] + radiusA;
        out->minB[k] = q->center[k] - radiusB;
        out->maxB[k] = q->center[k] + radiusB;
    }

    const float half = g_world_grid_half_14277b80c;
    const float invCell = g_world_cell_inv_142830ec8;
    out->cellMaxX = static_cast<i32>((half - out->maxA[0]) * invCell) >> 4;
    out->cellMinX = static_cast<i32>((half - out->minA[0]) * invCell) >> 4;
    out->cellMaxY = static_cast<i32>((half - out->maxA[1]) * invCell) >> 4;
    out->cellMinY = static_cast<i32>((half - out->minA[1]) * invCell) >> 4;
}

// 0x1409BB8E0 (541B) - WorldIntroSortU64
void WorldIntroSortU64(u64* first, u64* last, std::int64_t depthLimit, u8 descending) {
    while (last - first > 32) {
        if (depthLimit <= 0) {
            break;
        }
        u64* mid = world_pivot_u64_1409bbed0(first, last, descending);
        u64* pivotPos = last - 1;
        u64 pivot = *mid;
        *mid = *pivotPos;
        *pivotPos = pivot;
        const u32 pivotKey = static_cast<u32>(pivot);

        u64* lo = first;
        u64* hi = pivotPos;
        u64* eqLo = first;
        u64* eqHi = pivotPos;

        for (;;) {
            while (static_cast<u32>(*lo) < pivotKey) {
                ++lo;
            }
            do {
                --hi;
            } while (hi != first && pivotKey < static_cast<u32>(*hi));
            if (lo >= hi) {
                break;
            }
            u64 tmp = *lo;
            *lo = *hi;
            *hi = tmp;
            if (static_cast<u32>(*lo) == pivotKey) {
                u64 t = *eqLo;
                *eqLo++ = *lo;
                *lo = t;
            }
            if (static_cast<u32>(*hi) == pivotKey) {
                --eqHi;
                u64 t = *eqHi;
                *eqHi = *hi;
                *hi = t;
            }
            ++lo;
        }

        u64 saved = *lo;
        *lo = *pivotPos;
        *pivotPos = saved;

        u64* leftEnd = lo - 1;
        u64* rightBeg = lo + 1;
        for (u64* p = first; p < eqLo; ++p, --leftEnd) {
            u64 t = *p;
            *p = *leftEnd;
            *leftEnd = t;
        }
        for (u64* p = pivotPos - 1; p > eqHi; --p, ++rightBeg) {
            u64 t = *p;
            *p = *rightBeg;
            *rightBeg = t;
        }

        depthLimit >>= 1;
        WorldIntroSortU64(first, leftEnd + 1, depthLimit, descending);
        first = rightBeg;
    }
}

} // namespace wow
