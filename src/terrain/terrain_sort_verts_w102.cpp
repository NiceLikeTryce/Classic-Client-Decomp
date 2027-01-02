#include "wow/terrain.h"
#include <cmath>
#include <cstdint>
#include <cstring>

struct TerrainSortVert {
    float x;
    float y;
    float z;
    float eps;
    uint8_t extra[24];
};

static inline bool VertLess(const TerrainSortVert& a, const TerrainSortVert& b, float eps) {
    if (std::fabs(a.x - b.x) < eps) {
        if (std::fabs(a.y - b.y) < eps) {
            return a.z < b.z;
        }
        return a.y < b.y;
    }
    return a.x < b.x;
}

static inline void SwapVert(TerrainSortVert& a, TerrainSortVert& b) {
    TerrainSortVert t = a;
    a = b;
    b = t;
}

// 0x141B8F580 (1881B) - TerrainSortVertsIntroSort
TerrainSortVert* __fastcall TerrainSortVertsIntroSort(
    TerrainSortVert* first,
    TerrainSortVert* last,
    int64_t depthLimit,
    uint8_t flag)
{
    auto med3 = reinterpret_cast<TerrainSortVert*(__fastcall*)(TerrainSortVert*, TerrainSortVert*, TerrainSortVert*, uint8_t)>(0x141B909D0ULL);

    while (reinterpret_cast<intptr_t>(last) - reinterpret_cast<intptr_t>(first) >= 1320 && depthLimit > 0) {
        TerrainSortVert* pLeft = first;
        TerrainSortVert* pMidLeft = first;
        TerrainSortVert* pRight = last - 1;
        TerrainSortVert* pMidRight = last - 1;
        int64_t n = last - first;
        TerrainSortVert* mid = first + (n / 2);
        int64_t step = (n / 8);

        TerrainSortVert* m1 = med3(first, first + step, first + 2 * step, flag);
        TerrainSortVert* m2 = med3(mid - step, mid, mid + step, flag);
        TerrainSortVert* m3 = med3(pRight - 2 * step, pRight - step, pRight, flag);
        TerrainSortVert* pivot = med3(m1, m2, m3, flag);
        SwapVert(*pivot, *pRight);

        TerrainSortVert* l = pLeft;
        TerrainSortVert* r = pRight;
        while (true) {
            while (VertLess(*l, *pRight, l->eps)) {
                ++l;
            }
            do {
                --r;
            } while (VertLess(*pRight, *r, pRight->eps) && r != first);
            if (l >= r) break;
            SwapVert(*l, *r);
            if (!VertLess(*l, *pRight, l->eps) && !VertLess(*pRight, *l, pRight->eps)) {
                SwapVert(*pMidLeft++, *l);
            }
            if (!VertLess(*pRight, *r, pRight->eps) && !VertLess(*r, *pRight, r->eps)) {
                SwapVert(*r, *--pMidRight);
            }
            ++l;
        }
        SwapVert(*l, *pRight);

        TerrainSortVert* eqL = l - 1;
        TerrainSortVert* eqR = l + 1;
        for (TerrainSortVert* k = first; k < pMidLeft; ++k, --eqL) {
            SwapVert(*k, *eqL);
        }
        for (TerrainSortVert* k = pRight - 1; k > pMidRight; --k, ++eqR) {
            SwapVert(*eqR, *k);
        }

        depthLimit >>= 1;
        TerrainSortVertsIntroSort(first, eqL + 1, depthLimit, flag);
        first = eqR;
    }

    if (reinterpret_cast<intptr_t>(last) - reinterpret_cast<intptr_t>(first) >= 1320) {
        reinterpret_cast<void(__fastcall*)(TerrainSortVert*, TerrainSortVert*, uint8_t)>(0x141B91BE0ULL)(first, last, flag);
        return reinterpret_cast<TerrainSortVert*(__fastcall*)(TerrainSortVert*, TerrainSortVert*, uint8_t)>(0x141B922C0ULL)(first, last, flag);
    }

    for (TerrainSortVert* i = first + 1; i < last; ++i) {
        TerrainSortVert val = *i;
        TerrainSortVert* j = i;
        while (j != first && VertLess(val, *(j - 1), val.eps)) {
            *j = *(j - 1);
            --j;
        }
        *j = val;
    }
    return last;
}
