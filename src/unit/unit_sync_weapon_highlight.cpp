#include "wow/unit.h"

namespace {

struct SlotStateProvider {
    void (**vtable)();
};

struct SecondaryAttachment {
    uint8_t pad00[0x30];
    void* model;
};

struct UnitHighlightTarget {
    uint8_t pad00[0x20];
    SecondaryAttachment* secondary; // 0x20
    uint8_t pad28[0x1D8];
    SlotStateProvider* provider;    // 0x200
};

} // namespace

// 0x141A52BA0
extern "C" bool sub_141A52BA0();
// 0x141295540
extern "C" void* sub_141295540(void* obj);
// 0x1402481F0
extern "C" uint32_t sub_1402481F0(uint8_t* itemFlags);
// 0x141A55760
extern "C" bool sub_141A55760(void* model);
// 0x141A56CB0
extern "C" void sub_141A56CB0(void* model, bool enable);

// 0x1413f5e10 (228B) - unit_sync_weapon_highlight
extern "C" void sub_1413F5E10(UnitHighlightTarget* target) {
    bool globalEnabled = sub_141A52BA0();
    using GetSlotItemFn = uint8_t* (*)(SlotStateProvider*, uint32_t);
    auto getSlotItem = reinterpret_cast<GetSlotItemFn>(target->provider->vtable[0x20 / 8]);

    void* primaryModel = sub_141295540(target);
    if (primaryModel != nullptr) {
        uint8_t* item = getSlotItem(target->provider, 0);
        bool wantOn = false;
        if (globalEnabled && item != nullptr) {
            wantOn = ((sub_1402481F0(item + 0x18) >> 18) & 1u) != 0;
        }
        if (sub_141A55760(primaryModel) != wantOn) {
            sub_141A56CB0(primaryModel, wantOn);
        }
    }

    if (target->secondary != nullptr && target->secondary->model != nullptr) {
        uint8_t* item = getSlotItem(target->provider, 1);
        bool wantOn = false;
        if (globalEnabled && item != nullptr) {
            wantOn = ((sub_1402481F0(item + 0x18) >> 18) & 1u) != 0;
        }
        if (sub_141A55760(target->secondary->model) != wantOn) {
            sub_141A56CB0(target->secondary->model, wantOn);
        }
    }
}
