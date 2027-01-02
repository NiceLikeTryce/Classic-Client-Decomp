#include "wow/ui.h"

struct ActionSlotRecord {
    int32_t itemId;
    int32_t bagIndex;
    uint32_t flags;
};

struct BagSlotState {
    uint8_t pad00[0x04];
    uint32_t flags;
    uint8_t pad08[0x38];
};

struct ActivePlayerBagOwner {
    uint8_t pad00[0xE9A0];
    uint8_t* bagTableBase;
};

struct CachedItemMeta {
    uint8_t pad00[0x60];
    uint32_t flags;
    uint8_t pad64[0x2DC4];
    uint64_t expireTime;
};

extern uint32_t g_actionSlotCount_1431B7000;      // 0x1431B7000
extern ActionSlotRecord g_actionSlots_1431B71C0[];  // 0x1431B71C0
extern uint8_t g_itemCacheContext_142B8E010[];      // 0x142B8E010

// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x141869690
extern "C" void* sub_141869690(void* outBuf, int32_t itemId);
// 0x1417C45D0
extern "C" void sub_1417C45D0();
// 0x1406F42C0
extern "C" CachedItemMeta* sub_1406F42C0(void* cache, const ActionSlotRecord* slot, void* key,
                                         void (*cb)(), uint64_t a, uint64_t b);
// 0x1417C1CD0
extern "C" int32_t sub_1417C1CD0(uint32_t slotIndex);

namespace {

static inline bool ResolveActionSlot(uint32_t slotIndex, CachedItemMeta** outMeta, BagSlotState** outBag) {
    if (slotIndex >= g_actionSlotCount_1431B7000) {
        return false;
    }
    const ActionSlotRecord* slot = &g_actionSlots_1431B71C0[slotIndex];
    if ((slot->flags & 1u) != 0) {
        return false;
    }
    auto* player = static_cast<ActivePlayerBagOwner*>(sub_141268AF0());
    if (player == nullptr) {
        return false;
    }
    BagSlotState* bag = nullptr;
    if (slot->bagIndex >= 0 && slot->bagIndex <= 0x19) {
        bag = reinterpret_cast<BagSlotState*>(player->bagTableBase + 0x54 + (slot->bagIndex << 6));
    }
    uint8_t keyBuf[0x10] = {};
    void* key = sub_141869690(keyBuf, slot->itemId);
    CachedItemMeta* meta = sub_1406F42C0(g_itemCacheContext_142B8E010, slot, key, &sub_1417C45D0, 0, 0);
    if (meta == nullptr || bag == nullptr) {
        return false;
    }
    *outMeta = meta;
    *outBag = bag;
    return true;
}

} // namespace

// 0x1417bfe40 (248B) - ui_can_use_action_slot_flag
extern "C" int32_t sub_1417BFE40(uint32_t slotIndex) {
    CachedItemMeta* meta = nullptr;
    BagSlotState* bag = nullptr;
    if (!ResolveActionSlot(slotIndex, &meta, &bag)) {
        return 0;
    }
    uint32_t bagFlags = bag->flags;
    if ((bagFlags & 2u) != 0 || sub_1417C1CD0(slotIndex) != 0) {
        return 0;
    }
    return ((meta->flags & 0x10000u) != 0 && (bagFlags & 4u) != 0) ? 1 : 0;
}

// 0x1417c00c0 (248B) - ui_can_sell_action_slot
extern "C" int32_t sub_1417C00C0(uint32_t slotIndex) {
    CachedItemMeta* meta = nullptr;
    BagSlotState* bag = nullptr;
    if (!ResolveActionSlot(slotIndex, &meta, &bag)) {
        return 0;
    }
    if ((meta->flags & 6u) != 0 || (bag->flags & 2u) != 0 || sub_1417C1CD0(slotIndex) != 0) {
        return 0;
    }
    return (meta->expireTime == 0) ? 1 : 0;
}
