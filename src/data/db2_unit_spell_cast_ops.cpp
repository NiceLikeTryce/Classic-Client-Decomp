// Tier 1 [data] Wave 37 (Part 1 of 4): Unit spell cast DB2 validation boss,
// spell visual unit override, mount spell lookup, aura count hash, and relay dispatch.
// Exact 1-to-1 structural rebuilds using shared include/wow/data.h blueprints.

#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace {

using wow::i32;
using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;

struct Guid128 {
    u64 lo;
    u64 hi;

    bool operator==(const Guid128& rhs) const { return lo == rhs.lo && hi == rhs.hi; }
    bool operator!=(const Guid128& rhs) const { return !(*this == rhs); }
    u32 highType() const { return static_cast<u32>(hi >> 58); }
};
static_assert(sizeof(Guid128) == 16, "Guid128 size");

struct UnitAuraSlot176 {
    u8 bytes[176];
};
static_assert(sizeof(UnitAuraSlot176) == 176, "UnitAuraSlot176 size");

struct UnitLiveData {
    u8 pad00[8];                 // +0x00..+0x07
    Guid128 charmGuid;           // +0x08
    Guid128 summonGuid;          // +0x18
    u8 pad28[8];                 // +0x28..+0x2F
    Guid128 creatorGuid;         // +0x30 (48)
    Guid128 createdByGuid;       // +0x40 (64)
    Guid128 ownerGuid;           // +0x50 (80)
    u8 pad60[84];                // +0x60..+0xB3
    u8 raceId;                   // +0xB4 (180)
    u8 classId;                  // +0xB5 (181)
    u8 padB6[10];                // +0xB6..+0xBF
    std::int64_t health;         // +0xC0 (192)
    u8 padC8[156];               // +0xC8..+0x163
    u32 unitFlags;               // +0x164 (356)
    u32 unitFlags2;              // +0x168 (360)
    u32 unitFlags3;              // +0x16C (364)
    i32 shapeShiftFormBit;       // +0x170 (368)
    u8 pad174[58];               // +0x174..+0x1AD
    u8 movementFlagsByte;        // +0x1AE (430)
    u8 pad1AF;                   // +0x1AF
    u32 mountDisplayId;          // +0x1B0 (432)
    u8 pad1B4[210];              // +0x1B4..+0x285
    u8 stateMaskByte;            // +0x286 (646)
    u8 pad287;
};
static_assert(offsetof(UnitLiveData, charmGuid) == 8, "UnitLiveData::charmGuid");
static_assert(offsetof(UnitLiveData, creatorGuid) == 48, "UnitLiveData::creatorGuid");
static_assert(offsetof(UnitLiveData, ownerGuid) == 80, "UnitLiveData::ownerGuid");
static_assert(offsetof(UnitLiveData, raceId) == 180, "UnitLiveData::raceId");
static_assert(offsetof(UnitLiveData, health) == 192, "UnitLiveData::health");
static_assert(offsetof(UnitLiveData, unitFlags) == 356, "UnitLiveData::unitFlags");
static_assert(offsetof(UnitLiveData, shapeShiftFormBit) == 368, "UnitLiveData::shapeShiftFormBit");
static_assert(offsetof(UnitLiveData, movementFlagsByte) == 430, "UnitLiveData::movementFlagsByte");
static_assert(offsetof(UnitLiveData, mountDisplayId) == 432, "UnitLiveData::mountDisplayId");
static_assert(offsetof(UnitLiveData, stateMaskByte) == 646, "UnitLiveData::stateMaskByte");

struct UnitAuraStateBlock {
    u8 pad00[88];
    u32 auraStateFlags;          // +0x58 (88)
};

struct PlayerLocalFlagsBlock {
    u8 pad00[7980];
    u32 localFlags;              // +0x1F2C (7980)
};

struct UnitSpellCastVtable {
    u64 pad00[116];
    u32 (*isInAirOrFalling)(void* self); // +0x3A0 (928)
};

struct UnitTransformEntry {
    u8 pad00[52];
    u32 shapeShiftRecId;         // +0x34 (52)
};

struct SpellUnitObj {
    UnitSpellCastVtable* vtbl;   // +0x00
    Guid128 unitGuid;            // +0x08 (8)
    u8 pad18[8];                 // +0x18..+0x1F
    u8 objectType;               // +0x20 (32)
    u8 pad21[359];               // +0x21..+0x187
    UnitLiveData* liveData;      // +0x188 (392)
    u8 pad190[8];                // +0x190..+0x197
    UnitAuraStateBlock* auraState;// +0x198 (408)
    u8 pad1A0[5816];             // +0x1A0..+0x1857
    UnitTransformEntry* formOverride; // +0x1858 (6232)
    u8 pad1860[144];             // +0x1860..+0x18EF
    i32 silencesOrMountCheck;    // +0x18F0 (6384)
    u8 pad18F4[40];              // +0x18F4..+0x191B
    u8 extraFlags191C;           // +0x191C (6428)
    u8 pad191D[75];              // +0x191D..+0x1967
    u32 castStateFlags;          // +0x1968 (6504)
    u8 pad196C[524];             // +0x196C..+0x1B77
    u32 auraCount;               // +0x1B78 (7032)
    u8 pad1B7C[4];               // +0x1B7C..+0x1B7F
    UnitAuraSlot176 auras[1];    // +0x1B80 (7040)
};
static_assert(offsetof(SpellUnitObj, unitGuid) == 8, "SpellUnitObj::unitGuid");
static_assert(offsetof(SpellUnitObj, objectType) == 32, "SpellUnitObj::objectType");
static_assert(offsetof(SpellUnitObj, liveData) == 392, "SpellUnitObj::liveData");
static_assert(offsetof(SpellUnitObj, auraState) == 408, "SpellUnitObj::auraState");
static_assert(offsetof(SpellUnitObj, formOverride) == 6232, "SpellUnitObj::formOverride");
static_assert(offsetof(SpellUnitObj, silencesOrMountCheck) == 6384, "SpellUnitObj::silencesOrMountCheck");
static_assert(offsetof(SpellUnitObj, extraFlags191C) == 6428, "SpellUnitObj::extraFlags191C");
static_assert(offsetof(SpellUnitObj, castStateFlags) == 6504, "SpellUnitObj::castStateFlags");
static_assert(offsetof(SpellUnitObj, auraCount) == 7032, "SpellUnitObj::auraCount");
static_assert(offsetof(SpellUnitObj, auras) == 7040, "SpellUnitObj::auras");

struct SpellUnitPlayerExt {
    u8 pad00[73400];
    PlayerLocalFlagsBlock* localPlayerFlags; // +0x11EB8 (73400)
};

struct SpellCastReqObj {
    u8 pad00[344];
    u32 reqFlags;                // +0x158 (344)
    u8 pad15C[356];
    u32 targetSlotSpellId;       // +0x2C0 (704)
};
static_assert(offsetof(SpellCastReqObj, reqFlags) == 344, "SpellCastReqObj::reqFlags");
static_assert(offsetof(SpellCastReqObj, targetSlotSpellId) == 704, "SpellCastReqObj::targetSlotSpellId");

struct ItemIdHolder {
    u8 pad00[16];
    u32 itemId;                  // +0x10 (16)
};

struct SpellItemObj {
    u8 pad00[16];
    ItemIdHolder* entry;         // +0x10 (16)
};

