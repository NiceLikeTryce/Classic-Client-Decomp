#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* sub_141484AA0(); // 0x141484AA0
extern void sub_141485D50(void* obj, uint8_t kind, uint32_t field, void* cb, void* ctx); // 0x141485D50
extern void sub_140863340(void*, void*); // 0x140863340
extern void sub_140E8CDD0(void*); // 0x140E8CDD0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_14020B000(void*); // 0x14020B000
extern void sub_1408E8DA0(void*); // 0x1408E8DA0
extern void sub_141A182B0(); // 0x141A182B0
extern void sub_141A18AB0(); // 0x141A18AB0
extern uint8_t g_data_142826968[]; // 0x142826968
extern uint8_t g_data_142826B80[]; // 0x142826B80
extern uint8_t g_data_142826C68[]; // 0x142826C68
extern uint8_t g_data_142BE73D0[]; // 0x142BE73D0
extern uint8_t g_data_142C3C490[]; // 0x142C3C490
extern uint8_t g_data_142CCD020[]; // 0x142CCD020
extern uint8_t g_data_142CFD0B0[]; // 0x142CFD0B0
}

namespace wow {

struct TooltipObjDtor {
    uintptr_t vtbl0;
    uint8_t   pad008[0x20];
    uintptr_t vtbl28;
    uint8_t   pad030[0x1A8];
    uintptr_t vtbl1D8;
    uint8_t   pad1E0[0x140];
    void*     ptr320;
    uint8_t   pad328[0x18];
    void*     ptr340;
    uint8_t   pad348[0x10];
    void*     ptr358;
    uint8_t   pad360[0x04];
    uint8_t   flag364;
    uint8_t   flag365;
    uint8_t   pad366[0x02];
    void*     ptr368;
    uint64_t  pad370;
    int64_t   cap378;
    void*     ctx380;
    uint8_t   pad388[0x90];
    uint64_t  holder418;
    uint8_t   pad420[0xB8];
    uint8_t   tail4D8;
    uint8_t   pad4D9[0x0F];
    uint64_t  guidHi4E8;
    uint8_t   pad4F0[0x50];
    uint64_t  reg540;
    uint64_t  regHi548;
    uint8_t   pad550[0xB8];
    uint8_t   item608;
};
static_assert(offsetof(TooltipObjDtor, ptr320) == 0x320, "ptr320");
static_assert(offsetof(TooltipObjDtor, ptr340) == 0x340, "ptr340");
static_assert(offsetof(TooltipObjDtor, ptr368) == 0x368, "ptr368");
static_assert(offsetof(TooltipObjDtor, holder418) == 0x418, "holder418");
static_assert(offsetof(TooltipObjDtor, reg540) == 0x540, "reg540");
static_assert(offsetof(TooltipObjDtor, item608) == 0x608, "item608");

// 0x1419FC6F0 (419B) - CGGameTooltip_Dtor
void CGGameTooltip_Dtor(TooltipObjDtor* self) {
    self->vtbl0 = reinterpret_cast<uintptr_t>(g_data_142826968);
    self->vtbl28 = reinterpret_cast<uintptr_t>(g_data_142826B80);
    self->vtbl1D8 = reinterpret_cast<uintptr_t>(g_data_142826C68);

    if (((self->regHi548 >> 0x3A) & 0xFF) != 0 && sub_141484AA0()) {
        if ((self->guidHi4E8 >> 0x3A) & 0xFF) {
            sub_141485D50(&self->reg540, 3, 0xC0, reinterpret_cast<void*>(&sub_141A182B0), self->ctx380);
        } else {
            sub_141485D50(&self->reg540, 6, 0x43, reinterpret_cast<void*>(&sub_141A18AB0), self->ctx380);
        }
    }

    sub_140863340(g_data_142CCD020, self);
    sub_140863340(g_data_142CFD0B0, self);
    sub_140E8CDD0(&self->item608);

    self->tail4D8 = 0;
    void* obj = (self->holder418 & 1)
        ? reinterpret_cast<void*>(self->holder418 & ~static_cast<uintptr_t>(1))
        : &self->holder418;
    if (obj) {
        auto* vt = *reinterpret_cast<uintptr_t**>(obj);
        using DtorFn = void(__fastcall*)(void*, uint32_t);
        reinterpret_cast<DtorFn>(vt[0])(obj, 0);
        if (self->holder418 & 1) {
            w98d_free_14020b190(
                reinterpret_cast<void*>(self->holder418 & ~static_cast<uintptr_t>(1)),
                nullptr, -6);
        }
        self->holder418 = 1;
    }

    if (self->cap378 >= 0) {
        w98d_free_14020b190(self->ptr368, reinterpret_cast<const char*>(g_data_142BE73D0), -6);
    }
    self->ptr368 = nullptr;

    if (self->flag365 && !self->flag364) {
        sub_14020B000(self->ptr358);
    }
    const char* tag = reinterpret_cast<const char*>(g_data_142C3C490);
    if (self->ptr340) {
        w98d_free_14020b190(self->ptr340, tag, -2);
    }
    if (self->ptr320) {
        w98d_free_14020b190(self->ptr320, tag, -2);
    }
    sub_1408E8DA0(self);
}

} // namespace wow
