#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

struct TerrainFacet52 {
    float normal[3];            // +0x00..+0x0B
    float dist;                 // +0x0C (12)
    float verts[9];             // +0x10..+0x33 (16..51)
};
static_assert(sizeof(TerrainFacet52) == 52, "TerrainFacet52 size");

struct TerrainGrowableArray32 {
    u32 count;                  // +0x00
    u32 pad04;                  // +0x04
    void* data;                 // +0x08
    u32 capacity;               // +0x10 (16)
    u32 pad14;                  // +0x14
    u32 growStep;               // +0x18 (24)
    u32 pad1C;                  // +0x1C
};
static_assert(offsetof(TerrainGrowableArray32, data) == 8, "TerrainGrowableArray32::data");
static_assert(offsetof(TerrainGrowableArray32, capacity) == 16, "TerrainGrowableArray32::capacity");
static_assert(offsetof(TerrainGrowableArray32, growStep) == 24, "TerrainGrowableArray32::growStep");

struct TerrainMeshOut {
    u64 pad00;                  // +0x00
    TerrainGrowableArray32 facets; // +0x08 (count=8, data=16, cap=24, step=32)
    TerrainGrowableArray32 data128;// +0x28 (count=40, data=48, cap=56, step=64)
    TerrainGrowableArray32 tags;   // +0x48 (count=72, data=80, cap=88, step=96)
};
static_assert(offsetof(TerrainMeshOut, facets) == 8, "TerrainMeshOut::facets");
static_assert(offsetof(TerrainMeshOut, data128) == 40, "TerrainMeshOut::data128");
static_assert(offsetof(TerrainMeshOut, tags) == 72, "TerrainMeshOut::tags");

struct TerrainLiquidChunk {
    u8 pad00[64];               // +0x00..+0x3F
    float baseX;                // +0x40 (64)
    float baseY;                // +0x44 (68)
    u8 pad48[1280];             // +0x48..+0x547
    std::int16_t* heights;      // +0x548 (1352)
};
static_assert(offsetof(TerrainLiquidChunk, baseX) == 64, "TerrainLiquidChunk::baseX");
static_assert(offsetof(TerrainLiquidChunk, heights) == 1352, "TerrainLiquidChunk::heights");

struct TerrainGridChunk {
    u8 pad00[120];              // +0x00..+0x77
    float originX;              // +0x78 (120)
    float originY;              // +0x7C (124)
    float originZ;              // +0x80 (128)
    u8 pad84[8];                // +0x84..+0x8B
    u8 holeMask[16];            // +0x8C..+0x9B (140)
    u8 pad9C[180];              // +0x9C..+0x14F
    float* zHeights;            // +0x150 (336)
};
static_assert(offsetof(TerrainGridChunk, originX) == 120, "TerrainGridChunk::originX");
static_assert(offsetof(TerrainGridChunk, holeMask) == 140, "TerrainGridChunk::holeMask");
static_assert(offsetof(TerrainGridChunk, zHeights) == 336, "TerrainGridChunk::zHeights");

struct OpaqueData16 {
    u8 bytes[16];
};
static_assert(sizeof(OpaqueData16) == 16, "OpaqueData16 size");

struct TsGrowU16 {
    u32 count;                  // +0x00
    u32 pad04;                  // +0x04
    u16* data;                  // +0x08
    u32 capacity;               // +0x10 (16)
    u32 pad14;                  // +0x14
    u32 growStep;               // +0x18 (24)
    u32 pad1C;                  // +0x1C
};
static_assert(offsetof(TsGrowU16, capacity) == 16, "TsGrowU16::capacity");
static_assert(offsetof(TsGrowU16, growStep) == 24, "TsGrowU16::growStep");

} // namespace

