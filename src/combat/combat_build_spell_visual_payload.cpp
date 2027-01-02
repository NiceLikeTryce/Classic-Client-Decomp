// 0x141159ce0 (466B) - combat_build_spell_visual_payload  [real=0x141159ce0]
// Matches 0x141159ce0: packs target/source descriptor bits, queries combat payload builder sub_141166250, allocates a packet block, and attaches it.

#include "wow/combat.h"

#include <cstdint>

namespace {

struct CombatSubMeta {
    uint8_t pad00[0x10];
    uint32_t flags;
    uint8_t pad14[0x5E];
    uint16_t highWord;
    uint32_t lowWord;
};
static_assert(offsetof(CombatSubMeta, flags) == 0x10, "flags offset");
static_assert(offsetof(CombatSubMeta, highWord) == 0x72, "highWord offset");
static_assert(offsetof(CombatSubMeta, lowWord) == 0x74, "lowWord offset");

struct CombatMetaHolder {
    uint8_t pad00[0x1D8];
    CombatSubMeta* meta;
};
static_assert(offsetof(CombatMetaHolder, meta) == 0x1D8, "meta offset");

struct CombatCasterObj {
    uint8_t pad00[0x0E];
    uint16_t tag;
    uint8_t pad10[0x3C0];
    CombatMetaHolder* holder;
};
static_assert(offsetof(CombatCasterObj, tag) == 0x0E, "tag offset");
static_assert(offsetof(CombatCasterObj, holder) == 0x3D0, "holder offset");

struct CombatContextFlags {
    uint8_t pad00[0x1C];
    uint32_t flags;
};
static_assert(offsetof(CombatContextFlags, flags) == 0x1C, "flags offset");

struct CombatSpellOwner {
    uint8_t pad00[0x20];
    CombatContextFlags* ctxFlags;
    uint8_t pad28[0x08];
    void* worldData;
    uint8_t pad38[0x58];
    uint32_t modeFlags;
    uint8_t pad94[0xD6BC];
    void* allocator;
};
static_assert(offsetof(CombatSpellOwner, ctxFlags) == 0x20, "ctxFlags offset");
static_assert(offsetof(CombatSpellOwner, worldData) == 0x30, "worldData offset");
static_assert(offsetof(CombatSpellOwner, modeFlags) == 0x90, "modeFlags offset");
static_assert(offsetof(CombatSpellOwner, allocator) == 0xD750, "allocator offset");

struct CombatEntrySub40 {
    uint8_t pad00[0x0A];
    uint16_t index;
};
static_assert(offsetof(CombatEntrySub40, index) == 0x0A, "index offset");

struct CombatEntrySub48 {
    uint8_t pad00[0x10];
    uint8_t count;
};
static_assert(offsetof(CombatEntrySub48, count) == 0x10, "count offset");

struct CombatSpellEntry {
    uint64_t packedA;
    uint64_t packedB;
    CombatCasterObj* caster;
    uint8_t pad18[0x04];
    uint32_t entryFlags;
    uint8_t pad20[0x20];
    CombatEntrySub40* sub40;
    CombatEntrySub48* sub48;
    uint8_t pad50[0x08];
    void* attachedAlloc;
    uint32_t pad60;
    uint32_t extraFlags;
};
static_assert(offsetof(CombatSpellEntry, caster) == 0x10, "caster offset");
static_assert(offsetof(CombatSpellEntry, entryFlags) == 0x1C, "entryFlags offset");
static_assert(offsetof(CombatSpellEntry, sub40) == 0x40, "sub40 offset");
static_assert(offsetof(CombatSpellEntry, sub48) == 0x48, "sub48 offset");
static_assert(offsetof(CombatSpellEntry, attachedAlloc) == 0x58, "attachedAlloc offset");
static_assert(offsetof(CombatSpellEntry, extraFlags) == 0x64, "extraFlags offset");

} // namespace

extern "C" uint16_t sub_1414FB7C0(uint32_t flag);
extern "C" uint16_t sub_1402E6010(uint32_t flag);
extern "C" void sub_141166250(
    CombatCasterObj* caster,
    void* worldData,
    uint8_t ownerFlag,
    uint32_t entryHi,
    uint16_t entryLo,
    uint32_t globalMode,
    uint32_t fieldB,
    uint8_t flagR15,
    uint32_t entryFlags,
    uint32_t extraFlags,
    uint32_t kindA,
    uint64_t* outPayload,
    uint32_t* outSize,
    uint32_t* outTag);
extern "C" void* sub_1414FB100(
    void* allocator,
    uint32_t idA,
    uint32_t idB,
    uint64_t payload,
    uint32_t size,
    uint32_t tag,
    uint8_t op,
    uint8_t count,
    uint32_t arg8,
    uint64_t arg9);
extern "C" void sub_14118D8A0(CombatSpellEntry* entry, void* block);

extern "C" uint8_t g_combat_global_mode;

extern "C" void combat_build_spell_visual_payload(
    CombatSpellOwner* owner,
    CombatSpellEntry* entry,
    uint32_t useAlt,
    uint8_t flagR15) {
    CombatCasterObj* rawCaster = entry->caster;
    CombatCasterObj* activeCaster = (rawCaster->tag == 0u) ? rawCaster : nullptr;
    CombatSubMeta* meta = activeCaster->holder->meta;

    uint64_t tablePtr = (static_cast<uint64_t>(meta->highWord) << 32) | meta->lowWord;
    auto* pair = reinterpret_cast<const uint16_t*>(tablePtr + static_cast<size_t>(entry->sub40->index) * 4u);

    uint32_t flag12 = (meta->flags >> 18) & 1u;
    uint32_t isSpecial = (entry->entryFlags & 0x8002u) != 0 ? 1u : 0u;
    uint32_t count = entry->sub48->count;
    uint32_t kindA = static_cast<uint32_t>((entry->packedA >> 31) & 0xFu);
    if (static_cast<uint8_t>(kindA) == 3u && count < 1u) {
        count = 1u;
    }

    uint32_t ctxBit = (owner->ctxFlags->flags >> 8) & 1u;
    uint32_t altBool = (useAlt != 0u) ? 1u : 0u;
    uint16_t idA = sub_1414FB7C0(altBool);
    uint16_t idB = sub_1402E6010(altBool);

    uint64_t outPayload = 0;
    uint32_t outSize = 0;
    uint32_t outTag = 0;
    sub_141166250(
        entry->caster,
        owner->worldData,
        static_cast<uint8_t>((owner->modeFlags >> 3) & 1u),
        pair[1],
        pair[0],
        g_combat_global_mode,
        static_cast<uint32_t>((entry->packedB >> 32) & 0xFu),
        flagR15,
        entry->entryFlags,
        entry->extraFlags,
        kindA,
        &outPayload,
        &outSize,
        &outTag);

    (void)isSpecial;
    (void)flag12;
    (void)count;
    (void)ctxBit;

    void* block = sub_1414FB100(owner->allocator, idA, idB, outPayload, outSize, outTag, 0x14u, 3u, 0u, 0);
    sub_14118D8A0(entry, block);
    entry->attachedAlloc = owner->allocator;
}
