// Wave 98: SpellHistory cooldown lookup (Tier 3 combat)
#include "wow/combat.h"
#include <cstdint>

#ifndef WOW_W98_AT_DEFINED
#define WOW_W98_AT_DEFINED
template <typename T>
static inline T& w98_at(std::uintptr_t base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(base + off);
}
template <typename T>
static inline T& w98_at(void* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(reinterpret_cast<std::uintptr_t>(base) + off);
}
#endif

extern "C" {
std::uint32_t sub_14110C2E0();
std::int64_t sub_141106A30(std::uint32_t spell_id, std::int64_t idx);
std::uint32_t db2_get_m2u32_1410b9060(std::int64_t rec);
std::int64_t sub_142373BE0(std::uint32_t spell_id, std::uint32_t level);
std::int16_t db2_get_u16_1410b1970(std::int64_t rec);
std::int16_t db2_get_u16_1410b2a60(std::int64_t rec);
std::int16_t db2_get_m2u16_1410b2c50(std::int64_t rec);
void Db2LookupMountDisplaySlots(std::int64_t out_vec, std::int32_t item_id, std::int32_t a3);
std::uint32_t sub_1409AAFB0(void* vec);
std::uint32_t sub_1409AA490(void* vec, std::uint32_t idx);
std::int32_t sub_1409AA460(void* vec, std::uint32_t idx);
void sub_1409A5740(void* vec);
std::int64_t sub_14084AD20(std::uint32_t spell_id, std::int32_t a2);
std::int32_t db2_w5_cu32_1410b5330(std::int64_t rec);
const std::uint64_t* sub_141268770();
std::int64_t sub_141484770(const void* guid, std::int64_t mask, const char* file, std::int64_t line);
std::uint8_t sub_1412D35C0(std::int64_t unit, std::int64_t aura_type, std::uint32_t spell_id);
void sub_1410DAD10(std::uint32_t spell_id, std::int32_t* val, std::int64_t mod_type);
std::uint32_t sub_14097AA80(std::int64_t a1);
std::int64_t sub_1408638B0(void* db, std::uint32_t id, std::int64_t a3, void* out_flag);
std::uint8_t db2_get_u8_1410ae950(std::int64_t rec);
std::uint8_t sub_141815F50(std::uint32_t spell_id, std::uint32_t level, std::uint32_t* out_end, std::int64_t a4);
std::int32_t sub_141816240();
std::uint8_t sub_1410CACE0(std::uint32_t charge_cat, std::uint32_t spell_id, std::uint8_t is_player);
std::int32_t sub_1410CAA70(std::uint32_t charge_cat, std::uint32_t spell_id, std::uint8_t is_player,
                           std::int32_t* out_mod_rate, std::int64_t a5);
std::uint8_t cfg20_1418117e0(std::uint32_t spell_id, std::int32_t* out_used, std::uint32_t* out_end);

extern std::uint8_t qword_142D10D70[];
}

static std::uintptr_t w98_find_hash_u32(std::uintptr_t tbl, std::uint64_t cap, std::uint32_t key) {
    if (!tbl) return 0;
    std::uint64_t h = static_cast<std::uint64_t>(static_cast<std::int64_t>(static_cast<std::int32_t>(key)));
    h ^= (h >> 33); h *= 0xFF51AFD7ED558CCDULL;
    h ^= (h >> 33); h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= (h >> 33);
    std::uintptr_t node = w98_at<std::uintptr_t>(tbl, 8 * ((cap - 1) & h));
    while (node) {
        if (w98_at<std::uint32_t>(node, 8) == key) return node;
        node = w98_at<std::uintptr_t>(node, 0);
    }
    return 0;
}

