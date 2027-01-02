// 0x1410db750 (272B) - combat_handle_fishing_cast_complete  [real=0x1410db750]
// Matches 0x1410db750: checks active cast id/GUID against the local player, validates fishing pole slot, resets fishing state, and notifies completion.

#include "wow/combat.h"

#include <cstdint>

namespace {

struct CombatGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(CombatGuid128) == 0x10, "CombatGuid128 size");

struct CombatPlayerObj {
    uint8_t pad00[0x11C9C];
    uint8_t fishingFlags;
};
static_assert(offsetof(CombatPlayerObj, fishingFlags) == 0x11C9C, "fishingFlags offset");

} // namespace

extern "C" const void* sub_141268770();
extern "C" void* sub_141268AF0();
extern "C" void* sub_141246DF0(void* player, uint32_t equipSlot);
extern "C" int32_t sub_14140C780(void* item);
extern "C" int32_t sub_14140CC40(void* item);
extern "C" void sub_14109B930();
extern "C" void sub_1410DE1A0();
extern "C" void sub_1410C5340(uint8_t enable);
extern "C" void sub_14123FF1C(void* player, uint32_t arg1);

extern "C" uint32_t g_combat_pending_cast_a;
extern "C" uint32_t g_combat_pending_cast_b;
extern "C" uint32_t g_combat_cast_state_a;
extern "C" uint32_t g_combat_cast_state_b;
extern "C" uint32_t g_combat_cast_error_code;

extern "C" uint8_t combat_handle_fishing_cast_complete(
    uint32_t castId,
    const CombatGuid128* casterGuid,
    uint32_t* outErrorCode) {
    if (castId != g_combat_pending_cast_a || castId != g_combat_pending_cast_b) {
        return 0u;
    }
    if (((casterGuid->hi >> 58) & 0xFFu) == 0) {
        return 0u;
    }

    const CombatGuid128* localGuid = static_cast<const CombatGuid128*>(sub_141268770());
    if (localGuid->lo != casterGuid->lo || localGuid->hi != casterGuid->hi) {
        return 0u;
    }

    auto* player = static_cast<CombatPlayerObj*>(sub_141268AF0());
    if (player == nullptr) {
        return 0u;
    }

    void* weapon = sub_141246DF0(player, 0x11u);
    if ((player->fishingFlags & 4u) == 0 || weapon == nullptr) {
        return 0u;
    }
    if (sub_14140C780(weapon) != 2 || sub_14140CC40(weapon) != 0x13) {
        return 0u;
    }

    if (g_combat_cast_state_a != 0u) {
        uint32_t prevB = g_combat_cast_state_b;
        g_combat_cast_state_b = 0u;
        if (prevB == 0u) {
            sub_14109B930();
            sub_1410DE1A0();
            sub_1410C5340(1u);
            g_combat_cast_error_code = 0x129u;
        }
    }

    sub_14123FF1C(player, 0u);
    *outErrorCode = 0x1Eu;
    return 1u;
}
