// Wave 98: Unit spell cooldown packet application (Tier 3 unit)
#include "wow/unit.h"
#include <cmath>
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
std::uint32_t sub_1409BC2B0(std::int64_t a1, std::int64_t a2, std::int64_t a3, std::int64_t a4);
const std::uint64_t* sub_141268770();
std::uint8_t sub_1416F4370(const void* guid);
std::uint32_t sub_14110C2E0();
std::uint8_t sub_1410D3660(std::uint32_t spell_id, const void* guid);
std::int64_t sub_142373CD0(std::uint32_t spell_id, std::uint32_t level);
void sub_1410DAD10(std::uint32_t spell_id, std::int32_t* val, std::int64_t mod_type);
std::int64_t sub_142373BE0(std::uint32_t spell_id, std::uint32_t level);
std::int64_t sub_140832A00();
std::int64_t sub_14084AD10();
std::int32_t db2_get_bitfield_64(std::int64_t db, std::int64_t rec);
void sub_14022D8A0(std::int64_t map, void* out_it, const std::int32_t* key);
std::int16_t db2_get_u16_1410b2a60(std::int64_t rec);
void sub_1410DA990(std::int32_t* out_cat_cd, std::uint32_t spell_id, std::int32_t is_pet, std::int64_t a4);
std::int64_t sub_141484770(const void* guid, std::int64_t mask, const char* file, std::int64_t line);
std::uint8_t sub_1412D35C0(std::int64_t unit, std::int64_t aura_type, std::uint32_t spell_id);
std::int64_t sub_1423759E0(std::uint32_t spell_id);
std::uint8_t cfgmm_142376580(std::int64_t spell_rec, std::int64_t attr_idx, std::int64_t mask);
std::uint32_t db2_get_m2u32_1410b4870(std::int64_t rec);
void sub_1410C4140(std::int32_t is_pet, std::uint32_t spell_id, std::int32_t item_id, std::int32_t a4,
                   std::int32_t start_time, std::int32_t duration, std::int32_t cat_id,
                   std::int32_t cat_start, std::int32_t cat_dur, std::uint8_t on_hold,
                   std::int64_t force, std::int64_t gcd_cat, std::int64_t gcd_dur, void* guid);
void cfg2_14165a490();
void sub_14165B2D0();
std::int64_t sub_1416F6960();
std::int64_t sub_141805400();
}

static std::int32_t w98_db2_read_col(std::int64_t db, std::int64_t rec,
                                     std::ptrdiff_t field_off, std::ptrdiff_t map_off,
                                     std::ptrdiff_t pal_off, std::ptrdiff_t raw_off) {
    std::uintptr_t d = static_cast<std::uintptr_t>(db);
    std::uintptr_t r = static_cast<std::uintptr_t>(rec);
    std::uintptr_t sec = w98_at<std::uintptr_t>(d, 320);
    if (sec && (r - w98_at<std::uintptr_t>(sec, 8)) <
                   static_cast<std::uint64_t>(w98_at<std::uint32_t>(sec, 48) * w98_at<std::uint32_t>(sec, 64))) {
        std::uintptr_t meta = w98_at<std::uintptr_t>(d, 16);
        std::uint32_t comp = w98_at<std::uint32_t>(meta, field_off);
        std::uint32_t bit_off = w98_at<std::uint32_t>(meta, field_off + 4);
        std::uint32_t bit_sz = w98_at<std::uint32_t>(meta, field_off + 8);
        switch (comp) {
            case 1: {
                std::uint64_t raw = w98_at<std::uint64_t>(r, static_cast<std::ptrdiff_t>(bit_off >> 3));
                return static_cast<std::int32_t>((raw << (64 - bit_sz - (bit_off & 7))) >> (64 - bit_sz));
            }
            case 2: {
                std::int32_t key = db2_get_bitfield_64(db, rec);
                std::uintptr_t maps = w98_at<std::uintptr_t>(d, 88);
                std::uint64_t it[4] = {};
                sub_14022D8A0(static_cast<std::int64_t>(maps + map_off), it, &key);
                std::uintptr_t end_p = w98_at<std::uintptr_t>(maps, map_off + 8) +
                                       8 * w98_at<std::uintptr_t>(maps, map_off);
                if (it[1] == end_p) return static_cast<std::int32_t>(bit_off);
                return w98_at<std::int32_t>(static_cast<std::uintptr_t>(it[1]), 4);
            }
            case 3: {
                std::uint64_t raw = w98_at<std::uint64_t>(r, static_cast<std::ptrdiff_t>(bit_off >> 3));
                std::uint32_t idx = static_cast<std::uint32_t>((raw << (64 - bit_sz - (bit_off & 7))) >> (64 - bit_sz));
                std::uintptr_t pal = w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(d, 40), pal_off);
                return w98_at<std::int32_t>(pal, 4 * static_cast<std::ptrdiff_t>(idx));
            }
            case 5: {
                std::uint64_t raw = w98_at<std::uint64_t>(r, static_cast<std::ptrdiff_t>(bit_off >> 3));
                std::uint32_t u = static_cast<std::uint32_t>((raw << (64 - bit_sz - (bit_off & 7))) >> (64 - bit_sz));
                std::uint32_t sign = 1U << (bit_sz - 1);
                return static_cast<std::int32_t>((u ^ sign) - sign);
            }
            default:
                return 0;
        }
    }
    std::uintptr_t layout = w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(d, 8), 32);
    return w98_at<std::int32_t>(r, static_cast<std::ptrdiff_t>(w98_at<std::uint32_t>(layout, raw_off)));
}

