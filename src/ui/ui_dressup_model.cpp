#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* sub_140388E00(void*); // 0x140388E00
extern void* sub_140388E20(void*); // 0x140388E20
extern void sub_1405D9520(void*); // 0x1405D9520
extern void sub_1405E6FF0(void*, uint8_t); // 0x1405E6FF0
extern uint8_t sub_1412924A0(void*); // 0x1412924A0
extern void* w98b_obj_model_141295540(void* d); // 0x141296140
extern int sub_1419E75D0(void*, int); // 0x1419E75D0
extern void sub_141A564B0(void*, void*); // 0x141A564B0
extern float sub_141A56640(void*); // 0x141A56640
extern bool sub_141A572F0(void*); // 0x141A572F0
extern bool sub_141A57590(void*); // 0x141A57590
extern void sub_141A57630(void*); // 0x141A57630
extern void sub_141A578A0(void*, float); // 0x141A578A0
extern void sub_141A579A0(void*, int32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, uint32_t, uint8_t, uint16_t, uint32_t, float); // 0x141A579A0
extern void sub_141A57E70(void*, uint8_t, uint8_t); // 0x141A57E70
}

namespace wow {

struct DressTarget_w299 {
    uintptr_t* vtbl;
    void*      unitObj; // +0x08
};

struct DressFrame_w299 {
    uintptr_t* vtbl;
    uint8_t    pad008[0x4C0];
    uint32_t   mode4C8;   // +0x4C8
    uint8_t    pad4CC[0x20];
    uint32_t   val4EC;    // +0x4EC
    uint32_t   val4F0;    // +0x4F0
    uint8_t    pad4F4[0x34];
    void*      oldModel;  // +0x528
    uint8_t    pad530[0x08];
    float      scale538;  // +0x538
    uint8_t    pad53C[0x24];
    uint16_t   anim560;   // +0x560
};
static_assert(offsetof(DressFrame_w299, mode4C8) == 0x4C8, "mode4C8");
static_assert(offsetof(DressFrame_w299, oldModel) == 0x528, "oldModel");
static_assert(offsetof(DressFrame_w299, scale538) == 0x538, "scale538");
static_assert(offsetof(DressFrame_w299, anim560) == 0x560, "anim560");

// 0x141719EA0 (556B) - DressUp_AttachModel
void DressUp_AttachModel_w299(DressFrame_w299* self, DressTarget_w299* target) {
    using CanAttachFn  = int(__fastcall*)(void*, int);
    using CreateMdlFn  = void*(__fastcall*)(DressFrame_w299*, DressTarget_w299*);
    using InitMdlFn    = void(__fastcall*)(void*, uint8_t, uint8_t);
    using DestroyFn    = void(__fastcall*)(void*);
    using GetFlagFn    = uint8_t(__fastcall*)(void*);
    using SetFlagFn    = void(__fastcall*)(void*, uint8_t);
    using GetChildFn   = void*(__fastcall*)(void*);
    using GetNextFn    = void*(__fastcall*)(void*);
    using IsReadyFn    = bool(__fastcall*)(void*);
    using PlayAnimFn   = void(__fastcall*)(void*, int, int, int, uint32_t, float, uint32_t, int, uint8_t, uint16_t, uint32_t, float);
    using RegisterFn   = void(__fastcall*)(DressFrame_w299*, void*);
    using GetScaleFn   = float(__fastcall*)(DressTarget_w299*);
    using GetBaseSclFn = float(__fastcall*)(void*);
    using SetScaleFn   = void(__fastcall*)(void*, float);
    using GetAttachFn  = void*(__fastcall*)(void*);
    using CanParentFn  = bool(__fastcall*)(void*);
    using SetParentFn  = void(__fastcall*)(void*, void*);
    using FinalizeFn   = void(__fastcall*)(void*);

    if (self->mode4C8 != 1u) {
        return;
    }
    if (!reinterpret_cast<CanAttachFn>(&sub_1419E75D0)(target->unitObj, 3)) {
        return;
    }

    void* model = reinterpret_cast<CreateMdlFn>(self->vtbl[0x260 / 8])(self, target);
    if (!model) {
        return;
    }

    reinterpret_cast<InitMdlFn>(&sub_141A57E70)(model, 0, 1);
    if (self->oldModel) {
        reinterpret_cast<DestroyFn>(&sub_1405D9520)(self->oldModel);
        self->oldModel = nullptr;
    }

    uint8_t flag = reinterpret_cast<GetFlagFn>(&sub_1412924A0)(target->unitObj);
    reinterpret_cast<SetFlagFn>(&sub_1405E6FF0)(model, flag);

    const auto playAnim = reinterpret_cast<PlayAnimFn>(&sub_141A579A0);
    void* child = reinterpret_cast<GetChildFn>(&sub_140388E20)(model);
    while (child) {
        if (reinterpret_cast<IsReadyFn>(&sub_141A57590)(child)) {
            break;
        }
        playAnim(child, -1, 0, -1, 0, 1.0f, 1, 0, 0, 0, 0, 1.0f);
        child = reinterpret_cast<GetNextFn>(&sub_140388E00)(child);
    }

    reinterpret_cast<RegisterFn>(self->vtbl[0x218 / 8])(self, model);
    self->scale538 = reinterpret_cast<GetScaleFn>(target->vtbl[0x320 / 8])(target);
    float baseScale = reinterpret_cast<GetBaseSclFn>(&sub_141A56640)(model);
    reinterpret_cast<SetScaleFn>(&sub_141A578A0)(model, baseScale * self->scale538);

    uint16_t anim = self->anim560;
    float blend = (anim == 0xFFFFu) ? 1.0f : 0.0f;
    uint32_t animArg = (anim == 0xFFFFu) ? 0u : static_cast<uint32_t>(anim);
    playAnim(model, -1, static_cast<int>(self->val4EC), static_cast<int>(self->val4F0),
        animArg, blend, 1, 0, 5, 0, 0, 1.0f);

    void* attach = target->unitObj
        ? reinterpret_cast<GetAttachFn>(&w98b_obj_model_141295540)(target->unitObj)
        : nullptr;
    if (attach && reinterpret_cast<CanParentFn>(&sub_141A572F0)(attach)) {
        void* p = target->unitObj
            ? reinterpret_cast<GetAttachFn>(&w98b_obj_model_141295540)(target->unitObj)
            : nullptr;
        reinterpret_cast<SetParentFn>(&sub_141A564B0)(model, p);
    }
    reinterpret_cast<FinalizeFn>(&sub_141A57630)(model);
}

} // namespace wow