extern "C" {
TerrainLiquidChunk* w46a_GetLiquidChunk(void* a1, void* a2, void* a3);        // 0x141AB4B80
void* w46a_SMemAlloc(u64 size, u32 align, void* retAddr, u32 h, i32 line, u32 f); // 0x14020BCA0
void w46a_SMemFree(void* ptr, const char* file, u32 line);                    // 0x14020BD90
void w46a_FacetInit(void* facet, u32 unused);                                 // 0x1415A77B0
void w46a_Data128Grow(void* arr, u32 delta, void* retAddr);                   // 0x141A52540
u32 w46a_GetDebugFlags(u64 arg);                                              // 0x14020B5C0
void w46a_DebugDrawFacet(const void* facet, u32 color, u32 flag);             // 0x141B39390

extern i32 w46a_liquidTriIdxTop[24];    // 0x142BC8088 (ends at 0x142BC80E8)
extern i32 w46a_liquidTriIdxBot[24];    // 0x142BC8084 (ends at 0x142BC80E4)
extern float w46a_liquidOffsets[18];    // 0x142BC80E0
extern float w46a_gridCellVerts[145 * 3]; // 0x143248C60
extern i32 w46a_gridCornerOrder[5];     // 0x142832B70 (ends at 0x142832B84)
extern i32 w46a_gridTriIndices[12];     // 0x142832B48 (ends at 0x142832B70)
} // extern "C"

static u32 w46a_ComputeGrowStep(u32 needed, u32 curCount, u32 maxStep) {
    u32 step = needed;
    if (needed >= maxStep) return maxStep;
    u32 bit = needed & curCount;
    while (bit != 0) {
        step = bit;
        bit &= bit - 1u;
    }
    return step ? step : 1u;
}

static TerrainFacet52* w46a_PushFacet(TerrainGrowableArray32* arr, void* retAddr) {
    u32 needed = arr->count + 1u;
    if (needed > arr->capacity) {
        if (arr->growStep == 0) {
            u32 s = w46a_ComputeGrowStep(needed, arr->count, 8u);
            if (needed >= 8u) arr->growStep = 8u;
            arr->growStep = (needed >= 8u) ? 8u : arr->growStep;
            u32 rem = needed % s;
            if (rem != 0) needed += s - rem;
        } else {
            u32 rem = needed % arr->growStep;
            if (rem != 0) needed += arr->growStep - rem;
        }
        void* oldBuf = arr->data;
        arr->data = nullptr;
        arr->capacity = needed;
        if (needed != 0) {
            arr->data = w46a_SMemAlloc(static_cast<u64>(needed) * sizeof(TerrainFacet52), 8u, retAddr, 0, -7, 0);
        }
        if (oldBuf) {
            u32 copyN = (needed < arr->count) ? needed : arr->count;
            if (copyN != 0) {
                std::memcpy(arr->data, oldBuf, static_cast<u64>(copyN) * sizeof(TerrainFacet52));
            }
            w46a_SMemFree(oldBuf, ".?AV?$TSGrowableArray@UCFacet@@$07@@", 0xFFFFFFFEu);
        }
    }
    TerrainFacet52* dst = static_cast<TerrainFacet52*>(arr->data) + arr->count++;
    std::memset(dst, 0, sizeof(TerrainFacet52));
    dst->dist = 1.0f;
    return dst;
}

static u8* w46a_PushTag(TerrainGrowableArray32* arr, void* retAddr) {
    u32 needed = arr->count + 1u;
    if (needed > arr->capacity) {
        u32 s = arr->growStep;
        if (s == 0) {
            s = w46a_ComputeGrowStep(needed, arr->count, 256u);
            if (needed >= 256u) arr->growStep = 256u;
        }
        u32 rem = needed % s;
        if (rem != 0) needed += s - rem;
        void* oldBuf = arr->data;
        arr->data = nullptr;
        arr->capacity = needed;
        if (needed != 0) {
            arr->data = w46a_SMemAlloc(needed, 8u, retAddr, 0, -7, 0);
        }
        if (oldBuf) {
            u32 copyN = (needed < arr->count) ? needed : arr->count;
            if (copyN != 0) std::memcpy(arr->data, oldBuf, copyN);
            w46a_SMemFree(oldBuf, ".?AV?$TSGrowableArray@E$07@@", 0xFFFFFFFEu);
        }
    }
    return static_cast<u8*>(arr->data) + arr->count++;
}

