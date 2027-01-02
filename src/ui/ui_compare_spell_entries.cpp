// 0x14182E480 (318B) - UiCompareSpellListEntries
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t g_db2SpellSort_142CCD3B0[]; // 0x142CCD3B0
extern char g_emptyStr_1425E2615[]; // 0x1425E2615
}

// 0x14182E480 (318B) - UiCompareSpellListEntries
extern "C" int32_t UiCompareSpellListEntries(const uint8_t* const* lhsPtr, const uint8_t* const* rhsPtr) {
    const uint8_t* lhs = *lhsPtr;
    const uint8_t* rhs = *rhsPtr;
    uint32_t lFlag = *reinterpret_cast<const uint32_t*>(lhs + 0x28);
    uint32_t rFlag = *reinterpret_cast<const uint32_t*>(rhs + 0x28);
    if (lFlag == 0) {
        if (rFlag == 0) {
            return 0;
        }
        return 1;
    }
    if (rFlag == 0) {
        return -1;
    }
    int32_t lCat = *reinterpret_cast<const int32_t*>(lhs + 4);
    int32_t rCat = *reinterpret_cast<const int32_t*>(rhs + 4);
    if (lCat != rCat) {
        return (lCat < rCat) ? -1 : 1;
    }
    int32_t lId = *reinterpret_cast<const int32_t*>(lhs);
    int32_t rId = *reinterpret_cast<const int32_t*>(rhs);
    if (lId < 0 || rId < 0) {
        return 0;
    }
    uint32_t lSub = *reinterpret_cast<const uint32_t*>(lhs + 0x14);
    uint32_t rSub = *reinterpret_cast<const uint32_t*>(rhs + 0x14);
    if (lSub != rSub) {
        return (lSub < rSub) ? -1 : 1;
    }
    int32_t fA = 0;
    int32_t fB = 0;
    uint8_t* recA = w98b_db2_get_1408638b0(g_db2SpellSort_142CCD3B0, static_cast<uint32_t>(lId), 0, &fA);
    uint8_t* recB = w98b_db2_get_1408638b0(g_db2SpellSort_142CCD3B0, static_cast<uint32_t>(rId), 0, &fB);
    if (!recA || !recB) {
        return 0;
    }
    int64_t offB = *reinterpret_cast<const int32_t*>(recB);
    int64_t offA = *reinterpret_cast<const int32_t*>(recA);
    const char* sB = offB ? reinterpret_cast<const char*>(recB + offB) : g_emptyStr_1425E2615;
    const char* sA = offA ? reinterpret_cast<const char*>(recA + offA) : g_emptyStr_1425E2615;
    while (true) {
        uint8_t ca = static_cast<uint8_t>(*sA);
        uint8_t cb = static_cast<uint8_t>(*sB);
        if (ca != cb) {
            return (ca < cb) ? -1 : 1;
        }
        if (ca == 0) {
            return 0;
        }
        ++sA;
        ++sB;
    }
}