// 0x141109257 (1269B) [IDA 0x141108657]
bool SpellHistoryGetCooldown(std::int64_t a1, std::uint32_t a2, std::int32_t a3,
                             std::int32_t* out_dur, std::int32_t* out_rate, std::uint32_t* out_start,
                             std::int32_t* out_enabled, std::uint32_t* out_rem,
                             std::uint8_t allow_future_gcd, std::uint8_t ignore_gcd) {
    std::uintptr_t hist = static_cast<std::uintptr_t>(a1);
    if (out_rem) *out_rem = 0;
    if (out_rate) *out_rate = 1065353216;
    if (out_enabled) *out_enabled = 1;

    std::uint32_t lvl = sub_14110C2E0();
    std::int64_t eff0 = sub_141106A30(a2, 0);
    if (eff0) {
        std::uint32_t et = db2_get_m2u32_1410b9060(eff0);
        if (et == 78 || et == 47) return false;
    }

    std::int32_t cat_id = 0;
    std::int32_t gcd_cat = 0;
    std::uint32_t charge_cat = 0;
    if (std::int64_t cat_rec = sub_142373BE0(a2, lvl)) {
        cat_id = db2_get_u16_1410b1970(cat_rec);
        gcd_cat = db2_get_u16_1410b2a60(cat_rec);
        charge_cat = static_cast<std::uint32_t>(db2_get_m2u16_1410b2c50(cat_rec));
    }

    if (a3) {
        std::uint8_t item_spells[56];
        Db2LookupMountDisplaySlots(reinterpret_cast<std::int64_t>(item_spells), a3, 0);
        std::uint32_t n = sub_1409AAFB0(item_spells);
        for (std::uint32_t i = 0; i < n; ++i) {
            if (sub_1409AA490(item_spells, i) == a2 && sub_1409AA460(item_spells, i) > 0) {
                cat_id = sub_1409AA460(item_spells, i);
            }
        }
        sub_1409A5740(item_spells);
    }

    std::int32_t base_gcd = 0;
    if (std::int64_t cd_rec = sub_14084AD20(a2, 0)) {
        base_gcd = db2_w5_cu32_1410b5330(cd_rec);
    }

    const std::uint64_t* owner_guid = w98_at<std::uint8_t>(hist, 176)
        ? sub_141268770()
        : reinterpret_cast<const std::uint64_t*>(hist + 160);
    std::uint64_t g[2] = {owner_guid[0], owner_guid[1]};
    std::int64_t unit = sub_141484770(
        g, 16,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\SpellHistory.cpp",
        298);
    bool no_cd_aura = (unit && sub_1412D35C0(unit, 383, a2));

    bool suppress_gcd = false;
    if (gcd_cat && base_gcd && !no_cd_aura && !ignore_gcd) {
        sub_1410DAD10(a2, &base_gcd, 21);
        suppress_gcd = (base_gcd <= 0);
    }

    std::uint32_t now = sub_14097AA80(0);
    std::uint32_t max_end = now;

    std::uintptr_t node = w98_at<std::uintptr_t>(hist, 16);
    if ((node & 1) != 0) node = 0;
    while (node && (node & 1) == 0) {
        if (w98_at<std::uint32_t>(node, 16) == a2 && w98_at<std::int32_t>(node, 20) == a3) {
            std::int32_t dur = w98_at<std::int32_t>(node, 32);
            std::uint8_t on_hold = w98_at<std::uint8_t>(node, 48);
            if ((dur || on_hold) && !no_cd_aura) {
                std::uint32_t st = on_hold ? (now + 1) : w98_at<std::uint32_t>(node, 28);
                std::uint32_t end_t = st + static_cast<std::uint32_t>(dur);
                if (static_cast<std::int32_t>(end_t - max_end) >= 0) {
                    if (out_dur) *out_dur = on_hold ? 1 : dur;
                    if (out_start) *out_start = on_hold ? now : w98_at<std::uint32_t>(node, 28);
                    if (out_enabled && *out_enabled) *out_enabled = (on_hold == 0) ? 1 : 0;
                    if (out_rate) *out_rate = w98_at<std::int32_t>(node, 24);
                    max_end = end_t;
                }
            }
        }

        std::uint8_t flag[4] = {};
        std::uint32_t ncat = w98_at<std::uint32_t>(node, 36);
        std::int64_t crec = sub_1408638B0(qword_142D10D70, ncat, 0, flag);
        if ((ncat && static_cast<std::int32_t>(ncat) == cat_id && !no_cd_aura) ||
            (crec && (db2_get_u8_1410ae950(crec + 4) & 2) != 0)) {
            std::int32_t cdur = w98_at<std::int32_t>(node, 44);
            if (cdur) {
                std::uint8_t on_hold = w98_at<std::uint8_t>(node, 48);
                std::uint32_t st = on_hold ? now : w98_at<std::uint32_t>(node, 40);
                std::uint32_t end_t = st + static_cast<std::uint32_t>(cdur);
                if (static_cast<std::int32_t>(end_t - max_end) >= 0) {
                    if (out_dur) *out_dur = cdur;
                    if (out_start) *out_start = st;
                    if (out_rate) *out_rate = w98_at<std::int32_t>(node, 24);
                    if (out_enabled && *out_enabled) *out_enabled = (on_hold == 0) ? 1 : 0;
                    max_end = end_t;
                }
            }
        }

        std::uint32_t gdur = w98_at<std::uint32_t>(node, 60);
        if (gdur && !suppress_gcd) {
            std::int32_t ngcd = w98_at<std::int32_t>(node, 56);
            if ((!ngcd && w98_at<std::uint32_t>(node, 16) == a2) || (ngcd && ngcd == gcd_cat)) {
                std::uint32_t gst = w98_at<std::uint32_t>(node, 52);
                std::uint32_t gend = gst + gdur;
                if (gst == now || static_cast<std::int32_t>(gst - now) < 0 ||
                    (allow_future_gcd && static_cast<std::int32_t>(sub_14097AA80(gdur) - (w98_at<std::uint32_t>(node, 64) + 1)) < 0)) {
                    if (static_cast<std::int32_t>(gend - max_end) >= 0) {
                        if (out_dur) *out_dur = static_cast<std::int32_t>(gdur);
                        if (out_start) *out_start = gst;
                        max_end = gend;
                    }
                }
            }
        }
        node = w98_at<std::uintptr_t>(node, 8);
    }

    if (!ignore_gcd) {
        std::uint32_t school_end = 0;
        if (sub_141815F50(a2, lvl, &school_end, 1) && static_cast<std::int32_t>(school_end - max_end) >= 0) {
            max_end = school_end;
            if (out_dur) *out_dur = sub_141816240();
            if (out_start) *out_start = max_end - static_cast<std::uint32_t>(sub_141816240());
        }
    }

    const std::uint64_t* active = sub_141268770();
    bool is_active = (active[0] == g[0] && active[1] == g[1]);

    std::uint8_t max_charges = 0;
    if (is_active) {
        max_charges = sub_1410CACE0(charge_cat, a2, w98_at<std::uint8_t>(hist, 176));
    } else if (std::uintptr_t cn = w98_find_hash_u32(w98_at<std::uintptr_t>(hist, 104), w98_at<std::uint64_t>(hist, 96), charge_cat)) {
        max_charges = w98_at<std::uint8_t>(cn, 12);
    }

    std::int32_t charge_rate = 1065353216;
    std::int32_t charge_dur = 0;
    if (is_active) {
        charge_dur = sub_1410CAA70(charge_cat, a2, w98_at<std::uint8_t>(hist, 176), &charge_rate, 0);
    } else if (std::uintptr_t dn = w98_find_hash_u32(w98_at<std::uintptr_t>(hist, 136), w98_at<std::uint64_t>(hist, 128), charge_cat)) {
        charge_dur = w98_at<std::int32_t>(dn, 12);
    }

    if (max_charges && charge_dur > 0) {
        std::uint32_t charge_end = 0;
        if (out_rate) *out_rate = charge_rate;
        std::int32_t used_charges = 0;
        if (cfg20_1418117e0(a2, &used_charges, &charge_end)) {
            // filled by cfg20_1418117e0
        } else {
            std::int32_t best_rate = 1065353216;
            std::uintptr_t cnode = w98_at<std::uintptr_t>(hist, 64);
            if ((cnode & 1) != 0) cnode = 0;
            while (cnode && (cnode & 1) == 0) {
                if (w98_at<std::uint32_t>(cnode, 16) == charge_cat) {
                    used_charges += w98_at<std::uint8_t>(cnode, 20);
                    std::uint32_t ce = w98_at<std::uint32_t>(cnode, 28);
                    if (!charge_end || static_cast<std::int32_t>(ce - charge_end) < 0) {
                        charge_end = ce;
                        best_rate = w98_at<std::int32_t>(cnode, 24);
                    }
                }
                cnode = w98_at<std::uintptr_t>(cnode, 8);
            }
            std::uint32_t t_now = sub_14097AA80(0);
            if (charge_end && static_cast<std::int32_t>(charge_end - t_now) < 0) charge_end = t_now;
            if (out_rate) *out_rate = best_rate;
        }

        if (used_charges >= max_charges && static_cast<std::int32_t>(charge_end - max_end) >= 0) {
            if (out_dur) *out_dur = charge_dur;
            if (out_start) *out_start = charge_end - static_cast<std::uint32_t>(charge_dur);
            max_end = charge_end;
        }
    }

    if (out_rem) *out_rem = max_end - now;
    return max_end != now;
}
