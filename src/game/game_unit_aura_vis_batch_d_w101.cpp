#include "wow/game.h"
#include <cstdint>
#include <cstring>

namespace wow {

template <typename T>
static inline T& w101gd_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// 0x1412EEB90 (1271B) - UnitUpdateActiveAuraSlots
std::uint8_t UnitUpdateActiveAuraSlots(std::uintptr_t unit) {
    auto get_spell_flags = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uint32_t)>(0x1423765E0ULL);
    auto has_attr = reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t, std::int64_t, std::int64_t)>(0x142376580ULL);
    auto get_db_store = reinterpret_cast<std::uintptr_t(__fastcall*)()>(0x140833600ULL);
    auto get_bitfield64 = reinterpret_cast<std::int64_t(__fastcall*)(std::uintptr_t, std::uintptr_t)>(0x140864340ULL);

    for (std::uint32_t table_idx = 0; table_idx < 2; ++table_idx) {
        std::uintptr_t table_off = 2052ULL * table_idx;
        std::uint32_t slot = 0;
        while (slot < w101gd_at<std::uint32_t>(unit, 7032)) {
            std::uint32_t spell_id = w101gd_at<std::uint32_t>(unit, 52104 + table_off + 8ULL * slot);
            if (spell_id == 0) {
                break;
            }
            std::uint32_t aura_idx = w101gd_at<std::uint32_t>(unit, 52100 + table_off + 8ULL * slot);
            std::uintptr_t aura_off = 176ULL * aura_idx;
            bool remove = false;
            if (w101gd_at<std::uint32_t>(unit, 7176 + aura_off) != spell_id) {
                remove = true;
            } else if (w101gd_at<std::uint32_t>(unit, 7200 + aura_off) == 0) {
                std::uintptr_t sp = get_spell_flags(spell_id);
                if (!has_attr(sp, 11, 2)) {
                    remove = true;
                }
            }
            if (remove) {
                std::uint32_t last = w101gd_at<std::uint32_t>(unit, 7032) - 1u;
                if (slot < last) {
                    std::memmove(
                        reinterpret_cast<void*>(unit + 52100 + table_off + 8ULL * slot),
                        reinterpret_cast<const void*>(unit + 52100 + table_off + 8ULL * (slot + 1)),
                        8ULL * (last - slot));
                }
                w101gd_at<std::uint32_t>(unit, 52100 + table_off + 8ULL * last) = 256u;
                w101gd_at<std::uint32_t>(unit, 52104 + table_off + 8ULL * last) = 0u;
            } else {
                ++slot;
            }
        }
    }

    std::uint32_t cur_map = reinterpret_cast<std::uint32_t(__fastcall*)()>(0x14110CEE0ULL)();
    std::uint32_t aura_i = w101gd_at<std::uint32_t>(unit, 7032);
    std::uint8_t last_ret = static_cast<std::uint8_t>(cur_map);

    while (aura_i > 0) {
        --aura_i;
        std::uintptr_t flags_ptr = 144;
        std::uintptr_t caster_ptr = 104;
        std::uintptr_t dur_ptr = 160;
        std::uintptr_t id_ptr = 136;
        if (aura_i < w101gd_at<std::uint32_t>(unit, 7032)) {
            std::uintptr_t base = unit + 176ULL * aura_i;
            flags_ptr = base + 7184;
            caster_ptr = base + 7144;
            dur_ptr = base + 7200;
            id_ptr = base + 7176;
        }

        std::uint32_t sp_id = *reinterpret_cast<const std::uint32_t*>(id_ptr);
        last_ret = reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t, std::uint32_t)>(0x1408870C0ULL)(
            0x142CCD020ULL, sp_id);
        if (!last_ret) {
            continue;
        }

        if (*reinterpret_cast<const std::uint32_t*>(dur_ptr) == 0) {
            std::uintptr_t sp = get_spell_flags(sp_id);
            last_ret = has_attr(sp, 11, 2);
            if (!last_ret) {
                continue;
            }
        }

        std::uint8_t is_helpful = w101gd_at<std::uint8_t>(unit, 7184 + 176ULL * aura_i) & 1u;
        std::int32_t vis = reinterpret_cast<std::int32_t(__fastcall*)(std::uint32_t, std::uintptr_t, std::uint8_t)>(0x14164C880ULL)(
            sp_id, caster_ptr, is_helpful);
        last_ret = static_cast<std::uint8_t>(vis);
        if (!vis) {
            continue;
        }

        std::uint32_t total = w101gd_at<std::uint32_t>(unit, 7032);
        for (std::uint32_t k = 0; k < total; ++k) {
            std::int32_t cur_sp = w101gd_at<std::int32_t>(unit, 52104 + 8ULL * k);
            if (cur_sp <= 0) {
                reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::int64_t, std::uint32_t)>(0x1412D6260ULL)(unit, 0, aura_i);
                break;
            }
            if (static_cast<std::uint32_t>(cur_sp) == sp_id &&
                w101gd_at<std::uint32_t>(unit, 52100 + 8ULL * k) == aura_i) {
                break;
            }
        }

        std::int32_t disp_type = 0;
        std::uintptr_t rec = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uint32_t, std::uint32_t)>(0x1423747E0ULL)(sp_id, cur_map);
        if (rec != 0) {
            std::uintptr_t db = get_db_store();
            std::uintptr_t sec = w101gd_at<std::uintptr_t>(db, 320);
            std::uint8_t raw_byte = 0;
            if (sec != 0 &&
                (rec - w101gd_at<std::uintptr_t>(sec, 8)) <
                    static_cast<std::uint64_t>(w101gd_at<std::uint32_t>(sec, 48) * w101gd_at<std::uint32_t>(sec, 64))) {
                std::uintptr_t fdesc = w101gd_at<std::uintptr_t>(get_db_store(), 16);
                std::uint32_t ftype = w101gd_at<std::uint32_t>(fdesc, 80);
                std::uint32_t foff = w101gd_at<std::uint32_t>(fdesc, 84);
                std::uint8_t fbits = w101gd_at<std::uint8_t>(fdesc, 88);
                switch (ftype) {
                    case 1: {
                        std::uint64_t v = *reinterpret_cast<const std::uint64_t*>(rec + (foff >> 3));
                        raw_byte = static_cast<std::uint8_t>((v << (64u - fbits - (foff & 7u))) >> (64u - fbits));
                        break;
                    }
                    case 2: {
                        std::uint64_t bf = static_cast<std::uint64_t>(static_cast<std::int64_t>(
                            static_cast<std::int32_t>(get_bitfield64(get_db_store(), rec))));
                        const auto* cmap = w101gd_at<const std::uint64_t*>(get_db_store(), 88);
                        std::uint64_t cap = cmap[15];
                        std::uintptr_t entries = static_cast<std::uintptr_t>(cmap[16]);
                        std::uint64_t h = bf ^ (bf >> 33);
                        h *= 0xFF51AFD7ED558CCDULL;
                        h ^= (h >> 33);
                        h *= 0xC4CEB9FE1A85EC53ULL;
                        h ^= (h >> 33);
                        std::uint64_t idx = h & (cap - 1ULL);
                        std::uint64_t step = 0;
                        std::uintptr_t found = entries + 8ULL * cap;
                        for (;;) {
                            std::uintptr_t ent = entries + 8ULL * idx;
                            std::int32_t ek = w101gd_at<std::int32_t>(ent, 0);
                            if (ek == -2) {
                                break;
                            }
                            if (!(cmap[18] != 0 && ek == -3) && ek == static_cast<std::int32_t>(bf)) {
                                found = ent;
                                break;
                            }
                            ++step;
                            idx = (idx + step) & (cap - 1ULL);
                        }
                        raw_byte = (found == entries + 8ULL * cap)
                                       ? w101gd_at<std::uint8_t>(fdesc, 84)
                                       : w101gd_at<std::uint8_t>(found, 4);
                        break;
                    }
                    case 3: {
                        std::uint64_t v = *reinterpret_cast<const std::uint64_t*>(rec + (foff >> 3));
                        std::uint32_t pal_idx = static_cast<std::uint32_t>((v << (64u - fbits - (foff & 7u))) >> (64u - fbits));
                        std::uintptr_t pal = w101gd_at<std::uintptr_t>(w101gd_at<std::uintptr_t>(get_db_store(), 40), 72);
                        raw_byte = w101gd_at<std::uint8_t>(pal, 4ULL * pal_idx);
                        break;
                    }
                    case 5: {
                        std::uint32_t bits = w101gd_at<std::uint32_t>(fdesc, 88);
                        std::uint64_t v = *reinterpret_cast<const std::uint64_t*>(rec + (foff >> 3));
                        std::uint64_t u = (v << (64u - bits - (foff & 7u))) >> (64u - static_cast<std::uint8_t>(bits));
                        std::uint32_t sign = 1u << (bits - 1u);
                        raw_byte = static_cast<std::uint8_t>((u ^ sign) - sign);
                        break;
                    }
                    default:
                        raw_byte = 0;
                        break;
                }
            } else {
                std::uintptr_t meta = w101gd_at<std::uintptr_t>(w101gd_at<std::uintptr_t>(get_db_store(), 8), 32);
                raw_byte = *reinterpret_cast<const std::uint8_t*>(rec + w101gd_at<std::uint32_t>(meta, 12));
            }
            disp_type = static_cast<std::int8_t>(raw_byte);
        }

        bool add_secondary = false;
        if ((*reinterpret_cast<const std::uint8_t*>(flags_ptr + 1) & 1u) != 0) {
            std::int32_t r = reinterpret_cast<std::int32_t(__fastcall*)(std::uint32_t)>(0x14164F080ULL)(sp_id);
            last_ret = static_cast<std::uint8_t>(r);
            add_secondary = (r != 0);
        }
        if (!add_secondary) {
            std::uint8_t fb = *reinterpret_cast<const std::uint8_t*>(flags_ptr);
            last_ret = static_cast<std::uint8_t>(fb >> 4);
            if ((fb & 0x10u) != 0) {
                last_ret = reinterpret_cast<std::uint8_t(__fastcall*)(std::int32_t)>(0x14164F1A0ULL)(disp_type);
                add_secondary = (last_ret != 0);
            }
        }
        if (add_secondary) {
            std::uint32_t total2 = w101gd_at<std::uint32_t>(unit, 7032);
            for (std::uint32_t k = 0; k < total2; ++k) {
                std::int32_t cur_sp = w101gd_at<std::int32_t>(unit, 54156 + 8ULL * k);
                if (cur_sp <= 0) {
                    last_ret = reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t, std::int64_t, std::uint32_t)>(0x1412D6260ULL)(
                        unit, 1, aura_i);
                    break;
                }
                if (static_cast<std::uint32_t>(cur_sp) == sp_id &&
                    w101gd_at<std::uint32_t>(unit, 54152 + 8ULL * k) == aura_i) {
                    break;
                }
            }
        }
    }

    w101gd_at<std::uint32_t>(unit, 6504) |= 0x4000u;
    return last_ret;
}

