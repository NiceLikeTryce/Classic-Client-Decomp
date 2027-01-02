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

// Shared M2 model animation & attachment layouts (Combat M2 helpers).
struct CombatM2PackedArray {
    u16 count;
    u16 hi;
    u32 lo;

    inline u8* unpack() const noexcept {
        return reinterpret_cast<u8*>((static_cast<u64>(hi) << 32) | static_cast<u64>(lo));
    }
};
static_assert(sizeof(CombatM2PackedArray) == 0x08, "CombatM2PackedArray size mismatch");

struct M2AnimSequence {
    u16 id;                 // +0x00
    u16 variation;          // +0x02
    u32 blend_time_ms;      // +0x04
    f32 move_speed;         // +0x08
    u32 flags_or_duration;  // +0x0C
    u8 pad10[0x10];         // +0x10..+0x1F
    f32 bounds[6];          // +0x20..+0x37
    f32 sphere_radius;      // +0x38
    u16 next_variation;     // +0x3C
    u16 pad3E;              // +0x3E
};
static_assert(sizeof(M2AnimSequence) == 0x40, "M2AnimSequence size mismatch");

struct M2AnimBoundsOverride {
    f32 bounds[6];          // +0x00..+0x17
    f32 sphere_radius;      // +0x18
};
static_assert(sizeof(M2AnimBoundsOverride) == 0x1C, "M2AnimBoundsOverride size mismatch");

struct M2Attachment {
    u32 id;                 // +0x00
    u32 pad04;              // +0x04
    u16 bone;               // +0x08
    u16 pad0A;              // +0x0A
    f32 pos[3];             // +0x0C..+0x17
    u32 track_hdr;          // +0x18
    CombatM2PackedArray keys;     // +0x1C..+0x23
};
static_assert(sizeof(M2Attachment) == 0x24, "M2Attachment size mismatch");

struct M2SubTrack {
    u32 track_hdr;          // +0x00
    CombatM2PackedArray keys;     // +0x04..+0x0B
};
static_assert(sizeof(M2SubTrack) == 0x0C, "M2SubTrack size mismatch");

struct CombatM2HeaderData {
    u8 pad0[0x100];                 // +0x000..+0x0FF
    CombatM2PackedArray attachments;      // +0x100
};
static_assert(offsetof(CombatM2HeaderData, attachments) == 0x100, "CombatM2HeaderData::attachments offset");

struct M2SharedData {
    u8 pad0[0x190];                 // +0x000..+0x18F
    uintptr_t node_head;            // +0x190
    u8 pad198[0x40];                // +0x198..+0x1D7
    union {
        CombatM2HeaderData* header;
        u16 default_bone_idx;
    };                              // +0x1D8
    u8 pad1E0[0x230];               // +0x1E0..+0x40F
    CombatM2PackedArray* sub_tracks;      // +0x410
    u8 pad418[0x08];                // +0x418..+0x41F
    CombatM2PackedArray* bounds_override; // +0x420
    void* anim_flags;               // +0x428
};
static_assert(offsetof(M2SharedData, node_head) == 0x190, "M2SharedData::node_head offset");
static_assert(offsetof(M2SharedData, header) == 0x1D8, "M2SharedData::header offset");
static_assert(offsetof(M2SharedData, sub_tracks) == 0x410, "M2SharedData::sub_tracks offset");
static_assert(offsetof(M2SharedData, bounds_override) == 0x420, "M2SharedData::bounds_override offset");
static_assert(offsetof(M2SharedData, anim_flags) == 0x428, "M2SharedData::anim_flags offset");

struct M2AnimState {
    u8 pad0[0x08];                  // +0x00..+0x07
    u16 seq_id;                     // +0x08
    u8 notified;                    // +0x0A
    u8 ready;                       // +0x0B
    u32 generation;                 // +0x0C
    u32 pad10;                      // +0x10
    f32 blend;                      // +0x14
    f32 speed_scale;                // +0x18
    u32 pad1C;                      // +0x1C
    u32 play_flags;                 // +0x20
    u8 pad24[0x14];                 // +0x24..+0x37
    CombatM2PackedArray* seq_list;        // +0x38
};
static_assert(offsetof(M2AnimState, seq_list) == 0x38, "M2AnimState::seq_list offset");

struct M2AnimSlot {
    u8 pad0[0x40];                  // +0x00..+0x3F
    M2AnimState* state;             // +0x40
    u8 pad48[0x14];                 // +0x48..+0x5B
    u32 active_anim_id;             // +0x5C
    u16 active_seq_idx;             // +0x60
    u8 pad62[0x2E];                 // +0x62..+0x8F
};
static_assert(sizeof(M2AnimSlot) == 0x90, "M2AnimSlot size mismatch");
static_assert(offsetof(M2AnimSlot, active_seq_idx) == 0x60, "M2AnimSlot::active_seq_idx offset");

