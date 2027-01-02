#include "wow/combat.h"

extern "C" {
extern void sub_1411857B0(uint32_t id, void* outInfo, void* a, void* b, void* c, void* d); // 0x1411857b0
extern uint16_t sub_141185510(uint16_t id, uint32_t idx, void* a, void* b); // 0x141185510
}

// 0x14113edc0 (215B) - combat_get_spell_effect_flags
extern "C" uint32_t sub_14113EDC0(wow::CombatSpellEffectOwner* self, uint32_t spellId, uint32_t effectIdx) {
    if ((self->flags & 1u) == 0u) {
        using InitFn = void (*)(void*, uint32_t);
        reinterpret_cast<InitFn>(self->vtable[1])(self, 0u);
    }
    wow::CombatSpellEffectTables* tables = self->tables;
    wow::CombatSpellEffectSub* sub = self->sub;
    wow::CombatSpellEffectInfo info{};
    sub_1411857B0(spellId, &info, tables->table_a, tables->table_a, tables->table_b, sub->aux);
    if (info.status != 1u) {
        return 0u;
    }
    tables = self->tables;
    uint16_t idx = sub_141185510(info.id, effectIdx, tables->effect_hdr, tables->effect_meta);
    if (idx == 0xffffu || info.status != 1u) {
        return 0u;
    }
    const auto* entries = reinterpret_cast<const wow::CombatSpellEffectEntry*>(self->tables->effect_hdr->base());
    return entries[idx].flags;
}
