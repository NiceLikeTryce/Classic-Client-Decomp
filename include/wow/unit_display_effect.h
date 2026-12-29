#pragma once

#include <wow/types.h>
#include <wow/positioner_orient.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct UnitDisplayEffectHost {
    u64 vtbl;
    PosGuid16 unitGuid;
    u8 pad18[440];
    u32 displayFlags;
};
static_assert(offsetof(UnitDisplayEffectHost, unitGuid) == 8, "unitGuid offset");
static_assert(offsetof(UnitDisplayEffectHost, displayFlags) == 464, "displayFlags offset");

struct UnitDisplayEffectContext {
    u32 spellVisualId;
    u32 pad04;
    u32 kitId;
    u32 allowModelEffect;
    u8 pad10[96];
    PosGuid16 casterGuid;
    u8 pad80[16];
    u32 effectHandle;
    u32 pad94[2];
    u32 screenEffectId;
    u32 padA0;
    u32 sourceFlagA;
    u32 sourceFlagB;
    u8 padAC[36];
    u32 extraParam;
};
static_assert(offsetof(UnitDisplayEffectContext, allowModelEffect) == 12, "allowModelEffect offset");
static_assert(offsetof(UnitDisplayEffectContext, casterGuid) == 112, "casterGuid offset");
static_assert(offsetof(UnitDisplayEffectContext, effectHandle) == 144, "effectHandle offset");
static_assert(offsetof(UnitDisplayEffectContext, screenEffectId) == 156, "screenEffectId offset");
static_assert(offsetof(UnitDisplayEffectContext, sourceFlagA) == 164, "sourceFlagA offset");
static_assert(offsetof(UnitDisplayEffectContext, extraParam) == 208, "extraParam offset");

u8 UnitDisplayApplySpellVisualEffect(UnitDisplayEffectHost* display,
                                     const void* visualEffectRec,
                                     const UnitDisplayEffectContext* ctx);

} // namespace wow
