#include "wow/unit_combat_log.h"
#include <cstring>

namespace wow {

extern "C" {
// Combat log & engine helpers (REAL_VA = IDA_VA + 0xC00)
u32  wow_guid_to_str_1402B0400(const CombatLogGuid* guid, char* dst, u32 cap);
void combat_log_fmt_name_141275200(char* dst, const char* fmt, const char* name, const char* realm);
void combat_log_append_quoted_14127CB70(const char* str, char** cur, size_t* rem);
void combat_log_append_hex_14127CAA0(u32 val, char** cur, size_t* rem);
void combat_log_append_bool_141279F40(u32 flag, char** cur, size_t* rem);
int  blz_snprintf_14020D130(char* dst, size_t cap, const char* fmt, ...);

void* db2_get_spell_name_1408644B0(void* db, u32 spell_id, u64 unk, void* out_ctx);
u32   spell_get_school_mask_142375A20(u32 spell_id);
CombatLogUnitObj* cl_find_unit_141485370(const CombatLogGuid* guid, u64 mask, const char* file, u64 line);
u8    cl_unit_is_scaled_1412D7EA0(CombatLogUnitObj* unit);
void  cl_hp_scale_init_140C653E0(CombatLogHpScaleQuery* q);
u32   cl_unit_get_class_1412CE640(CombatLogUnitObj* unit);
u8    cl_unit_get_rank_1412CE630(CombatLogUnitObj* unit);
float cl_hp_scale_eval_141278E20(CombatLogHpScaleQuery* q);
u32   cl_check_adv_perms_1409BCEB0();
i32   cl_unit_get_max_power_1412CC110(CombatLogUnitObj* unit, u8 power_type);
u32   cl_get_current_map_id_14097B6B0();
void  cl_ui_map_query_init_14165CC70(void* q, u64 a, u64 b);
void* cl_get_world_map_mgr_141269370();
CombatLogUiMapInfo* cl_resolve_ui_map_141661650(CombatLogUiMapInfo* out, void* mgr, void* q);

extern const char* const g_cl_event_names_142BA7CA0[];
extern const char* const g_cl_miss_types_142977CF0[];
extern const char* const g_cl_env_types_1429549F8[];
extern const char  g_cl_nil_str_1426E87A8[]; // "nil"
extern void*       g_spell_name_db2_142CCD3B0;
extern const u32   g_unit_type_flags_1427BDFC0[];
extern u32         g_cl_cached_map_id_142F90534;
extern u32         g_cl_cached_ui_map_142F90538;
} // extern "C"

struct CombatLogWriter {
    char*  cur;
    size_t rem;

    void put_char(char ch) {
        if (rem > 1) {
            *cur++ = ch;
            --rem;
        }
    }

    void append_raw(const char* s) {
        if (!s) return;
        while (*s && rem) {
            *cur++ = *s++;
            --rem;
        }
    }

    void append_comma_raw(const char* s) {
        put_char(',');
        append_raw(s);
    }

    void append_comma_quoted(const char* s) {
        put_char(',');
        put_char('"');
        if (s) {
            while (*s && rem) {
                char c = *s;
                if (c == '"' || c == '\\') {
                    put_char('\\');
                }
                *cur++ = c;
                --rem;
                ++s;
            }
        }
        put_char('"');
    }

    void append_comma_int(int val) {
        if (!rem) return;
        put_char(',');
        int n = blz_snprintf_14020D130(cur, rem, "%d", val);
        if (n > 0 && static_cast<size_t>(n) < rem) {
            cur += n;
            rem -= static_cast<size_t>(n);
        }
    }

    void append_comma_i64(int64_t val) {
        if (!rem) return;
        put_char(',');
        int n = blz_snprintf_14020D130(cur, rem, "%lld", val);
        if (n > 0 && static_cast<size_t>(n) < rem) {
            cur += n;
            rem -= static_cast<size_t>(n);
        }
    }

    void append_comma_f4(float val) {
        if (!rem) return;
        put_char(',');
        int n = blz_snprintf_14020D130(cur, rem, "%.4f", static_cast<double>(val));
        if (n > 0 && static_cast<size_t>(n) < rem) {
            cur += n;
            rem -= static_cast<size_t>(n);
        }
    }

    void append_guid(const CombatLogGuid& g) {
        put_char(',');
        if (rem) {
            u32 n = wow_guid_to_str_1402B0400(&g, cur, static_cast<u32>(rem));
            cur += n;
            rem -= n;
        }
    }

