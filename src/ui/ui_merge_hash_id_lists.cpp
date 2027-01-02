// 0x1417C4310 (335B) - UiMergeHashIdLists
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1406E5BC0(void* arr, uint32_t add); // 0x1406E5BC0
extern uint8_t* sub_1417C10E0(void* table, uint32_t key, uint32_t a, uint32_t b); // 0x1417C10E0
extern uint8_t g_uiIdHash_142BBB320[]; // 0x142BBB320
extern uint8_t* g_uiIdHashBuckets_142BBB350; // 0x142BBB350
extern uint32_t g_uiIdHashMod_142BBB368; // 0x142BBB368
}

namespace {

struct IdGroup {
    uint32_t key;
    uint32_t pad04;
    const uint32_t* ids;
    uint64_t count;
    uint64_t pad18;
};
static_assert(sizeof(IdGroup) == 0x20, "IdGroup");

struct IdGroupList {
    uint8_t pad00[0x20];
    const IdGroup* items;
    uint64_t count;
};

struct DynIdArr {
    uint32_t count;
    uint32_t pad04;
    uint32_t* data;
};

} // namespace

// 0x1417C4310 (335B) - UiMergeHashIdLists
extern "C" void UiMergeHashIdLists(const IdGroupList* list) {
    for (uint32_t i = 0; i < list->count; ++i) {
        const IdGroup* grp = &list->items[i];
        for (uint32_t j = 0; j < grp->count; ++j) {
            uint32_t key = grp->key;
            uint32_t val = grp->ids[j];
            uint8_t* node = nullptr;
            uint32_t mod = g_uiIdHashMod_142BBB368;
            if (mod != 0xFFFFFFFFu) {
                uint32_t slot = key % mod;
                uint8_t* bucket = g_uiIdHashBuckets_142BBB350 + static_cast<uint64_t>(slot) * 0x18;
                int64_t linkOff = *reinterpret_cast<const int32_t*>(bucket);
                uintptr_t curRaw = *reinterpret_cast<const uintptr_t*>(bucket + 0x10);
                uint8_t* cur = ((curRaw & 1) == 0) ? reinterpret_cast<uint8_t*>(curRaw) : nullptr;
                while (cur && (reinterpret_cast<uintptr_t>(cur) & 1) == 0) {
                    if (*reinterpret_cast<const uint32_t*>(cur + 0x28) == key) {
                        node = cur;
                        break;
                    }
                    cur = *reinterpret_cast<uint8_t**>(cur + linkOff + 8);
                }
            }
            if (!node) {
                node = sub_1417C10E0(g_uiIdHash_142BBB320, key, 0, 0);
                *reinterpret_cast<uint32_t*>(node + 0x28) = key;
            }
            auto* arr = reinterpret_cast<DynIdArr*>(node + 0x30);
            bool found = false;
            for (uint32_t k = 0; k < arr->count; ++k) {
                if (arr->data[k] == val) {
                    found = true;
                    break;
                }
            }
            if (!found) {
                sub_1406E5BC0(arr, 1);
                arr->data[arr->count++] = val;
            }
        }
    }
}
