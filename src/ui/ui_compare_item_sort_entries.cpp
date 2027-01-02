// 0x141657960 (554B) - ui_compare_item_sort_entries  [real=0x141657960]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct UiComparePredicate {
    void* vtbl;
    void* fn;
};

extern uint8_t g_uiCompareMapA[];
extern uint8_t g_uiCompareDbB[];
extern uint8_t g_uiCompareStoreC[];
extern void* g_uiComparePredVtbl;

int32_t sub_1412CD4A0(void* mapPtr, uint32_t id, const void* pred, uint32_t zeroA, uint32_t zeroB);
uint32_t sub_1416509B0(uint32_t id);
const int32_t* sub_1408638B0(void* db2, uint32_t id, uint32_t zeroFlag, void* outIndex);
void* sub_140884F80(void* store, uint32_t id, uint32_t zeroFlag, void* outIndex);
void sub_14071DDC0(void* rec);
const char* sub_14085A220(void* rec);
uint32_t sub_141651790(uint32_t id, const char* name);
void sub_14071DF90(void* rec);
void sub_141658AF0(void*);
}

namespace {

inline int32_t cstr_cmp_local(const char* a, const char* b) {
    while (*a != '\0' && *a == *b) {
        ++a;
        ++b;
    }
    if (*a == *b) {
        return 0;
    }
    return (static_cast<uint8_t>(*a) < static_cast<uint8_t>(*b)) ? -1 : 1;
}

inline const char* resolve_rel_str(const int32_t* rec) {
    if (*rec == 0) {
        return "";
    }
    return reinterpret_cast<const char*>(rec) + *rec;
}

} // namespace

int32_t ui_compare_item_sort_entries(const uint32_t* lhsPtr, const uint32_t* rhsPtr) {
    const uint32_t lhsId = *lhsPtr;
    const uint32_t rhsId = *rhsPtr;

    UiComparePredicate pred = { g_uiComparePredVtbl, reinterpret_cast<void*>(&sub_141658AF0) };
    const int32_t lhsFlag = sub_1412CD4A0(g_uiCompareMapA, lhsId, &pred, 0u, 0u);
    const int32_t rhsFlag = sub_1412CD4A0(g_uiCompareMapA, rhsId, &pred, 0u, 0u);
    if (lhsFlag != 0 || rhsFlag != 0) {
        return 0;
    }

    const uint32_t lhsRank = sub_1416509B0(lhsId);
    const uint32_t rhsRank = sub_1416509B0(rhsId);
    if (lhsRank != rhsRank) {
        return (lhsRank < rhsRank) ? -1 : 1;
    }

    uint8_t outIdxA = 0u;
    uint8_t outIdxB = 0u;
    const int32_t* const recA = sub_1408638B0(g_uiCompareDbB, lhsId, 0u, &outIdxA);
    const int32_t* const recB = sub_1408638B0(g_uiCompareDbB, rhsId, 0u, &outIdxB);
    if (recA != nullptr && recB != nullptr) {
        const int32_t cmp = cstr_cmp_local(resolve_rel_str(recA), resolve_rel_str(recB));
        if (cmp != 0) {
            return cmp;
        }
    }

    void* const objA = sub_140884F80(g_uiCompareStoreC, lhsId, 0u, &outIdxA);
    if (objA != nullptr) {
        sub_14071DDC0(objA);
    }
    void* const objB = sub_140884F80(g_uiCompareStoreC, rhsId, 0u, &outIdxA);
    if (objB != nullptr) {
        sub_14071DDC0(objB);
    }

    const uint32_t orderA = sub_141651790(lhsId, sub_14085A220(objA));
    const uint32_t orderB = sub_141651790(rhsId, sub_14085A220(objB));
    int32_t result = 0;
    if (orderA != 0u && orderB != 0u) {
        if (orderA < orderB) {
            result = -1;
        } else if (orderA > orderB) {
            result = 1;
        }
    } else {
        result = cstr_cmp_local(sub_14085A220(objA), sub_14085A220(objB));
    }

    if (objB != nullptr) {
        sub_14071DF90(objB);
    }
    if (objA != nullptr) {
        sub_14071DF90(objA);
    }
    return result;
}