static void w46a_PushData128Zero(TerrainGrowableArray32* arr, void* retAddr) {
    u32 needed = arr->count + 1u;
    if (needed > arr->capacity) {
        u32 s = arr->growStep;
        if (s == 0) {
            s = w46a_ComputeGrowStep(needed, arr->count, 16u);
            if (needed >= 16u) arr->growStep = 16u;
        }
        u32 rem = needed % s;
        if (rem != 0) needed += s - rem;
        void* oldBuf = arr->data;
        arr->data = nullptr;
        arr->capacity = needed;
        if (needed != 0) {
            arr->data = w46a_SMemAlloc(static_cast<u64>(needed) * sizeof(OpaqueData16), 8u, retAddr, 0, -7, 0);
        }
        if (oldBuf) {
            u32 copyN = (needed < arr->count) ? needed : arr->count;
            if (copyN != 0) {
                std::memcpy(arr->data, oldBuf, static_cast<u64>(copyN) * sizeof(OpaqueData16));
            }
            w46a_SMemFree(oldBuf, ".?AV?$TSGrowableArray@VOpaqueData128@@$07@@", 0xFFFFFFFEu);
        }
    }
    std::memset(static_cast<OpaqueData16*>(arr->data) + arr->count++, 0, sizeof(OpaqueData16));
}

