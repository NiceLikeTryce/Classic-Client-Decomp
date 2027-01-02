#include "wow/game.h"
#include <cstdint>
#include <cstring>

namespace wow {

template <typename T>
static inline T& w101ge_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// 0x1413BA6E0 (2146B) - SpellVisualSpawnEffects
std::uint32_t* SpellVisualSpawnEffects(std::uintptr_t mgr, std::uint32_t* out_arr, std::uint8_t* desc, std::uint32_t kit_id) {
    out_arr[0] = 0;
    *reinterpret_cast<std::uint64_t*>(out_arr + 2) = 0;
    out_arr[4] = 0;
    out_arr[6] = 0;

    std::uintptr_t entry = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uint32_t)>(0x1413AA480ULL)(mgr, kit_id);
    std::uintptr_t kit = w101ge_at<std::uintptr_t>(entry, 56);
    if (kit == 0) {
        return out_arr;
    }

    auto get_rec = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uint32_t, std::int64_t, std::uint8_t*)>(0x1408644B0ULL);
    std::uint8_t loaded = 0;
    std::uintptr_t rec = get_rec(0x142CE81D0ULL, w101ge_at<std::uint32_t>(kit, 4), 0, &loaded);
    if (rec == 0) {
        return out_arr;
    }

    std::int32_t wanted_type = -1;
    std::uint8_t kind = reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t)>(0x1413A9A70ULL)(rec);
    if (kind == 2) wanted_type = 5;
    else if (kind == 3) wanted_type = 6;
    else if (kind == 4) wanted_type = 7;

    std::uint32_t idx = reinterpret_cast<std::uint32_t(__fastcall*)(std::uintptr_t)>(0x1413A9880ULL)(rec) & 1u;
    auto get_db_eff = reinterpret_cast<std::uintptr_t(__fastcall*)()>(0x140798A90ULL);
    auto get_bf64 = reinterpret_cast<std::int64_t(__fastcall*)(std::uintptr_t, std::uintptr_t)>(0x140864340ULL);

    for (; idx < w101ge_at<std::uint32_t>(kit, 40); ++idx) {
        std::uintptr_t node = w101ge_at<std::uintptr_t>(kit, 48) + 56ULL * idx;
        std::uintptr_t pos_rec = get_rec(0x142D06590ULL, w101ge_at<std::uint32_t>(node, 48), 0, &loaded);
        if (pos_rec == 0) {
            continue;
        }

        std::uint32_t sub_cnt = w101ge_at<std::uint32_t>(node, 16);
        for (std::uint32_t j = 0; j < sub_cnt; ++j) {
            std::uint8_t dummy = 0;
            std::uint32_t eff_id = *reinterpret_cast<const std::uint32_t*>(w101ge_at<std::uintptr_t>(node, 24) + 4ULL * j);
            std::uintptr_t eff_rec = get_rec(0x142CEA4B0ULL, eff_id, 0, &dummy);
            if (eff_rec == 0) {
                continue;
            }
            std::uintptr_t sec = w101ge_at<std::uintptr_t>(get_db_eff(), 320);
            std::uint8_t val = 0;
            if (sec != 0 &&
                (eff_rec - w101ge_at<std::uintptr_t>(sec, 8)) <
                    static_cast<std::uint64_t>(w101ge_at<std::uint32_t>(sec, 48) * w101ge_at<std::uint32_t>(sec, 64))) {
                std::uintptr_t fd = w101ge_at<std::uintptr_t>(get_db_eff(), 16);
                std::uint32_t ftype = w101ge_at<std::uint32_t>(fd, 80);
                std::uint32_t foff = w101ge_at<std::uint32_t>(fd, 84);
                std::uint8_t fbits = w101ge_at<std::uint8_t>(fd, 88);
                if (ftype == 1) {
                    std::uint64_t v = *reinterpret_cast<const std::uint64_t*>(eff_rec + (foff >> 3));
                    val = static_cast<std::uint8_t>((v << (64u - fbits - (foff & 7u))) >> (64u - fbits));
                } else if (ftype == 2) {
                    std::uint64_t bf = static_cast<std::uint64_t>(static_cast<std::int64_t>(
                        static_cast<std::int32_t>(get_bf64(get_db_eff(), eff_rec))));
                    const auto* cmap = w101ge_at<const std::uint64_t*>(get_db_eff(), 88);
                    std::uint64_t cap = cmap[15];
                    std::uintptr_t ents = static_cast<std::uintptr_t>(cmap[16]);
                    std::uint64_t h = bf ^ (bf >> 33);
                    h *= 0xFF51AFD7ED558CCDULL;
                    h ^= (h >> 33);
                    h *= 0xC4CEB9FE1A85EC53ULL;
                    h ^= (h >> 33);
                    std::uint64_t bi = h & (cap - 1ULL);
                    std::uint64_t step = 0;
                    std::uintptr_t found = ents + 8ULL * cap;
                    for (;;) {
                        std::uintptr_t e = ents + 8ULL * bi;
                        std::int32_t k = w101ge_at<std::int32_t>(e, 0);
                        if (k == -2) break;
                        if (!(cmap[18] != 0 && k == -3) && k == static_cast<std::int32_t>(bf)) {
                            found = e;
                            break;
                        }
                        ++step;
                        bi = (bi + step) & (cap - 1ULL);
                    }
                    val = (found == ents + 8ULL * cap) ? w101ge_at<std::uint8_t>(fd, 84) : w101ge_at<std::uint8_t>(found, 4);
                } else if (ftype == 3) {
                    std::uint64_t v = *reinterpret_cast<const std::uint64_t*>(eff_rec + (foff >> 3));
                    std::uint32_t pi = static_cast<std::uint32_t>((v << (64u - fbits - (foff & 7u))) >> (64u - fbits));
                    std::uintptr_t pal = w101ge_at<std::uintptr_t>(w101ge_at<std::uintptr_t>(get_db_eff(), 40), 72);
                    val = w101ge_at<std::uint8_t>(pal, 4ULL * pi);
                } else if (ftype == 5) {
                    std::uint32_t bits = w101ge_at<std::uint32_t>(fd, 88);
                    std::uint64_t v = *reinterpret_cast<const std::uint64_t*>(eff_rec + (foff >> 3));
                    std::uint64_t u = (v << (64u - bits - (foff & 7u))) >> (64u - static_cast<std::uint8_t>(bits));
                    std::uint32_t sign = 1u << (bits - 1u);
                    val = static_cast<std::uint8_t>((u ^ sign) - sign);
                }
            } else {
                std::uintptr_t meta = w101ge_at<std::uintptr_t>(w101ge_at<std::uintptr_t>(get_db_eff(), 8), 32);
                val = *reinterpret_cast<const std::uint8_t*>(eff_rec + w101ge_at<std::uint32_t>(meta, 12));
            }
            if (static_cast<std::int32_t>(val) == wanted_type) {
                std::uintptr_t sec2 = w101ge_at<std::uintptr_t>(get_db_eff(), 320);
                if (sec2 != 0 &&
                    (eff_rec - w101ge_at<std::uintptr_t>(sec2, 8)) <
                        static_cast<std::uint64_t>(w101ge_at<std::uint32_t>(sec2, 48) * w101ge_at<std::uint32_t>(sec2, 64))) {
                    std::uintptr_t fd2 = w101ge_at<std::uintptr_t>(get_db_eff(), 16);
                    std::uint32_t ft2 = w101ge_at<std::uint32_t>(fd2, 104);
                    if (ft2 == 2) {
                        std::int32_t key = static_cast<std::int32_t>(get_bf64(get_db_eff(), eff_rec));
                        std::uint8_t tmp[16]{};
                        reinterpret_cast<void(__fastcall*)(std::uintptr_t, void*, std::int32_t*)>(0x14022E4A0ULL)(
                            w101ge_at<std::uintptr_t>(get_db_eff(), 88) + 160, tmp, &key);
                    } else if (ft2 == 3) {
                        get_db_eff();
                    }
                } else {
                    get_db_eff();
                }
                break;
            }
        }

        float xform[16]{};
        std::memcpy(xform, reinterpret_cast<const void*>(0x1425E82E0ULL), 64);
        reinterpret_cast<void(__fastcall*)(float*)>(0x141596C50ULL)(xform);
        reinterpret_cast<void(__fastcall*)(float*)>(0x141596CE0ULL)(xform);
        reinterpret_cast<void(__fastcall*)(float*)>(0x141596D70ULL)(xform);
        reinterpret_cast<void(__fastcall*)(float*)>(0x141597510ULL)(xform);
        std::memcpy(&xform[12], reinterpret_cast<const void*>(pos_rec), 12);
        std::memcpy(desc + 84, xform, 64);

        std::uint8_t desc_copy[240]{};
        std::memcpy(desc_copy, desc, 240);
        std::uintptr_t spawned = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, void*)>(0x1413BA5E0ULL)(mgr, desc_copy);
        if (spawned != 0) {
            std::uint32_t need = out_arr[0] + 1u;
            if (need > out_arr[4]) {
                std::uint32_t gran = out_arr[6];
                if (gran == 0) {
                    gran = need;
                    if (need >= 32u) {
                        out_arr[6] = 32;
                        gran = 32;
                    } else {
                        for (std::uint32_t t = need & out_arr[0]; t != 0; t &= t - 1u) {
                            gran = t;
                        }
                        if (gran == 0) gran = 1;
                    }
                }
                if (need % gran != 0) {
                    need += gran - (need % gran);
                }
                std::uintptr_t old_buf = *reinterpret_cast<const std::uintptr_t*>(out_arr + 2);
                *reinterpret_cast<std::uintptr_t*>(out_arr + 2) = 0;
                out_arr[4] = need;
                if (need != 0) {
                    *reinterpret_cast<std::uintptr_t*>(out_arr + 2) =
                        reinterpret_cast<std::uintptr_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uintptr_t, std::uint32_t, std::int32_t, std::uint64_t)>(0x14020BCA0ULL)(
                            8ULL * need, 8, 0, 0, -7, 0);
                }
                if (old_buf != 0) {
                    std::uint32_t copy_n = (need < out_arr[0]) ? need : out_arr[0];
                    if (copy_n != 0) {
                        std::memcpy(*reinterpret_cast<void**>(out_arr + 2), reinterpret_cast<const void*>(old_buf), 8ULL * copy_n);
                    }
                    reinterpret_cast<void(__fastcall*)(std::uintptr_t, const char*, std::int64_t)>(0x14020BD90ULL)(
                        old_buf, ".?AV?$TSGrowableArray@PEAVCSpellVisualEffect@@@@", 4294967294LL);
                }
            }
            std::uint32_t pos = out_arr[0]++;
            (*reinterpret_cast<std::uintptr_t**>(out_arr + 2))[pos] = spawned;
        }
    }
    return out_arr;
}

