// Wave 98: combat Spell_C target selection and range validation.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/combat.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#ifndef WOW_W98_AT_DEFINED
#define WOW_W98_AT_DEFINED
template <typename T>
inline T* w98_at(void* b, std::size_t o) noexcept { return reinterpret_cast<T*>(static_cast<std::uint8_t*>(b) + o); }
template <typename T>
inline const T* w98_at(const void* b, std::size_t o) noexcept { return reinterpret_cast<const T*>(static_cast<const std::uint8_t*>(b) + o); }
template <typename T>
inline T* w98_at(std::uint64_t b, std::size_t o) noexcept { return reinterpret_cast<T*>(b + o); }
#endif

extern std::uint64_t g_w98a_pend_cast_142f354f0[2];
extern std::uint8_t g_w98a_db_spell_142ccc420;
extern std::uint32_t g_w98a_tgt_mask_142f34e4c;
extern std::uint32_t g_w98a_obj_flags_1427bd3c0[];
extern std::uint8_t g_w98a_tgt_mgr_142d24720;

namespace {

using i8 = std::int8_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static constexpr const char* kSpellCFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\Spell_C.cpp";

extern std::uint8_t* w98a_cast_find_141102100(void* g); // 0x141102D00
extern std::uint8_t w98a_disp_lock_141296dd0(); // 0x1412979D0
extern std::uint8_t* w98a_obj_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern std::uint8_t w98a_db_has_1408864c0(void* db, std::uint32_t id); // 0x1408870C0
extern void* w98a_spell_eff0_141106a30(std::uint32_t id, std::int32_t idx); // 0x141107630
extern void* w98a_spell_info_1423759e0(std::uint32_t id); // 0x1423765E0
extern std::uint32_t w98a_eff_type_1410b9060(void* eff); // 0x1410B9C60
extern std::uint8_t w98a_spell_attr_142376580(void* info, std::uint32_t idx, std::uint64_t mask); // 0x142377180
extern std::uint8_t w98a_cursor_mode_14168d600(std::int32_t mode); // 0x14168E200
extern std::uint8_t w98a_item_chk_14132fed0(void* o); // 0x141330AD0
extern std::uint8_t w98a_spell_has_eff_14110fee0(std::uint32_t id, std::uint32_t eff); // 0x141110AE0
extern std::uint8_t w98a_spell_item_use_1410d0e30(std::uint32_t item_id); // 0x1410D1A30
extern std::uint8_t* w98a_spell_corpse_1410d09b0(void* caster, std::uint32_t id, std::uint32_t mask, void* g); // 0x1410D15B0
extern void* w98a_guild_mgr_1416b4720(); // 0x1416B5320
extern std::uint8_t w98a_guild_ally_1416b5420(void* gm, void* g); // 0x1416B6020
extern void* w98a_guild_enemy_1416b4470(void* gm, void* g, std::int32_t z); // 0x1416B5070
extern std::uint8_t* w98a_spell_redir_1410de310(void* caster, void* tgt, std::uint32_t id, std::uint32_t mask); // 0x1410DEF10
extern std::uint8_t w98a_unit_valid_1412b7940(void* u); // 0x1412B8540
extern void* w98a_spell_tgt_rec_142374ef0(std::uint32_t id, std::uint32_t rank); // 0x142375AF0
extern std::uint32_t w98a_unit_ctype_1412c9320(void* u); // 0x1412C9F20
extern std::uint16_t w98a_rec_ctmask_1410b2470(void* rec); // 0x1410B3070
extern std::uint8_t w98a_unit_in_party_1412d7b20(void* a, void* b); // 0x1412D8720
extern std::uint8_t w98a_unit_in_raid_1412d7bb0(void* a, void* b); // 0x1412D87B0
extern std::uint8_t w98a_unit_friendly_1412b6ec0(void* a, void* b, std::int32_t f, std::int32_t z); // 0x1412B7AC0
extern std::uint8_t w98a_unit_assist_1412bbb90(void* a, void* b, std::uint32_t id); // 0x1412BC790
extern std::uint8_t w98a_unit_hostile_1412b7220(void* a, void* b, std::int32_t f); // 0x1412B7E20
extern std::uint8_t w98a_spell_range_ok_1410c0660(void* caster, void* tgt, std::uint32_t id, std::uint8_t* out_too_far); // 0x1410C1260
extern void w98a_spell_cast_1410c08a0(void* cast, void* extra, std::int32_t flag); // 0x1410C14A0
extern void w98a_spell_fail_1410dd350(void* cast, std::int32_t err, std::int32_t a, std::int32_t b, std::int32_t c); // 0x1410DDF50
extern void* w98a_cur_target_guid_1409c5650(void* mgr); // 0x1409C6250
extern std::uint32_t w98a_spell_ctx_rank_14110c2e0(); // 0x14110CEE0
extern std::uint32_t w98a_rec_tgt_flags_1410b6760(void* rec); // 0x1410B7360
extern std::uint8_t* w98a_spell_effs_1411077e0(std::uint32_t id, std::uint32_t* cnt); // 0x1411083E0
extern std::uint16_t w98a_eff_impl_1410adc80(void* eff, std::int32_t idx); // 0x1410AE880
extern void* w98a_pet_guid_1416f3610(void* out, std::int32_t idx); // 0x1416F4210
extern void w98a_spell_minmax_1410ccda0(void* caster, std::uint32_t id, float* mn, float* mx, void* tgt, std::uint32_t rank); // 0x1410CD9A0

} // namespace