struct M2AnimMgr {
    u8 pad0[0x08];                  // +0x00..+0x07
    CombatM2PackedArray* bone_lookup;     // +0x08
    const u8* seq_lookup;           // +0x10
    const u8* seq_meta;             // +0x18
    u8 pad20[0x10];                 // +0x20..+0x2F
    M2AnimSlot* slots;              // +0x30
    u8 pad38[0x30];                 // +0x38..+0x67
    CombatM2PackedArray* alt_seq_list;    // +0x68
    const u8* alt_seq_meta;         // +0x70
    u8 pad78[0x18];                 // +0x78..+0x8F
    u8 flags;                       // +0x90
};
static_assert(offsetof(M2AnimMgr, alt_seq_list) == 0x68, "M2AnimMgr::alt_seq_list offset");
static_assert(offsetof(M2AnimMgr, flags) == 0x90, "M2AnimMgr::flags offset");

struct M2AnimModel {
    void** vtable;                  // +0x000
    u32 state_flags;                // +0x008
    u32 pad0C;                      // +0x00C
    void* parent_ptr;               // +0x010
    u8 pad18[0xA8];                 // +0x018..+0x0BF
    f32 world_scale[3];             // +0x0C0..+0x0CB
    u8 padCC[0x34];                 // +0x0CC..+0x0FF
    f32 local_scale[3];             // +0x100..+0x10B
    u8 pad10C[0x2C4];               // +0x10C..+0x3CF
    M2SharedData* shared;           // +0x3D0
    u8 pad3D8[0x220];               // +0x3D8..+0x5F7
    void* blend_mgr;                // +0x5F8
    M2AnimMgr* anim_mgr;            // +0x600
};
static_assert(offsetof(M2AnimModel, shared) == 0x3D0, "M2AnimModel::shared offset");
static_assert(offsetof(M2AnimModel, blend_mgr) == 0x5F8, "M2AnimModel::blend_mgr offset");
static_assert(offsetof(M2AnimModel, anim_mgr) == 0x600, "M2AnimModel::anim_mgr offset");

struct M2AnimSubNode {
    u8 pad0[0x08];
    M2AnimSubNode* next;            // +0x08
    M2AnimModel* model;             // +0x10
    u16 seq_id;                     // +0x18
    u8 flags;                       // +0x1A
};

struct M2AnimNode {
    u8 pad0[0x08];
    M2AnimNode* next;               // +0x08
    u8 pad10[0x20];                 // +0x10..+0x2F
    uintptr_t sub_head;             // +0x30
};

struct M2AnimRequest {
    u8 pad0[0x08];
    void* callback_ctx;             // +0x08
    u32 bone_req;                   // +0x10
    u32 pad14;                      // +0x14
    void* callback_fn;              // +0x18
    u32 anim_id;                    // +0x20
    u32 variation;                  // +0x24
    u8 pad28[0x10];                 // +0x28..+0x37
    u32 speed;                      // +0x38
    u32 pad3C;                      // +0x3C
    u8 extra[0x10];                 // +0x40..+0x4F
};
static_assert(offsetof(M2AnimRequest, extra) == 0x40, "M2AnimRequest::extra offset");

struct M2BoxBounds {
    f32 min_x, min_y, min_z;
    f32 max_x, max_y, max_z;
};

struct M2EmitterBoundsEntry {
    u8 pad0[0xB4];
    M2BoxBounds bounds;             // +0xB4
};

struct M2SphereHeader {
    u8 pad0[0x10];
    u32 flags;                      // +0x10
    u8 pad14[0x0A];
    u16 seq_count;                  // +0x1E
    u32 seq_off;                    // +0x20
    u8 pad24[0x0C];
    u32 anim_id;                    // +0x30
    u8 pad34[0x6C];
    f32 min_bounds[3];              // +0xA0..+0xAB
    f32 max_bounds[3];              // +0xAC..+0xB7
    f32 sphere_radius;              // +0xB8
    u8 padBC[0x64];
    u16 emitter_count;              // +0x120
    u8 pad122[0x06];
    u16 collision_flag;             // +0x128
};
static_assert(offsetof(M2SphereHeader, sphere_radius) == 0xB8, "M2SphereHeader::sphere_radius offset");
static_assert(offsetof(M2SphereHeader, emitter_count) == 0x120, "M2SphereHeader::emitter_count offset");
static_assert(offsetof(M2SphereHeader, collision_flag) == 0x128, "M2SphereHeader::collision_flag offset");

