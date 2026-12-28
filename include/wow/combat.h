#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr f32 kGlobalCooldownSecs = 1.5f;
static constexpr f32 kMeleeReachYds = 5.0f;
static constexpr f32 kSpellCastMaxRangeYds = 35.0f;
static constexpr u32 kSpellIdFireballRank1 = 133;
static constexpr u32 kSpellIdFrostboltRank1 = 116;
static constexpr u32 kSpellPowerPercentDivisor = 100; // Verified at 0x7FF744EDE9A0

bool is_within_range_yds(f32 dist_yds, f32 max_range_yds);

// Core combat/spell runtime classes mapped from WowClassic.exe v1.14.2
// (extracted/module_map.json, zero pseudocode middle step).
// Verified typed field offsets from RIP-relative source-file references.

// Classic/Source/Magic/MagicClient/Spell_C.cpp (45 linked funcs).
struct CSpell_C {
    u8 pad0[0x10];                    // +0x000..+0x00F
    void* owner_context;              // +0x010
    u8 pad18[0x08];                   // +0x018..+0x01F
    u8 active_flag;                   // +0x020
    u8 pad21[0x27];                   // +0x021..+0x047
    u32 spell_id;                     // +0x048 (7 refs)
    u8 pad4c[0x08];                   // +0x04C..+0x053
    u32 cast_flags;                   // +0x054
    u8 target_guid[16];               // +0x058..+0x067 (4 refs)
    u32 pad68;                        // +0x068
    u32 cast_time_ms;                 // +0x06C
    u32 start_time_ms;                // +0x070
    u8 pad74[0x0C];                   // +0x074..+0x07F
    u8 caster_guid[16];               // +0x080..+0x08F
    u8 pad90[0x1C];                   // +0x090..+0x0AB
    u32 result_code;                  // +0x0AC
    u8 padb0[0x88];                   // +0x0B0..+0x137
    u32 school_mask;                  // +0x138
    u8 pad13c[0x0C];                  // +0x13C..+0x147
    u8 channeled_flag;                // +0x148
    u8 pad149[0x3F];                  // +0x149..+0x187
    void* spell_entry;                // +0x188
    u8 pad190[0x162];                 // +0x190..+0x2F1
    u16 visual_state;                 // +0x2F2

    i32 cast_spell(u32 id, u64 target_lo, u64 target_hi) noexcept;
    void cancel() noexcept;
    void update(f32 dt) noexcept;
};
static_assert(offsetof(CSpell_C, spell_id) == 0x48, "CSpell_C::spell_id must be at +0x48");
static_assert(offsetof(CSpell_C, spell_entry) == 0x188, "CSpell_C::spell_entry must be at +0x188");
static_assert(offsetof(CSpell_C, visual_state) == 0x2F2, "CSpell_C::visual_state must be at +0x2F2");

// Classic/Source/Magic/MagicClient/ClientSpellCast.cpp (38 linked funcs).
struct CClientSpellCast {
    u8 pad0[0x20];                    // +0x000..+0x01F
    void* caster_obj;                 // +0x020
    u8 pad28[0x10];                   // +0x028..+0x037
    u32 spell_id;                     // +0x038
    u32 cast_slot;                    // +0x03C
    u8 pad40[0x08];                   // +0x040..+0x047
    u32 state_flags;                  // +0x048
    u8 pad4c[0x123];                  // +0x04C..+0x16E
    u8 pending_flag;                  // +0x16F
    u8 pad170[0x50];                  // +0x170..+0x1BF
    void* target_data;                // +0x1C0 (3 refs)
    u8 pad1c8[0x1AC];                 // +0x1C8..+0x373
    u32 error_code;                   // +0x374
    u8 pad378[0x38];                  // +0x378..+0x3AF
    void* cast_bar_link;              // +0x3B0
    u8 pad3b8[0x28];                  // +0x3B8..+0x3DF
    u32 channel_start_ms;             // +0x3E0
    u32 channel_end_ms;               // +0x3E4
    u8 pad3e8[0x2AC];                 // +0x3E8..+0x693
    u8 auto_repeat;                   // +0x694

    i32 begin_cast(u32 spell_id) noexcept;
    void finish_cast() noexcept;
    void interrupt(u32 reason) noexcept;
};
static_assert(offsetof(CClientSpellCast, target_data) == 0x1C0, "CClientSpellCast::target_data must be at +0x1C0");
static_assert(offsetof(CClientSpellCast, auto_repeat) == 0x694, "CClientSpellCast::auto_repeat must be at +0x694");

