#include "wow/world.h"
#include <cstdint>
#include <xmmintrin.h>

struct BvhNode64 {
    __m128 minB;
    __m128 maxB;
    int32_t data0;
    int32_t data1;
    int32_t parent;
    int32_t childA;
    int32_t childB;
    int32_t height;
    int32_t pad[2];
};

static inline __m128 BoxSurfaceArea(__m128 minB, __m128 maxB) {
    __m128 d = _mm_sub_ps(maxB, minB);
    __m128 dy = _mm_shuffle_ps(d, d, 85);
    __m128 dz = _mm_shuffle_ps(d, d, 170);
    __m128 half = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(d, d, 0), _mm_add_ps(dz, dy)), _mm_mul_ps(dz, dy));
    return _mm_add_ps(half, half);
}

static inline int32_t MaxH(int32_t a, int32_t b) { return a > b ? a : b; }

// 0x1423E2190 (1876B) - PhysicsBvhBalanceNode
void __fastcall PhysicsBvhBalanceNode(int64_t* tree, int32_t idx) {
    BvhNode64* nodes = reinterpret_cast<BvhNode64*>(*tree);
    BvhNode64* A = &nodes[idx];
    if (A->height < 2) return;

    int32_t iB = A->childA;
    int32_t iC = A->childB;
    BvhNode64* B = &nodes[iB];
    BvhNode64* C = &nodes[iC];

    if (B->height == 0) {
        int32_t iF = C->childA;
        int32_t iG = C->childB;
        BvhNode64* F = &nodes[iF];
        BvhNode64* G = &nodes[iG];
        __m128 curArea = BoxSurfaceArea(C->minB, C->maxB);
        __m128 fMin = _mm_min_ps(B->minB, F->minB), fMax = _mm_max_ps(B->maxB, F->maxB);
        __m128 gMin = _mm_min_ps(B->minB, G->minB), gMax = _mm_max_ps(B->maxB, G->maxB);
        __m128 fArea = BoxSurfaceArea(fMin, fMax);
        __m128 gArea = BoxSurfaceArea(gMin, gMax);
        if (_mm_movemask_ps(_mm_cmplt_ps(curArea, _mm_min_ps(fArea, gArea))) == 15) return;

        if (_mm_movemask_ps(_mm_cmplt_ps(fArea, gArea)) == 15) {
            A->childA = iF; C->childA = iB; B->parent = iC; F->parent = idx;
            C->minB = fMin; C->maxB = fMax;
            C->height = MaxH(B->height, G->height) + 1;
            A->height = MaxH(C->height, F->height) + 1;
        } else {
            A->childA = iG; C->childB = iB; B->parent = iC; G->parent = idx;
            C->minB = gMin; C->maxB = gMax;
            C->height = MaxH(B->height, F->height) + 1;
            A->height = MaxH(C->height, G->height) + 1;
        }
        return;
    }

    int32_t iD = B->childA;
    int32_t iE = B->childB;
    if (C->height == 0) {
        BvhNode64* D = &nodes[iD];
        BvhNode64* E = &nodes[iE];
        __m128 curArea = BoxSurfaceArea(B->minB, B->maxB);
        __m128 dMin = _mm_min_ps(C->minB, D->minB), dMax = _mm_max_ps(C->maxB, D->maxB);
        __m128 eMin = _mm_min_ps(C->minB, E->minB), eMax = _mm_max_ps(C->maxB, E->maxB);
        __m128 dArea = BoxSurfaceArea(dMin, dMax);
        __m128 eArea = BoxSurfaceArea(eMin, eMax);
        if (_mm_movemask_ps(_mm_cmplt_ps(curArea, _mm_min_ps(dArea, eArea))) == 15) return;

        if (_mm_movemask_ps(_mm_cmplt_ps(dArea, eArea)) == 15) {
            A->childB = iD; B->childA = iC; C->parent = iB; D->parent = idx;
            B->minB = dMin; B->maxB = dMax;
            B->height = MaxH(C->height, E->height) + 1;
            A->height = MaxH(B->height, D->height) + 1;
        } else {
            A->childB = iE; B->childB = iC; C->parent = iB; E->parent = idx;
            B->minB = eMin; B->maxB = eMax;
            B->height = MaxH(C->height, D->height) + 1;
            A->height = MaxH(B->height, E->height) + 1;
        }
        return;
    }

    int32_t iF = C->childA;
    int32_t iG = C->childB;
    BvhNode64* D = &nodes[iD];
    BvhNode64* E = &nodes[iE];
    BvhNode64* F = &nodes[iF];
    BvhNode64* G = &nodes[iG];

    __m128 areaB = BoxSurfaceArea(B->minB, B->maxB);
    __m128 areaC = BoxSurfaceArea(C->minB, C->maxB);
    __m128 baseCost = _mm_add_ps(areaC, areaB);

    __m128 bfMin = _mm_min_ps(B->minB, F->minB), bfMax = _mm_max_ps(B->maxB, F->maxB);
    __m128 bgMin = _mm_min_ps(B->minB, G->minB), bgMax = _mm_max_ps(B->maxB, G->maxB);
    __m128 cdMin = _mm_min_ps(C->minB, D->minB), cdMax = _mm_max_ps(C->maxB, D->maxB);
    __m128 ceMin = _mm_min_ps(C->minB, E->minB), ceMax = _mm_max_ps(C->maxB, E->maxB);

    __m128 c1 = _mm_add_ps(BoxSurfaceArea(bfMin, bfMax), areaB);
    __m128 c2 = _mm_add_ps(BoxSurfaceArea(bgMin, bgMax), areaB);
    __m128 c3 = _mm_add_ps(BoxSurfaceArea(cdMin, cdMax), areaC);
    __m128 c4 = _mm_add_ps(BoxSurfaceArea(ceMin, ceMax), areaC);

    int32_t best = 0;
    __m128 bestCost = baseCost;
    if (_mm_movemask_ps(_mm_cmplt_ps(c1, bestCost)) == 15 && B->height < F->height + 3) { bestCost = c1; best = 1; }
    if (_mm_movemask_ps(_mm_cmplt_ps(c2, bestCost)) == 15 && B->height < G->height + 3) { bestCost = c2; best = 2; }
    if (_mm_movemask_ps(_mm_cmplt_ps(c3, bestCost)) == 15 && C->height < D->height + 3) { bestCost = c3; best = 3; }
    if (_mm_movemask_ps(_mm_cmplt_ps(c4, bestCost)) == 15 && C->height < E->height + 3) { best = 4; }

    if (best == 1) {
        A->childA = iF; C->childA = iB; B->parent = iC; F->parent = idx;
        C->minB = bfMin; C->maxB = bfMax;
        C->height = MaxH(B->height, G->height) + 1;
        A->height = MaxH(C->height, F->height) + 1;
    } else if (best == 2) {
        A->childA = iG; C->childB = iB; B->parent = iC; G->parent = idx;
        C->minB = bgMin; C->maxB = bgMax;
        C->height = MaxH(B->height, F->height) + 1;
        A->height = MaxH(C->height, G->height) + 1;
    } else if (best == 3) {
        A->childB = iD; B->childA = iC; C->parent = iB; D->parent = idx;
        B->minB = cdMin; B->maxB = cdMax;
        B->height = MaxH(C->height, E->height) + 1;
        A->height = MaxH(B->height, D->height) + 1;
    } else if (best == 4) {
        A->childB = iE; B->childB = iC; C->parent = iB; E->parent = idx;
        B->minB = ceMin; B->maxB = ceMax;
        B->height = MaxH(C->height, D->height) + 1;
        A->height = MaxH(B->height, E->height) + 1;
    }
}
