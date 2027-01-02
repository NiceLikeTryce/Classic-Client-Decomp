// Wave 98: UnitCombat anim events, ProceduralVisual chain init, Spell aura & ClientSpellCast lookup (Tier 3 combat)
#include "wow/combat.h"
#include <cstdint>
#include <cstring>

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
std::int64_t sub_141484770(const void* guid, std::int64_t mask, const char* file, std::int64_t line);
void sub_1413E9D30(std::int64_t model, std::uint32_t param);
std::int64_t sub_1413FAF30(std::int64_t model, std::int64_t mode);
void sub_140A0A3F0(void* sound_params);
std::uint8_t cfgrt_14157b5d0(std::int64_t model);
std::uint8_t cfgrt_14157b5f0(std::int64_t model);
std::uint8_t cfg24_14157b610(std::int64_t model);
void sub_14157A760(std::int64_t model, std::int32_t* out_mat);
void sub_14157A7E0(std::int64_t model, std::int32_t* out_mat);
std::int8_t cfgmm_14157b5a0(std::int64_t cat, std::int64_t mat);
void sub_14020B190(std::uintptr_t ptr, const char* tag, std::uint32_t line);
void sub_1409C4F40(void* sound_params);
void sub_141421C50(std::int64_t unit);
std::uint8_t sub_14140BCD0(std::int64_t caster, std::uint32_t ev0, std::uint32_t ev1);
void sub_14139E920(void* target, void* guid, std::uint8_t a3, std::uint8_t a4, std::uint8_t a5);
std::int32_t sub_141311D60();
void sub_14131A2C0(std::int64_t visual, std::uint32_t idx, std::int64_t mode);
void sub_142362B20(void* pool, std::int64_t node, std::int64_t a3, std::int64_t a4);
std::uint32_t db2_get_u32_1412b2230(std::int64_t rec);
void sub_14152B290(std::uint32_t sound_id, std::int64_t a2, void* params, std::int32_t a4,
                   std::int32_t a5, std::uint8_t a6, std::int64_t a7);
std::uint32_t sub_14139C500(std::int64_t rec, std::int64_t idx);
void sub_1413EC8D0(std::int64_t model);
std::uint8_t cfgrt_1412d7710(void* unit, std::int64_t a2);
void sub_1412E59B0(void* unit);
void sub_1413EB9A0(std::int64_t model, std::uint8_t a2, std::int32_t anim, std::int32_t a4, std::int32_t a5);
void sub_1413ED980(std::int64_t model, std::uint32_t param);
std::int32_t sub_14140BBF0(std::int64_t unit, std::uint8_t a2, std::uint8_t a3);
void sub_14157A090(std::int32_t sound_id, std::int32_t a2, std::uint8_t crit, std::uint8_t is_player, std::int64_t model);
void sub_1413FBF00(std::int64_t model, std::uint8_t hand, std::int64_t a3, std::int64_t a4);
void kbr_1413ea960(std::int64_t model, std::uint32_t param);

std::int64_t sub_1402133E0(std::int64_t a1, std::int64_t a2, std::int64_t a3);
std::int64_t sub_1408638B0(void* db, std::uint32_t id, std::int64_t a3, void* out_flag);
std::int32_t* sub_141A4D9B0(std::int32_t* out, std::int64_t t);
std::uint16_t db2_get_u16_1406089f0(std::int64_t rec);
void sub_1410ED2F0(void* vec, std::uint32_t count);
std::int64_t sub_14088A190();
std::int32_t db2_get_bitfield_64(std::int64_t db, std::int64_t rec);
float db2_w5_cflt_14060faa0(std::int64_t rec);
std::int64_t sub_1409D1CA0();
void sub_1409CEB50(std::int64_t handle, std::uint32_t vis_id, const void* g1, const void* g2,
                   std::int64_t xform, const std::int32_t* t0, const std::int32_t* t1, std::int32_t a8);
void sub_1409D09F0(std::int64_t handle, const void* mat);
float* cfg27_1409d2c40();
void sub_1409D2130(float** ptr);
std::uint32_t db2_w5_cu32_1410e2140(std::int64_t rec);
std::uint8_t sub_14020A9A0(std::int64_t arg);
std::int64_t sub_141484700(const void* guid, std::uint32_t flags, const char* file, std::int64_t line);
void sub_140238A80(void* vec, std::uint32_t count);
void cfg28_14153da70(std::uint32_t id, std::int64_t a2);
void sub_141539D00(void* out_id, std::uint32_t kit_id, std::int64_t pts, void* params, void* vec, std::int32_t a6);

void sub_140A9A2C0(void* pkt);
void cfgrt_1402bd910(void* pkt);
std::uint8_t sub_1410BFC50(std::uint32_t spell_id);
std::int64_t cfg2_1411077e0(std::uint32_t spell_id, std::uint32_t* out_cnt);
std::uint32_t db2_get_m2u32_1410b9060(std::int64_t rec);
std::uint32_t sub_14027DF70(std::int64_t rec, std::int64_t idx);
void sub_140A99160(void* pkt);
std::uint32_t db2_w5_cu32_1410b5a50(std::int64_t rec);
std::uint8_t sub_142525210(std::uint32_t eff_type);
std::int64_t sub_1423759E0(std::uint32_t spell_id);
std::uint32_t cond_wrap_1412ce830(std::int64_t unit);
std::uint8_t sub_14110FE60(std::uint32_t spell_id, std::int64_t aura);
std::uint32_t db2_get_m2u32_1410b4f70(std::int64_t rec);
std::uint16_t sub_14027C420(std::int64_t rec);
void sub_1412E6FB0(std::int64_t unit);
void sub_141768180();
void cfgrt_1412ec130(std::int64_t unit);
void sub_141099200();
std::int64_t sub_1413BDF20(std::int64_t unit);
std::int64_t sub_14071CF80();
std::int64_t cfg2_1412c93a0();
void sub_1413BF110(std::int64_t mount);
std::uint32_t sub_14026D870(void* flag, std::int64_t mask);
void sub_140A7F950(void* pkt);
std::int64_t sub_1413BDF00(std::int64_t unit, std::uint32_t seat);
std::uint32_t db2_get_m2u32_14026b480(std::int64_t rec);
std::uint8_t cfgmm_142376580(std::int64_t spell_rec, std::int64_t attr_idx, std::int64_t mask);
std::uint8_t sub_1412726E0(std::int64_t unit, std::int64_t a2);
std::int64_t sub_141650940();

