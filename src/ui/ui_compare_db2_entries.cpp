// 0x14182D880 (318B) - Ui_CompareDb2Entries  [real=0x14182E480]
#include "wow/ui.h"
#include <cstdint>
#include <cstring>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t flag, void* outFound); // 0x1408644B0

extern uint8_t g_uiCompareDb_142CCD3B0[]; // 0x142CCD3B0
}

namespace {

struct CompareItem {
    int32_t  id;
    uint32_t group;
    uint8_t  pad08[0x0C];
    uint32_t rank;
    uint8_t  pad18[0x10];
    uint32_t valid;
};

static const char* ResolveOffsetString(const uint8_t* rec) {
    int32_t rel = *reinterpret_cast<const int32_t*>(rec);
    return (rel != 0) ? reinterpret_cast<const char*>(rec + rel) : "";
}

} // namespace

// 0x14182D880 (318B) - Ui_CompareDb2Entries
extern "C" int32_t Ui_CompareDb2Entries(const CompareItem* const* lhsPtr, const CompareItem* const* rhsPtr) {
    const CompareItem* lhs = *lhsPtr;
    const CompareItem* rhs = *rhsPtr;

    if (lhs->valid == 0 || rhs->valid == 0) {
        if (lhs->valid == rhs->valid) {
            return 0;
        }
        return lhs->valid ? -1 : 1;
    }

    if (lhs->group != rhs->group) {
        return (lhs->group > rhs->group) ? 1 : -1;
    }

    if (lhs->id < 0 || rhs->id < 0) {
        return (lhs->id < 0) ? -1 : 1;
    }

    if (lhs->rank != rhs->rank) {
        return (lhs->rank > rhs->rank) ? 1 : -1;
    }

    uint32_t foundA = 0;
    uint32_t foundB = 0;
    uint8_t* recA = w98b_db2_get_1408638b0(g_uiCompareDb_142CCD3B0, static_cast<uint32_t>(lhs->id), 0, &foundA);
    uint8_t* recB = w98b_db2_get_1408638b0(g_uiCompareDb_142CCD3B0, static_cast<uint32_t>(rhs->id), 0, &foundB);
    if (!recA || !recB) {
        return 0;
    }

    int cmp = std::strcmp(ResolveOffsetString(recA), ResolveOffsetString(recB));
    if (cmp == 0) {
        return 0;
    }
    return (cmp > 0) ? 1 : -1;
}
