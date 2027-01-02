// Wave 99 Batch 8: Tier 2 Unit / Packet / Font / Cubemap / TGA rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/unit.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cwctype>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99h_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

struct BitWriterState {
    void* store;
    u8 byte_buf;
    u8 bit_count;
};

} // namespace

extern "C" {

extern void w99h_ds_put_u8(void* ds, u8 v);
extern void w99h_ds_put_u32(void* ds, u32 v);
extern void w99h_ds_put_f32(void* ds, float v);
extern void w99h_ds_put_u64(void* ds, u64 v);
extern void w99h_ds_put_packed_guid(void* ds, const void* guid);
extern void w99h_ds_put_cstr(void* ds, const void* str);
extern void w99h_bw_put_bits4(BitWriterState* bw, u32 v);
extern void w99h_bw_put_bits7(BitWriterState* bw, u64 v);
extern void w99h_bw_flush(BitWriterState* bw);

extern void w99h_ds_get_u32(void* ds, u32* out);
extern void w99h_ds_get_u8(void* ds, u8* out);
extern i64 w99h_ds_get_bytes(void* ds, void* dst, u64 len);
extern void w99h_raid_resize_list(void* list);
extern u8 w99h_raid_read_nested(void* dst, void* ds, u8 ver);
extern u8 w99h_raid_validate_hdr(void* hdr);
extern u8 w99h_raid_validate_entry(void* entry, u64 flags);

extern i32 w99h_font_next_token(const u8* s, i32* out_len, i32 a3, i32 flags, u64* out_cp);
extern i32 g_w99h_font_dpi_scale;
extern u8 w99h_font_measure_embed_13(const u8* s, void* metric, i32 kind, i32 a4, float scale);
extern u8 w99h_font_measure_embed_7(const u8* s, void* metric, i32 kind, i32 a4, float scale);
extern u8 w99h_font_has_glyph(void* font, u32 cp);
extern float w99h_font_kerning_alt(void* font, u32 prev_cp, u32 cp);
extern float w99h_font_kerning(void* font, u32 prev_cp, u32 cp);
extern float w99h_font_glyph_advance(u32 cp, void* font, i32 a3, i32 flags, const u8* next);
extern i32 w99h_font_line_units(void* font);
extern u32 w99h_utf8_decode(const u8* s, i32* out_len);

extern i64 w99h_build_lookat_matrix(const float* target, const float* eye, const float* up, void* out_mat);

extern void w99h_move_record_release_owned(u64* field);

extern i64 w99h_file_open(const void* path, u32 access, u32 share, u32 disp, u32 flags);
extern u8 w99h_file_write(i64 h, const void* buf, u64 len, i32* written);
extern void w99h_file_close(i64 h);
extern void w99h_file_delete(const void* path, i64 unused);
extern void w99h_set_last_error(u32 err);

extern u8 w99h_write_cast_extra(void* extra, void* ds);
extern u8 w99h_write_move_extra(void* extra, void* ds);

static inline void w99h_bw_put_bool_byte(BitWriterState& bw, u8 raw) noexcept {
    if (raw == (raw & 1u)) {
        bw.byte_buf = static_cast<u8>(raw | (bw.byte_buf << 1));
        ++bw.bit_count;
        if (bw.bit_count == 8) {
            w99h_ds_put_u8(bw.store, bw.byte_buf);
            bw.byte_buf = 0;
            bw.bit_count = 0;
        }
    }
}

// 0x140BA96E0 (1927B) - PacketWriteSocialStatusBlob
u8 PacketWriteSocialStatusBlob(const u8* blob, void* ds) {
    BitWriterState bw{ds, 0, 0};
    w99h_bw_put_bool_byte(bw, blob[0]);
    w99h_bw_put_bool_byte(bw, blob[8]);
    w99h_bw_put_bool_byte(bw, blob[9]);
    w99h_bw_put_bool_byte(bw, blob[16]);
    w99h_bw_put_bool_byte(bw, blob[32]);
    w99h_bw_put_bool_byte(bw, blob[40]);

    u64 note_len = 0;
    while (blob[48 + note_len] != 0) {
        ++note_len;
    }
    u32 hi = static_cast<u32>(note_len) >> 4;
    if (bw.bit_count != 0) {
        u8 rem = static_cast<u8>(hi & ((1u << bw.bit_count) - 1u));
        hi = (static_cast<u32>(bw.byte_buf) << (8 - bw.bit_count)) | (static_cast<u8>(hi) >> bw.bit_count);
        bw.byte_buf = rem;
    }
    w99h_ds_put_u8(ds, static_cast<u8>(hi));
    w99h_bw_put_bits4(&bw, static_cast<u32>(note_len & 0xFu));

    const std::ptrdiff_t flag_offsets[] = {
        4144, 4160, 4176, 4200, 4208, 4216, 4224, 4248, 4256, 4272
    };
    for (std::ptrdiff_t off : flag_offsets) {
        w99h_bw_put_bool_byte(bw, blob[off]);
    }

    u64 btag_len = 0;
    while (blob[4273 + btag_len] != 0) {
        ++btag_len;
    }
    w99h_bw_put_bits7(&bw, btag_len);
    w99h_bw_put_bool_byte(bw, blob[4362]);
    w99h_bw_put_bool_byte(bw, blob[4376]);
    w99h_bw_flush(&bw);

    const u32* u32s = reinterpret_cast<const u32*>(blob);
    const u64* u64s = reinterpret_cast<const u64*>(blob);
    w99h_ds_put_u32(ds, u32s[1]);
    w99h_ds_put_u32(ds, u32s[3]);
    w99h_ds_put_u64(ds, u64s[3]);
    w99h_ds_put_u32(ds, u32s[9]);
    w99h_ds_put_u32(ds, u32s[11]);
    w99h_ds_put_u64(ds, u64s[519]);
    w99h_ds_put_u64(ds, u64s[521]);
    w99h_ds_put_packed_guid(ds, blob + 4184);
    w99h_ds_put_u32(ds, u32s[1051]);
    w99h_ds_put_u32(ds, u32s[1053]);
    w99h_ds_put_u32(ds, u32s[1055]);
    w99h_ds_put_packed_guid(ds, blob + 4232);
    w99h_ds_put_u32(ds, u32s[1063]);
    w99h_ds_put_u64(ds, u64s[533]);
    w99h_ds_put_u64(ds, u64s[546]);
    w99h_ds_put_cstr(ds, blob + 48);
    w99h_ds_put_cstr(ds, blob + 4273);
    return 1;
}

// 0x140BBB910 (1640B) - PacketReadRaidLockoutInfo
u8 PacketReadRaidLockoutInfo(void* out_info, void* ds, u8 ver) {
    u32 tmp32 = 0;
    u8 tmp8 = 0;

    w99h_ds_get_u32(ds, &tmp32);
    w99h_at<u32>(out_info, 0) = tmp32;
    w99h_ds_get_u8(ds, &tmp8);
    w99h_at<u8>(out_info, 260) = tmp8;

    const std::ptrdiff_t hdr_u32_offs[] = {
        264, 268, 272, 276, 280, 296, 21840, 21844, 21848, 21852
    };
    for (std::ptrdiff_t off : hdr_u32_offs) {
        tmp32 = 0;
        w99h_ds_get_u32(ds, &tmp32);
        w99h_at<u32>(out_info, off) = tmp32;
    }

    tmp8 = 0;
    w99h_ds_get_u8(ds, &tmp8);
    w99h_at<u32>(out_info, 4) = tmp8;

    u8 bits1 = 0;
    w99h_ds_get_u8(ds, &bits1);
    u8 bits1_hi = static_cast<u8>(bits1 << 2);
    bool has_opt = static_cast<u8>(bits1 << 1) >= 0x80u;
    w99h_at<u8>(out_info, 284) = (bits1 >= 0x80u) ? 1 : 0;
    w99h_at<u8>(out_info, 292) = has_opt ? 1 : 0;

    u8 bits2 = 0;
    w99h_ds_get_u8(ds, &bits2);
    u8 bits2_sh = static_cast<u8>(bits2 << 1);
    u64 count = (static_cast<u64>(bits2 >> 7)) | (2ULL * (bits1_hi >> 2));
    u32 avail = w99h_at<u32>(ds, 24) - w99h_at<u32>(ds, 28);
    if (count > 100 || static_cast<u32>(8 * avail + 1) < 171 * count) {
        return 0;
    }

    w99h_raid_resize_list(static_cast<u8*>(out_info) + 304);
    w99h_at<u8>(out_info, 21832) = (bits2_sh >= 0x80u) ? 1 : 0;
    if (w99h_at<u8>(out_info, 292) != 0) {
        w99h_at<u32>(out_info, 288) = static_cast<u8>(bits2_sh << 1) >> 4;
    }

    i32 n = w99h_at<i32>(out_info, 312);
    for (i32 i = 0; i < n; ++i) {
        u8* base = w99h_at<u8*>(out_info, 304);
        u8* entry = base + 21552LL * i;

        tmp32 = 0;
        w99h_ds_get_u32(ds, &tmp32);
        w99h_at<u32>(entry, 0) = tmp32;
        tmp8 = 0;
        w99h_ds_get_u8(ds, &tmp8);
        w99h_at<u8>(entry, 4) = tmp8;
        const std::ptrdiff_t entry_u32_offs[] = {8, 12, 16, 20};
        for (std::ptrdiff_t off : entry_u32_offs) {
            tmp32 = 0;
            w99h_ds_get_u32(ds, &tmp32);
            w99h_at<u32>(entry, off) = tmp32;
        }
        u8 eb = 0;
        w99h_ds_get_u8(ds, &eb);
        u8 eb1 = static_cast<u8>(eb << 1);
        u8 eb2 = static_cast<u8>(eb1 << 1);
        u8 eb3 = static_cast<u8>(eb2 << 1);
        w99h_at<u8>(entry, 24) = (eb >= 0x80u) ? 1 : 0;
        u8 has_sub_id = (eb1 >= 0x80u) ? 1 : 0;
        w99h_at<u8>(entry, 32) = has_sub_id;
        u8 has_nested = (eb2 >= 0x80u) ? 1 : 0;
        w99h_at<u8>(entry, 21544) = has_nested;
        if (has_sub_id != 0) {
            w99h_at<u32>(entry, 28) = eb3 >> 4;
        }
        if ((has_nested != 0 && !w99h_raid_read_nested(entry + 40, ds, ver)) ||
            w99h_at<u32>(ds, 28) > w99h_at<u32>(ds, 24) ||
            !w99h_raid_validate_entry(entry, eb3)) {
            return 0;
        }
    }

    u32 name_len = w99h_at<u32>(out_info, 4);
    w99h_ds_get_bytes(ds, static_cast<u8*>(out_info) + 4, name_len);
    w99h_at<u8>(out_info, 4 + name_len) = 0;

    if ((w99h_at<u8>(out_info, 21832) == 0 ||
         w99h_raid_read_nested(static_cast<u8*>(out_info) + 328, ds, ver)) &&
        w99h_at<u32>(ds, 28) <= w99h_at<u32>(ds, 24) &&
        w99h_raid_validate_hdr(out_info)) {
        return 1;
    }
    return 0;
}

// 0x140A1A580 (1634B) - FontMeasureTextLineWidth
void* FontMeasureTextLineWidth(
    void* font,
    const u8* text,
    float scale,
    u32* out_bytes_used,
    float* out_width,
    const u8** out_next,
    i32 flags,
    float* out_max_embed_h) {
    if (scale == 0.0f) {
        *out_bytes_used = 0;
        *out_width = 0.0f;
        *out_next = nullptr;
        if (out_max_embed_h != nullptr) {
            *out_max_embed_h = 0.0f;
        }
        return out_max_embed_h;
    }

    u32 prev_cp = 0;
    float accum_w = 0.0f;
    float last_adv = 0.0f;
    const u8* cur = text;
    if (out_max_embed_h != nullptr) {
        *out_max_embed_h = 0.0f;
    }

    i32 step = 0;
    u64 cp = 0;
    while (*cur != 0) {
        i32 tok = w99h_font_next_token(cur, &step, 0, flags, &cp);
        if (tok == 3) {
            break;
        }
        switch (tok) {
            case 1:
            case 2:
            case 5:
            case 6:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
                break;
            case 7:
            case 13: {
                struct EmbedMetrics {
                    u64 pad0[6];
                    float height;
                    float width;
                    u64 pad1[3];
                } metrics{};
                if ((flags & 0x80) == 0) {
                    float px = static_cast<float>(g_w99h_font_dpi_scale) * scale;
                    (void)px;
                }
                u8 ok = (tok == 13)
                            ? w99h_font_measure_embed_13(cur, &metrics, 13, 0, scale)
                            : w99h_font_measure_embed_7(cur, &metrics, 7, 0, scale);
                if (ok != 0) {
                    accum_w += metrics.width;
                    if (out_max_embed_h != nullptr && metrics.height > *out_max_embed_h) {
                        *out_max_embed_h = metrics.height;
                    }
                }
                break;
            }
            default: {
                u32 cp32 = static_cast<u32>(cp);
                if (w99h_font_has_glyph(font, cp32) != 0) {
                    float kern = 0.0f;
                    if (prev_cp != 0) {
                        kern = ((flags & 0x10) != 0)
                                   ? w99h_font_kerning_alt(font, prev_cp, cp32)
                                   : w99h_font_kerning(font, prev_cp, cp32);
                    }
                    accum_w += kern;
                    last_adv = w99h_font_glyph_advance(cp32, font, 0, flags, cur + step);
                    prev_cp = cp32;
                }
                break;
            }
        }
        cur += step;
    }

    float units = static_cast<float>(w99h_font_line_units(font));
    *out_bytes_used = static_cast<u32>(cur - text);
    *out_width = (accum_w + last_adv) * (scale / units);
    while (*cur != 0) {
        u32 ch = w99h_utf8_decode(cur, &step);
        if (!std::iswspace(static_cast<wint_t>(ch))) {
            break;
        }
        cur += step;
    }
    *out_next = cur;
    return out_next;
}

// 0x140B9CEB0 (1535B) - PacketReadGuildTwoStrings
i64 PacketReadGuildTwoStrings(void* out_pkt, void* ds) {
    u8 b0 = 0;
    w99h_ds_get_u8(ds, &b0);
    u8 b0_sh = static_cast<u8>(b0 << 1);
    w99h_at<u8>(out_pkt, 0) = (b0 >= 0x80u) ? 1 : 0;
    w99h_at<u8>(out_pkt, 1) = (b0_sh >= 0x80u) ? 1 : 0;

    u8 b1 = 0;
    w99h_ds_get_u8(ds, &b1);
    u32 len1 = static_cast<u8>(b0_sh << 1) | (static_cast<u32>(b1) >> 6);
    w99h_at<u32>(out_pkt, 2) = len1;

    u8 b2 = 0;
    w99h_ds_get_u8(ds, &b2);
    u32 len2 = static_cast<u8>(b1 << 2) | (static_cast<u32>(b2) >> 6);
    w99h_at<u32>(out_pkt, 258) = len2;

    w99h_ds_get_bytes(ds, static_cast<u8*>(out_pkt) + 2, len1);
    w99h_at<u8>(out_pkt, 2 + len1) = 0;
    i64 result = w99h_ds_get_bytes(ds, static_cast<u8*>(out_pkt) + 258, len2);
    w99h_at<u8>(out_pkt, 258 + len2) = 0;
    return result;
}

// 0x140A19720 (1518B) - CubemapBuildFaceLookAt
i64 CubemapBuildFaceLookAt(i32 face_idx, const float* eye, void* out_mat) {
    float target[3] = {0.0f, 0.0f, 0.0f};
    float up[3] = {0.0f, 0.0f, 0.0f};
    switch (face_idx) {
        case 0:
            target[0] = eye[0] - 1.0f;
            target[1] = eye[1];
            target[2] = eye[2];
            up[0] = -0.0f;
            up[1] = -1.0f;
            up[2] = -0.0f;
            break;
        case 1:
            target[0] = eye[0] + 1.0f;
            target[1] = eye[1];
            target[2] = eye[2];
            up[0] = -0.0f;
            up[1] = -1.0f;
            up[2] = -0.0f;
            break;
        case 2:
            target[0] = eye[0];
            target[1] = eye[1] + 1.0f;
            target[2] = eye[2];
            up[2] = 1.0f;
            break;
        case 3:
            target[0] = eye[0];
            target[1] = eye[1] - 1.0f;
            target[2] = eye[2];
            up[0] = -0.0f;
            up[1] = -0.0f;
            up[2] = -1.0f;
            break;
        case 4:
            target[0] = eye[0];
            target[1] = eye[1];
            target[2] = eye[2] + 1.0f;
            up[0] = -0.0f;
            up[1] = -1.0f;
            up[2] = -0.0f;
            break;
        case 5:
            target[0] = eye[0];
            target[1] = eye[1];
            target[2] = eye[2] - 1.0f;
            up[0] = -0.0f;
            up[1] = -1.0f;
            up[2] = -0.0f;
            break;
        default:
            break;
    }
    return w99h_build_lookat_matrix(target, eye, up, out_mat);
}

// 0x140BA85B0 (1498B) - PacketWriteLfgGroupLists
u8 PacketWriteLfgGroupLists(const void* pkt, void* ds) {
    const u8* p = static_cast<const u8*>(pkt);
    BitWriterState bw{ds, 0, 0};
    const std::ptrdiff_t flag_offs[] = {16, 169, 176, 184, 188, 189, 190, 191, 192};
    for (std::ptrdiff_t off : flag_offs) {
        w99h_bw_put_bool_byte(bw, p[off]);
    }
    w99h_bw_flush(&bw);

    const std::ptrdiff_t count_offs[] = {32, 56, 80, 104, 128, 152};
    for (std::ptrdiff_t off : count_offs) {
        w99h_ds_put_u32(ds, w99h_at<u32>(const_cast<void*>(pkt), off));
    }
    if (p[16] != 0) {
        w99h_ds_put_packed_guid(ds, p);
    }
    if (p[169] != 0) {
        w99h_ds_put_u8(ds, p[168]);
    }
    if (p[176] != 0) {
        w99h_ds_put_u32(ds, w99h_at<u32>(const_cast<void*>(pkt), 172));
    }
    if (p[184] != 0) {
        w99h_ds_put_u32(ds, w99h_at<u32>(const_cast<void*>(pkt), 180));
    }

    const std::ptrdiff_t ptr_offs[] = {24, 48, 72, 96, 120, 144};
    for (int list_i = 0; list_i < 6; ++list_i) {
        i32 cnt = w99h_at<i32>(const_cast<void*>(pkt), count_offs[list_i]);
        const u32* arr = w99h_at<const u32*>(const_cast<void*>(pkt), ptr_offs[list_i]);
        for (i32 i = 0; i < cnt; ++i) {
            w99h_ds_put_u32(ds, arr[i]);
        }
    }
    return 1;
}

// 0x140B11450 (1370B) - UnitMoveRecordAssign
void* UnitMoveRecordAssign(void* dst, void* src) {
    w99h_at<u64>(dst, 0) = w99h_at<u64>(src, 0);
    std::memcpy(static_cast<u8*>(dst) + 8, static_cast<const u8*>(src) + 8, 9);
    std::memcpy(static_cast<u8*>(dst) + 24, static_cast<const u8*>(src) + 24, 32);

    u8* dst_owned = static_cast<u8*>(dst) + 56;
    u8* src_owned = static_cast<u8*>(src) + 56;
    if (src_owned != dst_owned) {
        w99h_move_record_release_owned(reinterpret_cast<u64*>(dst_owned));
        u8 flag = w99h_at<u8>(src_owned, 12);
        u32 cap = w99h_at<u32>(src_owned, 8);
        w99h_at<u64>(dst_owned, 0) = w99h_at<u64>(src_owned, 0);
        w99h_at<u8>(dst_owned, 12) = flag;
        w99h_at<u32>(dst_owned, 8) = cap;
        w99h_at<u8>(src_owned, 12) = 0;
    }

    std::memcpy(static_cast<u8*>(dst) + 72, static_cast<const u8*>(src) + 72, 40);
    return dst;
}

// 0x140A35E80 (1237B) - TgaImageSaveToFile
u32 TgaImageSaveToFile(void* img, const void* path) {
    if (w99h_at<void*>(img, 8) == nullptr) {
        w99h_set_last_error(4146069633u);
        return 0;
    }
    i64 handle = w99h_file_open(path, 0x40000000u, 0, 2, 128);
    if (handle == -1) {
        return 0;
    }

    i32 written = 0;
    bool ok = false;
    do {
        if (!w99h_file_write(handle, w99h_at<void*>(img, 16), 18, &written) || written != 18) {
            break;
        }
        const u8* hdr = w99h_at<const u8*>(img, 16);
        if (hdr[0] != 0) {
            if (!w99h_file_write(handle, w99h_at<void*>(img, 24), hdr[0], &written)) {
                break;
            }
            hdr = w99h_at<const u8*>(img, 16);
            if (written != hdr[0]) {
                break;
            }
        }
        if (hdr[1] != 0) {
            u32 bpp_div3 = hdr[7] / 3u;
            u32 clamped = (bpp_div3 < 8u) ? bpp_div3 : 8u;
            u16 cmap_len = 0;
            std::memcpy(&cmap_len, hdr + 5, sizeof(cmap_len));
            u32 cmap_bytes = static_cast<u32>((static_cast<i32>(3 * clamped) / 8) * cmap_len);
            if (!w99h_file_write(handle, w99h_at<void*>(img, 64), cmap_bytes, &written)) {
                break;
            }
            hdr = w99h_at<const u8*>(img, 16);
            u32 bpp2 = hdr[7] / 3u;
            u32 c2 = (bpp2 < 8u) ? bpp2 : 8u;
            std::memcpy(&cmap_len, hdr + 5, sizeof(cmap_len));
            if (written != static_cast<i32>(cmap_len) * (static_cast<i32>(3 * c2) / 8)) {
                break;
            }
        }
        u32 pixel_bytes = w99h_at<u32>(img, 60);
        if (!w99h_file_write(handle, w99h_at<void*>(img, 8), pixel_bytes, &written) ||
            static_cast<u32>(written) != pixel_bytes) {
            break;
        }
        if (!w99h_file_write(handle, static_cast<u8*>(img) + 32, 26, &written) || written != 26) {
            break;
        }
        ok = true;
    } while (false);

    w99h_file_close(handle);
    if (!ok) {
        w99h_file_delete(path, 0);
        return 0;
    }
    return 1;
}

// 0x140C5F150 (1216B) - PacketWriteCastTargetPos
bool PacketWriteCastTargetPos(const float* pkt, void* ds) {
    const u8* p = reinterpret_cast<const u8*>(pkt);
    w99h_ds_put_u32(ds, *reinterpret_cast<const u32*>(pkt));
    w99h_ds_put_f32(ds, pkt[1]);
    w99h_ds_put_f32(ds, pkt[2]);
    w99h_ds_put_f32(ds, pkt[3]);
    BitWriterState bw{ds, 0, 0};
    w99h_bw_put_bool_byte(bw, p[536]);
    w99h_bw_flush(&bw);
    return p[536] == 0 || w99h_write_cast_extra(const_cast<float*>(pkt + 4), ds) != 0;
}

// 0x140C74210 (1792B) - PacketWriteMovementStatus
bool PacketWriteMovementStatus(const float* pkt, void* ds) {
    const u8* p = reinterpret_cast<const u8*>(pkt);
    const u32* u32s = reinterpret_cast<const u32*>(pkt);

    w99h_ds_put_u32(ds, u32s[0]);
    w99h_ds_put_f32(ds, pkt[3]);
    w99h_ds_put_f32(ds, pkt[4]);
    w99h_ds_put_f32(ds, pkt[5]);

    BitWriterState bw{ds, 0, 0};
    const std::ptrdiff_t flag_offs[] = {
        4, 5, 6, 7, 8, 9, 36, 44, 52, 60, 68, 76, 84, 89, 96, 108, 136, 200, 232, 268, 616, 696, 720
    };
    for (std::ptrdiff_t off : flag_offs) {
        w99h_bw_put_bool_byte(bw, p[off]);
    }
    if (p[89] != 0) {
        w99h_bw_put_bool_byte(bw, p[88]);
    }
    w99h_bw_flush(&bw);

    if (p[616] != 0) {
        w99h_ds_put_u32(ds, u32s[68]);
        w99h_ds_put_u32(ds, u32s[69]);
        u32 spline_cnt = u32s[72];
        BitWriterState bw2{ds, 0, 0};
        w99h_ds_put_u8(ds, static_cast<u8>(spline_cnt >> 8));
        w99h_ds_put_u8(ds, static_cast<u8>(spline_cnt));
        w99h_bw_flush(&bw2);
        const float* pts = w99h_at<const float*>(const_cast<float*>(pkt), 280);
        for (i32 i = 0; i < static_cast<i32>(spline_cnt); ++i) {
            w99h_ds_put_f32(ds, pts[3 * i + 0]);
            w99h_ds_put_f32(ds, pts[3 * i + 1]);
            w99h_ds_put_f32(ds, pts[3 * i + 2]);
        }
    }
    if (p[36] != 0) {
        w99h_ds_put_f32(ds, pkt[6]);
        w99h_ds_put_f32(ds, pkt[7]);
        w99h_ds_put_f32(ds, pkt[8]);
    }
    if (p[44] != 0) w99h_ds_put_u32(ds, u32s[10]);
    if (p[52] != 0) w99h_ds_put_u32(ds, u32s[12]);
    if (p[60] != 0) w99h_ds_put_u32(ds, u32s[14]);
    if (p[68] != 0) w99h_ds_put_u32(ds, u32s[16]);
    if (p[76] != 0) w99h_ds_put_u32(ds, u32s[18]);
    if (p[84] != 0) w99h_ds_put_u32(ds, u32s[20]);
    if (p[96] != 0) w99h_ds_put_u32(ds, u32s[23]);
    if (p[108] != 0) {
        w99h_ds_put_f32(ds, pkt[25]);
        w99h_ds_put_f32(ds, pkt[26]);
    }
    if (p[136] != 0) {
        for (int i = 28; i <= 33; ++i) {
            w99h_ds_put_f32(ds, pkt[i]);
        }
    }
    if (p[200] != 0) {
        i32 cnt_a = static_cast<i32>(u32s[38]);
        i32 cnt_b = static_cast<i32>(u32s[44]);
        w99h_ds_put_u32(ds, u32s[38]);
        w99h_ds_put_u32(ds, u32s[44]);
        w99h_ds_put_f32(ds, pkt[48]);
        w99h_ds_put_f32(ds, pkt[49]);
        const float* arr_a = w99h_at<const float*>(const_cast<float*>(pkt), 144);
        for (i32 i = 0; i < cnt_a; ++i) {
            w99h_ds_put_f32(ds, arr_a[2 * i + 0]);
            w99h_ds_put_f32(ds, arr_a[2 * i + 1]);
        }
        const float* arr_b = w99h_at<const float*>(const_cast<float*>(pkt), 168);
        for (i32 i = 0; i < cnt_b; ++i) {
            w99h_ds_put_f32(ds, arr_b[2 * i + 0]);
            w99h_ds_put_f32(ds, arr_b[2 * i + 1]);
        }
    }
    if (p[232] != 0) {
        for (int i = 52; i <= 57; ++i) {
            w99h_ds_put_f32(ds, pkt[i]);
        }
    }
    if (p[268] != 0) {
        for (int i = 59; i <= 66; ++i) {
            w99h_ds_put_f32(ds, pkt[i]);
        }
    }
    if (p[720] != 0) {
        w99h_ds_put_u32(ds, u32s[176]);
        w99h_ds_put_f32(ds, pkt[177]);
        w99h_ds_put_f32(ds, pkt[178]);
        w99h_ds_put_f32(ds, pkt[179]);
    }
    return p[696] == 0 || w99h_write_move_extra(const_cast<float*>(pkt + 156), ds) != 0;
}

} // extern "C"
