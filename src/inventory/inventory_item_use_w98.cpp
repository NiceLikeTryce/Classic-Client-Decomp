// Wave 98: inventory Item_C use validation and spell dispatch.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/inventory.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

#ifndef WOW_W98_AT_DEFINED
#define WOW_W98_AT_DEFINED
template <typename T>
inline T* w98_at(void* b, std::size_t o) noexcept { return reinterpret_cast<T*>(static_cast<std::uint8_t*>(b) + o); }
template <typename T>
inline const T* w98_at(const void* b, std::size_t o) noexcept { return reinterpret_cast<const T*>(static_cast<const std::uint8_t*>(b) + o); }
template <typename T>
inline T* w98_at(std::uint64_t b, std::size_t o) noexcept { return reinterpret_cast<T*>(b + o); }
#endif

extern std::uint32_t g_w98c_obj_flags_1427bd3c0[];
extern std::uint8_t g_w98c_db_item_142cfc4b0;
extern std::uint32_t g_w98c_area_id_1431b4dac;
extern std::uint8_t g_w98c_db_area_142ce2850;
extern std::uint8_t g_w98c_db_holiday_142ce3f90;
extern std::uint8_t g_w98c_db_skill_142ce2a40;
extern std::uint32_t g_w98c_cc_bypass_143170a54;
extern std::uint8_t g_w98c_db_form_142cfa990;
extern std::uint64_t g_w98c_pend_item_142f91470[2];
extern std::uint64_t g_w98c_pend_tgt_142f91480[2];