struct SpellEffectListObj {
    u64 pad00;
    void** effects;              // +0x08
};

struct SpellPredicateFn {
    struct Vtable {
        void (*dtor)(void* self, u32 flags);
        u8 (*eval)(void* self, void* auraPtr);
    };
    Vtable* vtbl;                // +0x00
    i32 targetValue;             // +0x08
    u32 pad0C;
};

struct Db2RangeTableVtable {
    u64 pad00[5];
    void* (*deref)(void* table, i32* cursor);
    u64 pad30;
    void (*advance)(void* table, i32* cursor);
};

struct Db2RangeTableObj {
    Db2RangeTableVtable* vtbl;
};

struct Db2RangeCursorBuf {
    i32 cursor;
    i32 filterKey;
    u8* dataPtr;
    u64 count;
    std::int64_t capFlags;
    u8 inlineBuf[8192];
    Db2RangeTableObj* table;
    i32 tableFilterKey;
    u32 pad202C;
};
static_assert(offsetof(Db2RangeCursorBuf, table) == 8224, "Db2RangeCursorBuf::table");

struct Db2FieldStorageInfo {
    u32 fieldOffsetBits;
    u32 fieldSizeBits;
    u32 storageType;
    u32 offsetOrDefault;
    u32 bitWidth;
    u32 pad14;
};

struct Db2PalletArray {
    u32* values;
    u64 count;
    u64 cap;
};

struct Db2SectionSpan {
    u64 pad00;
    u64 baseAddr;
    u8 pad10[32];
    u32 recordCount;
    u8 pad34[12];
    u32 recordSize;
};

struct Db2SchemaHeader {
    u8 pad00[32];
    const u32* fieldByteOffsets;
};

struct Db2StorageMeta {
    u64 pad00;
    Db2SchemaHeader* schema;
    Db2FieldStorageInfo* fields;
    u64 pad18[2];
    Db2PalletArray* pallets;
    u64 pad30[5];
    void* commons;
    u8 pad60[224];
    Db2SectionSpan* section;
};
static_assert(offsetof(Db2StorageMeta, section) == 320, "Db2StorageMeta::section");

struct MountSpellVecLayout {
    u32 count;
    u32 pad04;
    void** items;
    u8 inlineSlots[240];
    u32 inlineCount;             // +0x100 (dword[64])
};
static_assert(offsetof(MountSpellVecLayout, inlineCount) == 256, "MountSpellVecLayout::inlineCount");

struct AuraHashBucket {
    i32 linkOffset;
    u32 pad04;
    u64 pad08;
    u64 headRaw;
};
static_assert(sizeof(AuraHashBucket) == 24, "AuraHashBucket size");

struct AuraCountHashNode {
    u8 pad00[40];
    u32 spellId;
    u32 pad2C;
    u32 count;
};
static_assert(offsetof(AuraCountHashNode, spellId) == 40, "AuraCountHashNode::spellId");
static_assert(offsetof(AuraCountHashNode, count) == 48, "AuraCountHashNode::count");

struct SpellActiveAuraSlot {
    u8 pad00[136];
    u32 spellId;                 // +0x88 (dword[34])
    u32 castFlags;               // +0x8C (dword[35])
    u8 pad90[8];
    u32 extraFlags;              // +0x98 (dword[38])
};

struct SpellRelayTargetHost {
    u8 pad00[16];
    u64 targetCtx;               // +0x10
};

struct SpellNameStringRec {
    i32 nameOff;
};

constexpr const char kDbCTypesSrc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr const char kUnitCSrc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp";
constexpr const char kSpellVisualsSrc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\SpellVisuals.cpp";

static inline bool IsTaggedOrNull(u64 v) {
    return (v & 1u) != 0 || v == 0;
}