struct M2SphereShared {
    u8 pad0[0x08];
    void* mgr;                      // +0x08
    u32 load_flags;                 // +0x10
    u8 pad14[0x16C];
    u8 pending_sub[0x20];           // +0x180..+0x19F
    void* seq_list_head;            // +0x1A0
    u8 pad1A8[0x30];
    M2SphereHeader* header;         // +0x1D8
    u8 pad1E0[0x228];
    void* alt_data;                 // +0x408
};
static_assert(offsetof(M2SphereShared, header) == 0x1D8, "M2SphereShared::header offset");
static_assert(offsetof(M2SphereShared, alt_data) == 0x408, "M2SphereShared::alt_data offset");

struct M2SphereModel {
    u8 pad0[0x10];
    void* parent_ptr;               // +0x10
    u8 pad18[0xA8];
    f32 world_mat[16];              // +0xC0..+0xFF
    f32 local_mat[16];              // +0x100..+0x13F
    u8 pad140[0x290];
    M2SphereShared* shared;         // +0x3D0
    u8 pad3D8[0x1C8];
    M2EmitterBoundsEntry* const* emitters; // +0x5A0
};
static_assert(offsetof(M2SphereModel, shared) == 0x3D0, "M2SphereModel::shared offset");
static_assert(offsetof(M2SphereModel, emitters) == 0x5A0, "M2SphereModel::emitters offset");

struct M2SeqCacheEntry {
    void* next;                     // +0x00
    uintptr_t prev_raw;             // +0x08
    u64 pad10;                      // +0x10
    u8* raw_data;                   // +0x18
    u32 raw_size;                   // +0x20
    u16 seq_idx;                    // +0x24
    u16 pad26;
};
static_assert(sizeof(M2SeqCacheEntry) == 0x28, "M2SeqCacheEntry size mismatch");

struct M2SeqLoadReq {
    u8 pad0[0x30];
    uintptr_t node_head;            // +0x30
    u16 seq_idx;                    // +0x38
};

struct M2SeqWaitNode {
    void* next;                     // +0x00
    M2SeqWaitNode* list_next;       // +0x08
    u8* model;                      // +0x10
    u16 bone_idx;                   // +0x18
    u8 flags;                       // +0x1A
    u8 play_flag;                   // +0x1B
    u32 duration;                   // +0x1C
    f32 blend;                      // +0x20
    u8 anim_info[6];                // +0x24..+0x29
    u16 extra;                      // +0x2A
    u8 mode;                        // +0x2C
    u8 pad2D[3];
    f32 weight;                     // +0x30
};

struct M2SeqAltSub {
    u8 pad0[0x08];
    u8* seq_tbl;                    // +0x08
    CombatM2PackedArray* bone_tbl;        // +0x10
};

struct M2SeqAltData {
    u8 pad0[0x1A8];
    M2SeqAltSub* sub;               // +0x1A8
};

struct M2SeqMgr {
    u8 pad0[0x68];
    i32 link_off;                   // +0x68
    u32 pad6C;
    void* tail;                     // +0x70
};

struct M2BoneSlot {
    u8 pad0[0x40];
    u8* state_a;                    // +0x40
    u8* state_b;                    // +0x48
    u8 pad50[0x0C];
    u32 active_anim_id;             // +0x5C
    u16 active_seq_idx;             // +0x60
    u8 pad62[0x2E];
};
static_assert(sizeof(M2BoneSlot) == 0x90, "M2BoneSlot size mismatch");

struct SpellDbSparseTable {
    u64 pad0;
    int64_t base_addr;              // +0x08
    u8 pad10[0x20];
    u32 stride;                     // +0x30
    u8 pad34[0x0C];
    u32 count;                      // +0x40
};

struct SpellDbFieldMeta {
    u32 kind;                       // +0x00
    u32 bit_off;                    // +0x04
    u32 bit_size;                   // +0x08
};

struct SpellDbMgr {
    u8 pad0[0x10];
    u8* meta;                       // +0x10
    u8 pad18[0x28];
    u8* palettes;                   // +0x40
    u8 pad48[0xF8];
    SpellDbSparseTable* sparse;     // +0x140
};

struct SpellCvar400 {
    u8 pad0[0x5C];
    i32 value;                      // +0x5C
};

struct SpellGuid16 {
    u64 lo;
    u64 hi;
};

struct SpellListLink {
    SpellListLink* next;
    SpellListLink* prev;
};

struct SpellPendingEntry {
    SpellPendingEntry* next;
    SpellPendingEntry* prev;
    SpellGuid16 guid;               // +0x10
    u32 field20;                    // +0x20
    u32 field24;                    // +0x24
    u32 field28;                    // +0x28
};

struct SpellCastNode {
    u8 pad0[0x18];
    struct CombatClientSpellCastObj* cast; // +0x18
};

