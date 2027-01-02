#include "wow/terrain.h"
#include <cstdint>
#include <cstring>

struct TerrainDistElem {
    uint8_t pad[4];
    float x;
    float y;
    float z;
    uint8_t rest[24];
};

static inline float DistSq3(const TerrainDistElem& e, const float* ref) {
    float dx = ref[0] - e.x;
    float dy = ref[1] - e.y;
    float dz = ref[2] - e.z;
    return (dy * dy + dx * dx) + dz * dz;
}

static inline void SwapElem(TerrainDistElem& a, TerrainDistElem& b) {
    TerrainDistElem tmp = a;
    a = b;
    b = tmp;
}

// 0x141ABFF00 (1861B) - TerrainSortByDistSqIntroSort
void __fastcall TerrainSortByDistSqIntroSort(TerrainDistElem* first, TerrainDistElem* last, int64_t depth, const float* ref) {
    auto med3 = reinterpret_cast<TerrainDistElem*(__fastcall*)(TerrainDistElem*, TerrainDistElem*, TerrainDistElem*, const float*)>(0x141AC0650ULL);
    auto makeHeap = reinterpret_cast<void(__fastcall*)(TerrainDistElem*, TerrainDistElem*, const float*)>(0x141AC0770ULL);
    auto sortHeap = reinterpret_cast<void(__fastcall*)(TerrainDistElem*, TerrainDistElem*, const float*)>(0x141AC0AA0ULL);

    while (last - first >= 33) {
        if (depth <= 0) break;
        TerrainDistElem* mid = last - 1;
        TerrainDistElem* pFirst = first;
        TerrainDistElem* pLast = mid;
        TerrainDistElem* pEqLeft = first;
        TerrainDistElem* pEqRight = mid;

        int64_t step = (last - first) / 8;
        TerrainDistElem* m0 = med3(mid - 2 * step, mid - step, mid, ref);
        TerrainDistElem* m1 = med3(first + (last - first) / 2 - step, first + (last - first) / 2, first + (last - first) / 2 + step, ref);
        TerrainDistElem* m2 = med3(first, first + step, first + 2 * step, ref);
        TerrainDistElem* pivot = med3(m0, m1, m2, ref);
        SwapElem(*pivot, *mid);

        for (;;) {
            float pd = DistSq3(*mid, ref);
            while (DistSq3(*pFirst, ref) < pd) ++pFirst;
            do {
                --pLast;
            } while (pd < DistSq3(*pLast, ref) && pLast != first);
            if (pFirst >= pLast) break;
            SwapElem(*pFirst, *pLast);
            if (DistSq3(*pFirst, ref) == pd) {
                SwapElem(*pEqLeft, *pFirst);
                ++pEqLeft;
            }
            if (pd == DistSq3(*pLast, ref)) {
                --pEqRight;
                SwapElem(*pLast, *pEqRight);
            }
            ++pFirst;
        }

        TerrainDistElem* leftEnd = pFirst;
        TerrainDistElem* rightStart = pFirst + 1;
        SwapElem(*pFirst, *mid);

        for (TerrainDistElem* it = first; it < pEqLeft; ++it) {
            --leftEnd;
            SwapElem(*it, *leftEnd);
        }
        for (TerrainDistElem* it = mid - 1; it >= pEqRight; --it) {
            SwapElem(*rightStart, *it);
            ++rightStart;
        }

        depth >>= 1;
        float refCopy[3] = { ref[0], ref[1], ref[2] };
        TerrainSortByDistSqIntroSort(first, leftEnd + 1, depth, refCopy);
        first = rightStart;
    }

    if (last - first >= 33) {
        float refCopy[3] = { ref[0], ref[1], ref[2] };
        makeHeap(first, last, refCopy);
        sortHeap(first, last, refCopy);
        return;
    }

    for (TerrainDistElem* cur = first + 1; cur < last; ++cur) {
        TerrainDistElem val = *cur;
        float d = DistSq3(val, ref);
        TerrainDistElem* hole = cur;
        while (hole != first && d < DistSq3(*(hole - 1), ref)) {
            *hole = *(hole - 1);
            --hole;
        }
        *hole = val;
    }
}
