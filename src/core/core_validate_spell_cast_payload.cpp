#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using f32 = float;

struct SpellCastPayload {
    u64 sourceLow; // +0x00
    u64 sourceHigh; // +0x08
    u8 pad10[0x10];
    f32 castSpeed; // +0x20
    u32 pad24;
    u64 targetLow; // +0x28
    u64 targetHigh; // +0x30
    u8 pad38[0x0C];
    f32 facingAngle; // +0x44
    u8 pad48[0x10];
    u32 overrideId; // +0x58
    u8 hasOverrideId; // +0x5C
    u8 pad5D[3];
    u8 hasTarget; // +0x60
    u8 pad61[7];
    f32 scaleVal; // +0x68
    u8 targetLoc[0x14]; // +0x6C
    u8 hasFacing; // +0x80
    u8 pad81[3];
    u8 hasTargetLoc; // +0x84
    u8 pad85[3];
    f32 elevation; // +0x88
    u8 pad8C[0x4C];
    u32 flags; // +0xD8
};

extern "C" const f32 g_coreMaxAngle; // 0x14278FAC4
extern "C" const f32 g_coreScaleMax; // 0x142790278
extern "C" const f32 g_coreScaleMin; // 0x14279027C

extern "C" bool core_validate_target_loc(const void* targetLoc); // 0x140C606A0

} // namespace

// 0x140C60780 (330B)
extern "C" bool core_validate_spell_cast_payload(const SpellCastPayload* p) {
    if (p->hasTarget != 0) {
        const u32 targetType = static_cast<u32>(p->targetHigh >> 58);
        if (targetType > 0x0Au || ((0x745u >> targetType) & 1u) == 0) {
            return false;
        }
        if (p->hasOverrideId != 0 && p->overrideId == 0u) {
            return false;
        }
        if (p->facingAngle < 0.0f || p->facingAngle >= g_coreMaxAngle) {
            return false;
        }
    }

    if (p->hasTargetLoc != 0 && !core_validate_target_loc(p->targetLoc)) {
        return false;
    }
    if (p->elevation != 0.0f && (p->flags & 0x02000000u) == 0) {
        return false;
    }
    if ((p->flags & 0x800u) != 0 && (p->hasTargetLoc == 0 || p->hasFacing == 0)) {
        return false;
    }
    if (p->scaleVal >= g_coreScaleMax || p->scaleVal <= g_coreScaleMin) {
        return false;
    }
    if (p->castSpeed < 0.0f || p->castSpeed >= g_coreMaxAngle) {
        return false;
    }

    if (p->hasTarget != 0) {
        if (p->targetLow == p->sourceLow && p->targetHigh == p->sourceHigh) {
            return false;
        }
        const u32 targetType = static_cast<u32>(p->targetHigh >> 58);
        if (((targetType - 8u) & 0xFFFFFFFDu) == 0u) {
            return false;
        }
    }

    const u32 sourceType = static_cast<u32>(p->sourceHigh >> 58);
    if ((sourceType == 8u || sourceType == 9u || sourceType == 0x0Au) && sourceType != 0u) {
        return true;
    }
    return sourceType == 2u;
}
