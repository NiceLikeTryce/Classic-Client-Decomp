#pragma once
// WoW Classic 1.14.2 Combat Log Formatter (Classic/Source/Object/ObjectClient/UnitCombatLog_C.cpp).
// Covers UnitCombatLog_C::FormatCombatLogEntry: IDA 0x1412793F0 -> REAL_VA 0x141279FF0 (10,916B, prot=0).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct CombatLogGuid {
    u64 lo;
    u64 hi;

    u8 type_byte() const {
        return static_cast<u8>(hi >> 58);
    }
};
static_assert(sizeof(CombatLogGuid) == 16, "CombatLogGuid size");

struct CombatLogUnitRef {
    CombatLogGuid guid;       // +0
    const char*   name;       // +16
    const char*   realm;      // +24
    u32           flags;      // +32
    u32           raid_flags; // +36
};
static_assert(sizeof(CombatLogUnitRef) == 40, "CombatLogUnitRef size");

struct CombatLogPowerEntry {
    i32 power_type;  // +0
    i32 cur_power;   // +4
    i32 power_cost;  // +8
};
static_assert(sizeof(CombatLogPowerEntry) == 12, "CombatLogPowerEntry size");

enum CombatLogFieldFlags : u32 {
    kCLFlagEnvType        = 0x00000001u,
    kCLFlagText           = 0x00000002u,
    kCLFlagMissType       = 0x00000004u,
    kCLFlagEnvSubType     = 0x00000008u,
    kCLFlagDamage         = 0x00000010u,
    kCLFlagHeal           = 0x00000020u,
    kCLFlagPowerFloat     = 0x00000040u,
    kCLFlagEnergize       = 0x00000080u,
    kCLFlagExtraSpell     = 0x00000100u,
    kCLFlagItem           = 0x00000200u,
    kCLFlagAuraType       = 0x00000400u,
    kCLFlagTrailingInt    = 0x00000800u,
    kCLFlagQuotedText     = 0x00001000u,
    kCLFlagExtraAmt       = 0x00002000u,
    kCLFlagAmountA        = 0x00004000u,
    kCLFlagAmountB        = 0x00008000u,
    kCLFlagFloatArray     = 0x00010000u,
    kCLFlagAdvancedUnit   = 0x00020000u,
    kCLFlagAbsorbCaster   = 0x00040000u,
    kCLFlagAbsorbExtra    = 0x00100000u,
};

struct CombatLogEntry {
    u8                   pad_00[20];
    i32                  event_type;      // +20
    u8                   pad_18[8];
    CombatLogUnitRef     source;          // +32
    CombatLogUnitRef     dest;            // +72
    CombatLogUnitRef     absorb_caster;   // +112
    CombatLogUnitRef     absorb_extra;    // +152
    u32                  spell_id;        // +192
    u32                  field_flags;     // +196
    u32                  extra_spell_id;  // +200
    u8                   is_debuff;       // +204
    u8                   pad_CD[3];
    i32                  trailing_int;    // +208
    u32                  pad_D4;
    u32                  float_arr_count; // +216
    u32                  pad_DC;
    float*               float_arr_data;  // +224
    u8                   pad_E8[16];
    int64_t              cur_hp;          // +248
    i32                  attack_power;    // +256
    i32                  spell_power;     // +260
    i32                  armor;           // +264
    u32                  pad_10C;
    CombatLogPowerEntry* power_entries;   // +272
    size_t               power_count;     // +280
    u8                   pad_120[24];
    CombatLogGuid        info_guid;       // +312
    float                pos_x;           // +328
    float                pos_y;           // +332
    float                facing;          // +336
    u32                  item_level;      // +340
    u8                   pad_158[8];
    union {
        struct {
            i32 p0;  // +352
            i32 p1;  // +356
            i32 p2;  // +360
            i32 p3;  // +364
            i32 p4;  // +368
            i32 p5;  // +372
            i32 p6;  // +376
            i32 p7;  // +380
            u32 p8;  // +384
        } i;
        struct {
            float f0; // +352
            float f1; // +356
            i32   i2; // +360
        } f;
        struct {
            const char* text_352; // +352
            const char* text_360; // +360
            const char* text_368; // +368
        } s;
    } payload;
};
static_assert(offsetof(CombatLogEntry, event_type) == 20, "CombatLogEntry::event_type");
static_assert(offsetof(CombatLogEntry, source) == 32, "CombatLogEntry::source");
static_assert(offsetof(CombatLogEntry, dest) == 72, "CombatLogEntry::dest");
static_assert(offsetof(CombatLogEntry, absorb_caster) == 112, "CombatLogEntry::absorb_caster");
static_assert(offsetof(CombatLogEntry, absorb_extra) == 152, "CombatLogEntry::absorb_extra");
static_assert(offsetof(CombatLogEntry, spell_id) == 192, "CombatLogEntry::spell_id");
static_assert(offsetof(CombatLogEntry, field_flags) == 196, "CombatLogEntry::field_flags");
static_assert(offsetof(CombatLogEntry, cur_hp) == 248, "CombatLogEntry::cur_hp");
static_assert(offsetof(CombatLogEntry, power_entries) == 272, "CombatLogEntry::power_entries");
static_assert(offsetof(CombatLogEntry, info_guid) == 312, "CombatLogEntry::info_guid");
static_assert(offsetof(CombatLogEntry, payload) == 352, "CombatLogEntry::payload");

struct CombatLogUnitDesc {
    u8            pad_00[80];
    CombatLogGuid summoned_by; // +80
    CombatLogGuid created_by;  // +96
    u8            pad_70[180];
    u8            level_byte;  // +292
    u8            pad_125[3];
    u32           level_u32;   // +296
    u8            pad_12C[12];
    u16           field_312;   // +312
    u8            pad_13A[6];
    u16           field_320;   // +320
};
static_assert(offsetof(CombatLogUnitDesc, summoned_by) == 80, "CombatLogUnitDesc::summoned_by");
static_assert(offsetof(CombatLogUnitDesc, level_u32) == 296, "CombatLogUnitDesc::level_u32");

struct CombatLogUnitObj {
    u8                 pad_00[32];
    u8                 unit_type;   // +32
    u8                 pad_21[359];
    CombatLogUnitDesc* desc;        // +392
    u8                 pad_190[5832];
    void*              extra_6232;  // +6232
};
static_assert(offsetof(CombatLogUnitObj, desc) == 392, "CombatLogUnitObj::desc");
static_assert(offsetof(CombatLogUnitObj, extra_6232) == 6232, "CombatLogUnitObj::extra_6232");

struct CombatLogHpScaleQuery {
    u16 field_00;
    u16 field_02;
    u16 field_04;
    u16 pad_06;
    u32 field_08;
    u32 level;
    u32 field_10;
    u8  field_14;
    u8  pad_15[3];
    i32 field_18;
};

struct CombatLogUiMapInfo {
    i32 map_type;
    u32 pad_04;
    u32 pad_08;
    u32 ui_map_id;
};

void unit_combat_log_format_entry_141279FF0(const CombatLogEntry* entry, char* out_buf, size_t out_cap);

} // namespace wow
