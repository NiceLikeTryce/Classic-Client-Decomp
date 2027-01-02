// 0x14180B0B0 (398B) - UiCompareItemSortEntries
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int32_t sub_14050F884(const char* a, const char* b); // 0x14050F884
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern int32_t sub_142375A90(int32_t itemId); // 0x142375A90
extern uint32_t g_sortGroupCount_1431C1FDC; // 0x1431C1FDC
extern uint8_t* g_sortGroupData_1431C2040; // 0x1431C2040
extern uint8_t g_dbItemNameSort_142CCD3B0[]; // 0x142CCD3B0
extern char g_emptyStrSort_1425E2615[]; // 0x1425E2615
}

namespace {

struct SortGroupRec {
    int32_t groupId;
    uint32_t pad04;
    int32_t activeFlag;
};
static_assert(sizeof(SortGroupRec) == 0x0C, "SortGroupRec");

struct ItemSortEntry {
    int32_t itemId;
    int32_t groupId;
    uint32_t pad08;
    int32_t subOrder;
};
static_assert(offsetof(ItemSortEntry, subOrder) == 0x0C, "ItemSortEntry::subOrder");

static const char* getName(const uint8_t* rec) {
    int32_t off = *reinterpret_cast<const int32_t*>(rec);
    return off ? reinterpret_cast<const char*>(rec + off) : g_emptyStrSort_1425E2615;
}

} // namespace

// 0x14180B0B0 (398B) - UiCompareItemSortEntries
extern "C" uint8_t UiCompareItemSortEntries(const ItemSortEntry* a, const ItemSortEntry* b) {
    uint32_t n = g_sortGroupCount_1431C1FDC;
    uint32_t idxA = 0;
    uint32_t idxB = 0;
    uint8_t missA = 1;
    uint8_t missB = 1;
    if (n != 0) {
        auto* groups = reinterpret_cast<const SortGroupRec*>(g_sortGroupData_1431C2040);
        for (uint32_t i = 0; i < n; ++i) {
            if (groups[i].groupId == a->groupId && a->itemId >= 0) {
                idxA = i;
                missA = groups[i].activeFlag == 0 ? 1 : 0;
            }
            if (groups[i].groupId == b->groupId && b->itemId >= 0) {
                idxB = i;
                missB = groups[i].activeFlag == 0 ? 1 : 0;
            }
        }
    }
    if (missA) {
        if (missB) {
            if (idxA != idxB) {
                return idxA < idxB ? 1 : 0;
            }
        } else {
            return 1;
        }
    } else if (missB) {
        return 0;
    }

    if (a->itemId == -1) {
        return b->itemId != -1 ? 1 : 0;
    }
    if (b->itemId == -1) {
        return 0;
    }
    if (a->subOrder != b->subOrder) {
        return a->subOrder < b->subOrder ? 1 : 0;
    }
    uint8_t foundA = 0;
    uint8_t foundB = 0;
    uint8_t* recA = w98b_db2_get_1408638b0(g_dbItemNameSort_142CCD3B0, static_cast<uint32_t>(a->itemId), 0, &foundA);
    uint8_t* recB = w98b_db2_get_1408638b0(g_dbItemNameSort_142CCD3B0, static_cast<uint32_t>(b->itemId), 0, &foundB);
    if (!recA || !recB) {
        return 0;
    }
    int32_t cmp = sub_14050F884(getName(recA), getName(recB));
    if (cmp != 0) {
        return cmp < 0 ? 1 : 0;
    }
    return sub_142375A90(a->itemId) < sub_142375A90(b->itemId) ? 1 : 0;
}
