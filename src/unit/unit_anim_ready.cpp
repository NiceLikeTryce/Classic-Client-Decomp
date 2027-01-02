#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern bool sub_1413127E0(void*); // 0x1413127E0
extern int32_t sub_141314850(void*); // 0x141314850
extern void sub_141318830(void*); // 0x141318830
extern void sub_14131B0E0(void*, const void*, const void*); // 0x14131B0E0
extern void sub_14139D490(void*); // 0x14139D490
extern int32_t sub_1413C3770(void*); // 0x1413C3770
extern int32_t sub_1413CB3A0(void*); // 0x1413CB3A0
extern void sub_1413CEDF0(void*); // 0x1413CEDF0
extern void sub_1413F62B0(void*); // 0x1413F62B0
extern void sub_1413F90E0(void*); // 0x1413F90E0
extern void sub_141405310(void*); // 0x141405310
extern void sub_1414076F0(void*, float); // 0x1414076F0
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint8_t g_data_1413FFC20[]; // 0x1413FFC20
extern uint8_t g_data_1425E89FC[]; // 0x1425E89FC
extern uint8_t g_data_1427D27F0[]; // 0x1427D27F0
}

namespace wow {

struct LinkSlot_w400 {
    uint8_t  pad000[0x300];
    int32_t  linkOff;
    uint8_t  pad304[0x0C];
    uint8_t* head;
};
static_assert(offsetof(LinkSlot_w400, linkOff) == 0x300, "linkOff");
static_assert(offsetof(LinkSlot_w400, head) == 0x310, "head");

struct UnitAnim_w400 {
    uint64_t       pad0000;
    uint8_t*       owner;
    uint8_t        pad0010[0x1990];
    void*          prevFx19A0;
    void*          curFx19A8;
    uint8_t        pad19B0[0xE8];
    uint32_t       blend1A98;
    uint32_t       blend1A9C;
    float          speed1AA0;
    uint32_t       val1AA4;
    uint8_t        pad1AA8[0xCD68];
    LinkSlot_w400* slotE810;
    uint8_t        padE818[0x48];
    uint64_t       paramE860;
};
static_assert(offsetof(UnitAnim_w400, prevFx19A0) == 0x19A0, "prevFx19A0");
static_assert(offsetof(UnitAnim_w400, curFx19A8) == 0x19A8, "curFx19A8");
static_assert(offsetof(UnitAnim_w400, speed1AA0) == 0x1AA0, "speed1AA0");
static_assert(offsetof(UnitAnim_w400, slotE810) == 0xE810, "slotE810");
static_assert(offsetof(UnitAnim_w400, paramE860) == 0xE860, "paramE860");

// 0x1413FE580 (460B) - UnitAnim_C_OnModelReady
void UnitAnim_C_OnModelReady_w400(UnitAnim_w400* anim, void* model) {
    using VoidFn     = void(__fastcall*)(void*);
    using BoolFn     = bool(__fastcall*)(void*);
    using IntFn      = int32_t(__fastcall*)(void*);
    using UpdateFn   = void(__fastcall*)(void*, float);
    using FindUnitFn = uint8_t*(__fastcall*)(void*, uint32_t, const char*, uint32_t);
    using StopFxFn   = void(__fastcall*)(void*, void*, uint64_t*);

    uint8_t* owner = anim->owner;
    if (!model || model != *reinterpret_cast<void**>(owner + 0x1B8)) {
        return;
    }
    reinterpret_cast<VoidFn>(&sub_1413F90E0)(owner);
    void* curModel = *reinterpret_cast<void**>(anim->owner + 0x1B8);
    if (!reinterpret_cast<BoolFn>(&sub_1413127E0)(curModel)) {
        return;
    }
    float targetSpeed = *reinterpret_cast<const float*>(g_data_1425E89FC);
    if (anim->speed1AA0 == targetSpeed) {
        return;
    }
    anim->blend1A98 = anim->val1AA4;
    anim->blend1A9C = 0;
    anim->speed1AA0 = 1.1f;
    reinterpret_cast<UpdateFn>(&sub_1414076F0)(anim, 0.0f);
    auto* vt = *reinterpret_cast<uintptr_t**>(owner);
    reinterpret_cast<VoidFn>(vt[0x108 / 8])(owner);

    if (anim->slotE810 && reinterpret_cast<IntFn>(&sub_1413C3770)(anim->slotE810)) {
        uint8_t* node = anim->slotE810->head;
        while (node && (reinterpret_cast<uintptr_t>(node) & 1) == 0) {
            uint8_t* next = *reinterpret_cast<uint8_t**>(node + anim->slotE810->linkOff + 8);
            uint8_t* unit = reinterpret_cast<FindUnitFn>(&w98a_obj_lookup_141484770)(
                *reinterpret_cast<void**>(node + 0x38), 8,
                reinterpret_cast<const char*>(g_data_1427D27F0), 0x127B);
            if (unit) {
                void* sub = *reinterpret_cast<void**>(unit + 0xE818);
                if (sub && reinterpret_cast<IntFn>(&sub_1413CB3A0)(sub)) {
                    reinterpret_cast<VoidFn>(&sub_1413CEDF0)(sub);
                }
            }
            node = next;
        }
    }

    reinterpret_cast<VoidFn>(&sub_1413F62B0)(owner);
    if (anim->curFx19A8) {
        if (reinterpret_cast<IntFn>(&sub_141314850)(anim->curFx19A8)) {
            reinterpret_cast<VoidFn>(&sub_141318830)(anim->curFx19A8);
        } else {
            reinterpret_cast<VoidFn>(&sub_141405310)(anim);
            anim->prevFx19A0 = anim->curFx19A8;
            uint64_t param[2] = { anim->paramE860, 0 };
            reinterpret_cast<StopFxFn>(&sub_14131B0E0)(
                anim->curFx19A8, reinterpret_cast<void*>(g_data_1413FFC20), param);
        }
        anim->curFx19A8 = nullptr;
    }
    reinterpret_cast<VoidFn>(&sub_14139D490)(anim);
}

} // namespace wow
