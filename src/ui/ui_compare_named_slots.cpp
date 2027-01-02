// 0x14182E2E0 (413B) - UiCompareNamedSlotEntries
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t g_dbSlotNames_142CCD3B0[]; // 0x142CCD3B0
extern char g_emptyStr_1425E2615[]; // 0x1425E2615
extern uint32_t g_slotOrderCount_1431C2D14; // 0x1431C2D14
extern uint8_t* g_slotOrderArr_1431C3568; // 0x1431C3568
}

namespace {

struct NamedSlotEntry {
    int32_t nameRecId;
    int32_t categoryId;
    uint8_t pad08[0x1C];
    uint8_t sortByte;
    uint8_t pad25[3];
    int32_t active;
};
static_assert(offsetof(NamedSlotEntry, sortByte) == 0x24, "NamedSlotEntry::sortByte");
static_assert(offsetof(NamedSlotEntry, active) == 0x28, "NamedSlotEntry::active");

static const char* resolveDbStr(const uint8_t* rec) {
    int32_t off = *reinterpret_cast<const int32_t*>(rec);
    return off ? reinterpret_cast<const char*>(rec + off) : g_emptyStr_1425E2615;
}

} // namespace

// 0x14182E2E0 (413B) - UiCompareNamedSlotEntries
extern "C" int32_t UiCompareNamedSlotEntries(const NamedSlotEntry* const* lhsPtr, const NamedSlotEntry* const* rhsPtr) {
    const NamedSlotEntry* a = *lhsPtr;
    const NamedSlotEntry* b = *rhsPtr;
    if (a->active == 0) {
        return b->active == 0 ? 0 : -1;
    }
    if (b->active == 0) {
        return 1;
    }

    uint32_t orderCount = g_slotOrderCount_1431C2D14;
    if (orderCount != 0) {
        uint32_t idxA = 0;
        uint32_t idxB = 0;
        auto* const* arr = reinterpret_cast<const uint32_t* const*>(g_slotOrderArr_1431C3568);
        for (uint32_t i = 0; i < orderCount; ++i) {
            uint32_t cat = *arr[i];
            if (static_cast<int32_t>(cat) == a->categoryId) {
                idxA = i;
            }
            if (static_cast<int32_t>(cat) == b->categoryId) {
                idxB = i;
            }
        }
        if (static_cast<int32_t>(idxA) != static_cast<int32_t>(idxB)) {
            return static_cast<int32_t>(idxA) > static_cast<int32_t>(idxB) ? 1 : -1;
        }
    }

    if (a->nameRecId < 0 || b->nameRecId < 0) {
        return a->nameRecId > b->nameRecId ? 1 : -1;
    }
    if (a->sortByte != b->sortByte) {
        return a->sortByte > b->sortByte ? 1 : -1;
    }

    uint8_t foundA = 0;
    uint8_t foundB = 0;
    uint8_t* recA = w98b_db2_get_1408638b0(g_dbSlotNames_142CCD3B0, static_cast<uint32_t>(a->nameRecId), 0, &foundA);
    uint8_t* recB = w98b_db2_get_1408638b0(g_dbSlotNames_142CCD3B0, static_cast<uint32_t>(b->nameRecId), 0, &foundB);
    if (!recA || !recB) {
        return 0;
    }
    const uint8_t* sA = reinterpret_cast<const uint8_t*>(resolveDbStr(recA));
    const uint8_t* sB = reinterpret_cast<const uint8_t*>(resolveDbStr(recB));
    while (*sA == *sB) {
        if (*sA == 0) {
            return 0;
        }
        ++sA;
        ++sB;
    }
    return *sA < *sB ? -1 : 1;
}