namespace {

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static constexpr const char* kItemCFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Item_C.cpp";

extern void* w98c_item_cache_140884f80(void* db, std::uint32_t id, std::int32_t z, void* out); // 0x140885B80
extern void w98c_item_prep1_1407e4c60(void* r); // 0x1407E5860
extern void w98c_item_prep2_1407e4e60(void* r); // 0x1407E5A60
extern std::uint8_t* w98c_item_rec_1409aa4e0(void* cache); // 0x1409AB0E0
extern std::uint8_t* w98c_active_player_141268af0(); // 0x1412696F0
extern std::uint32_t w98c_item_spell_14132ecf0(void* item, std::int32_t idx); // 0x14132F8F0
extern std::uint8_t* w98c_db2_get_1408638b0(void* db, std::uint32_t id, std::int32_t a, void* found); // 0x1408644B0
extern std::uint8_t w98c_area_flags_1410b00d0(void* r); // 0x1410B0CD0
extern std::int32_t w98c_in_veh_1413bdf60(void* p); // 0x1413BEB60
extern std::uint8_t* w98c_obj_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern std::uint8_t* w98c_veh_seat_1413bdf00(void* v, std::uint8_t seat); // 0x1413BEB00
extern std::uint32_t w98c_seat_flags_14026b480(void* r); // 0x14026C080
extern std::uint8_t w98c_hol_chk_14070e250(void* r, std::uint32_t id); // 0x14070EE50
extern std::uint32_t w98c_hol_id_14070e0d0(void* r, std::uint32_t id); // 0x14070ECD0
extern std::uint8_t w98c_hol_act_141263960(void* r); // 0x141264560
extern void w98c_ev_init1_140a81ec0(void* e); // 0x140A82AC0
extern void w98c_ev_send_1402bd910(void* e); // 0x1402BE510
extern std::uint8_t w98c_sp_pend_1410da670(); // 0x1410DB270
extern std::uint8_t w98c_sp_tgt1_1410c4870(); // 0x1410C5470
extern std::uint8_t w98c_sp_tgt2_1410c4860(); // 0x1410C5460
extern void w98c_sp_tgt_item_1415d5ea0(void* g, std::int32_t z); // 0x1415D6AA0
extern std::uint8_t w98c_item_flag_1407e5090(void* r, std::uint32_t f); // 0x1407E5C90
extern void w98c_open_loot_14126e460(void* p, void* item); // 0x14126F060
extern void w98c_open_item_1412727e0(void* item); // 0x1412733E0
extern void w98c_read_book_14126f490(void* p, void* g, std::uint16_t page); // 0x141270090
extern std::uint8_t w98c_lock_chk_1415d8b10(std::uint8_t* out); // 0x1415D9710
extern std::uint8_t w98c_can_use1_1413293b0(void* item); // 0x141329FB0
extern std::uint8_t w98c_can_use2_1413297d0(void* item); // 0x14132A3D0
extern void w98c_ui_err_1415d8e00(std::uint32_t code, std::uint64_t arg); // 0x1415D9A00
extern std::int32_t w98c_can_equip_141265340(void* p, void* item, std::uint32_t* err); // 0x141265F40
extern std::uint32_t* w98c_item_prop_141327650(void* p, std::int32_t k); // 0x141328250
extern std::uint32_t w98c_item_req_lvl_1409ab3a0(void* r, std::uint32_t v); // 0x1409ABFA0
extern std::uint32_t w98c_item_skill_14132cdd0(void* item); // 0x14132D9D0
extern std::int32_t w98c_skill_idx_14126b300(void* p, std::uint32_t sk); // 0x14126BF00
extern std::uint32_t w98c_skill_err_1413cffa0(std::int32_t code); // 0x1413D0BA0
extern void w98c_quest_start_141849250(void* g, std::int32_t z); // 0x141849E50
extern void* w98c_spell_info_1423759e0(std::uint32_t id); // 0x1423765E0
extern std::uint8_t w98c_spell_attr_142376580(void* info, std::uint32_t idx, std::uint64_t mask); // 0x142377180
extern std::uint8_t w98c_cc1_1410c62b0(void* p, std::uint32_t sp, std::int32_t z); // 0x1410C6EB0
extern std::uint8_t w98c_cc2_1410c6290(void* p, std::uint32_t sp, std::int32_t z); // 0x1410C6E90
extern std::uint8_t w98c_cc3_1410c6200(void* p, std::uint32_t sp, std::int32_t z); // 0x1410C6E00
extern void w98c_item_wrap_14126e3b0(void* p, void* item); // 0x14126EFB0
extern void w98c_ev_init2_140a9a470(void* e); // 0x140A9B070
extern void w98c_token_use_1415f2180(); // 0x1415F2D80
extern std::int32_t w98c_is_equip_14132bcc0(void* item); // 0x14132C8C0
extern std::uint64_t* w98c_pguid_141268770(); // 0x141269370
extern std::int32_t w98c_find_slot_14132bc20(void* inv, void* g); // 0x14132C820
extern std::int32_t w98c_disarm_1412d6210(void* p, std::int32_t hand); // 0x1412D6E10
extern std::uint8_t w98c_on_cd_1410d9130(std::uint32_t sp, void* p); // 0x1410D9D30
extern std::int32_t w98c_cd_chk_1410df6c0(std::uint32_t id); // 0x1410E02C0
extern void w98c_cd_err_1410c4ac0(std::uint32_t sp, void* p, std::int32_t a); // 0x1410C56C0
extern std::int32_t w98c_charges_141331410(void* item); // 0x141332010
extern std::int32_t w98c_no_chg_ok_14132afd0(void* item); // 0x14132BBD0
extern std::uint8_t w98c_sp_eff_14110fe60(std::uint32_t sp, std::uint32_t eff); // 0x141110A60
extern std::uint8_t w98c_is_stand_1412b7bd0(void* p); // 0x1412B87D0
extern std::uint8_t w98c_can_stand_1412b7770(void* p); // 0x1412B8370
extern void w98c_stand_up_1412b8840(void* p); // 0x1412B9440
extern std::uint8_t w98c_in_form_1412d72e0(void* p); // 0x1412D7EE0
extern std::uint32_t w98c_form_id_1412ce830(void* p); // 0x1412CF430
extern std::uint32_t w98c_form_flags_1410b4f70(void* r); // 0x1410B5B70
extern void w98c_cancel_form_1412b8f60(void* p); // 0x1412B9B60
extern std::uint8_t w98c_is_bound_1413301c0(void* item); // 0x141330DC0
extern std::uint8_t w98c_item_flag2_1407e50c0(void* r, std::uint32_t f); // 0x1407E5CC0
extern void w98c_confirm_bind_14109a570(); // 0x14109B170
extern void w98c_confirm_ref_14109a600(); // 0x14109B200
extern void w98c_confirm_use_14109a5f0(); // 0x14109B1F0
extern std::int32_t w98c_play_time_14124581c(void* p); // 0x14124641C
extern std::uint8_t w98c_sp_noref_1410dddd0(std::uint32_t sp, std::uint32_t id); // 0x1410DE9D0
extern std::uint8_t w98c_cast_item_1410c70e0(std::uint32_t sp, void* a4, void* item, const void* tgt); // 0x1410C7CE0
extern std::uint64_t w98c_loc_str_140962a00(const char* k, std::int32_t a, std::int32_t b); // 0x140963600

static u8* fetch_item_rec(u8* item) {
    u8 tmp[4]{};
    void* r = w98c_item_cache_140884f80(&g_w98c_db_item_142cfc4b0, *w98_at<u32>(*w98_at<u8*>(item, 16), 16), 0, tmp);
    if (!r) return nullptr;
    w98c_item_prep1_1407e4c60(r);
    w98c_item_prep2_1407e4e60(r);
    return w98c_item_rec_1409aa4e0(item + 2368);
}

} // namespace