// 0x1412ED920 (857B) - UnitUpdateModelVisibilityAndMountState
std::uintptr_t UnitUpdateModelVisibilityAndMountState(std::uint64_t* unit, std::uintptr_t /*unused*/, std::uint32_t* hidden_flag, std::uint32_t* mount_hidden) {
    auto get_model = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t)>(0x141296140ULL);

    reinterpret_cast<void(__fastcall*)()>(0x1412A6A80ULL)();
    std::uintptr_t comp = static_cast<std::uintptr_t>(unit[1]);
    std::uintptr_t res = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t)>(0x1413EC110ULL)(comp);
    bool is_mounted = (static_cast<std::uint32_t>(res) != 0);

    bool run_body = false;
    if (is_mounted) {
        res = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t)>(0x1413EACD0ULL)(comp);
        if (static_cast<std::uint32_t>(res) == 0) {
            *mount_hidden = 1;
            run_body = true;
        }
    }

    if (!run_body) {
        if (*hidden_flag == 0 && *mount_hidden == 0) {
            run_body = true;
        } else {
            if (w101gd_at<std::uintptr_t>(comp, 520) != 0) {
                return reinterpret_cast<std::uintptr_t(__fastcall*)()>(0x1405E4C10ULL)();
            }
            return res;
        }
    }

    std::uintptr_t vehicle = static_cast<std::uintptr_t>(unit[7426]);
    bool has_vehicle_seat = false;
    if (vehicle != 0) {
        std::uintptr_t seat = w101gd_at<std::uintptr_t>(vehicle, 784);
        if ((seat & 1ULL) == 0 && seat != 0) {
            has_vehicle_seat = true;
        }
    }

    std::int32_t force_hide = 0;
    std::uintptr_t m2_attach = w101gd_at<std::uintptr_t>(comp, 520);
    if (m2_attach == 0 ||
        reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t, std::int64_t, std::int64_t)>(0x1405E7170ULL)(m2_attach, 0, 0) != 0) {
        std::uintptr_t c1 = static_cast<std::uintptr_t>(unit[1]);
        std::uintptr_t mdl = c1 ? get_model(c1) : 0;
        if (mdl != 0 &&
            reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t)>(0x141A57520ULL)(mdl) != 0 &&
            reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t)>(0x141A573A0ULL)(mdl) == 0 &&
            !has_vehicle_seat) {
            *mount_hidden = 1;
        } else if (reinterpret_cast<std::uint32_t(__fastcall*)(std::uint64_t*)>(0x1413BED50ULL)(unit) != 0 &&
                   (w101gd_at<std::uint32_t>(static_cast<std::uintptr_t>(unit[7427]), 24) & 0x400u) != 0) {
            force_hide = 1;
            *mount_hidden = 1;
        }
    } else {
        *mount_hidden = 1;
        std::uintptr_t cam = reinterpret_cast<std::uintptr_t(__fastcall*)()>(0x140213FE0ULL)();
        std::uint8_t pos_buf[12]{};
        std::uint8_t dir_buf[12]{};
        reinterpret_cast<void(__fastcall*)(std::uint64_t*, void*)>(w101gd_at<std::uintptr_t>(static_cast<std::uintptr_t>(unit[0]), 448))(unit, pos_buf);
        reinterpret_cast<void(__fastcall*)(void*, std::uintptr_t)>(0x141A4ED30ULL)(dir_buf, cam);
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint8_t)>(0x1405E8B00ULL)(
            m2_attach, (*hidden_flag == 0) ? 1 : 0);
    }

    if (w101gd_at<std::uintptr_t>(static_cast<std::uintptr_t>(unit[1]), 440) != 0 &&
        reinterpret_cast<std::uint8_t(__fastcall*)()>(0x141313450ULL)() == 0) {
        *mount_hidden = 1;
    }

    bool ghost_vis = (w101gd_at<std::uint32_t>(static_cast<std::uintptr_t>(unit[49]), 360) & 2u) != 0;
    if (reinterpret_cast<std::uint8_t(__fastcall*)(std::uint64_t*)>(0x14142FF00ULL)(unit) == 0) {
        ghost_vis = true;
    }

    res = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t)>(0x1413E94C0ULL)(static_cast<std::uintptr_t>(unit[1]));
    if ((res != 0 || unit[7427] != 0) && *mount_hidden != 0) {
        force_hide = 1;
        *mount_hidden = 0;
    }

    std::uintptr_t c2 = static_cast<std::uintptr_t>(unit[1]);
    if (c2 != 0) {
        res = get_model(c2);
        if (res != 0) {
            std::uintptr_t m1 = unit[1] ? get_model(static_cast<std::uintptr_t>(unit[1])) : 0;
            reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint8_t)>(0x141A57FE0ULL)(m1, ghost_vis ? 1 : 0);
            std::uintptr_t m2 = unit[1] ? get_model(static_cast<std::uintptr_t>(unit[1])) : 0;
            res = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uint8_t)>(0x141A57A70ULL)(
                m2, force_hide != 0 ? 1 : 0);
        }
    }

    if (is_mounted && *mount_hidden == 0) {
        res = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t)>(0x1412A0080ULL)(comp);
    }

    if (*hidden_flag == 0 && force_hide == 0 && *mount_hidden == 0) {
        std::uintptr_t c3 = static_cast<std::uintptr_t>(unit[1]);
        std::uintptr_t phys = 0;
        if (c3 != 0) {
            std::uintptr_t cvt = *reinterpret_cast<const std::uintptr_t*>(c3);
            phys = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t)>(w101gd_at<std::uintptr_t>(cvt, 64))(c3);
        }
        std::uint32_t out1 = 0;
        std::uint32_t out2 = 0;
        bool in_water = reinterpret_cast<std::uint32_t(__fastcall*)(std::uintptr_t, std::uint32_t*, std::uint32_t*, bool*)>(0x141A52210ULL)(
                            phys, &out1, &out2, &is_mounted) != 0;
        res = static_cast<std::uintptr_t>(unit[51]);
        bool flag_set = (w101gd_at<std::uint32_t>(res, 88) & 0x100000u) != 0;
        if (flag_set && (flag_set != in_water)) {
            std::uint32_t now = reinterpret_cast<std::uint32_t(__fastcall*)()>(0x1411CEFD0ULL)();
            return reinterpret_cast<std::uintptr_t(__fastcall*)(std::uint64_t*, std::uint32_t, std::int64_t)>(0x1412F8A80ULL)(
                unit, now, 1);
        }
    }
    return res;
}

}  // namespace wow