void sub_1406EE840(void* map, void* out_it, const void* key);
std::int64_t sub_142362A20(void* pool, std::int32_t a2, const char* tag, std::int32_t line, std::int32_t a5);
void sub_1410F5220(std::int64_t cast);
std::uint32_t sub_14110E370(std::uint32_t spell_id, std::uint32_t kit_id, const void* caster, std::int64_t a4);
std::uint8_t sub_14110FEE0(std::uint32_t spell_id, std::int64_t eff);
void sub_1410ACF20(void* out_guid, const void* in_guid);
void sub_1410F4CC0(void* map, void* out_it, const void* pair);
void sub_141101880(std::int64_t cast, std::uint8_t state);
std::uint32_t db2_w5_cu32_1410b5870(std::int64_t rec);
const std::uint64_t* sub_141268770();
std::int32_t sub_14097AA80(std::int64_t a1);
void sub_1410F4F00(void* map, void* out_it, const void* pair);

extern std::uint8_t off_1427C3858[];
extern std::uint32_t dword_1427BD3C0[];
extern std::uint8_t unk_142F9D200[];
extern std::uint64_t xmmword_142F42010[2];
extern std::uint8_t qword_142D16920[];
extern std::uint8_t qword_142CD7800[];
extern std::uint8_t qword_142CFA990[];
extern std::uint8_t qword_142CD3FD0[];
extern std::uint32_t dword_1431B4E68;
extern std::uint32_t dword_1426F7330[];
extern std::uint8_t dword_142B78DE0[];
extern std::uintptr_t qword_142CBCF40;
extern std::uintptr_t qword_142F405B0;
extern std::uint8_t qword_142BA5660[];
extern std::uintptr_t qword_142BA5668;
extern std::uint64_t qword_142BA5670;
extern std::uint8_t unk_142F40620[];
extern std::uint8_t qword_142BA56A0[];
extern std::uint8_t qword_142BA56C0[];
extern std::uintptr_t qword_142F40590[];
extern std::int32_t dword_142F406E8;
}