// 0x1413F8150 (2094B) - Db2UnitAuraColorEvaluate
void Db2UnitAuraColorEvaluate(std::uintptr_t unit, const std::int32_t* time_ptr) {
    auto tint_from_id = reinterpret_cast<void(__fastcall*)(std::uint32_t*, std::uint32_t, std::uint32_t)>(0x141292A80ULL);
    auto get_rec = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t, std::uint32_t, std::int64_t, std::uint8_t*)>(0x1408644B0ULL);
    auto get_db_col = reinterpret_cast<std::uintptr_t(__fastcall*)()>(0x14073E730ULL);

    std::int32_t n_body = 0;
    std::int32_t n_mount = 0;
    std::uint32_t col_body = 0xFFFFFFFFu;
    std::uint32_t col_mount = 0xFFFFFFFFu;

    std::int32_t start_t = w101ge_at<std::int32_t>(unit, 272);
    if (start_t != 0) {
        std::int32_t hold_end = start_t + w101ge_at<std::int32_t>(unit, 280);
        std::int32_t now = *time_ptr;
        if (now - hold_end < 0) {
            n_body = 1;
            std::uint32_t c_id = w101ge_at<std::uint32_t>(unit, 276);
            if (w101ge_at<std::uint8_t>(unit, 288) != 0) {
                n_mount = 1;
                tint_from_id(&col_mount, 255u, c_id);
            }
            tint_from_id(&col_body, 255u, c_id);
        } else {
            std::int32_t fade_dur = w101ge_at<std::int32_t>(unit, 284);
            if (now - (fade_dur + hold_end) >= 0) {
                w101ge_at<std::int32_t>(unit, 272) = 0;
                w101ge_at<std::uint8_t>(unit, 288) = 0;
            } else {
                std::uint32_t alpha = static_cast<std::uint32_t>(static_cast<std::int32_t>(
                    (1.0f - (static_cast<float>(now - hold_end) / static_cast<float>(fade_dur))) * 255.0f));
                tint_from_id(&col_body, alpha, w101ge_at<std::uint32_t>(unit, 276));
                n_body = 1;
                if (w101ge_at<std::uint8_t>(unit, 288) != 0) {
                    n_mount = 1;
                    col_mount = col_body;
                }
            }
        }
    }

    auto blend_rgb = [](std::uint32_t dst, std::uint32_t src, std::uint32_t w) -> std::uint32_t {
        if (w == 0) return dst;
        if (w == 255u) return (dst & 0xFF000000u) | (src & 0x00FFFFFFu);
        std::uint32_t b0 = dst & 0xFFu, b1 = (dst >> 8) & 0xFFu, b2 = (dst >> 16) & 0xFFu;
        std::uint32_t s0 = src & 0xFFu, s1 = (src >> 8) & 0xFFu, s2 = (src >> 16) & 0xFFu;
        std::uint32_t r0 = (b0 + ((w * (s0 - b0)) >> 8)) & 0xFFu;
        std::uint32_t r1 = (b1 + ((w * (s1 - b1)) >> 8)) & 0xFFu;
        std::uint32_t r2 = (b2 + ((w * (s2 - b2)) >> 8)) & 0xFFu;
        return (dst & 0xFF000000u) | r0 | (r1 << 8) | (r2 << 16);
    };

    std::uintptr_t node = w101ge_at<std::uintptr_t>(unit, 240);
    while (node != 0) {
        if (w101ge_at<std::uint32_t>(node, 356) != 0 &&
            reinterpret_cast<std::uint32_t(__fastcall*)(std::uintptr_t)>(0x141346950ULL)(node) != 0) {
            std::uintptr_t next = w101ge_at<std::uintptr_t>(node, 512);
            reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint8_t)>(0x141348270ULL)(node, 1);
            if (next == 0) {
                break;
            }
            node = next;
        }

        std::uint8_t ok = 0;
        std::uintptr_t rec = get_rec(0x142CD4600ULL, w101ge_at<std::uint32_t>(node, 60), 0, &ok);
        bool affect_mount = true;
        if (rec != 0) {
            std::uintptr_t sec = w101ge_at<std::uintptr_t>(get_db_col(), 320);
            std::uint32_t flags = 0;
            bool got_flags = false;
            if (sec != 0 &&
                (rec - w101ge_at<std::uintptr_t>(sec, 8)) <
                    static_cast<std::uint64_t>(w101ge_at<std::uint32_t>(sec, 48) * w101ge_at<std::uint32_t>(sec, 64))) {
                std::uintptr_t fd = w101ge_at<std::uintptr_t>(get_db_col(), 16);
                if (w101ge_at<std::uint32_t>(fd, 104) == 4u) {
                    std::uint32_t foff = w101ge_at<std::uint32_t>(fd, 108);
                    std::uint8_t fbits = w101ge_at<std::uint8_t>(fd, 112);
                    std::uint64_t v = *reinterpret_cast<const std::uint64_t*>(rec + (foff >> 3));
                    std::uint32_t pi = static_cast<std::uint32_t>((v << (64u - fbits - (foff & 7u))) >> (64u - fbits));
                    std::uintptr_t pal = w101ge_at<std::uintptr_t>(w101ge_at<std::uintptr_t>(get_db_col(), 64), 32);
                    flags = w101ge_at<std::uint32_t>(pal, 8ULL * pi);
                    got_flags = true;
                }
            } else {
                flags = *reinterpret_cast<const std::uint32_t*>(rec + reinterpret_cast<const std::uint32_t*>(0x142702AE0ULL)[4]);
                got_flags = true;
            }
            if (got_flags && (flags & 0x40000u) != 0) {
                affect_mount = false;
            }
        }

        std::int32_t cur_t = *time_ptr;
        std::int32_t weight = 0;
        std::uint32_t aura_col = 0;
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint32_t*, std::int32_t*, std::int32_t*)>(0x141344E40ULL)(
            node, &aura_col, &cur_t, &weight);

        std::uint32_t w0 = static_cast<std::uint32_t>(static_cast<std::int32_t>((255.0f / static_cast<float>(++n_body)) * static_cast<float>(weight))) >> 8;
        col_body = blend_rgb(col_body, aura_col, w0);
        if (affect_mount) {
            std::uint32_t w1 = static_cast<std::uint32_t>(static_cast<std::int32_t>((255.0f / static_cast<float>(++n_mount)) * static_cast<float>(weight))) >> 8;
            col_mount = blend_rgb(col_mount, aura_col, w1);
        }
        node = w101ge_at<std::uintptr_t>(node, 512);
    }

    std::uintptr_t mdl_body = reinterpret_cast<std::uintptr_t(__fastcall*)(std::uintptr_t)>(0x141296140ULL)(unit);
    std::uintptr_t mount_obj = w101ge_at<std::uintptr_t>(unit, 32);
    std::uintptr_t mdl_mount = mount_obj ? w101ge_at<std::uintptr_t>(mount_obj, 48) : 0;

    float rgb_body[3] = {
        static_cast<float>((col_body >> 16) & 0xFFu) * 0.0039215689f,
        static_cast<float>((col_body >> 8) & 0xFFu) * 0.0039215689f,
        static_cast<float>(col_body & 0xFFu) * 0.0039215689f};
    float rgb_mount[3] = {
        static_cast<float>((col_mount >> 16) & 0xFFu) * 0.0039215689f,
        static_cast<float>((col_mount >> 8) & 0xFFu) * 0.0039215689f,
        static_cast<float>(col_mount & 0xFFu) * 0.0039215689f};

    if (reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t)>(0x1412979D0ULL)(unit) != 0) {
        std::uintptr_t obj = w101ge_at<std::uintptr_t>(unit, 48);
        std::uintptr_t ovt = *reinterpret_cast<const std::uintptr_t*>(obj);
        std::uint8_t dummy = 0;
        std::uint64_t has_fade = 0;
        float scale = 1.0f;
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint8_t*, std::uint64_t*, float*)>(
            w101ge_at<std::uintptr_t>(ovt, 312))(obj, &dummy, &has_fade, &scale);
        if ((has_fade & 0xFFu) != 0) {
            for (int i = 0; i < 3; ++i) {
                rgb_body[i] *= scale;
                rgb_mount[i] *= scale;
            }
        }
    }

    bool distinct_mount = (mdl_mount != 0 && mdl_mount != mdl_body);
    struct AuraOverrideState {
        std::uint8_t apply_body;
        std::uint8_t apply_mount;
        std::uint8_t dirty_flag;
        std::uint8_t pad0;
        std::uint64_t pad1;
        std::uint32_t fresnel_pad;
        float fresnel_params[3];
        float tint_body[4];
        float em_body[4];
        float spec_body[4];
        float tint_mount[4];
        float em_mount[4];
        float spec_mount[4];
        std::uint8_t has_body;
        std::uint8_t has_mount;
        std::uint16_t pad2;
        std::uint16_t pad3;
    } ov{};
    std::memcpy(ov.tint_body, reinterpret_cast<const void*>(0x1426B6140ULL), 16);
    std::memcpy(ov.tint_mount, reinterpret_cast<const void*>(0x1426B6140ULL), 16);
    std::memcpy(ov.spec_body, reinterpret_cast<const void*>(0x142782820ULL), 16);
    std::memcpy(ov.spec_mount, reinterpret_cast<const void*>(0x142782820ULL), 16);

    reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uint8_t, AuraOverrideState*)>(0x1412A0260ULL)(
        unit, distinct_mount ? 1 : 0, &ov);

    auto srgb_to_lin = reinterpret_cast<float*(__fastcall*)(float*, const float*)>(0x14159B130ULL);
    auto pack_spec = reinterpret_cast<void(__fastcall*)(std::uint64_t*, const float*)>(0x14159AC20ULL);
    float lin[3]{};

    if (ov.apply_body != 0 && ov.has_body != 0) {
        srgb_to_lin(lin, ov.tint_body);
        float a = ov.tint_body[3];
        for (int i = 0; i < 3; ++i) {
            rgb_body[i] = a * lin[i] + rgb_body[i] * (1.0f - a);
        }
    }
    if (ov.apply_mount != 0 && ov.has_mount != 0) {
        srgb_to_lin(lin, ov.tint_mount);
        float a = ov.tint_body[3];
        for (int i = 0; i < 3; ++i) {
            rgb_mount[i] = a * lin[i] + rgb_mount[i] * (1.0f - a);
        }
    }

    auto set_diffuse = reinterpret_cast<void(__fastcall*)(std::uintptr_t, const float*)>(0x141A57A50ULL);
    auto set_emissive = reinterpret_cast<void(__fastcall*)(std::uintptr_t, const float*)>(0x141A56EF0ULL);
    auto set_fresnel = reinterpret_cast<void(__fastcall*)(std::uintptr_t, const float*, const std::uint64_t*)>(0x141A57E10ULL);

    std::uint64_t packed = 0;
    if (mdl_body != 0) {
        set_diffuse(mdl_body, rgb_body);
        set_emissive(mdl_body, srgb_to_lin(lin, ov.em_body));
        pack_spec(&packed, ov.spec_body);
        set_fresnel(mdl_body, ov.fresnel_params, &packed);
    }
    if (distinct_mount) {
        set_diffuse(mdl_mount, rgb_mount);
        set_emissive(mdl_mount, srgb_to_lin(lin, ov.em_mount));
        pack_spec(&packed, ov.spec_mount);
        set_fresnel(mdl_mount, ov.fresnel_params, &packed);
    }
    if (ov.dirty_flag != 0) {
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::int64_t, std::int64_t)>(0x141294FF0ULL)(unit + 64, 0, 0);
    }
}

}  // namespace wow
