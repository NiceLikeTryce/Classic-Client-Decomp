#include "wow/unit.h"

#include <cstring>

struct UnitEmptyGuid;

extern "C" {
extern uint8_t g_unitModelCb_14140e410[]; // 0x14140e410
extern uint8_t g_unitModelCb_1414130d0[]; // 0x1414130d0
extern uint8_t g_unitModelCb_14140e340[]; // 0x14140e340
extern bool sub_141296460(void* self); // 0x141296460
extern void sub_1413E7010(void* owner, uint32_t flag); // 0x1413e7010
extern void sub_14129D590(void* owner, void* model, uint32_t a, uint32_t b); // 0x14129d590
extern void sub_141A56A30(void* model); // 0x141a56a30
extern void sub_141319E10(void* sub, void* model, uint32_t flag); // 0x141319e10
extern void* sub_141336F60(void* scene, uint32_t flags, const void* guid); // 0x141336f60
extern void sub_141A52CD0(void* obj); // 0x141a52cd0
extern void sub_141319B10(void* sub, uint32_t flag); // 0x141319b10
extern void sub_141319D10(void* sub, void* cb, const void* ctx); // 0x141319d10
extern void sub_141A57260(void* model, void* cb, void* self); // 0x141a57260
extern void sub_141A56F20(void* model, uint32_t cb, const UnitEmptyGuid* guid); // 0x141a56f20
extern void sub_14141BC50(void* self); // 0x14141bc50
extern void sub_141296C00(void* owner); // 0x141296c00
}

namespace {

struct DisplayOwnerObj {
    void** vtable;        // 0x000
    uint8_t pad08[0x18];
    void* scene;          // 0x020
    uint8_t pad28[0x190];
    void* sub1B8;         // 0x1B8
};

struct DisplayBinderObj {
    void** vtable;        // 0x000
    DisplayOwnerObj* owner; // 0x008
    uint8_t pad10[0x40];
    uint8_t guid[0x10];   // 0x050
    uint8_t pad60[0x68];
    uint32_t flags;       // 0x0C8
};

} // namespace

// 0x1414171d0 (372B) - unit_bind_display_model
extern "C" void sub_1414171D0(DisplayBinderObj* self, void* model, uint32_t a, uint32_t b) {
    if (sub_141296460(self)) {
        sub_1413E7010(self->owner, 0u);
        sub_14129D590(self->owner, model, a, b);
        sub_141A56A30(model);
        sub_141319E10(self->owner->sub1B8, model, 0u);
    }
    uint32_t flags = 0x0bu;
    if (sub_141296460(self)) {
        flags = (((~(self->flags >> 5)) & 2u) | 0xc0u);
    }
    using PrepFn = void (*)(void*);
    reinterpret_cast<PrepFn>(self->owner->vtable[9])(self->owner);
    uint8_t guidCopy[16];
    std::memcpy(guidCopy, self->guid, 16);
    void* attached = sub_141336F60(self->owner->scene, flags, guidCopy);
    if (((self->flags >> 7) & 1u) != 0u) {
        sub_141A52CD0(attached);
    }
    if (sub_141296460(self)) {
        sub_141319B10(self->owner->sub1B8, 1u);
        void* pair[2]{self, nullptr};
        sub_141319D10(self->owner->sub1B8, g_unitModelCb_14140e410, pair);
        sub_141A57260(model, g_unitModelCb_1414130d0, self);
        std::memcpy(guidCopy, self->guid, 16);
        sub_141A56F20(model, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(g_unitModelCb_14140e340)),
                      reinterpret_cast<const UnitEmptyGuid*>(guidCopy));
        sub_14141BC50(self);
        sub_141296C00(self->owner);
        using FinishFn = void (*)(void*);
        reinterpret_cast<FinishFn>(self->vtable[0x2c])(self);
    }
}
