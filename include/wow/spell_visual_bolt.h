#pragma once
// WoW Classic 1.14.2 Spell Visual Lightning/Chain Bolt Builder (Tier 1/2 Core/Combat).
// Covers ComponentSpellVisuals::CreateBolt: IDA 0x140611A50 -> REAL_VA 0x140612650 (5,188B, prot=0).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct BoltVec3 { float x, y, z; };
struct BoltVec4 { float x, y, z, w; };
struct BoltMat4 { BoltVec4 r[4]; };
static_assert(sizeof(BoltVec3) == 12, "BoltVec3 size");
static_assert(sizeof(BoltVec4) == 16, "BoltVec4 size");
static_assert(sizeof(BoltMat4) == 64, "BoltMat4 size");

// Generic Blizzard Vector header (24 bytes, bit-63 capacity = inline/non-owned)
template <typename T>
struct BoltBlzVector {
    T*  data;
    u64 count;
    u64 capacity_bits;

    u64 capacity() const noexcept {
        return capacity_bits & 0x7FFFFFFFFFFFFFFFull;
    }
    bool is_heap() const noexcept {
        return static_cast<int64_t>(capacity_bits) >= 0;
    }
};
static_assert(sizeof(BoltBlzVector<void*>) == 24, "BoltBlzVector size");

struct BoltHandle {
    u32 chain_effect_id;    // +0x00
    u32 start_order;        // +0x04
    u32 end_order;          // +0x08
    u32 pad_0C[7];          // +0x0C..0x27
    i32 start_time_ms;      // +0x28 (40)
    i32 end_time_ms;        // +0x2C (44)
};
static_assert(sizeof(BoltHandle) == 48, "BoltHandle size");
static_assert(offsetof(BoltHandle, start_time_ms) == 40, "BoltHandle::start_time_ms");
static_assert(offsetof(BoltHandle, end_time_ms) == 44, "BoltHandle::end_time_ms");

struct BoltGroup {
    u32                       visual_kit_id; // +0x00
    i32                       min_end_ms;    // +0x04
    BoltBlzVector<BoltHandle> bolts;         // +0x08 (24B)
    u8                        active;        // +0x20 (32)
    u8                        pad_21[7];     // +0x21..0x27
};
static_assert(sizeof(BoltGroup) == 40, "BoltGroup size");
static_assert(offsetof(BoltGroup, bolts) == 8, "BoltGroup::bolts");
static_assert(offsetof(BoltGroup, active) == 32, "BoltGroup::active");

struct BoltPositioner {
    u64  pad_00;            // +0x00
    u32  flags;             // +0x08 (bit 0x01000000 = attached to bolt)
};

struct BoltDb2FieldInfo {
    u8  pad_00[8];
    u32 col0_storage;       // +0x08
    u32 col0_offset;        // +0x0C
    u32 col0_bits;          // +0x10
    u8  pad_14[60];
    u32 col1_storage;       // +0x50 (80)
    u32 col1_offset;        // +0x54 (84)
    u32 col1_bits;          // +0x58 (88)
};
static_assert(offsetof(BoltDb2FieldInfo, col0_storage) == 8, "BoltDb2FieldInfo::col0_storage");
static_assert(offsetof(BoltDb2FieldInfo, col1_storage) == 80, "BoltDb2FieldInfo::col1_storage");

struct BoltDb2Palette {
    u64 pad_00[5];
    u32** column_arrays;    // +0x28 (40)
    u64 pad_30[5];
    u32* sparse_ids;        // +0x58 (88)
};

struct BoltDb2StoreMeta {
    u8                pad_00[8];
    void*             raw_header;    // +0x08
    BoltDb2FieldInfo* field_info;    // +0x10 (16)
    u8                pad_18[40];
    void*             palette_block; // +0x40 (64)
    u8                pad_48[16];
    void*             sparse_map;    // +0x58 (88)
    u8                pad_60[224];
    void*             section_table; // +0x140 (320)
};
static_assert(offsetof(BoltDb2StoreMeta, field_info) == 16, "BoltDb2StoreMeta::field_info");
static_assert(offsetof(BoltDb2StoreMeta, palette_block) == 64, "BoltDb2StoreMeta::palette_block");
static_assert(offsetof(BoltDb2StoreMeta, sparse_map) == 88, "BoltDb2StoreMeta::sparse_map");
static_assert(offsetof(BoltDb2StoreMeta, section_table) == 320, "BoltDb2StoreMeta::section_table");

struct BoltLinkNode {
    void* vtable;           // +0x00
    void* next;             // +0x08
    void* prev;             // +0x10
    u64   pad_18;           // +0x18
    u32   pad_20;           // +0x20
};

struct ComponentSpellVisuals {
    BoltBlzVector<BoltGroup>       bolt_groups;  // +0x00..0x17
    BoltBlzVector<BoltPositioner*> positioners;  // +0x18..0x2F
};
static_assert(offsetof(ComponentSpellVisuals, bolt_groups) == 0, "ComponentSpellVisuals::bolt_groups");
static_assert(offsetof(ComponentSpellVisuals, positioners) == 24, "ComponentSpellVisuals::positioners");

u64 component_spell_visuals_create_bolt_140612650(
    ComponentSpellVisuals* self,
    u32 spell_visual_kit_effect_id,
    u32 spell_visual_id,
    void* source_unit,
    void* target_unit,
    const BoltVec3* target_offset);

} // namespace wow