struct CombatClientSpellCastObj {
    u8 pad0[0x08];
    SpellListLink link;             // +0x08
    u8 pad18[0x10];
    u8 info_b[0x20];                // +0x28
    u32 spell_id;                   // +0x48
    u8 pad4C[0x08];
    u32 cast_flags;                 // +0x54
    SpellGuid16 target_guid;        // +0x58
    SpellGuid16 caster_guid;        // +0x68
    u8 pad78[0x278];
    u8 state;                       // +0x2F0
    u8 pad2F1[0x07];
    u8 info_a[0x68];                // +0x2F8
    u8 flags_360;                   // +0x360
    u8 pad361[0x0F];
    i32 state_time_ms;              // +0x370
    u8 pad374[0x0C];
    SpellListLink pending_head;     // +0x380..+0x38F
    SpellGuid16 aura_target_guid;   // +0x390..+0x39F
    u32 ref_a;                      // +0x3A0
    u32 pad3A4;                     // +0x3A4
    u32 ref_b;                      // +0x3A8
    u8 pad3AC[0x24];                // +0x3AC..+0x3CF
    u8* extra;                      // +0x3D0
};
static_assert(offsetof(CombatClientSpellCastObj, state) == 0x2F0, "CombatClientSpellCastObj::state offset");
static_assert(offsetof(CombatClientSpellCastObj, pending_head) == 0x380, "CombatClientSpellCastObj::pending_head offset");
static_assert(offsetof(CombatClientSpellCastObj, aura_target_guid) == 0x390, "CombatClientSpellCastObj::aura_target_guid offset");
static_assert(offsetof(CombatClientSpellCastObj, ref_a) == 0x3A0, "CombatClientSpellCastObj::ref_a offset");
static_assert(offsetof(CombatClientSpellCastObj, extra) == 0x3D0, "CombatClientSpellCastObj::extra offset");

struct CombatPendingRequestCtx {
    u8 pad0[0x104];
    u32 error_id;                   // +0x104
    u8 pad108[0x40];
    i32 arg_a;                      // +0x148
    i32 arg_b;                      // +0x14C
};

struct CombatPendingRequest {
    u8 pad0[0x10];
    u32 flags;                      // +0x10
    u8 pad14[0x38];
    char path[260];                 // +0x4C..+0x14F
    u32 file_id;                    // +0x150
    u32 pad154;                     // +0x154
    CombatPendingRequestCtx* ctx;   // +0x158
};
static_assert(offsetof(CombatPendingRequest, file_id) == 0x150, "CombatPendingRequest::file_id offset");
static_assert(offsetof(CombatPendingRequest, ctx) == 0x158, "CombatPendingRequest::ctx offset");

struct CombatSpellEffectHdr {
    u16 pad0;
    u16 hi;                         // +0x02
    u32 lo;                         // +0x04

    inline const u8* base() const noexcept {
        return reinterpret_cast<const u8*>((static_cast<u64>(hi) << 32) | static_cast<u64>(lo));
    }
};

struct CombatSpellEffectTables {
    u8 pad0[0x10];
    void* table_a;                  // +0x10
    void* table_b;                  // +0x18
    u8 pad20[0x48];
    CombatSpellEffectHdr* effect_hdr; // +0x68
    void* effect_meta;              // +0x70
};

struct CombatSpellEffectSub {
    u8 pad0[0x428];
    void* aux;                      // +0x428
};

struct CombatSpellEffectOwner {
    void** vtable;                  // +0x000
    u8 flags;                       // +0x008
    u8 pad9[0x3C7];
    CombatSpellEffectSub* sub;      // +0x3D0
    u8 pad3D8[0x228];
    CombatSpellEffectTables* tables;// +0x600
};
static_assert(offsetof(CombatSpellEffectOwner, sub) == 0x3D0, "CombatSpellEffectOwner::sub offset");
static_assert(offsetof(CombatSpellEffectOwner, tables) == 0x600, "CombatSpellEffectOwner::tables offset");

struct CombatSpellEffectEntry {
    u8 pad0[0x0C];
    u32 flags;                      // +0x0C
    u8 pad10[0x30];
};
static_assert(sizeof(CombatSpellEffectEntry) == 0x40, "CombatSpellEffectEntry size");

struct CombatSpellEffectInfo {
    u16 id;                         // +0x00
    u8 pad2[3];
    u8 status;                      // +0x05
    u8 pad6[2];
};

struct CombatItemInfo {
    u8 pad0[0x10];
    u32 entry_id;                   // +0x10
};

struct CombatItemFlagState {
    u8 pad0[0x0C];
    u32 flags;                      // +0x0C
};

struct CombatContainerObj {
    void** vtable;                  // +0x000
    u8 pad8[0x08];
    CombatItemInfo* info;           // +0x010
    u8 pad18[0x168];
    void** flag_iface;              // +0x180
};

struct CombatContainerQuery {
    u32 type_filter;                // +0x00
    u32 want_entry;                 // +0x04
    u8 want_bit;                    // +0x08
    u8 pad9[7];
    void* result;                   // +0x10
};

} // namespace wow