// Classic/Source/Object/ObjectClient/UnitCombatLog_C.cpp (39 linked funcs, vtable 0x1427c30c8, 7 slots).
struct CUnitCombatLog_C {
    static constexpr u64 kVtableVa = 0x1427c30c8ULL;
    virtual ~CUnitCombatLog_C() = default;
    virtual void on_damage(i32 amount, u32 school) noexcept;
    virtual void on_heal(i32 amount) noexcept;
    virtual void on_miss(u32 miss_type) noexcept;
    virtual void on_spell_event(u32 event_id, u32 spell_id) noexcept;
    virtual void clear() noexcept;

    u8 pad08[0x08];                   // +0x08..+0x0F
    u32 event_type;                   // +0x10 (3 refs)
    u32 timestamp;                    // +0x14
    u32 spell_id;                     // +0x18
    u8 flags[4];                      // +0x1C..+0x1F
    void* source_unit;                // +0x20 (4 refs)
    u32 amount;                       // +0x28 (10 refs)
    u32 overkill;                     // +0x2C (7 refs)
    u8 target_guid[16];               // +0x30..+0x3F
    u32 school_mask;                  // +0x40
    u32 hit_flags;                    // +0x44
};
static_assert(offsetof(CUnitCombatLog_C, amount) == 0x28, "CUnitCombatLog_C::amount must be at +0x28");
static_assert(offsetof(CUnitCombatLog_C, hit_flags) == 0x44, "CUnitCombatLog_C::hit_flags must be at +0x44");

// Classic/Source/Object/ObjectClient/UnitCombat_C.cpp (13 linked funcs).
struct CUnitCombat_C {
    u8 pad0[0x10];                    // +0x00..+0x0F
    void* owner_unit;                 // +0x10 (3 refs)
    void* attack_target;              // +0x18
    u8 target_guid[16];               // +0x20..+0x2F
    u32 swing_timer_ms;               // +0x30 (5 refs)
    u32 offhand_timer_ms;             // +0x34
    void* threat_list;                // +0x38
    void* swing_state;                // +0x40 (3 refs)
    u8 in_combat;                     // +0x48
    u8 pad49[0x07];                   // +0x49..+0x4F
    u8 last_attacker_guid[16];        // +0x50..+0x5F
    void* combat_log;                 // +0x60
    u64 pad68;                        // +0x68
    void* parry_state;                // +0x70

    void update_swing(f32 dt) noexcept;
    void enter_combat(void* target) noexcept;
    void leave_combat() noexcept;
};
static_assert(offsetof(CUnitCombat_C, swing_timer_ms) == 0x30, "CUnitCombat_C::swing_timer_ms must be at +0x30");
static_assert(offsetof(CUnitCombat_C, in_combat) == 0x48, "CUnitCombat_C::in_combat must be at +0x48");

// Classic/Source/Magic/MagicClient/SpellVisuals.cpp (6) & ProceduralVisuals.cpp (6) & SpellClutter.cpp (7).
struct CSpellVisuals {
    u8 pad0[0x20];                    // +0x00..+0x1F
    void* visual_kit;                 // +0x20
    u32 visual_id;                    // +0x28
    u8 pad2c[0x08];                   // +0x2C..+0x33
    u32 flags;                        // +0x34
    u8 pad38[0x84];                   // +0x38..+0xBB
    u32 pad_bc_align;                 // +0xBC (unaligned qword ref at +0xBC)
    u8 padc0[0x20];                   // +0xC0..+0xDF
    u32 state_mask;                   // +0xE0
    u8 pade4[0x10];                   // +0xE4..+0xF3
    u32 priority;                     // +0xF4

    void play() noexcept;
    void stop() noexcept;
};

struct CProceduralVisuals {
    u8 pad0[0x10];                    // +0x000..+0x00F
    void* effect_owner;               // +0x010 (5 refs)
    u8 pad18[0x30];                   // +0x018..+0x047
    u32 mode_flags;                   // +0x048
    u8 pad4c[0x2C];                   // +0x04C..+0x077
    void* curve_data;                 // +0x078
    u8 pad80[0x1D0];                  // +0x080..+0x24F
    u8 active_flag;                   // +0x250 (4 refs)

    void update(f32 dt) noexcept;
};

struct CSpellClutter {
    u8 pad0[0x10];                    // +0x000..+0x00F
    void* active_list;                // +0x010 (3 refs)
    u8 pad18[0x08];                   // +0x018..+0x01F
    u8 enabled;                       // +0x020
    u8 pad21[0x19F];                  // +0x021..+0x1BF
    void* budget_state;               // +0x1C0

    void prune() noexcept;
};

} // namespace wow