static std::int32_t w98_combat_db2_hash_col(std::int64_t db, std::int64_t rec,
                                            std::ptrdiff_t field_off, std::size_t map_slot,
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
                std::uint64_t key = static_cast<std::uint64_t>(static_cast<std::int64_t>(db2_get_bitfield_64(db, rec)));
                std::uintptr_t maps = w98_at<std::uintptr_t>(d, 88);
                std::uint64_t cap = w98_at<std::uint64_t>(maps, static_cast<std::ptrdiff_t>(8 * map_slot));
                std::uintptr_t tbl = w98_at<std::uintptr_t>(maps, static_cast<std::ptrdiff_t>(8 * (map_slot + 1)));
                std::uint64_t h = key ^ (key >> 33);
                h *= 0xFF51AFD7ED558CCDULL;
                h ^= (h >> 33);
                h *= 0xC4CEB9FE1A85EC53ULL;
                h ^= (h >> 33);
                std::uint64_t idx = (cap - 1) & h;
                std::uint64_t probe = 0;
                std::uint64_t has_tomb = w98_at<std::uint64_t>(maps, static_cast<std::ptrdiff_t>(8 * (map_slot + 3)));
                while (true) {
                    std::int32_t k = w98_at<std::int32_t>(tbl, static_cast<std::ptrdiff_t>(8 * idx));
                    if (k == -2) return static_cast<std::int32_t>(bit_off);
                    if ((!has_tomb || k != -3) && k == static_cast<std::int32_t>(key)) {
                        return w98_at<std::int32_t>(tbl, static_cast<std::ptrdiff_t>(8 * idx + 4));
                    }
                    idx = (cap - 1) & (++probe + idx);
                }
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

static void w98_unlink_combat_node(std::uintptr_t node) {
    for (int pass = 0; pass < 2; ++pass) {
        std::uintptr_t next = w98_at<std::uintptr_t>(node, 0);
        if (!next) continue;
        std::uintptr_t prev = w98_at<std::uintptr_t>(node, 8);
        std::uintptr_t prev_slot = ((prev & 1) != 0 || !prev)
            ? (prev & ~std::uintptr_t(1))
            : (prev + static_cast<std::int32_t>(node) - w98_at<std::int32_t>(next, 8));
        w98_at<std::uintptr_t>(prev_slot, 0) = next;
        w98_at<std::uintptr_t>(next, 8) = prev;
        w98_at<std::uintptr_t>(node, 0) = 0;
        w98_at<std::uintptr_t>(node, 8) = 0;
    }
}

static std::int8_t w98_resolve_weapon_material(std::int64_t model, std::int64_t cat) {
    std::int32_t mat = 7;
    if (cfgrt_14157b5d0(model)) {
        mat = 0;
    } else if (cfgrt_14157b5f0(model)) {
        sub_14157A760(model, &mat);
    } else if (cfg24_14157b610(model)) {
        sub_14157A7E0(model, &mat);
    }
    if (mat > 7) mat = 7;
    std::int8_t res = cfgmm_14157b5a0(cat, mat);
    return (res == -1) ? 22 : res;
}

// 0x14139E440 (2057B) [IDA 0x14139D840]
void UnitCombatHandleAnimEvent(std::int64_t a1, std::uint32_t* a2, std::int64_t a3,
                               std::int64_t a4, std::uint8_t a5, std::uint8_t a6) {
    (void)a4;
    std::uintptr_t unit = static_cast<std::uintptr_t>(a1);
    std::uintptr_t node = w98_at<std::uintptr_t>(unit, 6984);
    std::int64_t caster = 0;
    std::uintptr_t target = 0;
    if ((node & 1) != 0 || !node) {
        node = 0;
    } else {
        caster = sub_141484770(
            reinterpret_cast<const void*>(node + 16), 8,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitCombat_C.cpp",
            821);
        target = static_cast<std::uintptr_t>(sub_141484770(
            reinterpret_cast<const void*>(node + 32), 8,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitCombat_C.cpp",
            822));
    }

    std::uint32_t tag = a2[2];
    if (tag <= 0x48414324U) {
        if (tag != 0x48414324U) {
            if (((tag - 0x30484124U) & 0xFCFFFFFFU) != 0) {
                if (tag == 0x41574224U) {
                    sub_1413E9D30(w98_at<std::int64_t>(unit, 8), a2[1]);
                }
                return;
            }
            std::int64_t hit_rec = caster ? sub_1413FAF30(w98_at<std::int64_t>(static_cast<std::uintptr_t>(caster), 8), 0) : 0;
            if (node && w98_at<std::uint32_t>(node, 52) && hit_rec && a5) {
                std::uint8_t snd[224];
                sub_140A0A3F0(snd);
                snd[0] = static_cast<std::uint8_t>(w98_resolve_weapon_material(w98_at<std::int64_t>(unit, 8), 5));
                std::uintptr_t guid_src = w98_at<std::uintptr_t>(unit, 16);
                std::memcpy(snd + 184, reinterpret_cast<const void*>(guid_src), 16);
                w98_at<std::uintptr_t>(snd, 144) = reinterpret_cast<std::uintptr_t>(off_1427C3858);
                w98_at<std::uint8_t>(snd, 223) = (w98_at<std::uint32_t>(guid_src, 20) & 2) != 0 ? 1 : 0;
                std::int64_t hit_idx = -1;
                if (tag == 0x30484124U) hit_idx = 0;
                else if (tag == 0x31484124U) hit_idx = 1;
                else if (tag == 0x32484124U) hit_idx = 2;
                else if (tag == 0x33484124U) hit_idx = 3;
                if (hit_idx >= 0) {
                    std::uint32_t sid = sub_14139C500(hit_rec, hit_idx);
                    sub_14152B290(sid, a3, snd, 0, 0, 0, 0);
                }
                w98_at<std::uint32_t>(node, 48) |= 0x200000U;
                sub_1409C4F40(snd);
            }
        }

        if (!caster && !target && a5) {
            if ((dword_1427BD3C0[w98_at<std::uint8_t>(unit, 32)] & 0x10) != 0) {
                sub_141421C50(a1);
            } else {
                std::int64_t hit_rec = sub_1413FAF30(w98_at<std::int64_t>(unit, 8), 1);
                if (hit_rec) {
                    std::uint8_t snd[224];
                    sub_140A0A3F0(snd);
                    std::uintptr_t guid_src = w98_at<std::uintptr_t>(unit, 16);
                    std::memcpy(snd + 184, reinterpret_cast<const void*>(guid_src), 16);
                    w98_at<std::uintptr_t>(snd, 144) = reinterpret_cast<std::uintptr_t>(off_1427C3858);
                    w98_at<std::uint8_t>(snd, 223) = (w98_at<std::uint32_t>(guid_src, 20) & 2) != 0 ? 1 : 0;
                    snd[0] = static_cast<std::uint8_t>(w98_resolve_weapon_material(w98_at<std::int64_t>(unit, 8), 6));
                    std::uint32_t sid = db2_get_u32_1412b2230(hit_rec);
                    sub_14152B290(sid, a3, snd, 0, 0, 0, 0);
                    sub_1409C4F40(snd);
                }
            }
        }

        if (node) {
            if (target) {
                std::uint8_t hit_flag = sub_14140BCD0(caster, a2[0], a2[1]);
                sub_14139E920(reinterpret_cast<void*>(target), reinterpret_cast<void*>(node + 16), a5, a6, hit_flag);
            }
            if (caster) {
                std::int32_t state = w98_at<std::int32_t>(node, 284);
                if ((state & 0xFFFFFFF9) == 0 && state != 4) {
                    std::int64_t vis = w98_at<std::int64_t>(unit, 6608);
                    if (vis) {
                        std::int32_t cnt = sub_141311D60();
                        for (std::int32_t i = 0; i < cnt; ++i) {
                            sub_14131A2C0(vis, static_cast<std::uint32_t>(i), 2);
                        }
                    }
                }
            }
            w98_unlink_combat_node(node);
            sub_142362B20(unk_142F9D200, static_cast<std::int64_t>(node), 0, 0);
        }
        return;
    }

    switch (tag) {
        case 0x48544424U: {
            sub_1413EC8D0(w98_at<std::int64_t>(unit, 8));
            using fn_t = void (*)(std::int64_t, std::int64_t);
            w98_at<fn_t>(w98_at<std::uintptr_t>(unit, 0), 592)(a1, 0);
            break;
        }
        case 0x50504324U: {
            if (node && target && (w98_at<std::uint8_t>(w98_at<std::uintptr_t>(target, 392), 360) & 1) == 0) {
                using fn_t = std::uint32_t (*)(std::uintptr_t);
                if (w98_at<fn_t>(w98_at<std::uintptr_t>(target, 0), 928)(target) != 7) {
                    std::int32_t st = w98_at<std::int32_t>(node, 284);
                    std::uintptr_t mv = w98_at<std::uintptr_t>(target, 6232);
                    bool can_react = (!mv || (w98_at<std::uint32_t>(mv, 232) & 0x200000U) == 0) &&
                                     !cfgrt_1412d7710(reinterpret_cast<void*>(target), 0);
                    if (st == 3) {
                        if (can_react) {
                            sub_1412E59B0(reinterpret_cast<void*>(target));
                            w98_at<std::uint32_t>(node, 48) &= ~2U;
                            return;
                        }
                    } else if (st == 2 || st == 8) {
                        if (can_react) {
                            sub_1413EB9A0(w98_at<std::int64_t>(target, 8), 3, 30, 0, 0);
                        }
                    } else {
                        if (!w98_at<std::uint32_t>(node, 296)) return;
                        if (can_react) {
                            sub_1413EB9A0(w98_at<std::int64_t>(target, 8), 2, 24, 0, 0);
                            w98_at<std::uint32_t>(node, 48) &= ~2U;
                            return;
                        }
                    }
                    w98_at<std::uint32_t>(node, 48) &= ~2U;
                }
            }
            break;
        }
        case 0x50574224U:
            sub_1413ED980(w98_at<std::int64_t>(unit, 8), a2[1]);
            break;
        case 0x53534324U: {
            if (node && caster) {
                std::int32_t st = w98_at<std::int32_t>(node, 284);
                if ((st & 0xFFFFFFF9) != 0 || st == 4) {
                    std::uint32_t nflags = w98_at<std::uint32_t>(node, 48);
                    std::int32_t sid = sub_14140BBF0(a1, static_cast<std::uint8_t>((~(nflags >> 2)) & 1),
                                                     static_cast<std::uint8_t>((nflags >> 9) & 1));
                    if (!a5) return;
                    if (sid) {
                        if (!w98_at<std::uint32_t>(node, 284)) return;
                        std::uint8_t is_player = (w98_at<std::uint64_t>(node, 16) == xmmword_142F42010[0] &&
                                                  w98_at<std::uint64_t>(node, 24) == xmmword_142F42010[1]) ? 1 : 0;
                        std::uint8_t crit = (w98_at<std::uint32_t>(node, 48) & 0x10) != 0 ? 1 : 0;
                        sub_14157A090(sid, static_cast<std::int32_t>(a3), crit, is_player,
                                      w98_at<std::int64_t>(static_cast<std::uintptr_t>(caster), 8));
                    }
                } else if (!a5) {
                    return;
                }
                if (w98_at<std::uint32_t>(node, 284)) {
                    std::uint8_t hand = ((w98_at<std::uint32_t>(node, 48) & 0x200) != 0) ? 2 : 1;
                    sub_1413FBF00(w98_at<std::int64_t>(unit, 8), hand, 0, 1);
                }
            }
            break;
        }
        case 0x53574224U:
            kbr_1413ea960(w98_at<std::int64_t>(unit, 8), a2[1]);
            break;
        default:
            break;
    }
}

// 0x1410E67A8 (2019B) [IDA 0x1410E5BA8]
void ProceduralVisualInitChain(std::int64_t a1, std::int64_t a2, std::int64_t a3) {
    std::uintptr_t pv = static_cast<std::uintptr_t>(a1);
    std::int64_t now_t = sub_1402133E0(a1, a2, a3);
    std::uint8_t db_flag = 0;
    std::int64_t rec = sub_1408638B0(qword_142D16920, w98_at<std::uint32_t>(pv, 256), 0, &db_flag);
    std::int32_t tmp_time = 0;
    std::int32_t* t_ptr = sub_141A4D9B0(&tmp_time, now_t);
    std::int32_t cur_time = db2_get_u16_1406089f0(rec) + *t_ptr;
    std::uint8_t chain_flags = w98_at<std::uint8_t>(pv, 212);
    w98_at<std::int32_t>(pv, 112) = cur_time;

    std::uint64_t n_targets = w98_at<std::uint64_t>(pv, 224);
    std::uintptr_t dst_guids = w98_at<std::uintptr_t>(pv, 24);
    std::uintptr_t src_guids = w98_at<std::uintptr_t>(pv, 216);
    if ((w98_at<std::uint8_t>(pv, 240) & 8) == 0) {
        for (std::uint64_t i = 0; i < n_targets; ++i) {
            std::memcpy(reinterpret_cast<void*>(dst_guids + 16 * (i + 1)),
                        reinterpret_cast<const void*>(src_guids + 16 * (n_targets - i - 1)), 16);
        }
    } else {
        std::memcpy(reinterpret_cast<void*>(dst_guids + 16 * n_targets),
                    reinterpret_cast<const void*>(src_guids), 16);
        for (std::uint64_t i = 0; i + 1 < n_targets; ++i) {
            std::memcpy(reinterpret_cast<void*>(dst_guids + 16 * (i + 1)),
                        reinterpret_cast<const void*>(src_guids + 16 * (n_targets - i - 2)), 16);
        }
    }

    std::uint64_t start_vec[3] = {0, 0, 0};
    std::uint64_t end_vec[3] = {0, 0, 0};
    std::uint32_t node_cnt = w98_at<std::uint32_t>(pv, 16);
    sub_1410ED2F0(start_vec, node_cnt);
    sub_1410ED2F0(end_vec, node_cnt);

    std::uint32_t seg_cnt = w98_at<std::uint32_t>(pv, 80);
    std::uintptr_t starts = static_cast<std::uintptr_t>(start_vec[0]);
    std::uintptr_t ends = static_cast<std::uintptr_t>(end_vec[0]);
    for (std::uint32_t i = 0; i < seg_cnt; ++i) {
        std::uintptr_t segs = w98_at<std::uintptr_t>(pv, 88);
        std::uint16_t from_idx = (chain_flags & 4) ? 0 : static_cast<std::uint16_t>(i);
        w98_at<std::int32_t>(segs, 16 * i + 12) = -1;
        w98_at<std::int32_t>(segs, 16 * i) = -1;
        std::uint16_t to_idx = 0;
        if ((w98_at<std::uint8_t>(pv, 240) & 4) != 0) {
            to_idx = w98_at<std::uint16_t>(pv, 224);
        } else {
            to_idx = static_cast<std::uint16_t>(i + 1);
            std::uintptr_t g_a = w98_at<std::uintptr_t>(pv, 24) + 16 * from_idx;
            std::uintptr_t g_b = w98_at<std::uintptr_t>(pv, 24) + 16 * to_idx;
            if (w98_at<std::uint64_t>(g_a, 0) == w98_at<std::uint64_t>(g_b, 0) &&
                w98_at<std::uint64_t>(g_a, 8) == w98_at<std::uint64_t>(g_b, 8) &&
                w98_at<std::uint32_t>(pv, 164) == w98_at<std::uint32_t>(pv, 168)) {
                continue;
            }
        }
        w98_at<std::uint16_t>(segs, 16 * i) = from_idx;
        w98_at<std::uint16_t>(segs, 16 * i + 2) = to_idx;
        w98_at<std::int32_t>(segs, 16 * i + 4) = cur_time;

        std::int32_t seg_end = 0;
        if ((w98_at<std::uint8_t>(pv, 240) & 1) != 0 && w98_at<std::int32_t>(pv, 172) != 0) {
            seg_end = w98_at<std::int32_t>(pv, 172) + cur_time;
        } else {
            std::int32_t dur = w98_combat_db2_hash_col(sub_14088A190(), rec, 80, 15, 72, 12);
            seg_end = dur + cur_time;
        }
        w98_at<std::int32_t>(segs, 16 * i + 8) = seg_end;
        if (seg_end - w98_at<std::int32_t>(pv, 112) >= 0) {
            w98_at<std::int32_t>(pv, 112) = seg_end;
        }
        std::int32_t& s_slot = w98_at<std::int32_t>(starts, 4 * (i + 1));
        if (!s_slot || s_slot - cur_time >= 0) {
            s_slot = cur_time;
        }
        std::int32_t& e_slot = w98_at<std::int32_t>(ends, 4 * (i + 1));
        if (!e_slot || seg_end - s_slot >= 0) {
            e_slot = seg_end;
        }
        cur_time += static_cast<std::int32_t>(db2_w5_cflt_14060faa0(rec));
    }

    float mat0[16] = {1,0,0,0, 0,1,0,0, 0,0,1,0,
                      w98_at<float>(pv, 176), w98_at<float>(pv, 180), w98_at<float>(pv, 184), 1.0f};
    std::int64_t h0 = sub_1409D1CA0();
    std::uintptr_t handles = w98_at<std::uintptr_t>(pv, 56);
    w98_at<std::int64_t>(handles, 0) = h0;
    std::int32_t t_start = cur_time;
    std::int32_t t_end = w98_at<std::int32_t>(pv, 112);
    std::uintptr_t gbase = w98_at<std::uintptr_t>(pv, 24);
    sub_1409CEB50(h0, w98_at<std::uint32_t>(pv, 164),
                  reinterpret_cast<const void*>(gbase), reinterpret_cast<const void*>(gbase + 16),
                  0, &t_start, &t_end, 0);
    w98_at<std::uint32_t>(static_cast<std::uintptr_t>(h0), 8) |= 0x1000000U;
    sub_1409D09F0(h0, mat0);

    float* xform = nullptr;
    if ((chain_flags & 1) != 0) {
        xform = cfg27_1409d2c40();
        xform[12] += w98_at<float>(pv, 200);
        xform[13] += w98_at<float>(pv, 204);
        xform[14] += w98_at<float>(pv, 208);
    }

    float mat1[16] = {1,0,0,0, 0,1,0,0, 0,0,1,0,
                      w98_at<float>(pv, 188), w98_at<float>(pv, 192), w98_at<float>(pv, 196), 1.0f};
    std::uint32_t h_cnt = w98_at<std::uint32_t>(pv, 48);
    for (std::uint32_t i = 1; i < h_cnt; ++i) {
        std::uintptr_t src_g = w98_at<std::uintptr_t>(pv, 24) + ((chain_flags & 4) ? 0 : 16 * (i - 1));
        std::int64_t hi = sub_1409D1CA0();
        w98_at<std::int64_t>(w98_at<std::uintptr_t>(pv, 56), 8 * i) = hi;
        std::int32_t ts = w98_at<std::int32_t>(starts, 4 * i);
        std::int32_t te = w98_at<std::int32_t>(ends, 4 * i);
        sub_1409CEB50(hi, w98_at<std::uint32_t>(pv, 168),
                      reinterpret_cast<const void*>(w98_at<std::uintptr_t>(pv, 24) + 16 * i),
                      reinterpret_cast<const void*>(src_g),
                      reinterpret_cast<std::int64_t>(xform), &ts, &te, 0);
        w98_at<std::uint32_t>(static_cast<std::uintptr_t>(hi), 8) |= 0x1000000U;
        sub_1409D09F0(hi, mat1);
    }
    sub_1409D2130(&xform);

    if (rec && db2_w5_cu32_1410e2140(rec)) {
        std::uint16_t first_idx = w98_at<std::uint16_t>(w98_at<std::uintptr_t>(pv, 88), 0);
        if (first_idx < w98_at<std::uint32_t>(pv, 16)) {
            std::int64_t obj = sub_141484700(
                reinterpret_cast<const void*>(w98_at<std::uintptr_t>(pv, 24) + 16 * first_idx),
                sub_14020A9A0(first_idx),
                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\ProceduralVisuals.cpp",
                3516);
            if (obj) {
                std::uint64_t pts_vec[3] = {0, 0, 0};
                sub_140238A80(pts_vec, w98_at<std::uint32_t>(pv, 80) + 1);
                float pos[4] = {};
                using get_pos_t = void (*)(std::uintptr_t, float*);
                std::uintptr_t comp = w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(obj), 48);
                w98_at<get_pos_t>(w98_at<std::uintptr_t>(comp, 0), 8)(comp, pos);
                std::memcpy(reinterpret_cast<void*>(pts_vec[0]), pos, 12);
                bool all_ok = true;
                for (std::uint32_t i = 0; i < w98_at<std::uint32_t>(pv, 80); ++i) {
                    std::uint16_t next_idx = w98_at<std::uint16_t>(w98_at<std::uintptr_t>(pv, 88), 16 * i + 2);
                    if (next_idx >= w98_at<std::uint32_t>(pv, 16)) { all_ok = false; break; }
                    std::int64_t obj2 = sub_141484700(
                        reinterpret_cast<const void*>(w98_at<std::uintptr_t>(pv, 24) + 16 * next_idx),
                        sub_14020A9A0(next_idx),
                        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\ProceduralVisuals.cpp",
                        3529);
                    if (!obj2) { all_ok = false; break; }
                    std::uintptr_t c2 = w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(obj2), 48);
                    w98_at<get_pos_t>(w98_at<std::uintptr_t>(c2, 0), 8)(c2, pos);
                    std::memcpy(reinterpret_cast<void*>(pts_vec[0] + 12 * (i + 1)), pos, 12);
                }
                if (all_ok) {
                    std::uint8_t snd[400];
                    sub_140A0A3F0(snd);
                    w98_at<std::int32_t>(snd, 36) = 128;
                    w98_at<std::int32_t>(snd, 56) = 1;
                    w98_at<std::int32_t>(snd, 312) = 8;
                    snd[341] = 1;
                    cfg28_14153da70(w98_at<std::uint32_t>(pv, 260), 0);
                    sub_141539D00(reinterpret_cast<void*>(pv + 260), db2_w5_cu32_1410e2140(rec),
                                  static_cast<std::int64_t>(pts_vec[0]), snd, pts_vec, -12345);
                    sub_1409C4F40(snd);
                }
                if ((pts_vec[2] & 0x8000000000000000ULL) == 0) {
                    sub_14020B190(static_cast<std::uintptr_t>(pts_vec[0]), ".?AVC3Vector@@", 0xFFFFFFFAU);
                }
            }
        }
    }

    if ((end_vec[2] & 0x8000000000000000ULL) == 0) {
        sub_14020B190(static_cast<std::uintptr_t>(end_vec[0]), ".?AU?$TaggedTimeValue@USceneTimeMsTag@World@@@@", 0xFFFFFFFAU);
    }
    if ((start_vec[2] & 0x8000000000000000ULL) == 0) {
        sub_14020B190(static_cast<std::uintptr_t>(start_vec[0]), ".?AU?$TaggedTimeValue@USceneTimeMsTag@World@@@@", 0xFFFFFFFAU);
    }
}

