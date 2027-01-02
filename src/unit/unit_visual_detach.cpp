#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_14022E870(void*); // 0x14022E870
extern void sub_141293F90(void*); // 0x141293F90
extern void sub_1412EC040(void*, void*); // 0x1412EC040
extern void sub_1412F60A0(void*, void*); // 0x1412F60A0
extern bool sub_141313450(void*); // 0x141313450
extern void sub_14131A990(void*); // 0x14131A990
extern void sub_1413E9720(void*, uint64_t*, uint64_t*); // 0x1413E9720
extern void sub_1413EEE70(void*, void*); // 0x1413EEE70
extern void sub_1413F1DE0(void*, uint64_t, uint64_t); // 0x1413F1DE0
extern void* sub_141412500(void*); // 0x141412500
extern void sub_141A56350(void*); // 0x141A56350
extern void sub_141A56480(void*); // 0x141A56480
extern bool sub_141A574E0(void*); // 0x141A574E0
extern void sub_141A57630(void*); // 0x141A57630
}

namespace wow {

struct VisualAnim_w300 {
    uint8_t pad00[0x58];
    uint8_t dirty; // +0x58
};

struct VisualModel_w300 {
    uintptr_t*      vtbl;
    uint8_t         pad008[0x18];
    VisualAnim_w300* anim20; // +0x20
    uint8_t         pad028[0x190];
    void*           kit1B8;  // +0x1B8
};
static_assert(offsetof(VisualModel_w300, anim20) == 0x20, "anim20");
static_assert(offsetof(VisualModel_w300, kit1B8) == 0x1B8, "kit1B8");

struct VisualRef_w300 {
    uint8_t           pad00[0x08];
    VisualModel_w300* model; // +0x08
};

struct VisualOwner_w300 {
    uintptr_t*        vtbl;
    VisualModel_w300* model;      // +0x08
    uint8_t           pad0010[0x1958];
    uint32_t          flags1968;  // +0x1968
    uint8_t           pad196C[0xCF0C];
    void*             attachE878; // +0xE878
};
static_assert(offsetof(VisualOwner_w300, flags1968) == 0x1968, "flags1968");
static_assert(offsetof(VisualOwner_w300, attachE878) == 0xE878, "attachE878");

struct VisualPair_w300 {
    uint8_t pad00[0x10];
    void*   a; // +0x10
    void*   b; // +0x18
};

struct VisualItem_w300 {
    uintptr_t*        vtbl;
    uint8_t           pad08[0x0C];
    uint32_t          id14;    // +0x14
    uint8_t           pad18[0x10];
    VisualOwner_w300* owner;   // +0x28
    uint8_t           pad30[0x10];
    VisualRef_w300*   ref40;   // +0x40
    uint8_t           pad48[0x10];
    VisualPair_w300*  pair58;  // +0x58
};
static_assert(offsetof(VisualItem_w300, id14) == 0x14, "id14");
static_assert(offsetof(VisualItem_w300, owner) == 0x28, "owner");
static_assert(offsetof(VisualItem_w300, ref40) == 0x40, "ref40");
static_assert(offsetof(VisualItem_w300, pair58) == 0x58, "pair58");

struct RefreshEvt_w300 {
    uint64_t q00;
    uint64_t q08;
    uint32_t id;     // +0x10 (rbp-0x2D vs rbp-0x39? let's keep 0x40 struct)
    uint32_t mode;
    uint64_t pad[6];
};

// 0x1412A8980 (555B) - UnitVisual_DetachAndRefresh
void UnitVisual_DetachAndRefresh_w300(VisualItem_w300* self, int32_t mode) {
    using GetMdlFn     = void*(__fastcall*)(VisualRef_w300*);
    using BeginFn      = void(__fastcall*)(void*);
    using EndFn        = void(__fastcall*)(void*);
    using SaveAnimFn   = void(__fastcall*)(VisualModel_w300*, uint64_t*, uint64_t*);
    using HasKitFn     = bool(__fastcall*)(void*);
    using ResetMdlFn   = void(__fastcall*)(VisualModel_w300*);
    using IsActiveFn   = bool(__fastcall*)(void*);
    using BindAFn      = void(__fastcall*)(VisualOwner_w300*, void*);
    using BindBFn      = void(__fastcall*)(VisualOwner_w300*, void*);
    using RestoreFn    = void(__fastcall*)(VisualModel_w300*, uint64_t, uint64_t);
    using RestartKitFn = void(__fastcall*)(void*);
    using InitEvtFn    = void(__fastcall*)(void*);
    using FireEvtFn    = void(__fastcall*)(VisualModel_w300*, void*);
    using VoidFn       = void(__fastcall*)(void*);

    uint32_t id = self->id14;
    void* mdl1 = nullptr;
    if (self->ref40) {
        mdl1 = reinterpret_cast<GetMdlFn>(&sub_141412500)(self->ref40);
        if (mdl1) {
            reinterpret_cast<BeginFn>(&sub_141A56350)(mdl1);
        }
    }

    self->owner->attachE878 = nullptr;
    if (self->pair58) {
        reinterpret_cast<VoidFn>(&sub_141A56480)(self->pair58->a);
        reinterpret_cast<VoidFn>(&sub_141A56480)(self->pair58->b);
    }

    if (mode == 2) {
        if (self->ref40) {
            void* mdl2 = reinterpret_cast<GetMdlFn>(&sub_141412500)(self->ref40);
            if (mdl2) {
                reinterpret_cast<BeginFn>(&sub_141A56350)(mdl2);
                VisualModel_w300* vm = self->ref40->model;
                uint64_t savedA = 0;
                uint64_t savedB = 0;
                reinterpret_cast<SaveAnimFn>(&sub_1413E9720)(vm, &savedA, &savedB);
                bool hadKit = vm->kit1B8 ? reinterpret_cast<HasKitFn>(&sub_141313450)(vm->kit1B8) : false;
                if (vm->anim20) {
                    vm->anim20->dirty = 1;
                }
                reinterpret_cast<ResetMdlFn>(&sub_141293F90)(vm);
                reinterpret_cast<VoidFn>(vm->vtbl[0x28 / 8])(vm);
                self->owner->flags1968 &= ~0x2000u;

                if (reinterpret_cast<IsActiveFn>(&sub_141A574E0)(mdl2)) {
                    reinterpret_cast<BindAFn>(&sub_1412F60A0)(self->owner, mdl2);
                } else {
                    reinterpret_cast<BindBFn>(&sub_1412EC040)(self->owner, mdl2);
                }

                reinterpret_cast<RestoreFn>(&sub_1413F1DE0)(self->owner->model, savedA, savedB);
                if (hadKit && self->owner->model->kit1B8) {
                    reinterpret_cast<RestartKitFn>(&sub_14131A990)(self->owner->model->kit1B8);
                }
            }
        }
    } else {
        reinterpret_cast<VoidFn>(self->owner->vtbl[0x1A8 / 8])(self->owner);
    }

    if (mdl1) {
        reinterpret_cast<EndFn>(&sub_141A57630)(mdl1);
    }

    if (mode == 2 && id != 0) {
        uint8_t ev[0x60]{};
        reinterpret_cast<InitEvtFn>(&sub_14022E870)(ev + 0x38);
        *reinterpret_cast<uint32_t*>(ev + 0x0C) = id;
        *reinterpret_cast<uint32_t*>(ev + 0x10) = 1u;
        reinterpret_cast<FireEvtFn>(&sub_1413EEE70)(self->owner->model, ev);
    }

    reinterpret_cast<VoidFn>(self->vtbl[0x20 / 8])(self);
}

} // namespace wow
