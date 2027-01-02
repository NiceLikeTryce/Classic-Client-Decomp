#include "wow/player.h"

#include <cstdint>
#include <cstddef>

// Tier 3 (player): unit target validation and socket address reset helpers.

namespace wow {

using u8  = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

namespace {

template <typename T>
inline T* va_ptr(char& sym) { return reinterpret_cast<T*>(&sym); }

struct PlayerUnitProto {
    u8 pad00[0x1DC];
    u32 flags1DC;
};

struct PlayerTargetUnit {
    u8 pad00[0x20];
    u8 type;
    u8 pad21[0x11F];
    u64 link140;
    u32 flag144;
    u8 pad148[0x40];
    const PlayerUnitProto* proto;
};

struct PlayerSockAddr {
    void* ptr;
    u64 extra;
    u32 family;
    u32 pad14;
};

} // namespace

struct UnitActor;

extern "C" {

extern char g_va_1427bd3c0; // 0x1427bd3c0
extern char g_va_1425e1bb0; // 0x1425e1bb0
extern char g_va_1427bc2b0; // 0x1427bc2b0

extern u8 sub_1412B7FA0(void* player, void* unit); // 0x1412b7fa0
extern uint8_t sub_1412B7DA0(UnitActor*, UnitActor*); // 0x1412b7da0
extern void sub_1412A57A0(void* unit); // 0x1412a57a0
extern int32_t sub_1412F2550(void* a, void* b); // 0x1412f2550
extern void sub_141273610(void* player, void* unit); // 0x141273610
extern void sub_14020B190(void*, const char*, int32_t, uint32_t); // 0x14020b190

} // extern "C"

// 0x14126c140 (1567B) - sub_14126C140
u32 sub_14126C140(void* unitPtr, void* player) {
    auto* unit = static_cast<PlayerTargetUnit*>(unitPtr);
    if (unit != nullptr && (unit->type == 3u || unit->type == 6u)) {
        const u32* flagsTable = va_ptr<const u32>(g_va_1427bd3c0);
        if (((flagsTable[unit->type] >> 6) & 1u) != 0) {
            if (sub_1412B7FA0(player, unit) != 0) return 1u;
        } else {
            if (sub_1412B7DA0(reinterpret_cast<UnitActor*>(player), reinterpret_cast<UnitActor*>(unit)) != 0) {
                if (((unit->proto->flags1DC >> 13) & 1u) != 0 && sub_1412F2550(unit, player) > 1) {
                    sub_141273610(player, unit);
                    return 1u;
                }
                unit->flag144 = 0u;
                return 1u;
            }
        }
        unit->link140 = 0u;
        sub_1412A57A0(unit);
    }
    return 1u;
}

// 0x1411cfd40 (719B) - sub_1411CFD40
void sub_1411CFD40(void* addrPtr) {
    auto* addr = static_cast<PlayerSockAddr*>(addrPtr);
    if (addr->family == 3u && addr->ptr != nullptr) {
        sub_14020B190(addr->ptr, va_ptr<const char>(g_va_1425e1bb0), 0x25, 0u);
    }
    addr->family = 2u;
    const auto* defVal = va_ptr<const u64>(g_va_1427bc2b0);
    addr->ptr = reinterpret_cast<void*>(defVal[0]);
    addr->extra = defVal[1];
}

} // namespace wow