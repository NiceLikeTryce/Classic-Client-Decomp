#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1409B4530(void*); // 0x1409B4530
extern void sub_1409B4580(void*); // 0x1409B4580
extern void sub_141042680(void*); // 0x141042680
extern void sub_141042700(void*); // 0x141042700
extern void sub_141042720(void*); // 0x141042720
extern void sub_141042920(void*, void*); // 0x141042920
extern void sub_141042940(void*, void*); // 0x141042940
extern void* sub_1410CFCF0(int32_t); // 0x1410CFCF0
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern uint64_t sub_141274110(void*); // 0x141274110
extern void sub_1412A0A90(void*); // 0x1412A0A90
extern void sub_1412DFA90(void*); // 0x1412DFA90
extern void sub_1412E1250(void*, uint8_t); // 0x1412E1250
extern void w98b_unit_d5_141399c50(void* u); // 0x14139A850
extern void sub_14139AE50(void*); // 0x14139AE50
extern int32_t sub_141481450(void* a, void* b); // 0x141481450
extern void sub_14161AD10(void*); // 0x14161AD10
extern uint8_t g_data_1412B93E0[]; // 0x1412B93E0
extern uint8_t g_data_1412F2620[]; // 0x1412F2620
extern uint8_t g_data_1427BDFC0[]; // 0x1427BDFC0
extern uint8_t g_data_143170850[]; // 0x143170850
}

namespace wow {

struct Guid128_w310 {
    uint64_t lo;
    uint64_t hi;
};

struct UnitBase_w310 {
    uint8_t pad000[0x180];
    void*   sub180; // +0x180
};

struct UnitData_w310 {
    uint8_t  pad000[0xB8];
    int8_t   powerType; // +0xB8
    uint8_t  pad0B9[0xB3];
    uint32_t flags16C;  // +0x16C
};
static_assert(offsetof(UnitData_w310, powerType) == 0xB8, "powerType");
static_assert(offsetof(UnitData_w310, flags16C) == 0x16C, "flags16C");

struct UnitStateObj_w310 {
    uintptr_t*     vtbl;
    UnitBase_w310* base;     // +0x08
    Guid128_w310*  guid;     // +0x10
    uint8_t        pad018[0x08];
    uint8_t        typeId;   // +0x20
    uint8_t        pad021[0x167];
    UnitData_w310* data;     // +0x188
};
static_assert(offsetof(UnitStateObj_w310, data) == 0x188, "data");

// 0x1412E0530 (541B) - Unit_OnFlags16CChanged
void Unit_OnFlags16CChanged_w310(UnitStateObj_w310* self, uint32_t oldFlags) {
    using VoidFn       = void(__fastcall*)(void*);
    using GuidFn       = void(__fastcall*)(Guid128_w310*);
    using GuidPtrFn    = void(__fastcall*)(Guid128_w310*, void*);
    using GetPowerFn   = void*(__fastcall*)(int32_t);
    using EnumFn       = int(__fastcall*)(void*, void*);
    using GetMeFn      = Guid128_w310*(__fastcall*)();
    using FlagBoolFn   = void(__fastcall*)(UnitStateObj_w310*, uint8_t);

    uint32_t curFlags = self->data->flags16C;
    uint32_t diff = curFlags ^ oldFlags;

    if ((diff & 0x20u) != 0) {
        if ((curFlags & 0x20u) != 0) {
            reinterpret_cast<VoidFn>(&w98b_unit_d5_141399c50)(self);
        } else {
            reinterpret_cast<VoidFn>(&sub_14139AE50)(self);
        }
    }

    const auto* typeMasks = reinterpret_cast<const uint32_t*>(g_data_1427BDFC0);
    if ((diff & 0x40u) != 0 && ((typeMasks[self->typeId] >> 5) & 1u) != 0) {
        reinterpret_cast<VoidFn>(&sub_14161AD10)(self);
    }

    if ((diff & 0x100u) != 0) {
        UnitBase_w310* b = self->base;
        reinterpret_cast<VoidFn>(&sub_1409B4530)(b->sub180);
        reinterpret_cast<VoidFn>(&sub_1412A0A90)(b);
        Guid128_w310 g = *self->guid;
        reinterpret_cast<GuidFn>(&sub_141042680)(&g);
        if (((typeMasks[self->typeId] >> 5) & 1u) != 0) {
            reinterpret_cast<void(__fastcall*)()>(&sub_141274110)();
            reinterpret_cast<EnumFn>(&sub_141481450)(reinterpret_cast<void*>(g_data_1412F2620), nullptr);
        } else {
            reinterpret_cast<VoidFn>(self->vtbl[0x238 / 8])(self);
        }
    }

    if ((diff & 0x80u) != 0) {
        auto* flagPtr = reinterpret_cast<uint8_t*>(g_data_143170850);
        if ((curFlags & 0x80u) != 0) {
            *flagPtr = 1;
        } else if (reinterpret_cast<EnumFn>(&sub_141481450)(
                       reinterpret_cast<void*>(g_data_1412B93E0), self) != 0) {
            *flagPtr = 0;
        }
    }

    if ((diff & 0x100u) != 0 && self->base->sub180) {
        reinterpret_cast<VoidFn>(&sub_1409B4580)(self->base->sub180);
    }

    if (((diff >> 13) & 1u) != 0) {
        Guid128_w310 g = *self->guid;
        reinterpret_cast<GuidFn>(&sub_141042700)(&g);
        g = *self->guid;
        reinterpret_cast<GuidFn>(&sub_141042720)(&g);

        const auto getPower = reinterpret_cast<GetPowerFn>(&sub_1410CFCF0);
        void* p1 = getPower(static_cast<int32_t>(self->data->powerType));
        g = *self->guid;
        reinterpret_cast<GuidPtrFn>(&sub_141042940)(&g, p1);
        void* p2 = getPower(static_cast<int32_t>(self->data->powerType));
        g = *self->guid;
        reinterpret_cast<GuidPtrFn>(&sub_141042920)(&g, p2);

        Guid128_w310* me = reinterpret_cast<GetMeFn>(&w98b_pguid_141268770)();
        if (me->lo != self->guid->lo || me->hi != self->guid->hi) {
            if (((self->data->flags16C >> 13) & 1u) != 0) {
                reinterpret_cast<VoidFn>(&sub_1412DFA90)(self);
            } else {
                reinterpret_cast<FlagBoolFn>(&sub_1412E1250)(self, 1);
            }
        }
    }
}

} // namespace wow
