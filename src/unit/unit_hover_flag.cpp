#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1402708E0(void*); // 0x1402708E0
extern void sub_1411A4F70(void*); // 0x1411A4F70
extern void sub_1411A5010(void*); // 0x1411A5010
extern void sub_1412EAC70(void*, uint8_t); // 0x1412EAC70
extern void sub_1413C0A70(void*); // 0x1413C0A70
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_1415E6CE0(uint32_t); // 0x1415E6CE0
extern void* sub_141BA16D0(); // 0x141BA16D0
extern uint8_t g_data_1427BDFC0[]; // 0x1427BDFC0
extern uint8_t g_data_142B799E0[]; // 0x142B799E0
extern uint8_t g_data_142F42C10[]; // 0x142F42C10
}

namespace wow {

struct Guid128_w317 {
    uint64_t lo;
    uint64_t hi;
};

struct UnitSub_w317 {
    uint8_t  pad00[0x38];
    uint64_t ownerGuidHi; // +0x38
};

struct UnitHover_w317 {
    uint8_t       pad0000[0x10];
    Guid128_w317* selfGuid;    // +0x10
    uint8_t       pad0018[0x08];
    uint8_t       typeId;      // +0x20
    uint8_t       pad0021[0x167];
    UnitSub_w317* data;        // +0x188
    uint8_t       pad0190[0x1450];
    uint8_t       move15E0[0x38];
    Guid128_w317* target1618;  // +0x1618
    uint8_t       pad1620[0x348];
    uint32_t      flags1968;   // +0x1968
    uint32_t      flags196C;   // +0x196C
};
static_assert(offsetof(UnitHover_w317, move15E0) == 0x15E0, "move15E0");
static_assert(offsetof(UnitHover_w317, target1618) == 0x1618, "target1618");
static_assert(offsetof(UnitHover_w317, flags1968) == 0x1968, "flags1968");

struct FocusState_w317 {
    uint8_t      pad00[0x98];
    Guid128_w317 focusGuid; // +0x98
};

// 0x1412C8230 (526B) - Unit_C_SetMountedOrHoverFlag
void Unit_C_SetMountedOrHoverFlag_w317(UnitHover_w317* self, uint8_t enable) {
    using VoidFn      = void(__fastcall*)(void*);
    using SetFlagFn   = void(__fastcall*)(uint32_t);
    using GetFocusFn  = FocusState_w317*(__fastcall*)();
    using ResolveFn   = UnitHover_w317*(__fastcall*)(Guid128_w317*, int, const char*, int);
    using NotifyFn    = void(__fastcall*)(Guid128_w317*, uint8_t);

    bool newlySet = ((self->flags1968 & 0x400u) == 0 && enable != 0);
    if (enable != 0) {
        self->flags196C |= 0x300u;
        self->flags1968 |= 0x400u;
        reinterpret_cast<VoidFn>(&sub_1411A4F70)(self->move15E0);
    } else {
        self->flags1968 &= ~0x400u;
        if (static_cast<uint8_t>(self->data->ownerGuidHi >> 0x3A) != 0) {
            self->flags1968 |= 0x800u;
        }
        reinterpret_cast<VoidFn>(&sub_1411A5010)(self->move15E0);
    }

    const auto* typeMasks = reinterpret_cast<const uint32_t*>(g_data_1427BDFC0);
    if (((typeMasks[self->typeId] >> 5) & 1u) != 0) {
        reinterpret_cast<VoidFn>(&sub_1402708E0)(reinterpret_cast<void*>(g_data_142B799E0));
    }
    if (((typeMasks[self->typeId] >> 5) & 1u) != 0) {
        reinterpret_cast<SetFlagFn>(&sub_1415E6CE0)((self->flags1968 >> 10) & 1u);
        if ((self->flags1968 & 0x400u) != 0) {
            reinterpret_cast<VoidFn>(&sub_1413C0A70)(self);
        }
    }

    FocusState_w317* fs = reinterpret_cast<GetFocusFn>(&sub_141BA16D0)();
    Guid128_w317 fg = fs->focusGuid;
    const auto notify = reinterpret_cast<NotifyFn>(&sub_1412EAC70);
    const auto* emptyGuid = reinterpret_cast<const Guid128_w317*>(g_data_142F42C10);

    if ((self->selfGuid->lo == fg.lo && self->selfGuid->hi == fg.hi) ||
        static_cast<uint8_t>(fg.hi >> 0x3A) == 0x14u) {
        if ((self->flags1968 & 0x400u) != 0) {
            notify(self->selfGuid, newlySet ? 1u : 0u);
        } else if (self->target1618->lo == emptyGuid->lo && self->target1618->hi == emptyGuid->hi) {
            Guid128_w317 zero{};
            notify(&zero, newlySet ? 1u : 0u);
        }
        return;
    }

    if (self->target1618->lo == emptyGuid->lo &&
        self->target1618->hi == emptyGuid->hi &&
        (self->flags1968 & 0x400u) == 0) {
        UnitHover_w317* other = reinterpret_cast<ResolveFn>(&w98a_obj_lookup_141484770)(
            &fg, 8,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp",
            0x6372);
        if (other && (other->flags1968 & 0x400u) != 0) {
            notify(&fg, newlySet ? 1u : 0u);
        } else {
            Guid128_w317 zero{};
            notify(&zero, newlySet ? 1u : 0u);
        }
    }
}

} // namespace wow