// 0x1410C5724 (1992B) [IDA 0x1410C4B24]
void SpellClientHandleAuraApplied(std::uint32_t a1, std::int64_t a2, std::int32_t a3) {
    if (!a2) return;
    std::uintptr_t unit = static_cast<std::uintptr_t>(a2);
    if ((dword_1427BD3C0[w98_at<std::uint8_t>(unit, 32)] & 0x20) == 0) {
        if (sub_1410BFC50(a1)) {
            std::uint8_t pkt[64];
            sub_140A9A2C0(pkt);
            std::memcpy(pkt + 32, reinterpret_cast<const void*>(w98_at<std::uintptr_t>(unit, 16)), 16);
            w98_at<std::uint32_t>(pkt, 48) = a1;
            cfgrt_1402bd910(pkt);
        }
        return;
    }

    std::uintptr_t fields = w98_at<std::uintptr_t>(unit, 392);
    if ((w98_at<std::uint64_t>(fields, 56) >> 58) != 0) return;

    std::uint32_t eff_cnt = 0;
    std::int64_t eff_list = cfg2_1411077e0(a1, &eff_cnt);
    std::uintptr_t eff_arr = w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(eff_list), 8);

    for (std::uint32_t i = 0; i < eff_cnt; ++i) {
        std::int64_t eff = w98_at<std::int64_t>(eff_arr, 8 * i);
        if (!eff) continue;
        if (sub_142525210(db2_get_m2u32_1410b9060(eff))) {
            std::uint32_t id = sub_14027DF70(eff, 1);
            std::uint64_t dummy = 0;
            std::int64_t rec = sub_1408638B0(qword_142CD7800, id, 0, &dummy);
            if (rec) {
                std::uint32_t target_id = sub_14027DF70(eff, 0);
                if (db2_w5_cu32_1410b5a50(rec) == 5) {
                    std::uint64_t g_hi = w98_at<std::uint64_t>(fields, 40);
                    std::uint32_t entry = static_cast<std::uint32_t>((g_hi >> 6) & 0x7FFFFF);
                    std::uint32_t gtype = static_cast<std::uint32_t>(g_hi >> 58);
                    if (gtype != 8 && gtype != 9) entry = 0;
                    if (entry == target_id) {
                        std::uint8_t pkt[64];
                        sub_140A99160(pkt);
                        std::memcpy(pkt + 32, reinterpret_cast<const void*>(fields + 32), 16);
                        cfgrt_1402bd910(pkt);
                    }
                }
            }
        }
    }

    if (!sub_1410BFC50(a1)) return;
    std::int64_t spell_rec = sub_1423759E0(a1);

    if (cond_wrap_1412ce830(a2) && sub_14110FE60(a1, 36)) {
        if (qword_142CBCF40) {
            std::int64_t tbl = sub_141650940();
            std::uint32_t n = w98_at<std::uint32_t>(static_cast<std::uintptr_t>(tbl), 0);
            std::uintptr_t ptr = w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(tbl), 8);
            for (std::uint32_t k = n; k > 0; --k) {
                if (w98_at<std::uint32_t>(ptr, 8 * (k - 1)) == a1) return;
            }
        }
        for (std::uint32_t i = 0; i < eff_cnt; ++i) {
            std::int64_t eff = w98_at<std::int64_t>(eff_arr, 8 * i);
            if (eff && sub_14027C420(eff) == 36) {
                std::uint32_t form_id = sub_14027DF70(eff, 0);
                std::uint64_t dummy = 0;
                std::int64_t form = sub_1408638B0(qword_142CFA990, form_id, 0, &dummy);
                if (!form || (db2_get_m2u32_1410b4f70(form + 4) & 2) != 0) return;
                if (cond_wrap_1412ce830(a2) == form_id) {
                    sub_1412E6FB0(a2);
                    break;
                }
            }
        }
    }

    for (std::uint32_t i = 0; i < eff_cnt; ++i) {
        std::int64_t eff = w98_at<std::int64_t>(eff_arr, 8 * i);
        if (!eff) continue;
        std::uint16_t aura = sub_14027C420(eff);
        if (aura == 446) {
            dword_1431B4E68 = a1;
            sub_141768180();
        } else if (aura == 16 && (w98_at<std::uint8_t>(fields, 430) & 2) != 0) {
            std::uint32_t n_auras = w98_at<std::uint32_t>(unit, 7032);
            bool found_other = false;
            for (std::uint32_t k = 0; k < n_auras; ++k) {
                if (w98_at<std::uint32_t>(unit, 7176 + 176 * k) != a1 && sub_14110FE60(a1, 16)) {
                    found_other = true;
                    break;
                }
            }
            if (!found_other) {
                w98_at<std::uint8_t>(unit, 6428) |= 4;
                cfgrt_1412ec130(a2);
            }
        }
    }

    if (cfgmm_142376580(spell_rec, 1, 0x2000) &&
        !cfgmm_142376580(spell_rec, 1, 4) &&
        (dword_1427BD3C0[w98_at<std::uint8_t>(unit, 32)] & 0x20) != 0 &&
        sub_1412726E0(a2, 0)) {
        return;
    }

    if (a1 == 2584) sub_141099200();

    bool skip_cancel = false;
    if (sub_14110FE60(a1, 236)) {
        std::uintptr_t g_ref = (w98_at<std::uint64_t>(fields, 8) >> 58) ? fields : (fields + 16);
        using fn_t = std::uintptr_t (*)(std::int64_t);
        std::uintptr_t veh_guid = w98_at<fn_t>(w98_at<std::uintptr_t>(unit, 0), 528)(a2);
        if (w98_at<std::uint64_t>(veh_guid, 0) == w98_at<std::uint64_t>(g_ref, 0) &&
            w98_at<std::uint64_t>(veh_guid, 8) == w98_at<std::uint64_t>(g_ref, 8)) {
            std::int64_t veh = sub_141484770(
                reinterpret_cast<const void*>(veh_guid), 8,
                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\Spell_C.cpp",
                4489);
            if (veh) {
                std::int64_t seat = sub_1413BDF00(veh, w98_at<std::uint8_t>(unit, 5848));
                if (seat && (db2_get_m2u32_14026b480(seat + 24) & 0x2000000U) != 0) {
                    std::int64_t m = cfg2_1412c93a0();
                    if (m) {
                        sub_1413BF110(m);
                        if (a3 >= 0) {
                            std::uintptr_t self_g = w98_at<std::uintptr_t>(unit, 16);
                            std::uintptr_t aura_g = unit + 7144 + 176 * static_cast<std::uint32_t>(a3);
                            if (w98_at<std::uint64_t>(self_g, 0) == w98_at<std::uint64_t>(aura_g, 0) &&
                                w98_at<std::uint64_t>(self_g, 8) == w98_at<std::uint64_t>(aura_g, 8)) {
                                skip_cancel = true;
                            }
                        }
                    }
                }
            }
        }
    }

    if (skip_cancel) return;

    std::int64_t cur_mount = sub_1413BDF20(a2);
    for (std::uint32_t i = 0; i < eff_cnt; ++i) {
        std::int64_t eff = w98_at<std::int64_t>(eff_arr, 8 * i);
        if (!eff) continue;
        std::int32_t eff_type = w98_combat_db2_hash_col(sub_14071CF80(), eff, 56, 10, 48, 8);
        if (sub_142525210(static_cast<std::uint32_t>(eff_type)) && cur_mount) {
            std::int64_t db = sub_14071CF80();
            std::uintptr_t d = static_cast<std::uintptr_t>(db);
            std::uintptr_t sec = w98_at<std::uintptr_t>(d, 320);
            std::int32_t misc = 0;
            if (sec && (static_cast<std::uintptr_t>(eff) - w98_at<std::uintptr_t>(sec, 8)) <
                           static_cast<std::uint64_t>(w98_at<std::uint32_t>(sec, 48) * w98_at<std::uint32_t>(sec, 64))) {
                std::uintptr_t meta = w98_at<std::uintptr_t>(d, 16);
                if (w98_at<std::uint32_t>(meta, 584) == 4) {
                    std::uint32_t bo = w98_at<std::uint32_t>(meta, 588);
                    std::uint32_t bs = w98_at<std::uint32_t>(meta, 592);
                    std::uint64_t raw = w98_at<std::uint64_t>(static_cast<std::uintptr_t>(eff), static_cast<std::ptrdiff_t>(bo >> 3));
                    std::uint32_t idx = static_cast<std::uint32_t>((raw << (64 - bs - (bo & 7))) >> (64 - bs));
                    std::uintptr_t arr = w98_at<std::uintptr_t>(w98_at<std::uintptr_t>(d, 64), 192);
                    misc = w98_at<std::int32_t>(arr, 8 * static_cast<std::ptrdiff_t>(idx));
                }
            } else {
                misc = w98_at<std::int32_t>(static_cast<std::uintptr_t>(eff), static_cast<std::ptrdiff_t>(dword_1426F7330[24]));
            }
            if (w98_at<std::int32_t>(w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(cur_mount), 16), 16) == misc) {
                std::int64_t m = cfg2_1412c93a0();
                if (m && sub_14026D870(dword_142B78DE0, 0x2000000)) {
                    sub_1413BF110(m);
                }
            }
        }
    }

    std::uint8_t pkt[64];
    sub_140A7F950(pkt);
    w98_at<std::uint32_t>(pkt, 32) = a1;
    std::memset(pkt + 40, 0, 16);
    if (a3 >= 0 && a3 < w98_at<std::int32_t>(unit, 7032)) {
        std::memcpy(pkt + 40, reinterpret_cast<const void*>(unit + 7144 + 176 * static_cast<std::uint32_t>(a3)), 16);
    }
    cfgrt_1402bd910(pkt);
}