static inline u64 ReadUnalignedU64(const u8* p) {
    u64 v = 0;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

static inline u32 ReadUnalignedU32(const u8* p) {
    u32 v = 0;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

static inline std::int16_t ReadUnalignedI16(const u8* p) {
    std::int16_t v = 0;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

extern "C" {
extern void* g_w37_spellNameDb2;
extern void* g_w37_spellMiscMapDb2;
extern void* g_w37_mapDb2;
extern void* g_w37_totemCategoryDb2;
extern void* g_w37_areaGroupDb2;
extern void* g_w37_reqSpellFocusDb2;
extern void* g_w37_spellVisualDb2;
extern void* g_w37_shapeShiftFormDb2;
extern void* g_w37_spellTargetReqTable;
extern u32 g_w37_objectTypeFlags[64];
extern u32 g_w37_playerLocalFlagsGlobal;
extern const char g_w37_emptyStr[];
extern const void* g_w37_auraPredicateVtable;
extern u32 g_w37_globalAuraSlotCount;
extern u8* g_w37_globalAuraSlotBuf;
extern AuraHashBucket* g_w37_auraCountBuckets;
extern u32 g_w37_auraCountBucketCount;
extern void* g_w37_auraCountTable;
extern u32 g_w37_mapFieldOffsets[24];

void* _w37_db2_get_record(void* db2, u32 id, u64 arg3, u8* outBuf);
u8 _w37_db2_has_spell_record(void* mapDb2, u32 spellId);
u32 _w37_get_current_map_id();
void* _w37_spell_get_casting_time_rec(u32 spellId, u32 castFlags);
i32 _w37_spell_get_base_cast_ms(const void* rec);
i32 _w37_spell_get_extra_cast_ms(const void* rec);
u32 _w37_spell_get_cast_time_mod(u32 spellId, u32 castFlags);
void _w37_spell_apply_cast_mod(i32* inOutMs, u32 modId, u64 flag);
void* _w37_spell_get_misc_rec(u32 spellId);
u8 _w37_player_check_instance_mode(u8* outIsRaid);
u8 _w37_spell_has_attr(const void* miscRec, u32 attrIdx, u32 mask);
u8 _w37_map_get_instance_type(const void* fieldPtr);
u8 _w37_item_is_usable_for_spell(void* itemObj, i32 a2, i32 a3, i32 a4, u64 a5);
u8 _w37_item_slot_usable_for_spell(u32 spellId, i32 a2, i32 a3, i32 a4, u64 a5);
u8 _w37_spell_check_cooldown_ready(u32 spellId, i32 a2, i32 a3, i32 a4, u64 a5, u64 a6, i32* outCatSpellId, i32 a8, u64 a9);
u32 _w37_spell_get_active_global_cd_spell();
void _w37_spell_error_init(void* buf);
void _w37_spell_error_send(void* buf);
void _w37_spell_error_clear_gc(u64 flag);
u8 _w37_spell_is_gcd_allowed(u32 catSpellId);
u8 _w37_spell_is_restricted_zone(u32 spellId, u64 flag);
u8 _w37_spell_is_allowed_in_ui_state(u32 spellId);
SpellEffectListObj* _w37_spell_get_effects(u32 spellId, u32* outCount);
u32 _w37_spell_effect_get_kind(const void* effRec);
u32 _w37_spell_effect_get_misc_val(const void* effRec);
void _w37_item_lookup_display_slots(void* outBuf, u32 itemId, u64 arg3);
u32 _w37_item_slot_list_count(const void* buf);
u32 _w37_item_slot_list_type(const void* buf, u32 idx);
u32 _w37_item_slot_list_value(const void* buf, u32 idx);
void _w37_item_slot_list_dtor(void* buf);
u8 _w37_spell_check_shape_blocked(u32 spellId, u8* outFlag);
void _w37_ui_display_error_msg(u64 errId, const char* argStr);
u8 _w37_unit_is_known_spell_blocked(void* unitObj, u32 spellId);
u16 _w37_spell_effect_get_target_type(const void* effRec, u64 slot);
u8 _w37_unit_has_incompatible_aura(void* unitObj, u32 spellId, u64 zeroArg);
const char* _w37_localized_get_str(const char* key, u32 plural, u64 arg3);
u16 _w37_spell_effect_get_implicit_target(const void* effRec);
void* _w37_clnt_obj_mgr_get(const Guid128* guid, u32 typeMask, const char* file, i32 line);
u8 _w37_unit_check_target_aura_state(void* targetObj, u32 auraId, i32* outVal, u64 zeroArg);
void _w37_spell_emit_fail_result(void* reqObj, u32 errCode, i32 param1, i32 param2, i32 zeroArg);
Guid128* _w37_local_player_guid();
u8 _w37_unit_check_caster_aura(void* unitObj, u32 spellId, i32* outReqAura);
u8 _w37_unit_has_state_aura(void* unitObj, u64 auraKind);
u8 _w37_unit_check_mechanic_immunity(void* unitObj, u32 spellId, i32* outReqAura);
void* _w37_spell_get_target_restrict_rec(u32 spellId, u32 castFlags);
u8 _w37_spell_target_restrict_flags(const void* rec);
u8 _w37_unit_check_req_target_a(void* unitObj, u32 spellId, i32* outReq);
u8 _w37_unit_check_req_target_b(void* unitObj, u32 spellId, i32* outReq);
u8 _w37_unit_check_req_target_c(void* unitObj, u32 spellId, i32* outReq);
u8 _w37_unit_check_req_target_d(void* unitObj, u32 spellId, i32* outReq);
u8 _w37_unit_check_req_target_e(void* unitObj, u32 spellId, i32* outReq);
void _w37_unit_iter_auras_by_type(void* unitObj, u64 auraType, u8 (*cb)(void*, void*), void* ctx);
u8 _w37_aura_check_shape_cb(void* auraPtr, void* ctx);
void* _w37_spell_get_aura_req_rec(u32 spellId, u32 castFlags);
std::int16_t _w37_spell_aura_req_flags(const void* rec);
std::int16_t _w37_spell_aura_req_state(const void* rec, u64 slot);
std::int16_t _w37_spell_aura_req_exclude(const void* rec, u64 slot);
u8 _w37_unit_is_moving(void* unitObj);
u8 _w37_unit_can_cast_while_moving(void* unitObj);
u8 _w37_unit_can_cast_while_falling(void* unitObj);
u8 _w37_spell_get_target_flags_byte(u32 spellId, u32 castFlags);
u8 _w37_unit_check_target_flags_match(void* unitObj, u32 spellId);
u8 _w37_spell_is_positive_aura(u32 spellId, u8 mounted, i32 a3, i32 a4, i32 a5, u32 castFlags);
u8 _w37_unit_check_caster_state(void* unitObj, u32 spellId, i32* outErr);
u8 _w37_unit_is_stealthed_or_disguised(void* unitObj);
u8 _w37_unit_has_aura_effect_type(void* unitObj, u64 effType, u32 spellId);
u8 _w37_unit_check_shapeshift_allowed(void* unitObj, u32 spellId);
void* _w37_spell_get_power_rec(u32 spellId, u32 castFlags);
u8 _w37_spell_power_req_aura_state(const void* rec);
u8 _w37_spell_power_excl_aura_state(const void* rec);
u32 _w37_spell_power_req_caster_aura(const void* rec);
u32 _w37_spell_power_excl_caster_aura(const void* rec);
void* _w37_spell_get_totem_rec(u32 spellId);
u16 _w37_spell_totem_category_id(const void* rec);
u8 _w37_spell_totem_req_count(const void* rec);
u32 _w37_get_current_zone_or_area_id(u16 categoryId);
u8 _w37_unit_has_totem_category(const void* rec, u32 areaId, u32 count);
u16 _w37_spell_get_area_group_id(const void* rec);
u32 _w37_get_current_player_area_id();
u8 _w37_unit_has_area_group(void* unitObj, u32 areaId, u16 groupId, i32* outReqFlag);
u8 _w37_unit_is_in_combat(void* unitObj);
u8 _w37_spell_has_effect_kind(u32 spellId, u64 kind);
u8 _w37_unit_get_equip_mask(void* unitObj);
u32 _w37_get_current_map_continent_id();
std::int16_t _w37_map_get_parent_map_id(const void* fieldPtr);
u8 _w37_player_has_quest_complete(u32 questId);
u8 _w37_spell_is_quest_gated(const void* mapRec, u32 mapId);
Db2StorageMeta* _w37_map_db2_meta();
u32 _w37_player_get_arena_bracket();
u32 _w37_player_get_combo_points();
void _w37_ui_emit_combo_error(u64 kind);
void _w37_spell_get_reagent_status(u32 spellId, u8* outHave, u8* outNeed);
u8 _w37_unit_check_reagents_and_items(void* unitObj, u32 spellId, i32* outItemId, u32* outErrParam);
void _w37_db2_range_snapshot_copy(Db2RangeCursorBuf* src, Db2RangeCursorBuf* dst);
u16 _w37_spell_target_req_get_item_id(const void* row);
void _w37_smem_free(void* ptr, const char* file, i32 line);

SpellUnitObj* _w37_get_active_player_unit();
i32 _w37_unit_get_faction_relation(void* unitA, void* unitB);
u32 _w37_spell_visual_get_friendly_override(const void* fieldPtr);
u32 _w37_spell_visual_get_hostile_override(const void* fieldPtr);

u64 _w37_collect_mount_spells_by_race(u8 raceId, u8 classId, u32 filterFlag, u32* outVec);
Db2StorageMeta* _w37_shape_shift_db2_meta();
void* _w37_find_mount_spell_by_form_id(u32 formId, u32 filterFlag);
void _w37_mount_vec_grow(u32* vecObj, u64 addCount);
void _w37_mount_vec_spill_inline(u32* vecObj);

void* _w37_aura_lookup_record(u32 auraId);
u8 _w37_aura_is_hidden(const void* fieldPtr);
u32 _w37_aura_get_spell_id(u32 auraId);
u8 _w37_aura_matches_spell(u32 spellId, u32 auraSpellId, void* auraRec);
void* _w37_aura_count_map_insert(void* table, u32 spellId, u64 a3, u64 a4);

void* _w37_spell_relay_create(u32 spellId, u32 castFlags, const void* arg3, const void* arg4, const void* arg5, u64 arg6);
void _w37_spell_relay_bind(const void* arg1, void* handle);
void _w37_spell_relay_set_extra(void* handle, u32 extraFlags);
void _w37_spell_relay_dispatch(void* handle, u64 targetCtx);
} // extern "C"

} // namespace

namespace wow {

// 0x1412BA000 (6962B)
char UnitValidateCanCastSpell(
    void* unitObj,
    void* spellCastReqObj,
    u32 spellId,
    u32 castFlags,
    void* itemObj,
    i32 extraSkip,
    i32* outErrorCode,
    u8* outSuppressed) {
    auto* unit = static_cast<SpellUnitObj*>(unitObj);
    auto* req = static_cast<SpellCastReqObj*>(spellCastReqObj);
    auto* item = static_cast<SpellItemObj*>(itemObj);

    if (!_w37_db2_has_spell_record(g_w37_spellMiscMapDb2, spellId)) {
        return 0;
    }

    i32 localErr = 0;
    i32* errPtr = outErrorCode ? outErrorCode : &localErr;
    auto fail = [&](u32 code, i32 p1 = -1, i32 p2 = -1) -> char {
        *errPtr = static_cast<i32>(code);
        _w37_spell_emit_fail_result(req, code, p1, p2, 0);
        return 0;
    };

    u8 scratch = 0;
    u32 curMapId = _w37_get_current_map_id();
    auto* mapRec = static_cast<const u8*>(_w37_db2_get_record(g_w37_mapDb2, curMapId, 0, &scratch));
    void* spellMisc = _w37_spell_get_misc_rec(spellId);
    u8 mapInstanceType = mapRec ? _w37_map_get_instance_type(mapRec + 24) : 0;

    if (mapRec) {
        i32 baseCastMs = 0;
        i32 extraCastMs = 0;
        void* castTimeRec = _w37_spell_get_casting_time_rec(spellId, castFlags);
        if (castTimeRec) {
            baseCastMs = _w37_spell_get_base_cast_ms(castTimeRec);
            extraCastMs = _w37_spell_get_extra_cast_ms(castTimeRec);
        }
        u32 modId = _w37_spell_get_cast_time_mod(spellId, castFlags);
        _w37_spell_apply_cast_mod(&baseCastMs, modId, 0);

        u8 isRaid = 0;
        if (_w37_player_check_instance_mode(&isRaid)) {
            if (isRaid) {
                if (!_w37_spell_has_attr(spellMisc, 4, 0x20000u)) {
                    if (_w37_spell_has_attr(spellMisc, 9, 512u) || _w37_spell_has_attr(spellMisc, 4, 0x10000u)) {
                        return fail(240);
                    }
                    if (extraCastMs > 900000 || baseCastMs > 900000) {
                        return fail(240);
                    }
                }
            } else if (!_w37_spell_has_attr(spellMisc, 9, 0x4000u)) {
                if (_w37_spell_has_attr(spellMisc, 4, 0x10000u)) {
                    return fail(173);
                }
                if (extraCastMs > 900000 || baseCastMs > 900000) {
                    return fail(173);
                }
            }
        }
    }

    if (item) {
        if (_w37_item_is_usable_for_spell(item, 0, 0, 0, 0)) {
            return fail(66);
        }
    } else if ((req->reqFlags & 0x8000u) != 0) {
        if (_w37_item_slot_usable_for_spell(req->targetSlotSpellId, 0, 0, 0, 0)) {
            return fail(66);
        }
    } else {
        i32 catSpellId = 0;
        u8 isNonPlayer = (g_w37_objectTypeFlags[unit->objectType] & 0x20u) == 0 ? 1u : 0u;
        if (_w37_spell_check_cooldown_ready(spellId, 0, isNonPlayer, 0, 0, 0, &catSpellId, 1, 0)) {
            u32 gcdSpell = _w37_spell_get_active_global_cd_spell();
            if (gcdSpell) {
                void* gcdMisc = _w37_spell_get_misc_rec(gcdSpell);
                if (_w37_spell_has_attr(gcdMisc, 3, 0x400000u)) {
                    u8 errBuf[32]{};
                    _w37_spell_error_init(errBuf);
                    u32 curGcd = _w37_spell_get_active_global_cd_spell();
                    std::memcpy(errBuf + 24, &curGcd, sizeof(curGcd));
                    _w37_spell_error_send(errBuf);
                    _w37_spell_error_clear_gc(1);
                    return fail(88);
                }
            }
            if (!_w37_spell_is_gcd_allowed(static_cast<u32>(catSpellId))) {
                return fail(88);
            }
        }
    }

    if (_w37_spell_is_restricted_zone(spellId, 1)) {
        return fail(104);
    }
    if (!_w37_spell_is_allowed_in_ui_state(spellId)) {
        return fail(239);
    }

    u32 effCount = 0;
    SpellEffectListObj* effList = _w37_spell_get_effects(spellId, &effCount);
    for (u32 i = 0; i < effCount; ++i) {
        void* effRec = effList->effects[i];
        if (!effRec) {
            continue;
        }
        const u32 effKind = _w37_spell_effect_get_kind(effRec);
        if (effKind == 36u) {
            u32 targetSpellId = _w37_spell_effect_get_misc_val(effRec);
            if (!targetSpellId && item) {
                u8 slotBuf[32]{};
                _w37_item_lookup_display_slots(slotBuf, item->entry->itemId, 0);
                const u32 slotCnt = _w37_item_slot_list_count(slotBuf);
                for (u32 s = 0; s < slotCnt; ++s) {
                    if (_w37_item_slot_list_type(slotBuf, s) == 6u) {
                        targetSpellId = _w37_item_slot_list_value(slotBuf, s);
                        break;
                    }
                }
                _w37_item_slot_list_dtor(slotBuf);
            }

            u8 shapeBlocked = 0;
            if (_w37_spell_check_shape_blocked(targetSpellId, &shapeBlocked)) {
                _w37_ui_display_error_msg(941, nullptr);
                *errPtr = 247;
                if (outSuppressed) {
                    *outSuppressed = 1;
                }
                return 0;
            }
            if (_w37_unit_is_known_spell_blocked(unit, targetSpellId) ||
                (_w37_spell_effect_get_target_type(effRec, 0) != 5u &&
                 _w37_spell_effect_get_target_type(effRec, 1) != 5u &&
                 _w37_unit_has_incompatible_aura(unit, targetSpellId, 0))) {
                if (!shapeBlocked) {
                    u8 nameScratch = 0;
                    auto* nameRec = static_cast<const SpellNameStringRec*>(
                        _w37_db2_get_record(g_w37_spellNameDb2, targetSpellId, 0, &nameScratch));
                    const char* spName = nullptr;
                    if (nameRec) {
                        spName = nameRec->nameOff
                            ? (reinterpret_cast<const char*>(nameRec) + nameRec->nameOff)
                            : g_w37_emptyStr;
                    } else {
                        spName = _w37_localized_get_str("UNKNOWN", 0xFFFFFFFFu, 0);
                    }
                    _w37_ui_display_error_msg(55, spName);
                }
                if (outSuppressed) {
                    *outSuppressed = shapeBlocked;
                }
                *errPtr = 124;
                return 0;
            }
        }

        if (effKind == 56u || effKind == 55u ||
            _w37_spell_effect_get_implicit_target(effRec) == 6u ||
            _w37_spell_effect_get_implicit_target(effRec) == 2u) {
            Guid128 checkGuid = (unit->liveData->charmGuid.highType() != 0)
                ? unit->liveData->charmGuid
                : unit->liveData->summonGuid;
            if (checkGuid.highType() != 0 && !_w37_spell_has_attr(spellMisc, 1, 1u)) {
                u32 code = (unit->liveData->charmGuid.highType() == 0) ? 7u : 6u;
                return fail(code);
            }
        }

        if (_w37_spell_effect_get_target_type(effRec, 0) == 5u ||
            _w37_spell_effect_get_target_type(effRec, 1) == 5u) {
            const Guid128* petGuid = (unit->liveData->charmGuid.highType() != 0)
                ? &unit->liveData->charmGuid
                : &unit->liveData->summonGuid;
            if (petGuid->highType() == 0 && !_w37_spell_has_attr(spellMisc, 11, 0x1000000u)) {
                return fail(104);
            }
            if (effKind == 36u) {
                void* petObj = _w37_clnt_obj_mgr_get(petGuid, 8, kUnitCSrc, 14751);
                if (petObj) {
                    u32 targetSpellId = _w37_spell_effect_get_misc_val(effRec);
                    i32 reqVal = 0;
                    if (!_w37_unit_check_target_aura_state(petObj, targetSpellId, &reqVal, 0)) {
                        return fail(125);
                    }
                    if (_w37_unit_is_known_spell_blocked(petObj, targetSpellId) ||
                        _w37_unit_has_incompatible_aura(petObj, targetSpellId, 0)) {
                        u8 nameScratch = 0;
                        auto* nameRec = static_cast<const SpellNameStringRec*>(
                            _w37_db2_get_record(g_w37_spellNameDb2, spellId, 0, &nameScratch));
                        const char* spName = nullptr;
                        if (nameRec) {
                            spName = nameRec->nameOff
                                ? (reinterpret_cast<const char*>(nameRec) + nameRec->nameOff)
                                : g_w37_emptyStr;
                        } else {
                            spName = _w37_localized_get_str("UNKNOWN", 0xFFFFFFFFu, 0);
                        }
                        _w37_ui_display_error_msg(56, spName);
                        return fail(30);
                    }
                }
            }
        }
    }

    auto failWithReq = [&](u32 fallbackCode, i32 reqAura) -> char {
        if (reqAura != 0) {
            return fail(169, reqAura, -1);
        }
        return fail(fallbackCode, -1, -1);
    };

    if (unit->liveData->health > 0) {
        if ((g_w37_objectTypeFlags[unit->objectType] & 0x20u) != 0 &&
            (reinterpret_cast<SpellUnitPlayerExt*>(unit)->localPlayerFlags->localFlags & 4u) != 0) {
            return fail(123);
        }
        if (unit->liveData->createdByGuid.highType() != 0) {
            const Guid128* localGuid = _w37_local_player_guid();
            if (*localGuid != unit->liveData->createdByGuid &&
                !_w37_spell_has_attr(spellMisc, 8, 32u)) {
                i32 reqAura = 0;
                if (!_w37_unit_check_caster_aura(unit, spellId, &reqAura)) {
                    return failWithReq(27, reqAura);
                }
            }
        }
        if ((unit->liveData->unitFlags & 0x40000u) != 0 &&
            !_w37_spell_has_attr(spellMisc, 5, 8u) &&
            (!_w37_spell_has_attr(spellMisc, 11, 0x4000000u) || !_w37_unit_has_state_aura(unit, 12)) &&
            (!_w37_spell_has_attr(spellMisc, 10, 0x400000u) || !_w37_unit_has_state_aura(unit, 24)) &&
            !_w37_spell_has_attr(spellMisc, 7, 0x100000u)) {
            i32 reqAura = 0;
            if (!_w37_unit_check_mechanic_immunity(unit, spellId, &reqAura)) {
                return failWithReq(126, reqAura);
            }
        }

        void* trRec = _w37_spell_get_target_restrict_rec(spellId, castFlags);
        if (trRec) {
            const u8 tf = _w37_spell_target_restrict_flags(trRec);
            if ((tf & 1u) != 0 && (unit->liveData->unitFlags & 0x2000u) != 0) {
                i32 reqAura = 0;
                if (!_w37_unit_check_req_target_a(unit, spellId, &reqAura)) {
                    return failWithReq(122, reqAura);
                }
            }
            if ((tf & 2u) != 0 && (unit->liveData->unitFlags & 0x20000u) != 0) {
                i32 reqAura = 0;
                if (!_w37_unit_check_req_target_b(unit, spellId, &reqAura)) {
                    return failWithReq(116, reqAura);
                }
            }
            if ((tf & 4u) != 0 && (unit->liveData->unitFlags2 & 0x800000u) != 0) {
                i32 reqAura = 0;
                if (!_w37_unit_check_req_target_c(unit, spellId, &reqAura)) {
                    return failWithReq(231, reqAura);
                }
            }
        }

        if ((unit->liveData->unitFlags & 0x800000u) != 0 && !_w37_spell_has_attr(spellMisc, 5, 0x20000u)) {
            struct { i32 code; u8 blocked; } ctx{5, 1};
            if (!_w37_spell_has_attr(spellMisc, 13, 2u) ||
                (_w37_unit_iter_auras_by_type(unit, 7, &_w37_aura_check_shape_cb, &ctx), ctx.blocked != 0)) {
                if (!_w37_spell_has_attr(spellMisc, 7, 0x100000u)) {
                    i32 reqAura = 0;
                    if (!_w37_unit_check_req_target_d(unit, spellId, &reqAura)) {
                        return failWithReq(38, reqAura);
                    }
                }
            }
        }
        if ((unit->liveData->unitFlags & 0x400000u) != 0 &&
            !_w37_spell_has_attr(spellMisc, 5, 0x40000u) &&
            !_w37_spell_has_attr(spellMisc, 7, 0x100000u)) {
            i32 reqAura = 0;
            if (!_w37_unit_check_req_target_e(unit, spellId, &reqAura)) {
                return failWithReq(29, reqAura);
            }
        }
    }

    std::int16_t auraReqFlags = 0;
    std::int16_t reqStateA = 0;
    std::int16_t reqStateB = 0;
    std::int16_t exclStateA = 0;
    std::int16_t exclStateB = 0;
    void* auraReqRec = _w37_spell_get_aura_req_rec(spellId, castFlags);
    if (auraReqRec) {
        auraReqFlags = _w37_spell_aura_req_flags(auraReqRec);
        reqStateA = _w37_spell_aura_req_state(auraReqRec, 0);
        reqStateB = _w37_spell_aura_req_state(auraReqRec, 1);
        exclStateA = _w37_spell_aura_req_exclude(auraReqRec, 0);
        exclStateB = _w37_spell_aura_req_exclude(auraReqRec, 1);
    }

    const bool hasAttr1_68 = _w37_spell_has_attr(spellMisc, 1, 68u) != 0;
    if (((reqStateA & 0x40) != 0 || (hasAttr1_68 && (exclStateA & 0x40) != 0)) &&
        (unit->silencesOrMountCheck <= 0 || (unit->castStateFlags & 0x200000u) != 0)) {
        return fail(110);
    }
    if (!_w37_spell_has_attr(spellMisc, 0, 0x1000000u) &&
        unit->silencesOrMountCheck > 0 &&
        (unit->castStateFlags & 0x200000u) == 0 &&
        !_w37_unit_is_moving(unit) &&
        !_w37_unit_can_cast_while_moving(unit)) {
        return fail(85);
    }
    if (!_w37_spell_has_attr(spellMisc, 0, 0x8000000u) &&
        unit->vtbl->isInAirOrFalling(unit) &&
        !_w37_unit_can_cast_while_falling(unit)) {
        return fail(90);
    }
    if (((reqStateA & 0x100) != 0 || (hasAttr1_68 && (exclStateA & 0x100) != 0)) &&
        (unit->castStateFlags & 0x20000u) == 0) {
        return fail(114);
    }
    if (((reqStateA & 0x80) != 0 || (hasAttr1_68 && (exclStateA & 0x80) != 0)) &&
        (unit->castStateFlags & 0x20000u) != 0) {
        return fail(108);
    }
    if (((reqStateB & 2) != 0 || (hasAttr1_68 && (exclStateB & 2) != 0)) &&
        (unit->auraState->auraStateFlags & 0x100000u) != 0) {
        return fail(237);
    }

    const u8 tfByte = _w37_spell_get_target_flags_byte(spellId, castFlags);
    const bool inBadAuraState = (unit->auraState->auraStateFlags & 0x60080Fu) != 0;
    const bool isTf60 = (tfByte & 0x60u) != 0;
    if (hasAttr1_68 && inBadAuraState && !isTf60) {
        if ((exclStateA & 0x18) != 0 && !_w37_unit_check_target_flags_match(unit, spellId)) {
            return fail(72);
        }
        if ((unit->auraState->auraStateFlags & 0x800u) != 0 && (exclStateB & 1) != 0) {
            return fail(36);
        }
    }
    if (hasAttr1_68 && !inBadAuraState && !isTf60 && (exclStateB & 4) != 0) {
        return fail(238);
    }
    if ((auraReqFlags & 1) != 0 && inBadAuraState && !isTf60 && !_w37_spell_has_attr(spellMisc, 2, 32u)) {
        if (!_w37_unit_check_target_flags_match(unit, spellId)) {
            if (_w37_spell_is_positive_aura(spellId, unit->liveData->mountDisplayId != 0 ? 1u : 0u, 0, 0, 0, castFlags) ||
                (reqStateA & 0x18) != 0) {
                return fail(72);
            }
            if ((unit->auraState->auraStateFlags & 0x800u) != 0 && (reqStateB & 1) != 0) {
                return fail(36);
            }
        }
    }

    if ((static_cast<i32>(req->reqFlags) >= 0) && !_w37_unit_check_caster_state(unit, spellId, errPtr)) {
        if (*errPtr != 112 && !_w37_unit_is_stealthed_or_disguised(unit)) {
            return fail(static_cast<u32>(*errPtr));
        }
    }

    if (_w37_spell_has_attr(spellMisc, 0, 0x20000u) &&
        (unit->liveData->movementFlagsByte & 2u) == 0 &&
        (unit->extraFlags191C & 2u) == 0 &&
        !_w37_unit_has_aura_effect_type(unit, 275, spellId) &&
        !_w37_unit_check_shapeshift_allowed(unit, spellId)) {
        return fail(113);
    }

    if (!_w37_unit_check_reagents_and_items(unit, spellId, nullptr, nullptr)) {
        return fail(static_cast<u32>(*errPtr));
    }

    if (_w37_spell_has_attr(spellMisc, 0, 0x10000000u) &&
        (unit->liveData->unitFlags & 0x80000u) != 0 &&
        !_w37_unit_has_aura_effect_type(unit, 0, spellId)) {
        return fail(1);
    }

    void* powerRec = _w37_spell_get_power_rec(spellId, castFlags);
    if (powerRec) {
        u8 reqAura = _w37_spell_power_req_aura_state(powerRec);
        if (reqAura != 0) {
            i32 formBits = unit->liveData->shapeShiftFormBit;
            if (!_bittest(reinterpret_cast<const long*>(&formBits), static_cast<u8>(reqAura - 1)) &&
                !_w37_unit_has_aura_effect_type(unit, 0, spellId)) {
                return fail(25);
            }
        }
        u8 exclAura = _w37_spell_power_excl_aura_state(powerRec);
        if (exclAura != 0) {
            i32 formBits = unit->liveData->shapeShiftFormBit;
            if (_bittest(reinterpret_cast<const long*>(&formBits), static_cast<u8>(exclAura - 1)) &&
                !_w37_unit_has_aura_effect_type(unit, 0, spellId)) {
                return fail(25);
            }
        }

        auto hasMatchingAura = [&](u32 auraTarget) -> bool {
            SpellPredicateFn pred{};
            pred.vtbl = reinterpret_cast<SpellPredicateFn::Vtable*>(const_cast<void*>(g_w37_auraPredicateVtable));
            pred.targetValue = static_cast<i32>(auraTarget);
            for (u32 i = 0; i < unit->auraCount; ++i) {
                if (pred.vtbl->eval(&pred, &unit->auras[i])) {
                    return true;
                }
            }
            return false;
        };

        u32 reqCasterAura = _w37_spell_power_req_caster_aura(powerRec);
        if (reqCasterAura != 0 && !hasMatchingAura(reqCasterAura)) {
            if (!_w37_unit_has_aura_effect_type(unit, 0, spellId)) {
                return fail(25);
            }
        }
        u32 exclCasterAura = _w37_spell_power_excl_caster_aura(powerRec);
        if (exclCasterAura != 0 && hasMatchingAura(exclCasterAura)) {
            if (!_w37_unit_has_aura_effect_type(unit, 0, spellId)) {
                return fail(25);
            }
        }
    }

    void* totemRec = _w37_spell_get_totem_rec(spellId);
    if (totemRec) {
        const u16 totemCatId = _w37_spell_totem_category_id(totemRec);
        if (totemCatId != 0) {
            u8 tmpScratch = 0;
            void* catRec = _w37_db2_get_record(g_w37_totemCategoryDb2, totemCatId, 0, &tmpScratch);
            const u32 reqCnt = static_cast<u32>(_w37_spell_totem_req_count(totemRec));
            const u32 zoneId = _w37_get_current_zone_or_area_id(totemCatId);
            if (!catRec || !_w37_unit_has_totem_category(catRec, zoneId, reqCnt)) {
                return fail(171);
            }
        }

        const u16 areaGroupId = _w37_spell_get_area_group_id(totemRec);
        if (areaGroupId != 0) {
            const u32 areaId = _w37_get_current_player_area_id();
            u8 tmpScratch = 0;
            if (!_w37_db2_get_record(g_w37_areaGroupDb2, areaId, 0, &tmpScratch)) {
                return fail(60);
            }
            if (!_w37_unit_has_area_group(unit, areaId, areaGroupId, reinterpret_cast<i32*>(&auraReqFlags))) {
                if (auraReqFlags != 1) {
                    return fail(60);
                }
                Db2RangeCursorBuf queryBuf{};
                queryBuf.cursor = -1;
                queryBuf.filterKey = static_cast<i32>(areaGroupId);
                queryBuf.dataPtr = queryBuf.inlineBuf;
                queryBuf.count = 0;
                queryBuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
                queryBuf.table = static_cast<Db2RangeTableObj*>(g_w37_spellTargetReqTable);
                queryBuf.tableFilterKey = static_cast<i32>(areaGroupId);

                Db2RangeCursorBuf iterBuf{};
                _w37_db2_range_snapshot_copy(&queryBuf, &iterBuf);
                Db2RangeCursorBuf endBuf{};
                endBuf.cursor = -1;
                endBuf.filterKey = -1;
                endBuf.dataPtr = endBuf.inlineBuf;
                endBuf.count = 0;
                endBuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
                endBuf.table = nullptr;
                endBuf.tableFilterKey = -1;

                u16 foundFocusId = 0;
                while (iterBuf.cursor != endBuf.cursor) {
                    void* row = iterBuf.table->vtbl->deref(iterBuf.table, &iterBuf.cursor);
                    foundFocusId = _w37_spell_target_req_get_item_id(row);
                    if (foundFocusId != 0) {
                        break;
                    }
                    iterBuf.table->vtbl->advance(iterBuf.table, &iterBuf.cursor);
                }
                if (endBuf.capFlags >= 0) _w37_smem_free(endBuf.dataPtr, kDbCTypesSrc, 255);
                if (iterBuf.capFlags >= 0) _w37_smem_free(iterBuf.dataPtr, kDbCTypesSrc, 255);
                if (queryBuf.capFlags >= 0) _w37_smem_free(queryBuf.dataPtr, kDbCTypesSrc, 255);
                if (foundFocusId != 0) {
                    return fail(119, foundFocusId, -1);
                }
                return fail(60);
            }
        }
    }

    if (_w37_spell_has_attr(spellMisc, 0, 49152u)) {
        if (_w37_unit_is_in_combat(unit)) {
            if (_w37_spell_has_attr(spellMisc, 0, 0x4000u)) {
                return fail(109);
            }
        } else if (_w37_spell_has_attr(spellMisc, 0, 0x8000u)) {
            return fail(_w37_spell_has_effect_kind(spellId, 78) ? 103u : 111u);
        }
    }

    if (_w37_spell_has_attr(spellMisc, 4, 0x4000000u)) {
        const bool checkContinent = !_w37_spell_has_attr(spellMisc, 7, 0x400000u);
        const u8 equipMask = (g_w37_objectTypeFlags[unit->objectType] & 0x20u) != 0
            ? static_cast<u8>(g_w37_playerLocalFlagsGlobal)
            : _w37_unit_get_equip_mask(unit);
        if ((equipMask & 2u) == 0) {
            return fail(81);
        }
        if ((g_w37_objectTypeFlags[unit->objectType] & 0x10u) != 0 && checkContinent) {
            u32 contId = _w37_get_current_map_continent_id();
            u8 contScratch = 0;
            auto* contRec = static_cast<const u8*>(_w37_db2_get_record(g_w37_mapDb2, contId, 0, &contScratch));
            if (contRec) {
                std::int16_t parentMap = _w37_map_get_parent_map_id(contRec + 24);
                if (parentMap >= 0) {
                    contId = static_cast<u32>(parentMap);
                }
            }
            if ((contId == 1116 || contId == 1464) && !_w37_player_has_quest_complete(191645)) {
                return fail(81);
            }
            if (contId == 1220 && !_w37_player_has_quest_complete(233368)) {
                return fail(81);
            }
            if ((contId == 1642 || contId == 1643) && !_w37_player_has_quest_complete(278833)) {
                return fail(81);
            }
        }
    }

    if (mapInstanceType == 3u) {
        if (_w37_spell_has_attr(spellMisc, 8, 0x10000000u)) {
            return fail(205);
        }
    } else {
        if (_w37_spell_has_attr(spellMisc, 3, 2048u)) {
            return fail(163);
        }
        if (mapInstanceType == 2u && _w37_spell_has_attr(spellMisc, 6, 2048u)) {
            return fail(206);
        }
    }

    if (mapRec && _w37_spell_is_quest_gated(mapRec, curMapId) && _w37_spell_has_attr(spellMisc, 11, 2048u)) {
        return fail(81);
    }
    if (mapRec) {
        const Db2StorageMeta* meta = _w37_map_db2_meta();
        const Db2SectionSpan* sec = meta->section;
        u32 mapFlags = 0;
        const u64 recAddr = reinterpret_cast<u64>(mapRec);
        if (!sec || (recAddr - sec->baseAddr) >= static_cast<u64>(sec->recordCount * sec->recordSize)) {
            mapFlags = ReadUnalignedU32(mapRec + g_w37_mapFieldOffsets[20]);
        } else if (meta->fields[20].storageType == 4u) {
            const Db2FieldStorageInfo& fi = meta->fields[20];
            const u64 raw = ReadUnalignedU64(mapRec + 24 + (fi.offsetOrDefault >> 3));
            const u32 sl = 64u - static_cast<u8>(fi.bitWidth) - (fi.offsetOrDefault & 7u);
            const u32 sr = 64u - static_cast<u8>(fi.bitWidth);
            const u32 idx = static_cast<u32>((raw << sl) >> sr);
            mapFlags = meta->pallets[20].values[2u * idx];
        }
        if ((mapFlags & 0x2000000u) != 0 && _w37_spell_has_attr(spellMisc, 12, 0x20000u)) {
            return fail(81);
        }
    }

    if (_w37_spell_has_attr(spellMisc, 11, 0x10000u) && _w37_player_get_arena_bracket() == 8u) {
        return fail(81);
    }
    if (_w37_spell_has_attr(spellMisc, 2, 0x10000u) &&
        (g_w37_objectTypeFlags[unit->objectType] & 0x20u) != 0 &&
        (reinterpret_cast<SpellUnitPlayerExt*>(unit)->localPlayerFlags->localFlags & 1u) != 0) {
        _w37_ui_emit_combo_error(_w37_player_get_combo_points() >= 5u ? 2 : 5);
        return fail(30);
    }

    if ((g_w37_objectTypeFlags[unit->objectType] & 0x20u) != 0) {
        u8 haveReagent = 0;
        u8 needReagent = 0;
        _w37_spell_get_reagent_status(spellId, &haveReagent, &needReagent);
        if (needReagent != 0 && haveReagent >= needReagent) {
            return fail(242, needReagent, -1);
        }
    }

    if (item || extraSkip) {
        return 1;
    }
    u32 missingItem = 0;
    if (_w37_unit_check_reagents_and_items(unit, spellId, reinterpret_cast<i32*>(&auraReqFlags), &missingItem)) {
        return 1;
    }
    return fail(105, static_cast<i32>(static_cast<u16>(auraReqFlags)), static_cast<i32>(missingItem));
}

// 0x1410F2360 (545B)
void* SpellVisualResolveUnitOverride(u32 visualId, void* unitObj, u32* outResolvedId) {
    u8 scratch = 0;
    if (!unitObj) {
        *outResolvedId = visualId;
        return _w37_db2_get_record(g_w37_spellVisualDb2, visualId, 0, &scratch);
    }

    auto* unit = static_cast<SpellUnitObj*>(unitObj);
    void* targetUnit = _w37_clnt_obj_mgr_get(&unit->unitGuid, 8, kSpellVisualsSrc, 141);
    *outResolvedId = visualId;
    auto* visualRec = static_cast<const u8*>(_w37_db2_get_record(g_w37_spellVisualDb2, visualId, 0, &scratch));
    if (!targetUnit) {
        return const_cast<u8*>(visualRec);
    }

    auto* tgt = static_cast<SpellUnitObj*>(targetUnit);
    bool isFriendly = (g_w37_objectTypeFlags[tgt->objectType] & 0x20u) != 0;
    if (!isFriendly) {
        Guid128 ownerGuid{0, 0};
        UnitLiveData* ld = tgt->liveData;
        if (ld->creatorGuid.highType() != 0) {
            ownerGuid = ld->creatorGuid;
        } else if (ld->createdByGuid.highType() != 0) {
            ownerGuid = ld->createdByGuid;
        } else if ((ld->unitFlags & 8u) != 0) {
            ownerGuid = ld->ownerGuid;
        }
        isFriendly = (ownerGuid == *_w37_local_player_guid());
    }

    if (isFriendly) {
        if (!visualRec) {
            return nullptr;
        }
        u32 friendlyId = _w37_spell_visual_get_friendly_override(visualRec + 24);
        if (friendlyId != 0) {
            u8 ovScratch = 0;
            void* ovRec = _w37_db2_get_record(g_w37_spellVisualDb2, friendlyId, 0, &ovScratch);
            if (ovRec) {
                *outResolvedId = friendlyId;
                visualRec = static_cast<const u8*>(ovRec);
            }
        }
    } else if (!visualRec) {
        return nullptr;
    }

    u32 hostileId = _w37_spell_visual_get_hostile_override(visualRec + 24);
    if (hostileId != 0) {
        SpellUnitObj* player = _w37_get_active_player_unit();
        if (player &&
            _w37_unit_get_faction_relation(player, tgt) < 4 &&
            _w37_unit_get_faction_relation(tgt, player) < 4 &&
            ((player->liveData->unitFlags2 & 0x100000u) == 0 || (tgt->liveData->unitFlags & 8u) == 0)) {
            u8 ovScratch = 0;
            void* ovRec = _w37_db2_get_record(g_w37_spellVisualDb2, hostileId, 0, &ovScratch);
            if (ovRec) {
                *outResolvedId = hostileId;
                return ovRec;
            }
        }
    }
    return const_cast<u8*>(visualRec);
}

// 0x1412D8E10 (515B)
u64 UnitCollectMountSpellFromDb2(void* unitObj, u32 filterFlag, u32* outVec) {
    auto* unit = static_cast<SpellUnitObj*>(unitObj);
    if (!unit->formOverride) {
        return _w37_collect_mount_spells_by_race(unit->liveData->raceId, unit->liveData->classId, filterFlag, outVec);
    }

    u8 scratch = 0;
    auto* rec = static_cast<const u8*>(
        _w37_db2_get_record(g_w37_shapeShiftFormDb2, unit->formOverride->shapeShiftRecId, 0, &scratch));
    if (!rec) {
        return 0;
    }

    auto* vec = reinterpret_cast<MountSpellVecLayout*>(outVec);
    void* foundSpell = nullptr;
    for (u32 i = 0; i < 2u; ++i) {
        const bool blocked = (unit->liveData->stateMaskByte & 0x10u) != 0;
        if (blocked) {
            break;
        }
        const Db2StorageMeta* meta = _w37_shape_shift_db2_meta();
        const Db2SectionSpan* sec = meta->section;
        u32 formId = 0;
        const u64 recAddr = reinterpret_cast<u64>(rec);
        if (!sec || (recAddr - sec->baseAddr) >= static_cast<u64>(sec->recordCount * sec->recordSize)) {
            formId = static_cast<u32>(ReadUnalignedI16(rec + g_w37_mapFieldOffsets[8] + 2u * i));
        } else if (meta->fields[8].storageType == 4u) {
            const Db2FieldStorageInfo& fi = meta->fields[8];
            const u64 raw = ReadUnalignedU64(rec + 4 + (fi.offsetOrDefault >> 3));
            const u32 sl = 64u - static_cast<u8>(fi.bitWidth) - (fi.offsetOrDefault & 7u);
            const u32 sr = 64u - static_cast<u8>(fi.bitWidth);
            const u32 idx = static_cast<u32>((raw << sl) >> sr);
            const u32 palletEntry = meta->pallets[8].values[i + 2u * idx];
            formId = static_cast<u32>(static_cast<std::int16_t>(palletEntry & 0xFFFFu));
        }
        foundSpell = _w37_find_mount_spell_by_form_id(formId, filterFlag);
        if (foundSpell) {
            break;
        }
    }

    if (!foundSpell) {
        return 0;
    }

    if (vec->inlineCount == 32u) {
        _w37_mount_vec_spill_inline(outVec);
    }
    if (vec->inlineCount == 0xFFFFFFFFu || vec->inlineCount == 32u) {
        _w37_mount_vec_grow(outVec, 1);
        vec->items[vec->count++] = foundSpell;
        return vec->count;
    }
    reinterpret_cast<void**>(outVec)[vec->inlineCount++] = foundSpell;
    return vec->inlineCount;
}

// 0x1416FA280 (428B)
u64 UnitCountMatchingSpellAuras(u32 spellId) {
    SpellUnitObj* player = _w37_get_active_player_unit();
    if (!player || !_w37_db2_has_spell_record(g_w37_spellMiscMapDb2, spellId)) {
        return 0;
    }

    u32 matchCount = 0;
    for (u32 i = 0; i < player->auraCount; ++i) {
        u32 auraId = 0;
        std::memcpy(&auraId, player->auras[i].bytes + 136, sizeof(auraId));
        if (auraId != 0) {
            const auto* auraRec = static_cast<const u8*>(_w37_aura_lookup_record(auraId));
            if (auraRec && !_w37_aura_is_hidden(auraRec + 16)) {
                u32 auraSpellId = _w37_aura_get_spell_id(auraId);
                if (_w37_aura_matches_spell(spellId, auraSpellId, const_cast<u8*>(auraRec))) {
                    ++matchCount;
                }
            }
        }
    }

    for (u32 i = 0; i < g_w37_globalAuraSlotCount; ++i) {
        const u8* slot = g_w37_globalAuraSlotBuf + 8u * i;
        if (slot[4] != 0) {
            u32 auraId = ReadUnalignedU32(slot);
            if (auraId != 0) {
                void* auraRec = _w37_aura_lookup_record(auraId);
                u32 auraSpellId = _w37_aura_get_spell_id(auraId);
                if (_w37_aura_matches_spell(spellId, auraSpellId, auraRec)) {
                    ++matchCount;
                }
            }
        }
    }

    AuraCountHashNode* node = nullptr;
    if (g_w37_auraCountBucketCount != 0xFFFFFFFFu) {
        const AuraHashBucket& bkt = g_w37_auraCountBuckets[spellId % g_w37_auraCountBucketCount];
        u64 curRaw = IsTaggedOrNull(bkt.headRaw) ? 0 : bkt.headRaw;
        while (!IsTaggedOrNull(curRaw)) {
            auto* cand = reinterpret_cast<AuraCountHashNode*>(curRaw);
            if (cand->spellId == spellId) {
                node = cand;
                break;
            }
            curRaw = ReadUnalignedU64(reinterpret_cast<const u8*>(curRaw) + bkt.linkOffset + 8);
        }
    }

    if (!node) {
        node = static_cast<AuraCountHashNode*>(_w37_aura_count_map_insert(g_w37_auraCountTable, spellId, 0, 0));
        node->spellId = spellId;
    }
    node->count = matchCount;
    return matchCount;
}

// 0x1412E5DD0 (162B)
void UnitSpellCastRelayDispatch(void* relayObj, const u32* castData) {
    if (!castData) {
        return;
    }
    auto* relay = static_cast<SpellRelayTargetHost*>(relayObj);
    const auto* slot = reinterpret_cast<const SpellActiveAuraSlot*>(castData);
    u8 zeroBuf[16]{};
    void* handle = _w37_spell_relay_create(slot->spellId, slot->castFlags, castData + 26, castData + 26, zeroBuf, 0);
    _w37_spell_relay_bind(castData + 30, handle);
    _w37_spell_relay_set_extra(handle, slot->extraFlags);
    _w37_spell_relay_dispatch(handle, relay->targetCtx);
}

} // namespace wow