// 0x1413341B0 (2529B) [IDA 0x1413335B0]
u8 ItemUse(u8* item, const u8* tgt_guid, i32 confirmed, void* extra) {
    if ((g_w98c_obj_flags_1427bd3c0[item[32]] & 4u) ||
        (*w98_at<u32>(*w98_at<u8*>(item, 392), 92) & 0x800u) ||
        *w98_at<u16>(item, 2258)) return 0;

    u8* rec = fetch_item_rec(item);
    if (!rec) return 0;
    u8* player = w98c_active_player_141268af0();
    if (!player) return 0;
    u32 spell = w98c_item_spell_14132ecf0(item, 0);
    u8 found = 0;

    if (g_w98c_area_id_1431b4dac) {
        if (u8* ar = w98c_db2_get_1408638b0(&g_w98c_db_area_142ce2850, g_w98c_area_id_1431b4dac, 0, &found)) {
            if ((w98c_area_flags_1410b00d0(ar + 40) & 9u) == 0) { w98c_ui_err_1415d8e00(151, 0); return 0; }
        }
    }
    if (w98c_in_veh_1413bdf60(player) && !spell) {
        if (u8* v = w98c_obj_lookup_141484770(player + 5616, 8, kItemCFile, 1275)) {
            if (u8* sr = w98c_veh_seat_1413bdf00(v, player[5848])) {
                if ((w98c_seat_flags_14026b480(sr + 24) & 0x4000u) == 0) { w98c_ui_err_1415d8e00(151, 0); return 0; }
            }
        }
    }
    u32 item_id = *w98_at<u32>(*w98_at<u8*>(item, 16), 16);
    if (w98c_hol_chk_14070e250(rec, item_id)) {
        if (u8* hr = w98c_db2_get_1408638b0(&g_w98c_db_holiday_142ce3f90, w98c_hol_id_14070e0d0(rec, item_id), 0, &found)) {
            if ((w98c_hol_act_141263960(hr + 4) & 1u) == 0) {
                u8 ev[48]{};
                w98c_ev_init1_140a81ec0(ev);
                std::memcpy(ev + 32, *w98_at<void*>(item, 16), 16);
                w98c_ev_send_1402bd910(ev);
                return 0;
            }
        }
    }
    if (w98c_sp_pend_1410da670() && (w98c_sp_tgt1_1410c4870() || w98c_sp_tgt2_1410c4860())) {
        w98c_sp_tgt_item_1415d5ea0(*w98_at<void*>(item, 16), 0);
        return 0;
    }
    if (w98c_item_flag_1407e5090(rec, 512)) {
        if (*w98_at<u32>(*w98_at<u8*>(item, 392), 92) & 8u) w98c_open_loot_14126e460(player, item);
        else w98c_open_item_1412727e0(item);
        return 0;
    }
    if (u16 page = *w98_at<u16>(rec, 268)) { w98c_read_book_14126f490(player, *w98_at<void*>(item, 16), page); return 0; }

    u8 locked = 0;
    if (w98c_lock_chk_1415d8b10(&locked)) {
        if (locked && !w98c_can_use1_1413293b0(item)) { w98c_ui_err_1415d8e00(187, 0); return 0; }
        if (!locked && !w98c_can_use2_1413297d0(item)) { w98c_ui_err_1415d8e00(188, 0); return 0; }
    }
    u32 err = 1050;
    if (!w98c_can_equip_141265340(player, item, &err)) {
        u64 arg = 0;
        if (err == 3u) {
            if (u8* r2 = fetch_item_rec(item)) arg = w98c_item_req_lvl_1409ab3a0(r2, *w98c_item_prop_141327650(item + 2344, 9));
        }
        w98c_ui_err_1415d8e00(err, arg);
        return 0;
    }
    if (u32 sk = w98c_item_skill_14132cdd0(item)) {
        if (u8* sr = w98c_db2_get_1408638b0(&g_w98c_db_skill_142ce2a40, sk, 0, &found)) {
            if (u16 line = *w98_at<u16>(sr, 54)) {
                u32 idx = static_cast<u32>(w98c_skill_idx_14126b300(player, line));
                u8* sdata = *w98_at<u8*>(player, 73400);
                u32 cur = *w98_at<u16>(sdata, 3204 + idx * 2);
                if (cur) cur += *w98_at<u16>(sdata, 5252 + idx * 2);
                if (cur < *w98_at<u16>(sr, 56)) { w98c_ui_err_1415d8e00(w98c_skill_err_1413cffa0(2), 0); return 0; }
            }
        }
    }
    if (*w98_at<u16>(rec, 270) || (*w98_at<u32>(*w98_at<u8*>(item, 392), 92) & 0x200u)) {
        w98c_quest_start_141849250(*w98_at<void*>(item, 16), 0);
        return 0;
    }
    if (!g_w98c_cc_bypass_143170a54) {
        void* si = w98c_spell_info_1423759e0(spell);
        u8* pdata = *w98_at<u8*>(player, 392);
        u32 pf = *w98_at<u32>(pdata, 356);
        bool ok = ((pf & 0x100000u) && w98c_spell_attr_142376580(si, 0, 0x1000000)) ||
                  ((pf & 0x800000u) && (w98c_spell_attr_142376580(si, 5, 0x20000) || w98c_cc1_1410c62b0(player, spell, 0))) ||
                  ((pf & 0x400000u) && (w98c_spell_attr_142376580(si, 5, 0x40000) || w98c_cc2_1410c6290(player, spell, 0))) ||
                  ((*w98_at<u64>(pdata, 56) >> 58) && (w98c_spell_attr_142376580(si, 8, 32) || w98c_cc3_1410c6200(player, spell, 0)));
        if (!ok) { w98c_ui_err_1415d8e00(151, 0); return 0; }
    }
    if (w98c_item_flag_1407e5090(rec, 4)) { w98c_item_wrap_14126e3b0(player, item); return 0; }
    if (w98c_item_flag_1407e5090(rec, 0x2000)) {
        u8 ev[48]{};
        w98c_ev_init2_140a9a470(ev);
        std::memcpy(ev + 32, *w98_at<void*>(item, 16), 16);
        w98c_ev_send_1402bd910(ev);
        return 0;
    }
    if (item_id == 122284u) { w98c_token_use_1415f2180(); return 0; }
    if (!w98c_item_spell_14132ecf0(item, 0)) return 0;

    if (w98c_is_equip_14132bcc0(item)) {
        u8* idata = *w98_at<u8*>(item, 392);
        if (std::memcmp(w98c_pguid_141268770(), idata + 16, 16) != 0) { w98c_ui_err_1415d8e00(189, 0); return 0; }
        if (!(*w98_at<u32>(idata, 92) & 8u) && *w98_at<u32>(idata, 264) && !*w98_at<u32>(idata, 260)) { w98c_ui_err_1415d8e00(487, 0); return 0; }
        i32 slot = w98c_find_slot_14132bc20(player + 167904, *w98_at<void*>(item, 16));
        if ((slot == 15 && w98c_disarm_1412d6210(player, 0)) || (slot == 16 && w98c_disarm_1412d6210(player, 1))) { w98c_ui_err_1415d8e00(431, 0); return 0; }
        if (slot >= 23) { w98c_ui_err_1415d8e00(189, 0); return 0; }
    }
    if (w98c_on_cd_1410d9130(spell, player)) {
        if (!w98c_cd_chk_1410df6c0(item_id)) w98c_cd_err_1410c4ac0(spell, player, -1);
        return 0;
    }
    if (w98c_charges_141331410(item) <= 0 && !w98c_no_chg_ok_14132afd0(item)) {
        w98c_ui_err_1415d8e00(49, w98c_loc_str_140962a00("SPELL_FAILED_NO_CHARGES_REMAIN", -1, 0));
        return 0;
    }
    if (w98c_sp_eff_14110fe60(spell, 78) && !w98c_is_stand_1412b7bd0(player) && w98c_can_stand_1412b7770(player)) w98c_stand_up_1412b8840(player);
    if (w98c_in_form_1412d72e0(player)) {
        if (u8* fr = w98c_db2_get_1408638b0(&g_w98c_db_form_142cfa990, w98c_form_id_1412ce830(player), 0, &found)) {
            u32 ff = w98c_form_flags_1410b4f70(fr + 4);
            if (!(ff & 0x80u) && (!(ff & 0x40u) || !w98c_is_equip_14132bcc0(item)) && !w98c_item_flag_1407e5090(rec, 0x800000)) {
                if (!w98c_can_stand_1412b7770(player)) { w98c_ui_err_1415d8e00(414, 0); return 0; }
                w98c_cancel_form_1412b8f60(player);
            }
        }
    }
    if (rec[335] == 3 && !w98c_is_bound_1413301c0(item) && !confirmed) {
        std::memcpy(g_w98c_pend_item_142f91470, *w98_at<void*>(item, 16), 16);
        std::memcpy(g_w98c_pend_tgt_142f91480, tgt_guid, 16);
        w98c_confirm_use_14109a5f0();
        return 0;
    }
    if (!confirmed) {
        if (w98c_item_flag2_1407e50c0(rec, 0x40000)) {
            std::memcpy(g_w98c_pend_item_142f91470, *w98_at<void*>(item, 16), 16);
            std::memcpy(g_w98c_pend_tgt_142f91480, tgt_guid, 16);
            w98c_confirm_bind_14109a570();
            return 0;
        }
        u8* ap = w98c_active_player_141268af0();
        u8* ref = *w98_at<u8*>(item, 2336);
        if (ap && ref && !(ref[88] & 1u)) {
            i32 t = *w98_at<i32>(*w98_at<u8*>(item, 392), 268);
            if (*w98_at<i32>(ref, 92) < t) t = *w98_at<i32>(ref, 92);
            if (t - w98c_play_time_14124581c(ap) + 7200 > 0 && w98c_charges_141331410(item) >= 0) {
                u32 sp2 = w98c_item_spell_14132ecf0(item, 0);
                if (!sp2 || !w98c_sp_noref_1410dddd0(sp2, item_id)) {
                    std::memcpy(g_w98c_pend_item_142f91470, *w98_at<void*>(item, 16), 16);
                    std::memcpy(g_w98c_pend_tgt_142f91480, tgt_guid, 16);
                    w98c_confirm_ref_14109a600();
                    return 0;
                }
            }
        }
    }
    return w98c_cast_item_1410c70e0(spell, extra, item, tgt_guid);
}