// 0x141102EC7 (1622B) [IDA 0x1411022C7]
std::int64_t ClientSpellCastCreateOrFind(std::uint64_t* a1, std::uint32_t a2, std::uint32_t a3,
                                         std::int64_t a4, std::uint64_t* a5, std::uint64_t* a6,
                                         std::int64_t a7) {
    if (!a1[0] && !a1[1]) return 0;

    std::int64_t cast = 0;
    bool from_active_list = false;
    if (a2) {
        std::uintptr_t head = reinterpret_cast<std::uintptr_t>(&qword_142F405B0);
        for (std::uintptr_t it = qword_142F405B0; it != head; it = w98_at<std::uintptr_t>(it, 0)) {
            std::uintptr_t cand = it - 8;
            if (a1[0] == w98_at<std::uint64_t>(cand, 88) && a1[1] == w98_at<std::uint64_t>(cand, 96)) {
                cast = static_cast<std::int64_t>(cand);
                from_active_list = true;
                break;
            }
        }
    }

    std::uint64_t tmp_pair[3] = {};
    std::uint64_t tmp_out[4] = {};
    if (!from_active_list) {
        sub_1406EE840(qword_142BA5660, tmp_pair, a1);
        cast = tmp_pair[0] ? w98_at<std::int64_t>(static_cast<std::uintptr_t>(tmp_pair[0]), 24) : 0;
        if (!cast) {
            cast = sub_142362A20(unk_142F40620, 0, ".?AVClientSpellCast@@", -2, 1);
            sub_1410F5220(cast);
            w98_at<std::int64_t>(static_cast<std::uintptr_t>(cast), 976) = a7;
        }
    }

    std::uintptr_t c = static_cast<std::uintptr_t>(cast);
    if (!w98_at<std::uint8_t>(c, 752)) {
        sub_1406EE840(qword_142BA5660, tmp_pair, a6);
        std::int64_t parent = tmp_pair[0] ? w98_at<std::int64_t>(static_cast<std::uintptr_t>(tmp_pair[0]), 24) : 0;
        if ((a1[0] == a6[0] && a1[1] == a6[1]) || parent == cast) parent = 0;

        std::uint32_t vis_id = sub_14110E370(a2, a3, reinterpret_cast<const void*>(a4), 0);
        std::uint8_t flag = 0;
        std::int64_t vis_rec = sub_1408638B0(qword_142CD3FD0, vis_id, 0, &flag);
        std::int64_t srec = sub_1423759E0(a2);
        bool is_item_attr = cfgmm_142376580(srec, 8, 0x1000000) &&
                            ((w98_at<std::uint64_t>(static_cast<std::uintptr_t>(a4), 8) >> 58) == 2);
        bool is_special = sub_14110FEE0(a2, 18) || sub_14110FEE0(a2, 113);

        bool linked_parent = false;
        if (parent) {
            std::uintptr_t p = static_cast<std::uintptr_t>(parent);
            if ((w98_at<std::uint8_t>(p, 864) & 8) != 0 && vis_rec &&
                (db2_w5_cu32_1410b5870(vis_rec + 24) & 0x2000000U) != 0) {
                tmp_pair[0] = a6[0]; tmp_pair[1] = a6[1];
                std::uint64_t gt = tmp_pair[1] >> 58;
                if (gt != 47 && gt != 0) {
                    std::uint64_t z[2] = {0, 0};
                    sub_1410ACF20(tmp_out, z);
                    tmp_pair[0] = tmp_out[0]; tmp_pair[1] = tmp_out[1];
                }
                tmp_pair[2] = static_cast<std::uint64_t>(cast);
                sub_1410F4CC0(qword_142BA56A0, tmp_out, tmp_pair);
                w98_at<std::uint64_t>(c, 840) = a6[0];
                w98_at<std::uint64_t>(c, 848) = a6[1];
                sub_141101880(cast, 1);
                w98_at<std::uint8_t>(c, 864) ^= (w98_at<std::uint8_t>(c, 864) ^ w98_at<std::uint8_t>(p, 864)) & 4;
                w98_at<std::uint8_t>(c, 864) ^= (w98_at<std::uint8_t>(p, 864) ^ w98_at<std::uint8_t>(c, 864)) & 8;
                linked_parent = true;
            } else if ((w98_at<std::uint8_t>(p, 865) & 1) == 0 && vis_rec &&
                       (db2_w5_cu32_1410b5870(vis_rec + 24) & 0x1000000U) != 0) {
                tmp_pair[0] = a6[0]; tmp_pair[1] = a6[1];
                std::uint64_t gt = tmp_pair[1] >> 58;
                if (gt != 47 && gt != 0) {
                    std::uint64_t z[2] = {0, 0};
                    sub_1410ACF20(tmp_out, z);
                    tmp_pair[0] = tmp_out[0]; tmp_pair[1] = tmp_out[1];
                }
                tmp_pair[2] = static_cast<std::uint64_t>(cast);
                sub_1410F4CC0(qword_142BA56C0, tmp_out, tmp_pair);
                w98_at<std::uint64_t>(c, 840) = a6[0];
                w98_at<std::uint64_t>(c, 848) = a6[1];
                sub_141101880(cast, 1);
                linked_parent = true;
            }
        }

        if (!linked_parent) {
            bool queue_active = false;
            if ((a5[1] >> 58) != 0) {
                const std::uint64_t* active = sub_141268770();
                if ((active[0] == a5[0] && active[1] == a5[1]) || is_special || is_item_attr) {
                    std::uintptr_t head = reinterpret_cast<std::uintptr_t>(&qword_142F405B0);
                    std::size_t n = 0;
                    for (std::uintptr_t it = qword_142F405B0; it != head; it = w98_at<std::uintptr_t>(it, 0)) {
                        ++n;
                    }
                    if (n < 100) queue_active = true;
                }
            }
            if (queue_active) {
                sub_141101880(cast, 2);
            } else if (w98_at<std::uint8_t>(c, 752) != 3) {
                w98_at<std::uint8_t>(c, 752) = 3;
                w98_at<std::int32_t>(c, 880) = sub_14097AA80(0);
                if ((w98_at<std::uint8_t>(c, 864) & 1) == 0) {
                    std::uintptr_t nxt = w98_at<std::uintptr_t>(c, 8);
                    if (nxt) {
                        std::uintptr_t prv = w98_at<std::uintptr_t>(c, 16);
                        w98_at<std::uintptr_t>(prv, 0) = nxt;
                        w98_at<std::uintptr_t>(nxt, 8) = prv;
                    }
                    w98_at<std::uintptr_t>(c, 8) = 0;
                    w98_at<std::uintptr_t>(c, 16) = 0;
                    std::uint8_t st = w98_at<std::uint8_t>(c, 752);
                    if (st >= 9) st = 0;
                    std::uintptr_t* bucket = &qword_142F40590[2 * st];
                    std::uintptr_t tail = bucket[1];
                    w98_at<std::uintptr_t>(c, 8) = reinterpret_cast<std::uintptr_t>(bucket);
                    w98_at<std::uintptr_t>(c, 16) = tail;
                    bucket[1] = c + 8;
                    w98_at<std::uintptr_t>(tail, 0) = c + 8;
                    if (st == 1) {
                        w98_at<std::uint8_t>(c, 864) |= 1;
                    } else if (st == 8 && (!dword_142F406E8 || dword_142F406E8 - (w98_at<std::int32_t>(c, 880) + 1000) >= 0)) {
                        dword_142F406E8 = w98_at<std::int32_t>(c, 880) + 1000;
                    }
                }
            }
        }
    }

    if (!from_active_list) {
        std::uint64_t old0 = w98_at<std::uint64_t>(c, 88);
        std::uint64_t old1 = w98_at<std::uint64_t>(c, 96);
        if ((old0 || old1) && (a1[0] != old0 || a1[1] != old1)) {
            std::uint64_t key[2] = {old0, old1};
            std::uint64_t gt = key[1] >> 58;
            if (gt != 47 && gt != 0) {
                std::uint64_t z[2] = {0, 0};
                sub_1410ACF20(tmp_out, z);
                key[0] = tmp_out[0]; key[1] = tmp_out[1];
            }
            if (qword_142BA5668) {
                std::uint64_t cap = w98_at<std::uint64_t>(qword_142BA5660, 0);
                std::uint64_t h = (cap - 1) & (2729050939ULL * key[1] + 3603962101ULL * key[0]);
                std::uintptr_t* pp = reinterpret_cast<std::uintptr_t*>(qword_142BA5668 + 8 * h);
                while (*pp) {
                    std::uintptr_t cur = *pp;
                    if (w98_at<std::uint64_t>(cur, 8) == key[0] && w98_at<std::uint64_t>(cur, 16) == key[1]) {
                        std::uintptr_t nxt = w98_at<std::uintptr_t>(cur, 0);
                        sub_14020B190(cur, ".?AU?$chained_hash_node@U?$pair@$$CBVWOWGUID@@PEAVClientSpellCast@@@blz@@@blz@@", 0xFFFFFFFAU);
                        *pp = nxt;
                        --qword_142BA5670;
                        break;
                    }
                    pp = reinterpret_cast<std::uintptr_t*>(cur);
                }
            }
        }
        w98_at<std::uint64_t>(c, 88) = a1[0];
        w98_at<std::uint64_t>(c, 96) = a1[1];
        w98_at<std::uint32_t>(c, 72) = a2;
        w98_at<std::uint32_t>(c, 84) = a3;
        w98_at<std::uint64_t>(c, 104) = a6[0];
        w98_at<std::uint64_t>(c, 112) = a6[1];
        std::memcpy(reinterpret_cast<void*>(c + 24), reinterpret_cast<const void*>(a4), 16);
        w98_at<std::uint32_t>(c, 76) = 0;
        w98_at<std::uint32_t>(c, 80) = 0;
        w98_at<std::uint64_t>(c, 40) = a5[0];
        w98_at<std::uint64_t>(c, 48) = a5[1];

        std::int64_t obj = sub_141484700(
            a5, sub_14020A9A0(0),
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\ClientSpellCast.cpp",
            3014);
        if (!obj) {
            obj = sub_141484700(
                reinterpret_cast<const void*>(a4), sub_14020A9A0(0),
                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\ClientSpellCast.cpp",
                3016);
        }
        if (obj) {
            std::uint32_t vis = sub_14110E370(a2, a3, reinterpret_cast<const void*>(a4), 0);
            using fn_t = void (*)(std::int64_t, std::uint32_t, std::uint32_t, std::int64_t, std::int64_t);
            w98_at<fn_t>(w98_at<std::uintptr_t>(static_cast<std::uintptr_t>(obj), 0), 160)(
                obj, a2, vis, cast + 76, cast + 80);
        }
    }

    if (a1[0] || a1[1]) {
        tmp_pair[0] = a1[0];
        tmp_pair[1] = a1[1];
        tmp_pair[2] = static_cast<std::uint64_t>(cast);
        sub_1410F4F00(qword_142BA5660, tmp_out, tmp_pair);
    }
    return cast;
}
