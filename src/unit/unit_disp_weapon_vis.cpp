// 0x1412E5330 (413B) - UnitDisplayUpdateWeaponVisual
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint32_t* w98b_slot_key_1405dffa0(void*, uint32_t); // 0x1405E0BA0
extern uint8_t sub_14070EC50(void* rec, uint32_t absId, uint32_t mod); // 0x14070EC50
extern void sub_1412F95C0(void* self, uint32_t slot); // 0x1412F95C0
extern void sub_1413E15A0(void* disp, uint32_t id, void* rec, uint32_t slot, uint32_t arg, uint8_t flag, uint32_t extra); // 0x1413E15A0
extern uint32_t sub_1413E8170(void* disp, uint32_t val); // 0x1413E8170
extern uint32_t sub_1413E9110(uint32_t slot, void* itemInfo); // 0x1413E9110
extern uint32_t sub_1413E92F0(void* disp, void* itemInfo); // 0x1413E92F0
extern void sub_1413F0EA0(void* disp, uint32_t slot, uint32_t val); // 0x1413F0EA0
extern void w98b_disp_slot_1413f7d80(void* disp, uint32_t id, uint32_t slot); // 0x1413F8980
extern uint8_t g_dbItemMod_142CD47F0[]; // 0x142CD47F0
extern uint8_t g_dbItemDisp_142CD1970[]; // 0x142CD1970
}

namespace {

struct ActiveEffectObj {
    void (**vtbl)(void*, uint32_t);
};

struct UnitDispVtbl {
    uint8_t pad00[0x388];
    void* (*GetItemInfo)(void* self, uint32_t slot, uint32_t flag);
    uint32_t (*GetItemVisualId)(void* self, uint32_t slot, uint32_t flag);
};
static_assert(offsetof(UnitDispVtbl, GetItemInfo) == 0x388, "UnitDispVtbl::GetItemInfo");
static_assert(offsetof(UnitDispVtbl, GetItemVisualId) == 0x390, "UnitDispVtbl::GetItemVisualId");

struct UnitDispOwner {
    UnitDispVtbl* vtbl;
    uint8_t* display;
    uint8_t pad10[0xE868];
    ActiveEffectObj* activeFx;
};
static_assert(offsetof(UnitDispOwner, activeFx) == 0xE878, "UnitDispOwner::activeFx");

struct WeaponVisualReq {
    int32_t itemId;
    uint16_t mod;
    uint16_t pad06;
};

} // namespace

// 0x1412E5330 (413B) - UnitDisplayUpdateWeaponVisual
extern "C" void UnitDisplayUpdateWeaponVisual(UnitDispOwner* self, uint32_t slot, const WeaponVisualReq* req) {
    if (self->activeFx) {
        self->activeFx->vtbl[2](self->activeFx, 2);
        self->activeFx = nullptr;
    }
    sub_1412F95C0(self, slot);
    uint8_t* disp = self->display;
    uint32_t slotOut = 0;
    uint32_t stopSlot = *w98b_slot_key_1405dffa0(&slotOut, slot);
    uint32_t prevVis = self->vtbl->GetItemVisualId(self, slot, 0);
    w98b_disp_slot_1413f7d80(disp, prevVis, stopSlot);

    auto* itemInfo = static_cast<uint8_t*>(self->vtbl->GetItemInfo(self, slot, 0));
    disp = self->display;
    int32_t rawId = req->itemId;
    uint32_t absId = static_cast<uint32_t>(rawId < 0 ? -rawId : rawId);
    uint8_t found = 0;
    uint8_t* modRec = w98b_db2_get_1408638b0(g_dbItemMod_142CD47F0, absId, 0, &found);
    uint32_t enchVal = 0;
    if (modRec) {
        uint32_t raw = sub_14070EC50(modRec, absId, req->mod);
        enchVal = sub_1413E8170(disp, raw);
    }
    uint32_t visualSlot = sub_1413E9110(slot, itemInfo);
    sub_1413F0EA0(disp, visualSlot, enchVal);
    if (slot == 1) {
        sub_1413F0EA0(disp, 2, enchVal);
    }
    if (!itemInfo) {
        return;
    }
    uint32_t visId = self->vtbl->GetItemVisualId(self, slot, 0);
    uint8_t* dispRec = w98b_db2_get_1408638b0(g_dbItemDisp_142CD1970, visId, 0, &found);
    if (!dispRec) {
        return;
    }
    uint8_t isZero = *reinterpret_cast<uint32_t*>(disp + 0x23C) == 0 ? 1 : 0;
    uint32_t style = sub_1413E92F0(disp, itemInfo);
    if (itemInfo[4] == 14) {
        visualSlot = 2;
    }
    sub_1413E15A0(disp, visId, dispRec, visualSlot, style, isZero, 0);
}
