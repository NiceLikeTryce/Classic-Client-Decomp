// 0x1419EB0F0 (419B) - Script_CalculateStringEditDistance  [real=0x1419EBCF0]
#include "wow/ui.h"
#include <cstdint>
#include <malloc.h>

extern "C" {
extern int sub_140590130(void* L, int idx); // 0x140590130
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern void sub_140590700(void*, uint64_t); // 0x140590700
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120

extern const char g_uiEditDistUsage_142824E98[]; // 0x142824E98
}

// 0x1419EB0F0 (419B) - Script_CalculateStringEditDistance
extern "C" int32_t Script_CalculateStringEditDistance(void* L) {
    if (!sub_140590130(L, 1) || !sub_140590130(L, 2)) {
        sub_140592120(L, g_uiEditDistUsage_142824E98);
        return 0;
    }

    size_t lenA = 0;
    size_t lenB = 0;
    const char* strA = sub_140590920(L, 1, &lenA);
    if (lenA > 0x400u) {
        lenA = 0x400u;
    }
    const char* strB = sub_140590920(L, 2, &lenB);
    if (lenB > 0x400u) {
        lenB = 0x400u;
    }

    auto* row = static_cast<uint32_t*>(_alloca((lenA + 1) * sizeof(uint32_t)));
    for (size_t i = 1; i <= lenA; ++i) {
        row[i] = static_cast<uint32_t>(i);
    }

    for (size_t j = 1; j <= lenB; ++j) {
        row[0] = static_cast<uint32_t>(j);
        uint32_t diag = static_cast<uint32_t>(j - 1);
        for (size_t i = 1; i <= lenA; ++i) {
            uint32_t above = row[i];
            uint32_t left = row[i - 1];
            uint32_t cost = (strA[i - 1] != strB[j - 1]) ? 1u : 0u;
            uint32_t sub = diag + cost;
            uint32_t best = ((left + 1u) < (above + 1u) ? left : above) + 1u;
            if (sub < best) {
                best = sub;
            }
            diag = above;
            row[i] = best;
        }
    }

    sub_140590700(L, static_cast<int32_t>(row[lenA]));
    return 1;
}
