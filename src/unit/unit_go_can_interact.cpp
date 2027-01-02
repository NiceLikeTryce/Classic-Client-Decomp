#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern bool sub_1412D6EB0(void*, void*); // 0x1412D6EB0
extern uint32_t sub_14134AEB0(int32_t a, uint32_t b); // 0x14134AEB0
extern void* sub_14135A110(void*); // 0x14135A110
extern int32_t sub_14135FD50(void*, void*); // 0x14135FD50
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void* w98a_guild_enemy_1416b4470(void* gm, void* g, int32_t z); // 0x1416B5070
extern uint8_t* w98a_guild_mgr_1416b4720(); // 0x1416B5320
}

namespace wow {

struct Guid128_w346 {
    uint64_t lo;
    uint64_t hi;
};

struct GoDyn_w346 {
    uint8_t  pad00[0x14];
    uint32_t flags14; // +0x14
};

struct GoDesc_w346 {
    Guid128_w346 ownerGuid; // +0x00
    uint8_t      pad10[0x14];
    uint32_t     flags24;   // +0x24
    uint8_t      pad28[0x19];
    uint8_t      goType41;  // +0x41
};
static_assert(offsetof(GoDesc_w346, flags24) == 0x24, "flags24");
static_assert(offsetof(GoDesc_w346, goType41) == 0x41, "goType41");

struct GoLockArr_w346 {
    uint8_t  pad00[0x20];
    uint32_t vals[0x23]; // +0x20
};

struct GoObj_w346 {
    uint8_t         pad000[0x10];
    GoDyn_w346*     dyn10;     // +0x10
    uint8_t         pad018[0x134];
    uint32_t        flags14C;  // +0x14C
    uint8_t         pad150[0x30];
    GoDesc_w346*    desc180;   // +0x180
    uint8_t         pad188[0x2F0];
    GoLockArr_w346* lock478;   // +0x478
};
static_assert(offsetof(GoObj_w346, flags14C) == 0x14C, "flags14C");
static_assert(offsetof(GoObj_w346, desc180) == 0x180, "desc180");
static_assert(offsetof(GoObj_w346, lock478) == 0x478, "lock478");

struct GoWrapper_w346 {
    uint8_t     pad00[0x08];
    GoObj_w346* go; // +0x08
};

struct UnitFlags_w346 {
    uint8_t pad000[0x285];
    uint8_t flags285; // +0x285
};

struct UnitRef_w346 {
    uint8_t         pad000[0x10];
    Guid128_w346*   guid; // +0x10
    uint8_t         pad018[0x170];
    UnitFlags_w346* data; // +0x188
};
static_assert(offsetof(UnitRef_w346, data) == 0x188, "data");

// 0x141356090 (499B) - GameObject_CanInteract
bool GameObject_CanInteract_w346(GoWrapper_w346* self) {
    using GetMeFn    = Guid128_w346*(__fastcall*)();
    using ResolveFn  = UnitRef_w346*(__fastcall*)(void*, int, const char*, int);
    using GetTrapFn  = void*(__fastcall*)(GoObj_w346*);
    using GetDistFn  = int32_t(__fastcall*)(GoObj_w346*, UnitRef_w346*);
    using GetMapFn   = void*(__fastcall*)();
    using FindMapFn  = void*(__fastcall*)(void*, Guid128_w346*, int);
    using IsHostFn   = bool(__fastcall*)(UnitRef_w346*, UnitRef_w346*);
    using GetLockFn  = uint32_t(__fastcall*)(int32_t, int32_t);

    static const char* const kFile =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\GameObject_C.cpp";
    Guid128_w346* meGuid = reinterpret_cast<GetMeFn>(&w98b_pguid_141268770)();
    UnitRef_w346* player = reinterpret_cast<ResolveFn>(&w98a_obj_lookup_141484770)(meGuid, 0x10, kFile, 0x1A8);
    if (!player) {
        return false;
    }

    GoObj_w346* go = self->go;
    if (go->desc180->goType41 == 6u) {
        if (!reinterpret_cast<GetTrapFn>(&sub_14135A110)(go)) {
            return false;
        }
        if (reinterpret_cast<GetDistFn>(&sub_14135FD50)(self->go, player) > 1) {
            return false;
        }
        GoDesc_w346* d = self->go->desc180;
        if (static_cast<uint8_t>(d->ownerGuid.hi >> 0x3A) == 2u) {
            UnitRef_w346* owner = reinterpret_cast<ResolveFn>(&w98a_obj_lookup_141484770)(&d->ownerGuid, 0x10, kFile, 0x1B4);
            if (owner) {
                void* map = reinterpret_cast<GetMapFn>(&w98a_guild_mgr_1416b4720)();
                bool hidden = false;
                if ((owner->data->flags285 & 4u) != 0) {
                    if (!map || !reinterpret_cast<FindMapFn>(&w98a_guild_enemy_1416b4470)(map, owner->guid, 0)) {
                        hidden = true;
                    }
                }
                if ((owner->data->flags285 & 1u) == 0 &&
                    !reinterpret_cast<IsHostFn>(&sub_1412D6EB0)(owner, player) &&
                    !hidden) {
                    return false;
                }
            }
        }
        return true;
    }

    if (reinterpret_cast<GetDistFn>(&sub_14135FD50)(go, player) <= 1) {
        return false;
    }

    GoObj_w346* g = self->go;
    uint32_t dynF = g->dyn10->flags14;
    uint32_t dscF = g->desc180->flags24;
    if (((dynF >> 4) & 1u) != 0 || ((dscF >> 4) & 1u) != 0) {
        return false;
    }
    if (((dscF >> 18) & 1u) == 0) {
        if ((dscF & 0x11u) != 0 || (g->flags14C & 0x100000u) != 0) {
            return false;
        }
        if (((dscF >> 2) & 1u) != 0 && ((dynF >> 2) & 1u) == 0) {
            return false;
        }
        uint32_t lockIdx = reinterpret_cast<GetLockFn>(&sub_14134AEB0)(
            static_cast<int8_t>(g->desc180->goType41), 0x5E);
        if (!g->lock478 || lockIdx >= 0x23u || g->lock478->vals[lockIdx] == 0) {
            return false;
        }
    }

    GoObj_w346* g2 = self->go;
    if (player->guid->lo != g2->desc180->ownerGuid.lo ||
        player->guid->hi != g2->desc180->ownerGuid.hi) {
        return false;
    }
    return ((g2->dyn10->flags14 >> 7) & 1u) == 0;
}

} // namespace wow
