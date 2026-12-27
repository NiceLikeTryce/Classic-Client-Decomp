#include "wow/combat.h"
#include "wow/stub.h"

namespace wow {

// Classic/Source/Magic/MagicClient/Spell_C.cpp
i32 CSpell_C::cast_spell(u32 /*id*/, u64 /*target_lo*/, u64 /*target_hi*/) noexcept {
    WOW_STUB_RET("CSpell_C::cast_spell", 0);
}

void CSpell_C::cancel() noexcept {
    WOW_STUB("CSpell_C::cancel");
}

void CSpell_C::update(f32 /*dt*/) noexcept {
    WOW_STUB("CSpell_C::update");
}

// Classic/Source/Magic/MagicClient/ClientSpellCast.cpp
i32 CClientSpellCast::begin_cast(u32 /*spell_id*/) noexcept {
    WOW_STUB_RET("CClientSpellCast::begin_cast", 0);
}

void CClientSpellCast::finish_cast() noexcept {
    WOW_STUB("CClientSpellCast::finish_cast");
}

void CClientSpellCast::interrupt(u32 /*reason*/) noexcept {
    WOW_STUB("CClientSpellCast::interrupt");
}

// Classic/Source/Object/ObjectClient/UnitCombatLog_C.cpp (vtable 0x1427c3cc8)
void CUnitCombatLog_C::on_damage(i32 /*amount*/, u32 /*school*/) noexcept {
    WOW_STUB("CUnitCombatLog_C::on_damage");
}

void CUnitCombatLog_C::on_heal(i32 /*amount*/) noexcept {
    WOW_STUB("CUnitCombatLog_C::on_heal");
}

void CUnitCombatLog_C::on_miss(u32 /*miss_type*/) noexcept {
    WOW_STUB("CUnitCombatLog_C::on_miss");
}

void CUnitCombatLog_C::on_spell_event(u32 /*event_id*/, u32 /*spell_id*/) noexcept {
    WOW_STUB("CUnitCombatLog_C::on_spell_event");
}

void CUnitCombatLog_C::clear() noexcept {
    WOW_STUB("CUnitCombatLog_C::clear");
}

// Classic/Source/Object/ObjectClient/UnitCombat_C.cpp
void CUnitCombat_C::update_swing(f32 /*dt*/) noexcept {
    WOW_STUB("CUnitCombat_C::update_swing");
}

void CUnitCombat_C::enter_combat(void* /*target*/) noexcept {
    WOW_STUB("CUnitCombat_C::enter_combat");
}

void CUnitCombat_C::leave_combat() noexcept {
    WOW_STUB("CUnitCombat_C::leave_combat");
}

// Classic/Source/Magic/MagicClient/SpellVisuals.cpp, ProceduralVisuals.cpp, SpellClutter.cpp
void CSpellVisuals::play() noexcept {
    WOW_STUB("CSpellVisuals::play");
}

void CSpellVisuals::stop() noexcept {
    WOW_STUB("CSpellVisuals::stop");
}

void CProceduralVisuals::update(f32 /*dt*/) noexcept {
    WOW_STUB("CProceduralVisuals::update");
}

void CSpellClutter::prune() noexcept {
    WOW_STUB("CSpellClutter::prune");
}

} // namespace wow