// 0x1412C3878 (2354B) [IDA 0x1412C2C78]
std::int64_t UnitApplySpellCooldownPacket(std::int64_t a1, std::int64_t a2, std::int64_t a3, std::int64_t a4) {
    std::uintptr_t pkt = static_cast<std::uintptr_t>(a1);
    std::uint8_t flags = w98_at<std::uint8_t>(pkt, 48);
    std::uint64_t guid[2];
    guid[0] = w98_at<std::uint64_t>(pkt, 32);
    guid[1] = w98_at<std::uint64_t>(pkt, 40);

    bool check_gcd = sub_1409BC2B0(a1, a2, a3, a4) ? ((flags & 1) != 0) : true;
    bool force_flag = (flags & 4) != 0;

    const std::uint64_t* active_guid = sub_141268770();
    std::int32_t is_pet = 0;
    if (active_guid[0] != guid[0] || active_guid[1] != guid[1]) {
        std::uint8_t ok = sub_1416F4370(guid);
        if (!ok) return 0;
        is_pet = 1;
    }

    bool any_on_hold = false;
    std::uint32_t spell_lvl = sub_14110C2E0();
    std::uint64_t count = w98_at<std::uint64_t>(pkt, 64);

    for (std::uint32_t i = 0; i < count; ++i) {
        std::uintptr_t arr = w98_at<std::uintptr_t>(pkt, 56);
        std::uint32_t spell_id = w98_at<std::uint32_t>(arr, 12 * static_cast<std::ptrdiff_t>(i));
        std::int32_t override_cd = w98_at<std::int32_t>(arr, 12 * static_cast<std::ptrdiff_t>(i) + 4);

        std::uint8_t on_hold = 0;
        if ((flags & 2) == 0) {
            if ((flags & 8) != 0 || sub_1410D3660(spell_id, guid)) {
                on_hold = 1;
            }
        }
        if (on_hold) any_on_hold = true;

        std::int32_t base_rec = 0;
        std::int32_t base_cat = 0;
        std::int32_t base_gcd = 0;
        std::int64_t cd_rec = sub_142373CD0(spell_id, spell_lvl);
        if (cd_rec) {
            std::int64_t db = sub_14084AD10();
            base_rec = w98_db2_read_col(db, cd_rec, 56, 80, 48, 8);
            base_cat = w98_db2_read_col(db, cd_rec, 32, 40, 24, 4);
            base_gcd = w98_db2_read_col(db, cd_rec, 80, 120, 72, 12);
        }

        std::int32_t duration = override_cd;
        if (!override_cd) {
            duration = base_rec;
            sub_1410DAD10(spell_id, &duration, 11);
        }

        std::int32_t cat_id = 0;
        std::int32_t gcd_cat = 0;
        std::int64_t cat_rec = sub_142373BE0(spell_id, spell_lvl);
        if (cat_rec) {
            cat_id = static_cast<std::int16_t>(w98_db2_read_col(sub_140832A00(), cat_rec, 32, 40, 24, 4));
            gcd_cat = db2_get_u16_1410b2a60(cat_rec);
        }

        std::int32_t cat_dur = 0;
        if (!override_cd) {
            cat_dur = base_cat;
            sub_1410DA990(&cat_dur, spell_id, is_pet, 0);
            std::int64_t unit = sub_141484770(
                guid, 8,
                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp",
                2226);
            if (unit) {
                std::uintptr_t u = static_cast<std::uintptr_t>(unit);
                float scale = 1.0f;
                if (sub_1412D35C0(unit, 416, spell_id)) {
                    float mult = w98_at<float>(w98_at<std::uintptr_t>(u, 392), 464);
                    if (mult > 1.0f) mult = 1.0f;
                    duration = static_cast<std::int32_t>(static_cast<float>(duration) * mult);
                    cat_dur = static_cast<std::int32_t>(static_cast<float>(cat_dur) * mult);
                }
                if (w98_at<std::int8_t>(u, 59325) < 0) {
                    std::int64_t srec = sub_1423759E0(spell_id);
                    if (!cfgmm_142376580(srec, 6, 16)) {
                        std::int64_t cd2 = sub_142373CD0(spell_id, sub_14110C2E0());
                        if (!cd2 || static_cast<std::int32_t>(db2_get_m2u32_1410b4870(cd2)) <= 3600000) {
                            scale = w98_at<float>(w98_at<std::uintptr_t>(u, 392), 468);
                        }
                    }
                }
                if (std::fabs(scale - 1.0f) >= 0.00000023841858f) {
                    duration = static_cast<std::int32_t>(static_cast<float>(duration) * scale);
                    cat_dur = static_cast<std::int32_t>(static_cast<float>(cat_dur) * scale);
                }
            }
        }

        std::int32_t gcd_dur = 0;
        if (!check_gcd || on_hold) {
            gcd_cat = 0;
        } else {
            gcd_dur = base_gcd;
            sub_1410DAD10(spell_id, &gcd_dur, 21);
        }

        std::int32_t start_time = w98_at<std::int32_t>(pkt, 24);
        std::uint64_t zero_guid[2] = {0, 0};
        sub_1410C4140(is_pet, spell_id, 0, 0, start_time, duration, cat_id, start_time,
                      cat_dur, on_hold, force_flag ? 1 : 0, gcd_cat, gcd_dur, zero_guid);
    }

    cfg2_14165a490();
    if (any_on_hold) sub_14165B2D0();
    return is_pet ? sub_1416F6960() : sub_141805400();
}
