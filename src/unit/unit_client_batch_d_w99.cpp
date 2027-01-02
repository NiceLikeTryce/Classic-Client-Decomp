// Wave 99 Batch 15: Tier 2 Unit / BLP DXT5 / Jam Packets / Font Wrap / Vectors rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/unit.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cwctype>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99o_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

static const char kW99oWowGuidTag[] = ".?AVWOWGUID@@";
static const char kW99oMissTag[] = ".?AUJamSpellMissStatus@@";
static const char kW99oPowerTag[] = ".?AUJamSpellPowerData@@";
static const char kW99oLocTag[] = ".?AUJamLocation@@";
static const char kW99oClubTag[] = ".?AUClubFinderApplicantData@@";
static const char kW99oRaceClassTag[] = ".?AUJamRaceClassAvailability@@";
static const char kW99oClassAvailTag[] = ".?AUJamClassAvailability@@";

static inline u32 w99o_fnv1a(const char* s) noexcept {
    u32 h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

} // namespace

extern "C" {

extern i64 w99o_dxt5_alpha_fallback(u32* dims, const u8* src, u32 src_pitch, u8* dst, u32 dst_pitch);
extern void w99o_dxt5_build_alpha_lut(u8* lut8);

extern void* w99o_smem_alloc_tagged(i32 bytes, i32 flags, const char* tag, u32 hash, i32 line, i32 zero);
extern void w99o_smem_free_tagged(void* ptr, const char* tag, i64 line);

extern void w99o_ds_get_u32(void* ds, u32* out);
extern void w99o_ds_get_u8(void* ds, u8* out);
extern void w99o_ds_get_bytes(void* ds, void* dst, u64 len);
extern void w99o_petition_vec_resize(void* vec);

extern void w99o_spell_sub_assign(void* dst, void* src);
extern void* w99o_power_vec_alloc(void* vec, u64 count);
extern void w99o_spell_extra_assign(void* dst, void* src);

extern float w99o_font_default_height();
extern i32 g_w99o_font_dpi_y;
extern i32 g_w99o_font_dpi_x;
extern i32 w99o_font_line_units(void* font);
extern i32 w99o_font_next_token(const u8* s, i32* out_len, i32 a3, i32 flags, u32* out_cp);
extern u8 w99o_font_measure_embed_13(const u8* s, void* metric, i32 kind, i32 a4, float h);
extern u8 w99o_font_measure_embed_7(const u8* s, void* metric, i32 kind, i32 a4, float h);
extern u8 w99o_font_can_break_between(u32 prev_cp, u32 cp);
extern u8 w99o_font_has_glyph(void* font, u32 cp);
extern float w99o_font_kerning_alt(void* font, u32 prev_cp, u32 cp);
extern float w99o_font_kerning(void* font, u32 prev_cp, u32 cp);
extern float w99o_font_glyph_advance(u32 cp, void* font, i32 a3, i32 flags, const u8* next);
extern u32 w99o_utf8_decode(const u8* s, i32* out_len);

extern void w99o_guid_normalize(void* out_guid, const void* zero_guid);
extern u64 w99o_club_applicant_init(void* elem);
extern void w99o_memmove(void* dst, const void* src, u64 n);
extern void w99o_class_avail_copy(void* dst, const void* src);

// 0x140A364C0 (1037B) - BlpDecompressDxt5AlphaToA4
i64 BlpDecompressDxt5AlphaToA4(u32* dims, const u8* src, u32 src_pitch, u8* dst, u32 dst_pitch) {
    i32 width = static_cast<i32>(dims[0]);
    i32 height = static_cast<i32>(dims[1]);
    if (width < 4 || height < 4 || (width & 3) != 0 || (height & 3) != 0) {
        return w99o_dxt5_alpha_fallback(dims, src, src_pitch, dst, dst_pitch);
    }

    u16 base_rgb = static_cast<u16>(reinterpret_cast<std::uintptr_t>(dims)) & 0x0FFFu;
    for (i32 y = 0; y < height; y += 4) {
        u8* row_ptrs[4] = {
            dst,
            dst + dst_pitch,
            dst + 2ULL * dst_pitch,
            dst + 3ULL * dst_pitch,
        };
        dst += 4ULL * dst_pitch;

        const u8* blk = src;
        for (i32 x = 0; x < width; x += 4) {
            u8 lut[8] = {blk[0], blk[1], 0, 0, 0, 0, 0, 0};
            w99o_dxt5_build_alpha_lut(lut);
            u32 bit_pos = 0;
            for (int r = 0; r < 4; ++r) {
                u16* out_px = reinterpret_cast<u16*>(row_ptrs[r]);
                for (int c = 0; c < 4; ++c) {
                    u32 byte_idx = bit_pos >> 3;
                    u32 bit_off = bit_pos & 7u;
                    u32 code = ((blk[2 + byte_idx] >> bit_off) |
                                (static_cast<u8>(blk[3 + byte_idx] << (8 - bit_off)))) & 7u;
                    out_px[c] = static_cast<u16>(base_rgb | ((lut[code] >> 4) << 12));
                    bit_pos += 3;
                }
                row_ptrs[r] += 8;
            }
            blk += 8;
        }
        src += src_pitch;
    }
    return dims[0];
}

// 0x140C5E610 (1021B) - JamSpellCastMoveAssign
u8 JamSpellCastMoveAssign(void* dst, void* src) {
    if (dst == src) {
        return 0;
    }
    std::memcpy(dst, src, 144);
    u8* dvec = static_cast<u8*>(dst) + 144;
    u8* svec = static_cast<u8*>(src) + 144;

    if (w99o_at<i64>(dvec, 16) >= 0) {
        w99o_smem_free_tagged(w99o_at<void*>(dvec, 0), kW99oWowGuidTag, 4294967290LL);
        w99o_at<void*>(dvec, 0) = nullptr;
    }
    if (w99o_at<i64>(svec, 16) < 0) {
        u64 cnt = w99o_at<u64>(svec, 8);
        i64 dcap = w99o_at<i64>(dvec, 16);
        w99o_at<u64>(dvec, 8) = 0;
        if (cnt > (static_cast<u64>(dcap) & 0x7FFFFFFFFFFFFFFFULL) || dcap >= 0) {
            w99o_at<void*>(dvec, 0) = w99o_smem_alloc_tagged(
                static_cast<i32>(16 * cnt), 11, kW99oWowGuidTag, w99o_fnv1a(kW99oWowGuidTag), -6, 0);
            w99o_at<u64>(dvec, 16) = cnt & 0x7FFFFFFFFFFFFFFFULL;
        }
        if (cnt != 0) {
            std::memcpy(w99o_at<void*>(dvec, 0), w99o_at<const void*>(svec, 0), static_cast<std::size_t>(16 * cnt));
        }
        w99o_at<u64>(dvec, 8) = cnt;
    } else {
        w99o_at<void*>(dvec, 0) = w99o_at<void*>(svec, 0);
        w99o_at<u64>(dvec, 8) = w99o_at<u64>(svec, 8);
        w99o_at<u64>(dvec, 16) = w99o_at<u64>(svec, 16) & 0x7FFFFFFFFFFFFFFFULL;
        w99o_at<u64>(svec, 16) &= 0x8000000000000000ULL;
        w99o_at<void*>(svec, 0) = nullptr;
        w99o_at<u64>(svec, 8) = 0;
    }

    std::memcpy(static_cast<u8*>(dst) + 168, static_cast<const u8*>(src) + 168, 60);
    return 1;
}

// 0x140C01FB0 (1020B) - PacketReadPetitionInfo
u8 PacketReadPetitionInfo(void* out_pkt, void* ds) {
    u32 tmp32 = 0;
    u8 tmp8 = 0;

    w99o_ds_get_u32(ds, &tmp32);
    w99o_at<u32>(out_pkt, 0) = tmp32;
    w99o_ds_get_u8(ds, &tmp8);
    w99o_at<u8>(out_pkt, 4) = tmp8;
    tmp8 = 0;
    w99o_ds_get_u8(ds, &tmp8);
    w99o_at<u8>(out_pkt, 5) = tmp8;
    tmp32 = 0;
    w99o_ds_get_u32(ds, &tmp32);
    w99o_at<u32>(out_pkt, 8) = tmp32;
    tmp32 = 0;
    w99o_ds_get_u32(ds, &tmp32);
    w99o_at<u32>(out_pkt, 12) = tmp32;

    u8 b0 = 0;
    u8 b1 = 0;
    w99o_ds_get_u8(ds, &b0);
    w99o_ds_get_u8(ds, &b1);
    u32 len1 = (static_cast<u32>(b0) << 4) | (b1 >> 4);
    w99o_at<u32>(out_pkt, 16) = len1;
    if (len1 >= 3000u) {
        return 0;
    }

    u8 b2 = 0;
    w99o_ds_get_u8(ds, &b2);
    u32 len2 = (((static_cast<u32>(b1) & 0xFu) << 4) | (b2 >> 4)) << 4;
    len2 |= (b2 & 0xFu);
    w99o_at<u32>(out_pkt, 3016) = len2;
    if (len2 >= 3000u) {
        return 0;
    }

    u8 b3 = 0;
    w99o_ds_get_u8(ds, &b3);
    w99o_at<u32>(out_pkt, 6016) = b3 >> 6;
    w99o_at<u8>(out_pkt, 6052) = static_cast<u8>(b3 << 2) >> 7;

    u32 arr_cnt = 0;
    w99o_ds_get_u32(ds, &arr_cnt);
    u32 avail = w99o_at<u32>(ds, 24) - w99o_at<u32>(ds, 28);
    if (avail < ((static_cast<u64>(arr_cnt) + 7) >> 3) + 8ULL * arr_cnt) {
        return 0;
    }

    void* vec = static_cast<u8*>(out_pkt) + 6024;
    w99o_petition_vec_resize(vec);
    i32 n = w99o_at<i32>(out_pkt, 6032);
    for (i32 i = 0; i < n; ++i) {
        u32* elem = w99o_at<u32*>(vec, 0) + 3 * i;
        u8 fl = 0;
        u32 v1 = 0;
        u32 v2 = 0;
        w99o_ds_get_u8(ds, &fl);
        elem[0] = fl >> 7;
        w99o_ds_get_u32(ds, &v1);
        elem[1] = v1;
        w99o_ds_get_u32(ds, &v2);
        elem[2] = v2;
        if (w99o_at<u32>(ds, 28) > w99o_at<u32>(ds, 24) || elem[0] > 1u) {
            return 0;
        }
    }
    if (w99o_at<u32>(ds, 28) > w99o_at<u32>(ds, 24)) {
        return 0;
    }
    for (i32 i = 0; i < n; ++i) {
        if (w99o_at<u32*>(vec, 0)[3 * i] > 1u) {
            return 0;
        }
    }

    u8* s1 = static_cast<u8*>(out_pkt) + 16;
    u8* s2 = static_cast<u8*>(out_pkt) + 3016;
    w99o_ds_get_bytes(ds, s1, len1);
    s1[len1] = 0;
    w99o_ds_get_bytes(ds, s2, len2);
    s2[len2] = 0;
    if (w99o_at<u8>(out_pkt, 6052) != 0) {
        u32 opt_val = 0;
        w99o_ds_get_u32(ds, &opt_val);
        w99o_at<u32>(out_pkt, 6048) = opt_val;
    }

    if (w99o_at<u32>(ds, 28) > w99o_at<u32>(ds, 24) || w99o_at<u32>(out_pkt, 6016) > 3u) {
        return 0;
    }
    bool s1_ok = false;
    for (u32 i = 0; i < 3000u; ++i) {
        if (s1[i] == 0) {
            s1_ok = true;
            break;
        }
    }
    if (!s1_ok) {
        return 0;
    }
    for (u32 i = 0; i < 3000u; ++i) {
        if (s2[i] == 0) {
            return 1;
        }
    }
    return 0;
}

// 0x140C69630 (1004B) - JamSpellGoMoveAssign
u8 JamSpellGoMoveAssign(void* dst, void* src) {
    if (dst == src) {
        return 0;
    }
    std::memcpy(dst, src, 84);
    std::memcpy(static_cast<u8*>(dst) + 1248, static_cast<const u8*>(src) + 1248, 264);
    w99o_at<u8>(dst, 1568) = w99o_at<u8>(src, 1568);
    w99o_at<u64>(dst, 1576) = w99o_at<u64>(src, 1576);
    std::memcpy(static_cast<u8*>(dst) + 1616, static_cast<const u8*>(src) + 1616, 32);
    w99o_at<u8>(dst, 1652) = w99o_at<u8>(src, 1652);
    w99o_at<u8>(dst, 1660) = w99o_at<u8>(src, 1660);

    w99o_spell_sub_assign(static_cast<u8*>(dst) + 88, static_cast<u8*>(src) + 88);
    w99o_spell_sub_assign(static_cast<u8*>(dst) + 624, static_cast<u8*>(src) + 624);

    auto move_vec = [](u8* dv, u8* sv, u64 elem_sz, const char* tag, bool use_custom_alloc) {
        if (w99o_at<i64>(dv, 16) >= 0) {
            w99o_smem_free_tagged(w99o_at<void*>(dv, 0), tag, 4294967290LL);
            w99o_at<void*>(dv, 0) = nullptr;
        }
        if (w99o_at<i64>(sv, 16) < 0) {
            u64 cnt = w99o_at<u64>(sv, 8);
            i64 dcap = w99o_at<i64>(dv, 16);
            w99o_at<u64>(dv, 8) = 0;
            if (cnt > (static_cast<u64>(dcap) & 0x7FFFFFFFFFFFFFFFULL) || dcap >= 0) {
                if (use_custom_alloc) {
                    w99o_at<void*>(dv, 0) = w99o_power_vec_alloc(dv, cnt);
                } else {
                    w99o_at<void*>(dv, 0) = w99o_smem_alloc_tagged(
                        static_cast<i32>(elem_sz * cnt), 11, tag, w99o_fnv1a(tag), -6, 0);
                }
                w99o_at<u64>(dv, 16) = cnt & 0x7FFFFFFFFFFFFFFFULL;
            }
            if (cnt != 0) {
                std::memcpy(w99o_at<void*>(dv, 0), w99o_at<const void*>(sv, 0), static_cast<std::size_t>(elem_sz * cnt));
            }
            w99o_at<u64>(dv, 8) = cnt;
        } else {
            w99o_at<void*>(dv, 0) = w99o_at<void*>(sv, 0);
            w99o_at<u64>(dv, 8) = w99o_at<u64>(sv, 8);
            w99o_at<u64>(dv, 16) = w99o_at<u64>(sv, 16) & 0x7FFFFFFFFFFFFFFFULL;
            w99o_at<u64>(sv, 16) &= 0x8000000000000000ULL;
            w99o_at<void*>(sv, 0) = nullptr;
            w99o_at<u64>(sv, 8) = 0;
        }
    };

    move_vec(static_cast<u8*>(dst) + 1160, static_cast<u8*>(src) + 1160, 2, kW99oMissTag, false);
    move_vec(static_cast<u8*>(dst) + 1512, static_cast<u8*>(src) + 1512, 8, kW99oPowerTag, true);

    w99o_at<u8>(dst, 1536) = w99o_at<u8>(src, 1536);
    w99o_at<u8>(dst, 1537) = w99o_at<u8>(src, 1537);
    w99o_spell_extra_assign(static_cast<u8*>(dst) + 1544, static_cast<u8*>(src) + 1544);
    w99o_at<u8>(dst, 1568) = w99o_at<u8>(src, 1568);
    w99o_at<u8>(dst, 1584) = w99o_at<u8>(src, 1584);

    move_vec(static_cast<u8*>(dst) + 1592, static_cast<u8*>(src) + 1592, 32, kW99oLocTag, false);

    w99o_at<u64>(dst, 1648) = w99o_at<u64>(src, 1648);
    w99o_at<u64>(dst, 1656) = w99o_at<u64>(src, 1656);
    return 1;
}

// 0x140A1AC20 (994B) - FontWrapLineToWidth
void* FontWrapLineToWidth(
    void* font,
    const u8* text,
    float height,
    float max_width,
    i32* out_bytes,
    float* out_width,
    const u8** out_next,
    float indent,
    i32 flags,
    bool* out_had_break,
    float* out_max_embed_h) {
    float eff_h = (height == 0.0f || (flags & 4) != 0) ? w99o_font_default_height() : height;
    float cur_w = (indent > 0.0f) ? std::ceil(indent) : 0.0f;
    u32 font_flags = w99o_at<u32>(font, 456);
    if ((font_flags & 8u) != 0) {
        cur_w += 4.0f;
    } else if ((font_flags & 1u) != 0) {
        cur_w += 2.0f;
    }

    float scaled_h = static_cast<float>(g_w99o_font_dpi_y) * eff_h;
    i32 px_h = (scaled_h <= 0.0f) ? -static_cast<i32>(0.5f - scaled_h) : static_cast<i32>(scaled_h + 0.5f);
    i32 line_units = w99o_font_line_units(font);
    float max_units = std::ceil(static_cast<float>(g_w99o_font_dpi_x) * (max_width * (static_cast<float>(line_units) / static_cast<float>(px_h))));

    const u8* start = text;
    const u8* cur = text;
    i32 step = 0;
    u32 cp = 0;
    u32 prev_cp = 0;
    i32 last_tok = 3;
    i32 break_off = 0;
    float last_adv = 0.0f;
    float break_w = 0.0f;
    float pending_kern = 0.0f;
    i32 nobreak_depth = 0;
    if (out_max_embed_h != nullptr) {
        *out_max_embed_h = 0.0f;
    }

    while (*cur != 0) {
        last_tok = w99o_font_next_token(cur, &step, 0, flags, &cp);
        if (last_tok == 3) {
            break_w = last_adv + cur_w;
            cur += step;
            break_off = static_cast<i32>(cur - start);
            break;
        }
        if (last_tok == 11) {
            ++nobreak_depth;
            cur += step;
            continue;
        }
        if (last_tok == 12) {
            if (nobreak_depth > 0) --nobreak_depth;
            cur += step;
            continue;
        }
        if ((last_tok >= 1 && last_tok <= 2) || (last_tok >= 5 && last_tok <= 6) || (last_tok >= 8 && last_tok <= 10)) {
            cur += step;
            continue;
        }
        if (last_tok == 7 || last_tok == 13) {
            struct EmbedMetric {
                u64 pad0[6];
                float h;
                float w;
                u64 pad1[3];
            } m{};
            u8 ok = (last_tok == 13)
                        ? w99o_font_measure_embed_13(cur, &m, 13, 0, eff_h)
                        : w99o_font_measure_embed_7(cur, &m, 7, 0, eff_h);
            if (ok != 0) {
                if (nobreak_depth <= 0 && w99o_font_can_break_between(prev_cp, 84)) {
                    if (*out_had_break || break_off != 0) {
                        break_off = static_cast<i32>(cur - start);
                    }
                    *out_had_break = true;
                    break_w = last_adv + cur_w;
                }
                if (last_adv + cur_w + m.w > max_units) {
                    break;
                }
                cur_w += last_adv;
                last_adv = m.w;
                prev_cp = 84;
                pending_kern = m.w;
                if (out_max_embed_h != nullptr && m.h > *out_max_embed_h) {
                    *out_max_embed_h = m.h;
                }
            }
            cur += step;
            continue;
        }

        if (!w99o_font_has_glyph(font, cp)) {
            cp = 65533u;
            if (!w99o_font_has_glyph(font, 65533u)) {
                cur += step;
                continue;
            }
        }
        if (pending_kern == 0.0f && prev_cp != 0) {
            pending_kern = ((flags & 0x10) != 0)
                               ? w99o_font_kerning_alt(font, prev_cp, cp)
                               : w99o_font_kerning(font, prev_cp, cp);
        }
        if (nobreak_depth <= 0 && w99o_font_can_break_between(prev_cp, cp)) {
            if (*out_had_break || break_off != 0) {
                break_off = static_cast<i32>(cur - start);
            }
            *out_had_break = true;
            break_w = last_adv + cur_w;
        }
        float adv = w99o_font_glyph_advance(cp, font, 0, flags, cur + step);
        if (pending_kern + cur_w + adv > max_units) {
            break;
        }
        prev_cp = cp;
        cur_w += pending_kern;
        pending_kern = 0.0f;
        last_adv = adv;
        cur += step;
    }

    float scale = static_cast<float>(px_h) / static_cast<float>(w99o_font_line_units(font));
    float total_w = ((last_adv + cur_w) / static_cast<float>(g_w99o_font_dpi_x)) * scale;
    float wrapped_w = (break_w / static_cast<float>(g_w99o_font_dpi_x)) * scale;

    if (last_tok == 3 || *cur == 0) {
        *out_width = total_w;
        *out_next = cur;
        *out_bytes = static_cast<i32>(cur - start);
        return out_bytes;
    }
    if (break_off == 0 || (flags & 2) != 0) {
        wrapped_w = total_w;
        *out_had_break = (flags & 0x40) != 0;
        break_off = static_cast<i32>(cur - start);
    } else {
        cur = start + break_off;
    }
    *out_bytes = break_off;
    *out_width = wrapped_w;
    while (*cur != 0) {
        u32 ch = w99o_utf8_decode(cur, &step);
        if (!std::iswspace(static_cast<wint_t>(ch))) {
            break;
        }
        cur += step;
    }
    *out_next = cur;
    return out_next;
}

// 0x140B74340 (991B) - ClubFinderApplicantVecResize
u64 ClubFinderApplicantVecResize(u64* vec, u64 new_size) {
    u64 cur_size = vec[1];
    if (new_size < cur_size) {
        u8* base = reinterpret_cast<u8*>(vec[0]);
        u8* from = base + 648ULL * new_size;
        u8* end = base + 648ULL * cur_size;
        if (from != end) {
            w99o_memmove(from, end, 0);
            vec[1] = static_cast<u64>(from - base) / 648ULL;
        }
        return 0;
    }
    if (new_size == cur_size) {
        return cur_size;
    }

    u64 cap = vec[2] & 0x7FFFFFFFFFFFFFFFULL;
    u8* buf = reinterpret_cast<u8*>(vec[0]);
    if (new_size > cap) {
        u64 grown = cap + ((vec[2] >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        if (grown < new_size) grown = new_size;
        vec[2] = (vec[2] & 0x8000000000000000ULL) | (grown & 0x7FFFFFFFFFFFFFFFULL);
        u8* new_buf = static_cast<u8*>(w99o_smem_alloc_tagged(
            static_cast<i32>(648 * grown), 11, kW99oClubTag, w99o_fnv1a(kW99oClubTag), -6, 0));
        for (u64 i = 0; i < cur_size; ++i) {
            u8* dst_e = new_buf + 648ULL * i;
            const u8* src_e = buf + 648ULL * i;
            std::memcpy(dst_e, src_e, 648);
            if (((w99o_at<u64>(dst_e, 24) >> 58) & 0xFDu) != 0) {
                u64 zero_g[2] = {0, 0};
                u64 norm_g[2] = {0, 0};
                w99o_guid_normalize(norm_g, zero_g);
                std::memcpy(dst_e + 16, norm_g, 16);
            }
        }
        if (static_cast<i64>(vec[2]) >= 0) {
            w99o_smem_free_tagged(buf, kW99oClubTag, 4294967290LL);
        }
        vec[0] = reinterpret_cast<u64>(new_buf);
        vec[2] &= 0x7FFFFFFFFFFFFFFFULL;
        buf = new_buf;
    }

    u64 result = 0;
    for (u64 i = cur_size; i < new_size; ++i) {
        result = w99o_club_applicant_init(buf + 648ULL * i);
    }
    vec[1] = new_size;
    return result;
}

// 0x140B6F990 (991B) - JamRaceClassAvailVecReserve
u64 JamRaceClassAvailVecReserve(u64* vec, u64 min_cap) {
    u64 cap = vec[2] & 0x7FFFFFFFFFFFFFFFULL;
    if (min_cap <= cap) {
        return cap;
    }
    u64 grown = cap + ((vec[2] >> 1) & 0x3FFFFFFFFFFFFFFFULL);
    if (grown < min_cap) grown = min_cap;
    vec[2] = (vec[2] & 0x8000000000000000ULL) | (grown & 0x7FFFFFFFFFFFFFFFULL);

    u8* new_buf = static_cast<u8*>(w99o_smem_alloc_tagged(
        static_cast<i32>(80 * grown), 11, kW99oRaceClassTag, w99o_fnv1a(kW99oRaceClassTag), -6, 0));
    u8* old_buf = reinterpret_cast<u8*>(vec[0]);
    u64 count = vec[1];

    for (u64 i = 0; i < count; ++i) {
        u8* d = new_buf + 80ULL * i;
        u8* s = old_buf + 80ULL * i;
        d[0] = s[0];
        w99o_at<u8*>(d, 8) = d + 32;
        w99o_at<u64>(d, 16) = 0;
        w99o_at<u64>(d, 24) = 0x8000000000000010ULL;
        w99o_class_avail_copy(d + 8, s + 8);
    }
    for (u64 i = 0; i < count; ++i) {
        u8* s = old_buf + 80ULL * i;
        if (w99o_at<i64>(s, 24) >= 0) {
            w99o_smem_free_tagged(w99o_at<void*>(s, 8), kW99oClassAvailTag, 4294967290LL);
            w99o_at<void*>(s, 8) = nullptr;
        }
    }
    if (static_cast<i64>(vec[2]) >= 0) {
        w99o_smem_free_tagged(old_buf, kW99oRaceClassTag, 4294967290LL);
    }
    vec[0] = reinterpret_cast<u64>(new_buf);
    vec[2] &= 0x7FFFFFFFFFFFFFFFULL;
    return vec[2];
}

} // extern "C"
