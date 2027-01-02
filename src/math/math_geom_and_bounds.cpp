#include "wow/math.h"
#include <algorithm>
#include <cstdint>

struct MathVec3F { float x, y, z; };
struct MathPlaneF { float nx, ny, nz, d; };
struct MathMat3x4F { float m[12]; };
struct MathVertexSlice { std::uint16_t startIndex; std::uint16_t count; };
struct MathMeshVerts {
    std::uint8_t pad00[0x220];
    const MathVec3F* verts;
};

// 0x1415A7D40 (981B) - AABB vs sphere test across 4 containment/overlap modes
bool MathBox_TestSphere_1415A7D40(const MathVec3F* bmin, const MathVec3F* bmax, const MathVec3F* center, float radius, int mode) {
    const float r2 = radius * radius;
    const float* mn = &bmin->x;
    const float* mx = &bmax->x;
    const float* c = &center->x;
    if (mode == 3) {
        float dist2 = 0.0f;
        for (int i = 0; i < 3; ++i) {
            if (c[i] < mn[i]) {
                float d = c[i] - mn[i];
                dist2 += d * d;
            } else if (c[i] > mx[i]) {
                float d = c[i] - mx[i];
                dist2 += d * d;
            }
        }
        return dist2 <= r2;
    }
    if (mode == 2) {
        float minDist2 = 0.0f;
        float maxDist2 = 0.0f;
        for (int i = 0; i < 3; ++i) {
            float dMin = c[i] - mn[i];
            float dMax = c[i] - mx[i];
            float dMin2 = dMin * dMin;
            float dMax2 = dMax * dMax;
            maxDist2 += (dMax2 > dMin2) ? dMax2 : dMin2;
            if (c[i] < mn[i]) minDist2 += dMin2;
            else if (c[i] > mx[i]) minDist2 += dMax2;
        }
        return (minDist2 <= r2) && (r2 <= maxDist2);
    }
    if (mode == 1) {
        int nearFace = 0;
        float dist2 = 0.0f;
        for (int i = 0; i < 3; ++i) {
            if (c[i] < mn[i]) {
                float d = c[i] - mn[i];
                dist2 += d * d;
                nearFace = 1;
            } else if (c[i] > mx[i]) {
                float d = c[i] - mx[i];
                dist2 += d * d;
                nearFace = 1;
            } else {
                if ((c[i] - mn[i]) <= radius || (mx[i] - c[i]) <= radius) {
                    nearFace = 1;
                } else if (i == 2 && nearFace == 0) {
                    return false;
                }
            }
        }
        return dist2 <= r2;
    }
    if (mode == 0) {
        int touched = 0;
        float minDist2 = 0.0f;
        float maxDist2 = 0.0f;
        for (int i = 0; i < 3; ++i) {
            float dMin = c[i] - mn[i];
            float dMax = c[i] - mx[i];
            float dMin2 = dMin * dMin;
            float dMax2 = dMax * dMax;
            maxDist2 += (dMax2 > dMin2) ? dMax2 : dMin2;
            if (c[i] < mn[i]) {
                minDist2 += dMin2;
                touched = 1;
            } else if (c[i] > mx[i]) {
                minDist2 += dMax2;
                touched = 1;
            } else {
                float m = (dMax2 < dMin2) ? dMax2 : dMin2;
                if (m <= r2) touched = 1;
                else if (i == 2 && touched == 0) return false;
            }
        }
        return (minDist2 <= r2) && (r2 <= maxDist2);
    }
    return false;
}

// 0x141B6FDE0 (764B) - subdivide 2 quad patches along (u, v, w, s) parameters
void MathQuad_SubdividePair_141B6FDE0(MathVec3F* out, const MathVec3F* in, const float* params) {
    const float u = params[0];
    const float v = params[1];
    const float w = params[2];
    const float s = params[3];
    for (int p = 0; p < 2; ++p) {
        const MathVec3F& a = in[p * 4 + 0];
        const MathVec3F& b = in[p * 4 + 1];
        const MathVec3F& c = in[p * 4 + 2];
        const MathVec3F& d = in[p * 4 + 3];
        MathVec3F p01v = { a.x + (c.x - a.x) * v, a.y + (c.y - a.y) * v, a.z + (c.z - a.z) * v };
        MathVec3F p02v = { b.x + (d.x - b.x) * v, b.y + (d.y - b.y) * v, b.z + (d.z - b.z) * v };
        MathVec3F p01s = { a.x + (c.x - a.x) * s, a.y + (c.y - a.y) * s, a.z + (c.z - a.z) * s };
        MathVec3F p02s = { b.x + (d.x - b.x) * s, b.y + (d.y - b.y) * s, b.z + (d.z - b.z) * s };
        out[p * 4 + 0] = { p01v.x + (p02v.x - p01v.x) * u, p01v.y + (p02v.y - p01v.y) * u, p01v.z + (p02v.z - p01v.z) * u };
        out[p * 4 + 1] = { p01v.x + (p02v.x - p01v.x) * w, p01v.y + (p02v.y - p01v.y) * w, p01v.z + (p02v.z - p01v.z) * w };
        out[p * 4 + 2] = { p01s.x + (p02s.x - p01s.x) * w, p01s.y + (p02s.y - p01s.y) * w, p01s.z + (p02s.z - p01s.z) * w };
        out[p * 4 + 3] = { p01s.x + (p02s.x - p01s.x) * u, p01s.y + (p02s.y - p01s.y) * u, p01s.z + (p02s.z - p01s.z) * u };
    }
}

// 0x14253C0C0 (666B) - 3x4 affine matrix multiply (row-major 3x3 + row 3 translation)
MathMat3x4F* MathMat3x4_Multiply_14253C0C0(MathMat3x4F* out, const MathMat3x4F* a, const MathMat3x4F* b) {
    for (int r = 0; r < 3; ++r) {
        const float a0 = a->m[r * 3 + 0];
        const float a1 = a->m[r * 3 + 1];
        const float a2 = a->m[r * 3 + 2];
        out->m[r * 3 + 0] = a0 * b->m[0] + a1 * b->m[3] + a2 * b->m[6];
        out->m[r * 3 + 1] = a0 * b->m[1] + a1 * b->m[4] + a2 * b->m[7];
        out->m[r * 3 + 2] = a0 * b->m[2] + a1 * b->m[5] + a2 * b->m[8];
    }
    const float t0 = a->m[9], t1 = a->m[10], t2 = a->m[11];
    out->m[9]  = t0 * b->m[0] + t1 * b->m[3] + t2 * b->m[6] + b->m[9];
    out->m[10] = t0 * b->m[1] + t1 * b->m[4] + t2 * b->m[7] + b->m[10];
    out->m[11] = t0 * b->m[2] + t1 * b->m[5] + t2 * b->m[8] + b->m[11];
    return out;
}

// 0x141A88DE0 (465B) - maximum positive signed distance from plane over vertex slice
float MathPlane_MaxDistSlice_141A88DE0(const MathMeshVerts* mesh, const MathVertexSlice* slice, const MathPlaneF* plane) {
    const MathVec3F* verts = mesh->verts + slice->startIndex;
    float best = 0.0f;
    for (std::uint32_t i = 0u; i < slice->count; ++i) {
        float d = plane->nx * verts[i].x + plane->ny * verts[i].y + plane->nz * verts[i].z + plane->d;
        if (d > best) best = d;
    }
    return best;
}