// 0x141B36FC0 (2924B)
char TerrainBuildChunkCollisionPlanes(void* a1, void* a2, void* a3, const float* bounds, void* outMesh, u64 flags) {
    TerrainLiquidChunk* chunk = w46a_GetLiquidChunk(a1, a2, a3);
    if (!chunk) return 0;
    if (!chunk->heights) return 1;

    auto* mesh = static_cast<TerrainMeshOut*>(outMesh);
    u32 startCount = mesh->facets.count;
    void* retAddr = _ReturnAddress();

    if (flags & 0x200ull) {
        i32 limit = static_cast<std::int16_t>(static_cast<i32>(bounds[5] + 1.0f));
        i32 below[9];
        for (i32 k = 0; k < 9; ++k) {
            below[k] = (limit < chunk->heights[k]) ? 1 : 0;
        }
        for (i32 t = 0; t < 24; t += 3) {
            i32 i0 = w46a_liquidTriIdxTop[t - 2];
            i32 i1 = w46a_liquidTriIdxTop[t - 1];
            i32 i2 = w46a_liquidTriIdxTop[t];
            if (below[i0] && below[i1] && below[i2]) continue;

            float x0 = chunk->baseX + w46a_liquidOffsets[2 * i0];
            float y0 = chunk->baseY + w46a_liquidOffsets[2 * i0 + 1];
            float z0 = static_cast<float>(chunk->heights[i0]);
            float x1 = chunk->baseX + w46a_liquidOffsets[2 * i1];
            float y1 = chunk->baseY + w46a_liquidOffsets[2 * i1 + 1];
            float z1 = static_cast<float>(chunk->heights[i1]);
            float x2 = chunk->baseX + w46a_liquidOffsets[2 * i2];
            float y2 = chunk->baseY + w46a_liquidOffsets[2 * i2 + 1];
            float z2 = static_cast<float>(chunk->heights[i2]);

            TerrainFacet52* f = w46a_PushFacet(&mesh->facets, retAddr);
            w46a_FacetInit(f, 0);
            float e1x = x1 - x0, e1y = y1 - y0, e1z = z1 - z0;
            float e2x = x2 - x0, e2y = y2 - y0, e2z = z2 - z0;
            float nx = e1y * e2z - e1z * e2y;
            float ny = e1z * e2x - e1x * e2z;
            float nz = e1x * e2y - e1y * e2x;
            float lenSq = ny * ny + nx * nx + nz * nz;
            if (lenSq > 0.00000023841858f) {
                float inv = 1.0f / std::sqrtf(lenSq);
                nx *= inv; ny *= inv; nz *= inv;
            }
            f->normal[0] = nx; f->normal[1] = ny; f->normal[2] = nz;
            f->dist = -(ny * y0 + nx * x0 + nz * z0);
            f->verts[0] = x0; f->verts[1] = y0; f->verts[2] = z0;
            f->verts[3] = x1; f->verts[4] = y1; f->verts[5] = z1;
            f->verts[6] = x2; f->verts[7] = y2; f->verts[8] = z2;
            *w46a_PushTag(&mesh->tags, retAddr) = 8u;
        }
    }

    if (flags & 0x400ull) {
        i32 limit = static_cast<std::int16_t>(static_cast<i32>(bounds[2] - 1.0f));
        i32 above[9];
        for (i32 k = 0; k < 9; ++k) {
            above[k] = (limit > chunk->heights[9 + k]) ? 1 : 0;
        }
        for (i32 t = 0; t < 24; t += 3) {
            i32 i0 = w46a_liquidTriIdxBot[t - 1];
            i32 i1 = w46a_liquidTriIdxBot[t];
            i32 i2 = w46a_liquidTriIdxBot[t + 1];
            if (above[i0] && above[i1] && above[i2]) continue;

            float x0 = chunk->baseX + w46a_liquidOffsets[2 * i0];
            float y0 = chunk->baseY + w46a_liquidOffsets[2 * i0 + 1];
            float z0 = static_cast<float>(chunk->heights[9 + i0]);
            float x1 = chunk->baseX + w46a_liquidOffsets[2 * i1];
            float y1 = chunk->baseY + w46a_liquidOffsets[2 * i1 + 1];
            float z1 = static_cast<float>(chunk->heights[9 + i1]);
            float x2 = chunk->baseX + w46a_liquidOffsets[2 * i2];
            float y2 = chunk->baseY + w46a_liquidOffsets[2 * i2 + 1];
            float z2 = static_cast<float>(chunk->heights[9 + i2]);

            TerrainFacet52* f = w46a_PushFacet(&mesh->facets, retAddr);
            w46a_FacetInit(f, 0);
            float e1x = x1 - x0, e1y = y1 - y0, e1z = z1 - z0;
            float e2x = x2 - x0, e2y = y2 - y0, e2z = z2 - z0;
            float nx = e1y * e2z - e1z * e2y;
            float ny = e1z * e2x - e1x * e2z;
            float nz = e1x * e2y - e1y * e2x;
            float lenSq = nx * nx + ny * ny + nz * nz;
            if (lenSq > 0.00000023841858f) {
                float inv = 1.0f / std::sqrtf(lenSq);
                nx *= inv; ny *= inv; nz *= inv;
            }
            f->normal[0] = nx; f->normal[1] = ny; f->normal[2] = nz;
            f->dist = -(nx * x0 + ny * y0 + nz * z0);
            f->verts[0] = x0; f->verts[1] = y0; f->verts[2] = z0;
            f->verts[3] = x1; f->verts[4] = y1; f->verts[5] = z1;
            f->verts[6] = x2; f->verts[7] = y2; f->verts[8] = z2;
            *w46a_PushTag(&mesh->tags, retAddr) = 7u;
        }
    }

    u32 endCount = mesh->facets.count;
    if (endCount > mesh->data128.count) {
        w46a_Data128Grow(&mesh->data128, endCount - mesh->data128.count, retAddr);
    }
    mesh->data128.count = endCount;
    u32 added = endCount - startCount;
    if (added != 0) {
        std::memset(static_cast<OpaqueData16*>(mesh->data128.data) + startCount, 0,
                    static_cast<u64>(added) * 8);
    }
    return 1;
}

static u32 w46a_FloatSignBit(float v) {
    u32 bits = 0;
    std::memcpy(&bits, &v, 4);
    return bits;
}