// 0x1410D2A40 (2805B) [IDA 0x1410D1E40]
u8 SpellClientHandleTargetClick(u8* obj, u8* cast, u8* ctx) {
    if (!cast && (g_w98a_pend_cast_142f354f0[0] || g_w98a_pend_cast_142f354f0[1])) {
        cast = w98a_cast_find_141102100(g_w98a_pend_cast_142f354f0);
    }
    if (!obj || !cast) return 0;
    u32 dflags = *w98_at<u32>(*w98_at<u8*>(obj, 16), 20);
    if ((dflags & 1u) && !(dflags & 2u)) return 0;
    if ((dflags & 2u) || (*w98_at<void*>(obj, 8) && w98a_disp_lock_141296dd0())) return 0;

    u8* caster = w98a_obj_lookup_141484770(cast + 40, 8, kSpellCFile, 7464);
    u32 spell = *w98_at<u32>(cast, 72);
    if (!caster || !w98a_db_has_1408864c0(&g_w98a_db_spell_142ccc420, spell)) return 0;

    u32 rank = *w98_at<u32>(ctx, 8);
    void* eff0 = w98a_spell_eff0_141106a30(spell, 0);
    void* sinfo = w98a_spell_info_1423759e0(spell);
    u32 saved_mask = g_w98a_tgt_mask_142f34e4c;

    bool skip_cursor = eff0 && w98a_eff_type_1410b9060(eff0) == 83u;
    if (!skip_cursor) {
        i32 mode = ((eff0 && w98a_eff_type_1410b9060(eff0) == 47u) || w98a_spell_attr_142376580(sinfo, 0, 32)) ? 6 : 2;
        if (!w98a_cursor_mode_14168d600(mode)) return 0;
    }

    u32 of = g_w98a_obj_flags_1427bd3c0[obj[32]];
    if ((of & 8u) == 0) {
        if (of & 2u) {
            if (g_w98a_tgt_mask_142f34e4c & 0x4010u) {
                if ((*w98_at<u32>(*w98_at<u8*>(obj, 392), 92) & 0x80000u) && !w98a_item_chk_14132fed0(obj) &&
                    (w98a_spell_has_eff_14110fee0(spell, 241) || w98a_spell_has_eff_14110fee0(spell, 256))) {
                    if (u8* o2 = w98a_obj_lookup_141484770(*w98_at<u8*>(obj, 392) + 32, 2, kSpellCFile, 7649)) obj = o2;
                }
                *w98_at<u32>(cast, 124) |= 0x10u;
                g_w98a_tgt_mask_142f34e4c &= ~0x4010u;
                std::memcpy(cast + 144, *w98_at<void*>(obj, 16), 16);
            }
            if ((g_w98a_tgt_mask_142f34e4c & 0x204000u) && w98a_spell_has_eff_14110fee0(spell, 245)) {
                return w98a_spell_item_use_1410d0e30(*w98_at<u32>(*w98_at<u8*>(obj, 16), 16));
            }
        } else if (of & 0x40u) {
            if (g_w98a_tgt_mask_142f34e4c & 0x4800u) {
                *w98_at<u32>(cast, 124) |= 0x800u;
                g_w98a_tgt_mask_142f34e4c &= ~0x4800u;
                std::memcpy(cast + 128, *w98_at<void*>(obj, 16), 16);
            }
        } else if (of & 0x100u) {
            u8 g[16];
            std::memcpy(g, *w98_at<void*>(obj, 16), 16);
            if (u8* corpse = w98a_spell_corpse_1410d09b0(caster, spell, g_w98a_tgt_mask_142f34e4c, g)) {
                void* gm = w98a_guild_mgr_1416b4720();
                if (gm && (g_w98a_obj_flags_1427bd3c0[caster[32]] & 0x20u)) {
                    u8 cg[16];
                    std::memcpy(cg, *w98_at<void*>(corpse, 384), 16);
                    if ((g_w98a_tgt_mask_142f34e4c & 8u) && w98a_guild_ally_1416b5420(gm, cg)) g_w98a_tgt_mask_142f34e4c &= ~8u;
                    if ((g_w98a_tgt_mask_142f34e4c & 4u) && w98a_guild_enemy_1416b4470(gm, cg, 0)) g_w98a_tgt_mask_142f34e4c &= ~4u;
                }
                g_w98a_tgt_mask_142f34e4c &= ~0x8000u;
                if (!g_w98a_tgt_mask_142f34e4c) {
                    *w98_at<u32>(cast, 124) |= 0x8000u;
                    std::memcpy(cast + 128, *w98_at<void*>(obj, 16), 16);
                }
                if (g_w98a_tgt_mask_142f34e4c & 0x200u) {
                    *w98_at<u32>(cast, 124) |= 0x200u;
                    g_w98a_tgt_mask_142f34e4c &= ~0x200u;
                    std::memcpy(cast + 128, *w98_at<void*>(obj, 16), 16);
                }
            }
        }
    } else {
        if (w98a_spell_attr_142376580(sinfo, 5, 2048)) {
            obj = w98a_spell_redir_1410de310(caster, obj, spell, g_w98a_tgt_mask_142f34e4c);
            if (!obj) return 0;
            if (g_w98a_tgt_mask_142f34e4c & 0x10Cu) g_w98a_tgt_mask_142f34e4c &= ~0x80u;
            if (g_w98a_tgt_mask_142f34e4c & 0x80u) g_w98a_tgt_mask_142f34e4c &= ~0x100u;
        }
        if (std::memcmp(cast + 40, *w98_at<void*>(obj, 16), 16) == 0 && w98a_spell_attr_142376580(sinfo, 1, 0x80000)) return 0;
        u8* udata = *w98_at<u8*>(obj, 392);
        if ((udata[358] & 1u) && !w98a_spell_attr_142376580(sinfo, 6, 0x1000000)) return 0;
        if (!w98a_unit_valid_1412b7940(obj)) return 0;
        if (void* trec = w98a_spell_tgt_rec_142374ef0(spell, rank)) {
            u16 ctm = w98a_rec_ctmask_1410b2470(trec);
            if (ctm) {
                u32 ct = w98a_unit_ctype_1412c9320(obj);
                if (!ct || ((ctm >> ((ct - 1u) & 31u)) & 1u) == 0) return 0;
            }
        }
        u8 g[16];
        std::memcpy(g, *w98_at<void*>(obj, 16), 16);
        if (u8* rep = w98a_spell_corpse_1410d09b0(caster, spell, g_w98a_tgt_mask_142f34e4c, g)) {
            obj = rep;
        } else {
            i64 hp = *w98_at<i64>(udata, 192);
            if (hp <= 0 && (*w98_at<u32>(udata, 364) & 0x2000u) == 0 &&
                (g_w98a_tgt_mask_142f34e4c & 0x8600u) == 0 && !w98a_spell_attr_142376580(sinfo, 2, 1)) return 0;
            if (hp > 0 && (g_w98a_tgt_mask_142f34e4c & 0x400u)) return 0;

            auto mark_unit = [&](u32 clear_bit, bool clear_corpse) {
                *w98_at<u32>(cast, 124) |= 2u;
                g_w98a_tgt_mask_142f34e4c &= ~clear_bit;
                std::memcpy(cast + 128, *w98_at<void*>(obj, 16), 16);
                if (clear_corpse && *w98_at<i64>(udata, 192) <= 0) g_w98a_tgt_mask_142f34e4c &= ~0x400u;
            };
            if ((g_w98a_tgt_mask_142f34e4c & 8u) && w98a_unit_in_party_1412d7b20(caster, obj) && w98a_unit_friendly_1412b6ec0(caster, obj, 0, 0)) mark_unit(8u, true);
            if ((g_w98a_tgt_mask_142f34e4c & 4u) && w98a_unit_in_raid_1412d7bb0(caster, obj) && w98a_unit_friendly_1412b6ec0(caster, obj, 0, 0)) mark_unit(4u, true);
            if ((g_w98a_tgt_mask_142f34e4c & 0x100u) &&
                (w98a_unit_friendly_1412b6ec0(caster, obj, w98a_spell_attr_142376580(sinfo, 6, 8) != 0, 0) ||
                 w98a_unit_assist_1412bbb90(caster, obj, spell))) mark_unit(0x100u, true);
            if ((g_w98a_tgt_mask_142f34e4c & 0x80u) &&
                w98a_unit_hostile_1412b7220(caster, obj, w98a_spell_attr_142376580(sinfo, 8, 0x80000000ull) != 0)) mark_unit(0x80u, true);
            if (g_w98a_tgt_mask_142f34e4c & 2u) {
                if ((*w98_at<u32>(udata, 356) & 0x100u) == 0 ||
                    w98a_spell_attr_142376580(sinfo, 3, 0x10000000) || w98a_spell_attr_142376580(sinfo, 5, 0x200000)) {
                    mark_unit(2u, false);
                    if (*w98_at<i64>(udata, 192) <= 0) g_w98a_tgt_mask_142f34e4c &= ~0x8600u;
                }
            }
            if ((g_w98a_tgt_mask_142f34e4c & 0x8000u) && *w98_at<i64>(udata, 192) <= 0 &&
                ((g_w98a_obj_flags_1427bd3c0[obj[32]] & 0x10u) || *w98_at<u32>(udata, 432)) &&
                w98a_unit_friendly_1412b6ec0(caster, obj, 0, 0)) mark_unit(0x8000u, false);
            if ((g_w98a_tgt_mask_142f34e4c & 0x200u) && *w98_at<i64>(udata, 192) <= 0 &&
                (g_w98a_obj_flags_1427bd3c0[obj[32]] & 0x10u) && !w98a_unit_friendly_1412b6ec0(caster, obj, 0, 0)) mark_unit(0x200u, false);
            if ((g_w98a_tgt_mask_142f34e4c & 0x10000u) && (*w98_at<u32>(udata, 364) & 8u) == 0) {
                u32 ct = w98a_unit_ctype_1412c9320(obj);
                if (ct == 12u || ct == 14u) {
                    *w98_at<u32>(cast, 124) |= 0x10000u;
                    g_w98a_tgt_mask_142f34e4c &= ~0x10000u;
                    std::memcpy(cast + 128, *w98_at<void*>(obj, 16), 16);
                }
            }
            if ((g_w98a_tgt_mask_142f34e4c & 0x100u) && w98a_spell_attr_142376580(sinfo, 6, 512) &&
                (*w98_at<u64>(udata, 56) >> 58) && !w98a_unit_hostile_1412b7220(caster, obj, 0)) {
                *w98_at<u32>(cast, 124) |= 0x100u;
                g_w98a_tgt_mask_142f34e4c &= ~0x100u;
                std::memcpy(cast + 128, *w98_at<void*>(obj, 16), 16);
            }
        }
    }

    if (g_w98a_tgt_mask_142f34e4c) return 0;
    if ((*w98_at<u32>(cast, 124) & 0x18202u) && std::memcmp(*w98_at<void*>(obj, 16), cast + 128, 16) == 0) {
        u8 too_far = 0;
        if (!w98a_spell_range_ok_1410c0660(caster, obj, spell, &too_far)) {
            w98a_spell_fail_1410dd350(cast, too_far ? 115 : 147, -1, -1, 0);
            g_w98a_tgt_mask_142f34e4c = saved_mask;
            std::memset(cast + 128, 0, 16);
            return 1;
        }
        if (g_w98a_tgt_mask_142f34e4c) return 0;
    }
    w98a_spell_cast_1410c08a0(cast, ctx, 1);
    return g_w98a_tgt_mask_142f34e4c == 0;
}