    void append_unit_ref(const CombatLogUnitRef& u) {
        char name_buf[256];
        append_guid(u.guid);
        if (u.name) {
            if (u.realm) {
                combat_log_fmt_name_141275200(name_buf, "%s-%s", u.name, u.realm);
                append_comma_quoted(name_buf);
            } else {
                combat_log_append_quoted_14127CB70(u.name, &cur, &rem);
            }
        } else {
            append_comma_raw(g_cl_nil_str_1426E87A8);
        }
        combat_log_append_hex_14127CAA0(u.flags, &cur, &rem);
        combat_log_append_hex_14127CAA0(u.raid_flags, &cur, &rem);
    }

    void append_spell_info(u32 spell_id, bool hex_school) {
        append_comma_int(static_cast<int>(spell_id));
        u64 db_ctx = 0;
        const i32* rec = static_cast<const i32*>(
            db2_get_spell_name_1408644B0(&g_spell_name_db2_142CCD3B0, spell_id, 0, &db_ctx));
        const char* sname = nullptr;
        if (rec) {
            sname = (*rec != 0) ? (reinterpret_cast<const char*>(rec) + *rec) : "";
        }
        if (sname) {
            if (hex_school) {
                combat_log_append_quoted_14127CB70(sname, &cur, &rem);
                combat_log_append_hex_14127CAA0(spell_get_school_mask_142375A20(spell_id), &cur, &rem);
            } else {
                append_comma_quoted(sname);
                append_comma_int(static_cast<int>(spell_get_school_mask_142375A20(spell_id)));
            }
        } else {
            append_comma_raw(g_cl_nil_str_1426E87A8);
            if (hex_school) {
                put_char(',');
                if (rem >= 10) {
                    cur[0] = '0'; cur[1] = 'x'; cur[2] = '0';
                    cur += 3;
                    rem -= 3;
                }
            } else {
                append_comma_int(0);
            }
        }
    }
};

void unit_combat_log_format_entry_141279FF0(const CombatLogEntry* entry, char* out_buf, size_t out_cap) {
    static const char kCombatLogFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitCombatLog_C.cpp";

    const char* ev_name = g_cl_event_names_142BA7CA0[entry->event_type];
    size_t ev_len = std::strlen(ev_name);
    if (ev_len >= out_cap) {
        ev_len = out_cap ? (out_cap - 1) : 0;
    }
    std::memcpy(out_buf, ev_name, ev_len);

    CombatLogWriter w{out_buf + ev_len, out_cap - ev_len};

    // 1. Source & Destination units
    w.append_unit_ref(entry->source);
    w.append_unit_ref(entry->dest);

    // 2. Primary spell info
    if (entry->spell_id != 0) {
        w.append_spell_info(entry->spell_id, true);
    }

    // 3. Advanced Combat Logging unit snapshot (0x20000)
    if ((entry->field_flags & kCLFlagAdvancedUnit) != 0) {
        w.append_guid(entry->info_guid);

        CombatLogUnitObj* unit = nullptr;
        if (entry->info_guid.type_byte() < 0x35u) {
            unit = cl_find_unit_141485370(&entry->info_guid, 8, kCombatLogFile, 2276);
        }

        CombatLogGuid owner_guid{0, 0};
        if (unit && unit->desc) {
            owner_guid = unit->desc->summoned_by;
            if (owner_guid.type_byte() == 0) {
                owner_guid = unit->desc->created_by;
            }
        }
        w.append_guid(owner_guid);

        if (unit) {
            float hp_scale = 1.0f;
            if (cl_unit_is_scaled_1412D7EA0(unit)) {
                CombatLogHpScaleQuery q;
                cl_hp_scale_init_140C653E0(&q);
                q.field_08 = 2;
                u32 lvl = unit->desc->level_u32;
                if (!lvl) lvl = unit->desc->level_byte;
                q.level = lvl;
                q.field_10 = cl_unit_get_class_1412CE640(unit);
                q.field_14 = cl_unit_get_rank_1412CE630(unit);
                q.field_02 = unit->desc->field_312;
                q.field_04 = unit->desc->field_320;
                i32 extra_val = unit->extra_6232 ? *reinterpret_cast<const i32*>(static_cast<const u8*>(unit->extra_6232) + 204) : -1;
                q.field_18 = (extra_val == -1) ? 0 : extra_val;
                hp_scale = cl_hp_scale_eval_141278E20(&q);
            }
            w.append_comma_i64(static_cast<int64_t>(static_cast<double>(static_cast<int>(entry->cur_hp)) * hp_scale));
            w.append_comma_i64(static_cast<int64_t>(hp_scale * 100.0f));
        } else {
            w.append_comma_i64(entry->cur_hp);
            w.append_comma_int(0);
        }

        if (cl_check_adv_perms_1409BCEB0() && unit && (g_unit_type_flags_1427BDFC0[unit->unit_type] & 0x10u)) {
            w.append_comma_int(entry->attack_power);
            w.append_comma_int(entry->spell_power);
            w.append_comma_int(entry->armor);
        } else {
            w.append_comma_int(0);
            w.append_comma_int(0);
            w.append_comma_int(0);
        }

        if (cl_check_adv_perms_1409BCEB0() && entry->power_count && unit && (g_unit_type_flags_1427BDFC0[unit->unit_type] & 0x10u)) {
            auto append_power_col = [&](int col) {
                w.put_char(',');
                for (size_t i = 0; i < entry->power_count; ++i) {
                    if (i > 0) w.append_raw("|");
                    int val = 0;
                    if (col == 0) val = entry->power_entries[i].power_type;
                    else if (col == 1) val = entry->power_entries[i].cur_power;
                    else if (col == 2) val = cl_unit_get_max_power_1412CC110(unit, static_cast<u8>(entry->power_entries[i].power_type));
                    else val = entry->power_entries[i].power_cost;
                    if (w.rem) {
                        int n = blz_snprintf_14020D130(w.cur, w.rem, "%d", val);
                        if (n > 0 && static_cast<size_t>(n) < w.rem) {
                            w.cur += n;
                            w.rem -= static_cast<size_t>(n);
                        }
                    }
                }
            };
            append_power_col(0);
            append_power_col(1);
            append_power_col(2);
            append_power_col(3);
        } else {
            w.append_comma_int(-1);
            w.append_comma_int(0);
            w.append_comma_int(0);
            w.append_comma_int(0);
        }

        // Position & UI Map ID
        if (w.rem) {
            w.put_char(',');
            u32 map_id = cl_get_current_map_id_14097B6B0();
            u32 ui_map_id = g_cl_cached_ui_map_142F90538;
            if (map_id != g_cl_cached_map_id_142F90534) {
                g_cl_cached_map_id_142F90534 = map_id;
                g_cl_cached_ui_map_142F90538 = 0;
                u64 map_q[4] = {};
                cl_ui_map_query_init_14165CC70(map_q, 0, 1);
                CombatLogUiMapInfo info{};
                cl_resolve_ui_map_141661650(&info, cl_get_world_map_mgr_141269370(), map_q);
                if (info.ui_map_id != 0 && info.map_type != 1) {
                    g_cl_cached_ui_map_142F90538 = info.ui_map_id;
                }
                ui_map_id = g_cl_cached_ui_map_142F90538;
            }
            int n = blz_snprintf_14020D130(
                w.cur, w.rem, "%.2f,%.2f,%d",
                static_cast<double>(entry->pos_x), static_cast<double>(entry->pos_y), ui_map_id);
            if (n > 0 && static_cast<size_t>(n) < w.rem) {
                w.cur += n;
                w.rem -= static_cast<size_t>(n);
            }
        }
        w.append_comma_f4(entry->facing);
        w.append_comma_int(static_cast<int>(entry->item_level));
    }

    // 4. Event-specific payload fields
    u32 flags = entry->field_flags;
    if (flags & kCLFlagEnvType) {
        w.append_comma_int(entry->payload.i.p0);
    }
    if (flags & kCLFlagText) {
        w.append_comma_quoted(entry->payload.s.text_352);
    }
    if (flags & kCLFlagMissType) {
        w.append_comma_raw(g_cl_miss_types_142977CF0[static_cast<u8>(entry->payload.i.p0)]);
        combat_log_append_bool_141279F40(static_cast<u32>((entry->payload.i.p1 << 31) >> 31), &w.cur, &w.rem);
    }
    if (flags & kCLFlagEnvSubType) {
        w.append_comma_raw(g_cl_env_types_1429549F8[static_cast<u8>(entry->payload.i.p0)]);
    }
    if (flags & kCLFlagDamage) {
        w.append_comma_int(entry->payload.i.p1);
        w.append_comma_int(entry->payload.i.p2);
        w.append_comma_int(entry->payload.i.p3);
        w.append_comma_int(entry->payload.i.p4);
        w.append_comma_int(entry->payload.i.p6);
        w.append_comma_int(entry->payload.i.p7);
        w.append_comma_int(entry->payload.i.p5);
        combat_log_append_bool_141279F40(static_cast<u32>((static_cast<i32>(entry->payload.i.p8) << 31) >> 31), &w.cur, &w.rem);
        combat_log_append_bool_141279F40(static_cast<u32>((static_cast<i32>(entry->payload.i.p8) << 30) >> 31), &w.cur, &w.rem);
        combat_log_append_bool_141279F40(static_cast<u32>((static_cast<i32>(entry->payload.i.p8) << 29) >> 31), &w.cur, &w.rem);
    }
    if (flags & kCLFlagExtraAmt) {
        w.append_comma_int(entry->payload.i.p5);
        w.append_comma_int(entry->payload.i.p2);
    }
    if (flags & kCLFlagAbsorbCaster) {
        w.append_unit_ref(entry->absorb_caster);
        w.append_spell_info(static_cast<u32>(entry->payload.i.p2), true);
        w.append_comma_int(entry->payload.i.p4);
        w.append_comma_int(entry->payload.i.p5);
    }
    if (flags & kCLFlagAbsorbExtra) {
        w.append_unit_ref(entry->absorb_extra);
        w.append_spell_info(static_cast<u32>(entry->payload.i.p3), true);
        w.append_comma_int(entry->payload.i.p4);
        w.append_comma_int(entry->payload.i.p5);
    }
    if (flags & kCLFlagAmountA) {
        w.append_comma_int(entry->payload.i.p6);
    }
    if (flags & kCLFlagAmountB) {
        w.append_comma_int(entry->payload.i.p7);
    }
    if (flags & kCLFlagHeal) {
        w.append_comma_int(entry->payload.i.p0);
        w.append_comma_int(entry->payload.i.p1);
        w.append_comma_int(entry->payload.i.p2);
        w.append_comma_int(entry->payload.i.p3);
        combat_log_append_bool_141279F40(static_cast<u8>(entry->payload.i.p4), &w.cur, &w.rem);
    }
    if (flags & kCLFlagPowerFloat) {
        w.append_comma_f4(entry->payload.f.f0);
        w.append_comma_f4(entry->payload.f.f1);
        w.append_comma_int(entry->payload.f.i2);
        i32 max_p = 0;
        if (entry->info_guid.type_byte() < 0x35u) {
            CombatLogUnitObj* u = cl_find_unit_141485370(&entry->info_guid, 8, kCombatLogFile, 2466);
            if (u) max_p = cl_unit_get_max_power_1412CC110(u, static_cast<u8>(entry->payload.f.i2));
        }
        w.append_comma_int(max_p);
    }
    if (flags & kCLFlagEnergize) {
        w.append_comma_int(entry->payload.i.p0);
        w.append_comma_int(entry->payload.i.p1);
        w.append_comma_int(entry->payload.i.p2);
        i32 max_p = 0;
        if (entry->info_guid.type_byte() < 0x35u) {
            CombatLogUnitObj* u = cl_find_unit_141485370(&entry->info_guid, 8, kCombatLogFile, 2481);
            if (u) max_p = cl_unit_get_max_power_1412CC110(u, static_cast<u8>(entry->payload.i.p1));
        }
        w.append_comma_int(max_p);
    }
    if (flags & kCLFlagExtraSpell) {
        w.append_spell_info(entry->extra_spell_id, false);
    }
    if (flags & kCLFlagQuotedText) {
        w.append_comma_quoted(entry->payload.s.text_368);
    }
    if (flags & kCLFlagItem) {
        w.append_comma_int(entry->payload.i.p0);
        w.append_comma_quoted(entry->payload.s.text_360);
    }
    if (flags & kCLFlagAuraType) {
        w.append_comma_raw(entry->is_debuff ? "DEBUFF" : "BUFF");
    }
    if (flags & kCLFlagFloatArray) {
        for (u32 i = 0; i < entry->float_arr_count; ++i) {
            w.append_comma_int(static_cast<int>(entry->float_arr_data[i]));
        }
    }
    if (flags & kCLFlagTrailingInt) {
        w.append_comma_int(entry->trailing_int);
    }
    if (w.cur) {
        *w.cur = '\0';
    }
}

} // namespace wow