// 0x141B53E70 (2872B)
u64 TerrainBuildGridCellFacets(const void* rawChunk, const i32* range, const float* box, void* outMesh) {
    if (range[0] > range[2]) return 0;
    auto* chunk = static_cast<const TerrainGridChunk*>(rawChunk);
    auto* mesh = static_cast<TerrainMeshOut*>(outMesh);
    void* retAddr = _ReturnAddress();

    for (i32 row = range[0]; row <= range[2]; ++row) {
        for (i32 col = range[1]; col <= range[3]; ++col) {
            u32 bit = _rotl(1u, col);
            if ((bit & chunk->holeMask[row]) != 0) continue;

            i32 cellBase = col + 17 * row;
            float* verts = w46a_gridCellVerts + static_cast<u64>(cellBase) * 3;
            const float* zPtr = chunk->zHeights + cellBase;
            u8 outcode[19]{};
            for (i32 k = 0; k < 5; ++k) {
                i32 vi = w46a_gridCornerOrder[k];
                float z = zPtr[vi];
                verts[vi * 3 + 2] = z;
                float vx = verts[vi * 3];
                float vy = verts[vi * 3 + 1];
                u8 c = 0;
                c |= static_cast<u8>((w46a_FloatSignBit((box[4] - vy) + 0.019444443f) >> 27) & 0x10u);
                c |= static_cast<u8>((w46a_FloatSignBit((box[3] - vx) + 0.019444443f) >> 28) & 0x08u);
                c |= static_cast<u8>((w46a_FloatSignBit((z - box[2]) + 0.019444443f) >> 29) & 0x04u);
                c |= static_cast<u8>((w46a_FloatSignBit((vy - box[1]) + 0.019444443f) >> 30) & 0x02u);
                c |= static_cast<u8>((w46a_FloatSignBit((vx - box[0]) + 0.019444443f) >> 31) & 0x01u);
                c |= static_cast<u8>((w46a_FloatSignBit((box[5] - z) + 0.019444443f) >> 26) & 0x20u);
                outcode[vi] = c;
            }

            for (i32 t = 0; t < 12; t += 3) {
                i32 i0 = w46a_gridTriIndices[t];
                i32 i1 = w46a_gridTriIndices[t + 1];
                i32 i2 = w46a_gridTriIndices[t + 2];
                if ((outcode[i0] & outcode[i1] & outcode[i2]) != 0) {
                    if ((w46a_GetDebugFlags(static_cast<u64>(i0)) & 0x4000000u) == 0) continue;
                    TerrainFacet52 dbg{};
                    dbg.dist = 1.0f;
                    w46a_FacetInit(&dbg, 0);
                    float x0 = chunk->originX + verts[i0 * 3];
                    float y0 = chunk->originY + verts[i0 * 3 + 1];
                    float z0 = chunk->originZ + verts[i0 * 3 + 2];
                    float x1 = chunk->originX + verts[i1 * 3];
                    float y1 = chunk->originY + verts[i1 * 3 + 1];
                    float z1 = chunk->originZ + verts[i1 * 3 + 2];
                    float x2 = chunk->originX + verts[i2 * 3];
                    float y2 = chunk->originY + verts[i2 * 3 + 1];
                    float z2 = chunk->originZ + verts[i2 * 3 + 2];
                    dbg.verts[0] = x0; dbg.verts[1] = y0; dbg.verts[2] = z0;
                    dbg.verts[3] = x1; dbg.verts[4] = y1; dbg.verts[5] = z1;
                    dbg.verts[6] = x2; dbg.verts[7] = y2; dbg.verts[8] = z2;
                    float e1x = x1 - x0, e1y = y1 - y0, e1z = z1 - z0;
                    float e2x = x2 - x0, e2y = y2 - y0, e2z = z2 - z0;
                    float nx = e2z * e1y - e2y * e1z;
                    float ny = e1z * e2x - e2z * e1x;
                    float nz = e2y * e1x - e1y * e2x;
                    float lenSq = ny * ny + nx * nx + nz * nz;
                    if (lenSq > 0.00000023841858f) {
                        float inv = 1.0f / std::sqrtf(lenSq);
                        nx *= inv; ny *= inv; nz *= inv;
                    }
                    dbg.normal[0] = nx; dbg.normal[1] = ny; dbg.normal[2] = nz;
                    dbg.dist = -(nx * x0 + y0 * ny + z0 * nz);
                    w46a_DebugDrawFacet(&dbg, 2164195328u, 0u);
                } else {
                    TerrainFacet52* f = w46a_PushFacet(&mesh->facets, retAddr);
                    w46a_FacetInit(f, 0);
                    float x0 = chunk->originX + verts[i0 * 3];
                    float y0 = chunk->originY + verts[i0 * 3 + 1];
                    float z0 = chunk->originZ + verts[i0 * 3 + 2];
                    float x1 = chunk->originX + verts[i1 * 3];
                    float y1 = chunk->originY + verts[i1 * 3 + 1];
                    float z1 = chunk->originZ + verts[i1 * 3 + 2];
                    float x2 = chunk->originX + verts[i2 * 3];
                    float y2 = chunk->originY + verts[i2 * 3 + 1];
                    float z2 = chunk->originZ + verts[i2 * 3 + 2];
                    f->verts[0] = x0; f->verts[1] = y0; f->verts[2] = z0;
                    f->verts[3] = x1; f->verts[4] = y1; f->verts[5] = z1;
                    f->verts[6] = x2; f->verts[7] = y2; f->verts[8] = z2;
                    float e1x = x1 - x0, e1y = y1 - y0, e1z = z1 - z0;
                    float e2x = x2 - x0, e2y = y2 - y0, e2z = z2 - z0;
                    float nx = e1y * e2z - e1z * e2y;
                    float ny = e1z * e2x - e1x * e2z;
                    float nz = e1x * e2y - e1y * e2x;
                    float inv = 1.0f / std::sqrtf(nx * nx + ny * ny + nz * nz);
                    nx *= inv; ny *= inv; nz *= inv;
                    f->normal[0] = nx; f->normal[1] = ny; f->normal[2] = nz;
                    f->dist = -(ny * y0 + x0 * nx + nz * z0);
                    w46a_PushData128Zero(&mesh->data128, retAddr);
                    *w46a_PushTag(&mesh->tags, retAddr) = 2u;
                    if ((w46a_GetDebugFlags(0) & 0x4000000u) != 0) {
                        w46a_DebugDrawFacet(f, 2147548928u, 0u);
                    }
                }
            }
        }
    }
    return 0;
}

// 0x141B39150 (274B)
u16* TsGrowableU16PushSlot(void* rawArr) {
    auto* arr = static_cast<TsGrowU16*>(rawArr);
    u32 needed = arr->count + 1u;
    if (needed > arr->capacity) {
        u32 step = arr->growStep;
        if (step == 0) {
            step = w46a_ComputeGrowStep(needed, arr->count, 128u);
            if (needed >= 128u) arr->growStep = 128u;
        }
        u32 rem = needed % step;
        if (rem != 0) needed += step - rem;
        u16* oldBuf = arr->data;
        arr->data = nullptr;
        arr->capacity = needed;
        if (needed != 0) {
            arr->data = static_cast<u16*>(
                w46a_SMemAlloc(static_cast<u64>(needed) * sizeof(u16), 8u, _ReturnAddress(), 0, -7, 0));
        }
        if (oldBuf) {
            u32 copyN = (needed < arr->count) ? needed : arr->count;
            for (u32 i = 0; i < copyN; ++i) arr->data[i] = oldBuf[i];
            w46a_SMemFree(oldBuf, ".?AV?$TSGrowableArray@G$07@@", 0xFFFFFFFEu);
        }
    }
    return &arr->data[arr->count++];
}

} // namespace wow