// 0x1410DCB30 (1728B) [IDA 0x1410DBF30]
u8 SpellClientCheckTargetRange(u8* caster, u32 spell, const u8* guid, u8* out_in_range, u8 report_err, void* cast) {
    const void* g = (*w98_at<const u64>(guid, 8) >> 58) ? static_cast<const void*>(guid) : w98a_cur_target_guid_1409c5650(&g_w98a_tgt_mgr_142d24720);
    u8* tgt = w98a_obj_lookup_141484770(g, 1, kSpellCFile, 6299);
    if (!tgt) return 0;
    u32 dflags = *w98_at<u32>(*w98_at<u8*>(tgt, 16), 20);
    if ((dflags & 1u) && !(dflags & 2u)) return 0;

    u32 mask = 0;
    u16 ctm = 0;
    if (void* rec = w98a_spell_tgt_rec_142374ef0(spell, w98a_spell_ctx_rank_14110c2e0())) {
        mask = w98a_rec_tgt_flags_1410b6760(rec);
        ctm = w98a_rec_ctmask_1410b2470(rec);
    }
    u32 n_eff = 0;
    u8* elist = w98a_spell_effs_1411077e0(spell, &n_eff);
    bool use_pet = false;
    for (u32 i = 0; i < n_eff; ++i) {
        void* eff = (*w98_at<void**>(elist, 8))[i];
        if (!eff) continue;
        switch (w98a_eff_impl_1410adc80(eff, 0)) {
        case 1: mask &= ~0x400u; break;
        case 5: use_pet = true; mask &= ~0x8000u; break;
        case 6: case 0x35: mask |= 0x80u; break;
        case 0x15: case 0x2D: case 0x76: case 0x84: mask |= 0x100u; break;
        case 0x17: mask |= 0x800u; break;
        case 0x19: case 0x3F: case 0x40: case 0x41: case 0x42: case 0x43:
        case 0x44: case 0x45: case 0x46: case 0x47: case 0x4A: case 0x4B: mask |= 2u; break;
        case 0x1A: mask |= 0x4000u; break;
        case 0x23: mask |= 8u; break;
        case 0x39: case 0x3D: mask |= 4u; break;
        default: break;
        }
    }
    if (use_pet && !(mask & 2u)) {
        u8 pg[16];
        tgt = w98a_obj_lookup_141484770(w98a_pet_guid_1416f3610(pg, 0), 1, kSpellCFile, 6384);
        if (!tgt) return 0;
        mask |= 2u;
    }

    u32 of = g_w98a_obj_flags_1427bd3c0[tgt[32]];
    if ((of & 8u) == 0) {
        if (of & 0x40u) { if (!(mask & 0x4800u)) return 0; }
        else if (of & 0x100u) {
            u8 tg[16]; std::memcpy(tg, *w98_at<void*>(tgt, 16), 16);
            if (!w98a_spell_corpse_1410d09b0(caster, spell, mask, tg)) return 0;
        } else return 0;
    } else {
        void* sinfo = w98a_spell_info_1423759e0(spell);
        if (w98a_spell_attr_142376580(sinfo, 5, 2048)) {
            tgt = w98a_spell_redir_1410de310(caster, tgt, spell, mask);
            if (!tgt) return 0;
        }
        u8* udata = *w98_at<u8*>(tgt, 392);
        if ((udata[358] & 1u) && !w98a_spell_attr_142376580(sinfo, 6, 0x1000000)) return 0;
        if (ctm) {
            u32 ct = w98a_unit_ctype_1412c9320(tgt);
            if (!ct || ((ctm >> ((ct - 1u) & 31u)) & 1u) == 0) return 0;
        }
        u8 tg[16]; std::memcpy(tg, *w98_at<void*>(tgt, 16), 16);
        if (u8* rep = w98a_spell_corpse_1410d09b0(caster, spell, mask, tg)) {
            tgt = rep;
        } else {
            i64 hp = *w98_at<i64>(udata, 192);
            if (hp <= 0 && !(*w98_at<u32>(udata, 364) & 0x2000u) && !(mask & 0x8600u) && !w98a_spell_attr_142376580(sinfo, 2, 1)) return 0;
            if (hp > 0 && (mask & 0x400u)) return 0;
            bool ok = false;
            if ((mask & 8u) && w98a_unit_in_party_1412d7b20(caster, tgt) && w98a_unit_friendly_1412b6ec0(caster, tgt, 0, 0)) ok = true;
            else if ((mask & 4u) && w98a_unit_in_raid_1412d7bb0(caster, tgt) && w98a_unit_friendly_1412b6ec0(caster, tgt, 0, 0)) ok = true;
            else if ((mask & 0x100u) && w98a_unit_friendly_1412b6ec0(caster, tgt, w98a_spell_attr_142376580(sinfo, 6, 8) != 0, 0)) ok = true;
            else if ((mask & 0x80u) && w98a_unit_hostile_1412b7220(caster, tgt, w98a_spell_attr_142376580(sinfo, 8, 0x80000000ull) != 0)) ok = true;
            else if ((mask & 2u) && !(*w98_at<u32>(udata, 356) & 0x100u)) ok = true;
            else if ((mask & 0x8000u) && hp <= 0 && ((g_w98a_obj_flags_1427bd3c0[tgt[32]] & 0x10u) || *w98_at<u32>(udata, 432)) &&
                     w98a_unit_friendly_1412b6ec0(caster, tgt, 0, 0)) ok = true;
            else if ((mask & 0x200u) && hp <= 0 && (g_w98a_obj_flags_1427bd3c0[tgt[32]] & 0x10u) &&
                     !w98a_unit_friendly_1412b6ec0(caster, tgt, 0, 0)) ok = true;
            if (!ok) return 0;
        }
    }

    float rmin = 0.0f, rmax = 0.0f;
    w98a_spell_minmax_1410ccda0(caster, spell, &rmin, &rmax, tgt, w98a_spell_ctx_rank_14110c2e0());
    float tp[3]{}, cp[3]{};
    float* p1 = reinterpret_cast<float* (*)(void*, float*)>((*reinterpret_cast<void***>(tgt))[56])(tgt, tp);
    float* p0 = reinterpret_cast<float* (*)(void*, float*)>((*reinterpret_cast<void***>(caster))[56])(caster, cp);
    float dx = p0[0] - p1[0], dy = p0[1] - p1[1], dz = p0[2] - p1[2];
    float d2 = dx * dx + dy * dy + dz * dz;
    u32 tf = g_w98a_obj_flags_1427bd3c0[tgt[32]];
    if ((tf & 8u) && !(tf & 0x10u) && (g_w98a_obj_flags_1427bd3c0[caster[32]] & 0x10u) &&
        (*w98_at<u32>(*w98_at<u8*>(tgt, 392), 360) & 0x8000000u)) rmin = 0.0f;
    if (d2 >= rmin * rmin && d2 <= rmax * rmax) { *out_in_range = 1; return 1; }
    *out_in_range = 0;
    if (report_err) w98a_spell_fail_1410dd350(cast, (d2 > rmax * rmax) ? 115 : 147, -1, -1, 0);
    return 1;
}
