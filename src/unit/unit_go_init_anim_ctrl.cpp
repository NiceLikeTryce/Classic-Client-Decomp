// 0x14134C4F0 (201B) - GameObjectInitAnimCtrlLarge
// 0x14134C5C0 (157B) - GameObjectInitAnimCtrlSmall
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_141292390(void*, int8_t); // 0x141292390
extern void g_goCtrlVtblLg_1427CEF80(); // 0x1427CEF80
extern void g_goCtrlVtblSm_1427CB3A0(); // 0x1427CB3A0
extern char g_goFile_1427CB340[]; // 0x1427CB340
}

namespace {

struct GoSubVtbl {
    uint8_t pad00[8];
    void (*Bind)(void* self, void* data, uint32_t zero);
};

struct GoSubObj {
    GoSubVtbl* vtbl;
};

struct GoAnimCtrlSmall {
    void*    vtbl;
    void*    owner;
    uint32_t flags;
    uint32_t durationBits;
};
static_assert(sizeof(GoAnimCtrlSmall) == 0x18, "GoAnimCtrlSmall");

struct GoAnimCtrlLarge : GoAnimCtrlSmall {
    uint32_t state;
    uint32_t pad1C;
    uint64_t slots[8];
};
static_assert(sizeof(GoAnimCtrlLarge) == 0x60, "GoAnimCtrlLarge");

struct GoCtrlOwner {
    uint64_t         pad00;
    GoSubObj*        sub;
    void*            data;
    uint8_t          pad18[0x458];
    GoAnimCtrlSmall* ctrl;
};
static_assert(offsetof(GoCtrlOwner, ctrl) == 0x470, "ctrl");

uint32_t fnvGoFile() {
    uint32_t h = 0x811c9dc5u;
    for (const char* p = g_goFile_1427CB340; *p; ++p) {
        h = (h ^ static_cast<uint8_t>(*p)) * 0x1000193u;
    }
    return h;
}

} // namespace

// 0x14134C4F0 (201B) - GameObjectInitAnimCtrlLarge
extern "C" void GameObjectInitAnimCtrlLarge(GoCtrlOwner* self) {
    sub_141292390(self, 1);
    self->sub->vtbl->Bind(self->sub, self->data, 0);
    auto* ctrl = static_cast<GoAnimCtrlLarge*>(
        w98d_alloc_z_14020b0a0(0x60, 3, g_goFile_1427CB340, fnvGoFile(), 0x1BD1, 0));
    ctrl->vtbl = reinterpret_cast<void*>(&g_goCtrlVtblLg_1427CEF80);
    ctrl->owner = self;
    ctrl->flags = 0x101u;
    ctrl->durationBits = 0x40A00000u;
    ctrl->state = 0;
    for (uint64_t& slot : ctrl->slots) {
        slot = 0;
    }
    self->ctrl = ctrl;
}

// 0x14134C5C0 (157B) - GameObjectInitAnimCtrlSmall
extern "C" void GameObjectInitAnimCtrlSmall(GoCtrlOwner* self) {
    sub_141292390(self, 1);
    self->sub->vtbl->Bind(self->sub, self->data, 0);
    auto* ctrl = static_cast<GoAnimCtrlSmall*>(
        w98d_alloc_z_14020b0a0(0x18, 3, g_goFile_1427CB340, fnvGoFile(), 0x1BD1, 0));
    ctrl->vtbl = reinterpret_cast<void*>(&g_goCtrlVtblSm_1427CB3A0);
    ctrl->owner = self;
    ctrl->flags = 0x101u;
    ctrl->durationBits = 0x40A00000u;
    self->ctrl = ctrl;
}
