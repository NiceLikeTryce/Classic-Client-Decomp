#include "wow/data.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct RawGuid {
    u64 low;
    u64 high;
};

struct ObjectVTable {
    u8 pad00[0x210];
    const RawGuid* (*getLocationGuid)(void* self); // +0x210
};

struct MovementExt {
    u8 pad00[0x38];
    RawGuid primaryAnchor; // +0x38
    u8 pad48[0x10];
    RawGuid secondaryAnchor; // +0x58
};

struct WorldObject {
    const ObjectVTable* vtable; // +0x00
    u8 pad08[0x08];
    const RawGuid* guidPtr; // +0x10
    u8 pad18[0xE800];
    const MovementExt* movement; // +0xE818
};

struct SpellMeta {
    u8 pad00[0x18];
    u8 flags[1]; // +0x18
};

struct SpellTargetBuilder {
    WorldObject* caster; // +0x00
    u8 pad08[0xD0];
    RawGuid resolvedTargetGuid; // +0xD8
};

extern "C" u32 data_spell_flags_low(const void* flags); // 0x14026A880
extern "C" u32 data_spell_flags_high(const void* flags); // 0x1412B05A0
extern "C" WorldObject* data_object_get_transport(WorldObject* obj); // 0x1413BDDE0
extern "C" void data_target_finalize(SpellTargetBuilder* builder, const RawGuid* casterGuid, RawGuid* outAnchor); // 0x141432000

} // namespace

// 0x141431E50 (358B)
extern "C" void data_resolve_spell_target_guids(SpellTargetBuilder* builder,
                                                WorldObject* target,
                                                const RawGuid* fallbackGuid,
                                                const SpellMeta* spellMeta,
                                                int isSecondary,
                                                RawGuid* outAnchor) {
    RawGuid casterGuid{};
    RawGuid targetGuid{};

    if (isSecondary == 0 && target != nullptr && spellMeta != nullptr &&
        ((data_spell_flags_low(spellMeta->flags) >> 11) & 1u) != 0) {
        casterGuid = *target->guidPtr;
        *outAnchor = *target->vtable->getLocationGuid(target);
        targetGuid.low = 0;
        targetGuid.high = 0;
    } else {
        WorldObject* caster = builder->caster;
        casterGuid = *caster->guidPtr;
        if (caster->movement != nullptr) {
            *outAnchor = (isSecondary == 0) ? caster->movement->primaryAnchor
                                            : caster->movement->secondaryAnchor;
        } else {
            *outAnchor = *caster->vtable->getLocationGuid(caster);
        }

        if (target == nullptr) {
            targetGuid = *fallbackGuid;
        } else if (isSecondary == 0 &&
                   (spellMeta == nullptr || (data_spell_flags_high(spellMeta->flags) & 0x80001u) == 0)) {
            targetGuid = *target->guidPtr;
        } else {
            WorldObject* transport = data_object_get_transport(target);
            WorldObject* anchorObj = (transport != nullptr) ? transport : target;
            targetGuid = *anchorObj->vtable->getLocationGuid(anchorObj);
        }
    }

    builder->resolvedTargetGuid = targetGuid;
    data_target_finalize(builder, &casterGuid, outAnchor);
}
