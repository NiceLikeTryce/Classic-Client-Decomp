#include "wow/unit.h"

#include <cstdint>

extern "C" {
extern void sub_141337940(void* state); // 0x141337940
extern void* sub_141336E00(void* owner); // 0x141336e00
extern void sub_1413377B0(void* state, uint32_t argA); // 0x1413377b0
extern void sub_141337830(void* state, uint32_t argB); // 0x141337830
extern void sub_141345040(void* node); // 0x141345040
extern void sub_141A57260(void* model, void* cb, void* self); // 0x141a57260
extern void* sub_1404B87E0(void* model); // 0x1404b87e0
extern void sub_141A55910(void* model, bool flag); // 0x141a55910
}

namespace {

struct ModelDisplayState {
    uint8_t pad00[0x28];
    void* model;          // 0x28
};

struct ModelDisplayChild {
    uint8_t pad00[0x200];
    ModelDisplayChild* next; // 0x200
};

struct UnitModelDisplayObj {
    uint8_t pad00[0x20];
    ModelDisplayState* state; // 0x20
    uint32_t flags;       // 0x28
    uint8_t pad2C[0x84];
    ModelDisplayChild* children; // 0xB0
};

} // namespace

// 0x14129d590 (186B) - unit_rebind_model_display_state
extern "C" void sub_14129D590(UnitModelDisplayObj* unit, void* owner, uint32_t argA, uint32_t argB) {
    void* oldModel = nullptr;
    if (unit->state != nullptr) {
        oldModel = unit->state->model;
        sub_141337940(unit->state);
    } else {
        unit->state = static_cast<ModelDisplayState*>(sub_141336E00(owner));
    }

    sub_1413377B0(unit->state, argA);
    sub_141337830(unit->state, argB);

    for (ModelDisplayChild* child = unit->children; child != nullptr; ) {
        ModelDisplayChild* next = child->next;
        sub_141345040(child);
        child = next;
    }

    unit->flags |= 0x20000u;
    if (oldModel != nullptr) {
        sub_141A57260(oldModel, nullptr, nullptr);
        if (sub_1404B87E0(oldModel) != nullptr) {
            sub_141A55910(oldModel, true);
        }
    }
}
