// 0x14132F9F0 (349B) - Unit_CheckItemChargeReady  [real=0x1413305F0]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98c_item_cache_140884f80(void* cache, uint32_t id, int32_t flag, void* outFound); // 0x140885B80
extern void w98c_item_prep1_1407e4c60(void* rec); // 0x1407E5860
extern void w98c_item_prep2_1407e4e60(void* rec); // 0x1407E5A60
extern uint8_t* w98c_item_rec_1409aa4e0(void* query); // 0x1409AB0E0
extern int32_t sub_14132D6B0(void* item); // 0x14132D6B0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90

extern uint8_t g_unitItemDb_142CFD080[]; // 0x142CFD080
}

namespace {

struct QueryVtbl {
    void (*destroy)(void* self, uint32_t freeFlag);
};

struct ItemQuerySlot {
    uint64_t raw;
    uint8_t  storage[0x28];
};

static void ReleaseItemQuery(ItemQuerySlot& slot) {
    if ((slot.raw & 1ULL) != 0) {
        auto* p = reinterpret_cast<void*>(slot.raw & ~1ULL);
        if (!p) {
            return;
        }
        auto* vtbl = *reinterpret_cast<QueryVtbl* const*>(p);
        vtbl->destroy(p, 0);
        if ((slot.raw & 1ULL) != 0) {
            w98d_free_14020b190(reinterpret_cast<void*>(slot.raw & ~1ULL), nullptr, -6);
        }
    } else {
        auto* vtbl = *reinterpret_cast<QueryVtbl* const*>(&slot);
        vtbl->destroy(&slot, 0);
    }
}

} // namespace

// 0x14132F9F0 (349B) - Unit_CheckItemChargeReady
extern "C" uint8_t Unit_CheckItemChargeReady(uint8_t* item, uint32_t slotIdx) {
    uint8_t* guidRec = *reinterpret_cast<uint8_t* const*>(item + 0x10);
    uint32_t entryId = *reinterpret_cast<const uint32_t*>(guidRec + 0x10);

    ItemQuerySlot slot{};
    slot.raw = 1ULL;
    uint32_t found = 0;
    uint8_t* rec = w98c_item_cache_140884f80(g_unitItemDb_142CFD080, entryId, 0, &found);
    if (!rec) {
        ReleaseItemQuery(slot);
        return 0;
    }

    w98c_item_prep1_1407e4c60(rec);
    w98c_item_prep2_1407e4e60(rec);
    uint8_t* data = w98c_item_rec_1409aa4e0(item + 0x940);
    ReleaseItemQuery(slot);

    if (!data || slotIdx >= 3u) {
        return 0;
    }
    if (data[0x148 + slotIdx] != 0) {
        return 1;
    }
    int32_t charges = sub_14132D6B0(item);
    if (charges <= 0) {
        return 0;
    }
    for (uint32_t i = 0; i < slotIdx; ++i) {
        if (data[0x148 + i] == 0) {
            --charges;
        }
    }
    return (charges > 0) ? 1 : 0;
}
