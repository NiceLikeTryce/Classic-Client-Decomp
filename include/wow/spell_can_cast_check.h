#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct SpellCastGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(SpellCastGuid) == 16, "SpellCastGuid size");

struct SpellCastUnitVtable {
    void*    pad0[111];
    uint8_t (*isMountedOrRestricted)(void* self);
};
static_assert(offsetof(SpellCastUnitVtable, isMountedOrRestricted) == 888, "isMountedOrRestricted offset");

struct SpellCastUnitFields {
    uint8_t  pad0[56];
    uint64_t charmGuidHi;
    uint8_t  pad40[292];
    uint32_t unitFlags;
};
static_assert(offsetof(SpellCastUnitFields, charmGuidHi) == 56, "charmGuidHi offset");
static_assert(offsetof(SpellCastUnitFields, unitFlags) == 356, "unitFlags offset");

struct SpellCastUnitExtra {
    uint8_t  pad0[88];
    uint32_t extraFlags;
};
static_assert(offsetof(SpellCastUnitExtra, extraFlags) == 88, "extraFlags offset");

struct SpellCastUnit {
    const SpellCastUnitVtable* vtable;
    uint64_t                   pad08;
    SpellCastGuid*             unitGuid;
    uint64_t                   pad18;
    uint8_t                    unitTypeIndex;
    uint8_t                    pad21[359];
    SpellCastUnitFields*       fields;
    uint64_t                   pad190;
    SpellCastUnitExtra*        extra;
    uint8_t                    pad1A0[6088];
    uint32_t                   combatStateFlags;
    uint8_t                    pad196C[52779];
    uint8_t                    playerRestrictionByte;
};

static_assert(offsetof(SpellCastUnit, unitGuid) == 16, "unitGuid offset");
static_assert(offsetof(SpellCastUnit, unitTypeIndex) == 32, "unitTypeIndex offset");
static_assert(offsetof(SpellCastUnit, fields) == 392, "fields offset");
static_assert(offsetof(SpellCastUnit, extra) == 408, "extra offset");
static_assert(offsetof(SpellCastUnit, combatStateFlags) == 6504, "combatStateFlags offset");
static_assert(offsetof(SpellCastUnit, playerRestrictionByte) == 59287, "playerRestrictionByte offset");

// Reconstructed from sub_1410D9A90 (REAL VA 0x1410DA690, 3255 bytes)
bool SpellCanCastUsabilityCheck(
    SpellCastUnit* caster,
    uint32_t spellId,
    const SpellCastGuid* targetGuid,
    uint32_t itemId,
    bool ignoreCrowdControl,
    uint8_t petFlag,
    bool ignoreReagents,
    bool ignoreCooldowns);

}  // namespace wow
