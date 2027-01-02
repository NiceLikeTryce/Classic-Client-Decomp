#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* sub_1404B93E0(void*); // 0x1404B93E0
extern void* w98b_obj_model_141295540(void* d); // 0x141296140
extern uint8_t sub_141297930(void*); // 0x141297930
extern void sub_14129DF70(void*, uint8_t, uint8_t); // 0x14129DF70
extern void sub_1412A0080(void*); // 0x1412A0080
extern void sub_1412EBD40(void*, uint8_t); // 0x1412EBD40
extern void w98b_unit_b1_1412f5bc0(void* u); // 0x1412F67C0
extern void w98b_unit_a1_1412f7a00(void* u); // 0x1412F8600
extern void sub_1413E4660(void*); // 0x1413E4660
extern void sub_1413E7CE0(void*); // 0x1413E7CE0
extern void* sub_1413E94C0(void*); // 0x1413E94C0
extern void sub_1413EAB40(void*); // 0x1413EAB40
extern void w98b_unit_b2_14140c530(void* u); // 0x14140D130
extern void sub_141A56370(void*, void*, uint32_t, uint32_t, uint8_t); // 0x141A56370
extern void sub_141A56510(void*, uint8_t); // 0x141A56510
extern void* sub_141A56B10(void*, void*); // 0x141A56B10
extern int32_t sub_141A56FB0(void*); // 0x141A56FB0
extern uint8_t sub_141A574B0(void*); // 0x141A574B0
extern uint8_t sub_141A574C0(void*); // 0x141A574C0
extern bool sub_141A574E0(void*); // 0x141A574E0
extern void sub_141A57A50(void*, void*); // 0x141A57A50
extern void sub_141A57DB0(void*, uint8_t); // 0x141A57DB0
extern void sub_141A57DD0(void*, uint8_t); // 0x141A57DD0
extern void* sub_141BA16D0(); // 0x141BA16D0
extern uint8_t g_data_142BA16D0[]; // 0x142BA16D0
}

namespace wow {

struct UnitAttach_w320 {
    uintptr_t* vtbl;
    void*      scene;     // +0x08
    uint64_t*  guid;      // +0x10
    uint8_t    pad0018[0x1950];
    uint32_t   flags1968; // +0x1968
};
static_assert(offsetof(UnitAttach_w320, flags1968) == 0x1968, "flags1968");

// 0x1412C69D0 (525B) - Unit_RefreshModelAttachment
void Unit_RefreshModelAttachment_w320(UnitAttach_w320* self, int32_t refreshFlags) {
    using VoidFn     = void(__fastcall*)(void*);
    using GetPtrFn   = void*(__fastcall*)(void*);
    using GetIntFn   = int32_t(__fastcall*)(void*);
    using GetU8Fn    = uint8_t(__fastcall*)(void*);
    using SetU8Fn    = void(__fastcall*)(void*, uint8_t);
    using AttachFn   = void(__fastcall*)(void*, void*, int32_t, uint8_t, int);
    using GetMatFn   = void*(__fastcall*)(void*, void*);
    using SetMatFn   = void(__fastcall*)(void*, void*);
    using FlagBoolFn = void(__fastcall*)(void*, uint8_t);
    using SetDualFn  = void(__fastcall*)(void*, uint8_t, uint8_t);
    using SetModeFn  = void(__fastcall*)(UnitAttach_w320*, uint8_t, int);
    using IsActiveFn = bool(__fastcall*)(void*);

    void* scene = self->scene;
    if (!reinterpret_cast<GetPtrFn>(&sub_1413E94C0)(scene)) {
        return;
    }

    void* model = self->scene ? reinterpret_cast<GetPtrFn>(&w98b_obj_model_141295540)(self->scene) : nullptr;
    void* parent = reinterpret_cast<GetPtrFn>(&sub_1404B93E0)(model);
    if (parent) {
        void* grandParent = reinterpret_cast<GetPtrFn>(&sub_1404B93E0)(parent);
        int32_t slot = reinterpret_cast<GetIntFn>(&sub_141A56FB0)(parent);
        uint8_t f1   = reinterpret_cast<GetU8Fn>(&sub_141A574C0)(parent);
        reinterpret_cast<SetU8Fn>(&sub_141A57DD0)(model, f1);
        uint8_t f2   = reinterpret_cast<GetU8Fn>(&sub_141A574B0)(parent);
        reinterpret_cast<SetU8Fn>(&sub_141A57DB0)(model, f2);
        reinterpret_cast<SetU8Fn>(&sub_141A56510)(model, 1);
        if (grandParent) {
            reinterpret_cast<AttachFn>(&sub_141A56370)(model, grandParent, slot, 0, 0);
        }
    }

    void* target = reinterpret_cast<GetPtrFn>(&sub_1413E94C0)(self->scene);
    uint8_t matBuf[0x10]{};
    void* mat = reinterpret_cast<GetMatFn>(&sub_141A56B10)(matBuf, target);
    void* dstModel = self->scene ? reinterpret_cast<GetPtrFn>(&w98b_obj_model_141295540)(self->scene) : nullptr;
    reinterpret_cast<SetMatFn>(&sub_141A57A50)(dstModel, mat);

    reinterpret_cast<FlagBoolFn>(&sub_1412EBD40)(self, 0);
    reinterpret_cast<VoidFn>(&w98b_unit_a1_1412f7a00)(self);
    reinterpret_cast<VoidFn>(&sub_1413E4660)(scene);
    reinterpret_cast<VoidFn>(&sub_1412A0080)(self->scene);

    if (refreshFlags != 0) {
        reinterpret_cast<SetModeFn>(self->vtbl[0x340 / 8])(self, 1, 0);
    }

    auto* focus = reinterpret_cast<uint64_t*>(g_data_142BA16D0);
    using GetFocusFn = uint8_t*(__fastcall*)();
    (void)focus;
    uint8_t* fs = reinterpret_cast<GetFocusFn>(&sub_141BA16D0)();
    auto* fg = reinterpret_cast<uint64_t*>(fs + 0x98);
    if (self->guid[0] == fg[0] && self->guid[1] == fg[1]) {
        uint8_t st = reinterpret_cast<GetU8Fn>(&sub_141297930)(scene);
        reinterpret_cast<SetDualFn>(&sub_14129DF70)(scene, 1, 1);
        reinterpret_cast<SetDualFn>(&sub_14129DF70)(scene, st, 0);
    }

    void* subModel = reinterpret_cast<GetPtrFn>(self->vtbl[0x2F8 / 8])(self);
    if (subModel && reinterpret_cast<IsActiveFn>(&sub_141A574E0)(
            reinterpret_cast<GetPtrFn>(self->vtbl[0x2F8 / 8])(self))) {
        reinterpret_cast<VoidFn>(&sub_1413EAB40)(scene);
    } else {
        reinterpret_cast<VoidFn>(&sub_1413E7CE0)(scene);
    }

    reinterpret_cast<VoidFn>(&w98b_unit_b1_1412f5bc0)(self);
    reinterpret_cast<VoidFn>(&w98b_unit_b2_14140c530)(self);
    auto* svt = *reinterpret_cast<uintptr_t**>(scene);
    reinterpret_cast<VoidFn>(svt[0x108 / 8])(scene);
    self->flags1968 &= ~0x00200000u;
}

} // namespace wow
