// Wave 99 Batch 12: Tier 2 Unit / Packet Readers rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/unit.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99l_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

} // namespace

extern "C" {

extern void w99l_ds_get_u32(void* ds, u32* out);
extern void w99l_ds_get_u64(void* ds, u64* out);
extern void w99l_ds_get_u8(void* ds, u8* out);
extern void w99l_ds_get_bytes(void* ds, void* dst, u64 len);
extern void w99l_ds_get_packed_guid(void* ds, void* dst);

extern void w99l_u32_vec_resize(void* vec);
extern void w99l_spell_arr_a_resize(void* vec);
extern void w99l_spell_arr_b_resize(void* vec);
extern u8 w99l_read_spell_hdr_ext(void* pkt, void* ds, u8 ver);
extern u8 w99l_read_spell_arr_a_elem(void* elem, void* ds, u8 ver);
extern u8 w99l_read_spell_arr_b_elem(void* elem, void* ds, u8 ver);
extern u8 w99l_read_spell_opt_tail(void* tail, void* ds, u8 ver);
extern u8 w99l_validate_spell_hdr(void* hdr);

// 0x140B60320 (1135B) - PacketReadMapMarkerList
u8 PacketReadMapMarkerList(void* out_pkt, void* ds) {
    u32 tmp32 = 0;
    u64 tmp64 = 0;
    u8 tmp8 = 0;

    w99l_ds_get_u32(ds, &tmp32);
    w99l_at<u32>(out_pkt, 0) = tmp32;
    tmp32 = 0;
    w99l_ds_get_u32(ds, &tmp32);
    w99l_at<u32>(out_pkt, 4) = tmp32;
    tmp32 = 0;
    w99l_ds_get_u32(ds, &tmp32);
    w99l_at<u32>(out_pkt, 8) = tmp32;
    w99l_ds_get_u64(ds, &tmp64);
    w99l_at<u64>(out_pkt, 208) = tmp64;
    tmp32 = 0;
    w99l_ds_get_u32(ds, &tmp32);
    w99l_at<u32>(out_pkt, 216) = tmp32;

    tmp32 = 0;
    w99l_ds_get_u32(ds, &tmp32);
    u32 avail = w99l_at<u32>(ds, 24) - w99l_at<u32>(ds, 28);
    if (avail < 4ULL * tmp32) {
        return 0;
    }

    w99l_u32_vec_resize(static_cast<u8*>(out_pkt) + 224);
    i32 cnt = w99l_at<i32>(out_pkt, 232);
    for (i32 i = 0; i < cnt; ++i) {
        tmp32 = 0;
        w99l_ds_get_u32(ds, &tmp32);
        w99l_at<u32>(w99l_at<void*>(out_pkt, 224), 4LL * i) = tmp32;
    }

    tmp8 = 0;
    w99l_ds_get_u8(ds, &tmp8);
    u32 len1 = tmp8 >> 2;
    u32 hi2 = tmp8 & 3u;
    w99l_at<u32>(out_pkt, 12) = len1;

    tmp8 = 0;
    w99l_ds_get_u8(ds, &tmp8);
    u32 len2 = (hi2 << 5) | (tmp8 >> 3);
    w99l_at<u32>(out_pkt, 76) = len2;

    u8* s1 = static_cast<u8*>(out_pkt) + 12;
    u8* s2 = static_cast<u8*>(out_pkt) + 76;
    w99l_ds_get_bytes(ds, s1, len1);
    s1[len1] = 0;
    w99l_ds_get_bytes(ds, s2, len2);
    s2[len2] = 0;

    if (w99l_at<u32>(ds, 28) <= w99l_at<u32>(ds, 24) &&
        std::isfinite(w99l_at<float>(out_pkt, 4)) &&
        std::isfinite(w99l_at<float>(out_pkt, 8))) {
        bool s1_nul = false;
        for (u32 i = 0; i < 64u; ++i) {
            if (s1[i] == 0) {
                s1_nul = true;
                break;
            }
        }
        if (s1_nul) {
            for (u32 i = 0; i < 128u; ++i) {
                if (s2[i] == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

// 0x140BBA5C0 (1074B) - PacketReadGuidAndMessage
u8 PacketReadGuidAndMessage(void* out_pkt, void* ds) {
    w99l_ds_get_packed_guid(ds, out_pkt);
    if (static_cast<u8>(w99l_at<u64>(out_pkt, 8) >> 58) >= 0x35u) {
        return 0;
    }
    u8 b0 = 0;
    u8 b1 = 0;
    w99l_ds_get_u8(ds, &b0);
    w99l_ds_get_u8(ds, &b1);
    u32 msg_len = (static_cast<u32>(b0) << 2) | (b1 >> 6);
    u8* msg = static_cast<u8*>(out_pkt) + 16;
    w99l_at<u32>(out_pkt, 16) = msg_len;
    w99l_ds_get_bytes(ds, msg, msg_len);
    msg[msg_len] = 0;
    if (w99l_at<u32>(ds, 28) <= w99l_at<u32>(ds, 24)) {
        for (u32 i = 0; i < 1024u; ++i) {
            if (msg[i] == 0) {
                return 1;
            }
        }
    }
    return 0;
}

// 0x140C03520 (1068B) - PacketReadSpellCastLog
u8 PacketReadSpellCastLog(void* out_pkt, void* ds, u8 ver) {
    u8 b0 = 0;
    w99l_ds_get_u8(ds, &b0);
    w99l_at<u8>(out_pkt, 120) = (b0 >= 0x80u) ? 1 : 0;

    u8 rem0 = static_cast<u8>(b0 << 1);
    u64 cnt_a = rem0 >> 4;
    u8 rem1 = static_cast<u8>(rem0 << 4);
    if (cnt_a > 13u) {
        return 0;
    }
    if (static_cast<u32>(8 * (w99l_at<u32>(ds, 24) - w99l_at<u32>(ds, 28)) + 5) < 104u * cnt_a) {
        return 0;
    }
    w99l_spell_arr_a_resize(static_cast<u8*>(out_pkt) + 136);

    u64 cnt_b = rem1 >> 6;
    u8 rem2 = static_cast<u8>(rem1 << 2);
    if (cnt_b > 3u ||
        static_cast<u32>(8 * (w99l_at<u32>(ds, 24) - w99l_at<u32>(ds, 28)) + 7) < 111u * cnt_b) {
        return 0;
    }
    w99l_spell_arr_b_resize(static_cast<u8*>(out_pkt) + 160);
    w99l_at<u8>(out_pkt, 216) = (rem2 >= 0x80u) ? 1 : 0;

    u8 b1 = 0;
    w99l_ds_get_u8(ds, &b1);
    w99l_at<u8>(out_pkt, 232) = (b1 >= 0x80u) ? 1 : 0;
    w99l_at<u8>(out_pkt, 248) = (static_cast<u8>(b1 << 1) >= 0x80u) ? 1 : 0;
    w99l_at<u8>(out_pkt, 264) = (static_cast<u8>(b1 << 2) >= 0x80u) ? 1 : 0;
    w99l_at<u8>(out_pkt, 277) = (static_cast<u8>(b1 << 3) >= 0x80u) ? 1 : 0;
    u8 flag278 = (static_cast<u8>(b1 << 4) >= 0x80u) ? 1 : 0;
    w99l_at<u8>(out_pkt, 278) = flag278;
    w99l_at<u8>(out_pkt, 296) = (static_cast<u8>(b1 << 5) >= 0x80u) ? 1 : 0;
    w99l_at<u8>(out_pkt, 320) = (static_cast<u8>(b1 << 6) >= 0x80u) ? 1 : 0;
    if (flag278 == 0) {
        w99l_at<u8>(out_pkt, 384) = (static_cast<u8>(b1 << 7) >= 0x80u) ? 1 : 0;
        u8 b2 = 0;
        w99l_ds_get_u8(ds, &b2);
        w99l_at<u8>(out_pkt, 400) = b2 >> 7;
    }

    if (w99l_at<u8>(out_pkt, 120) != 0 && !w99l_read_spell_hdr_ext(out_pkt, ds, ver)) {
        return 0;
    }

    const std::ptrdiff_t u32_offs[] = {128, 132, 184, 188};
    for (std::ptrdiff_t off : u32_offs) {
        u32 v = 0;
        w99l_ds_get_u32(ds, &v);
        w99l_at<u32>(out_pkt, off) = v;
    }
    w99l_ds_get_packed_guid(ds, static_cast<u8*>(out_pkt) + 192);
    if (static_cast<u8>(w99l_at<u64>(out_pkt, 200) >> 58) >= 0x35u) {
        return 0;
    }
    u32 v272 = 0;
    u8 v276 = 0;
    w99l_ds_get_u32(ds, &v272);
    w99l_at<u32>(out_pkt, 272) = v272;
    w99l_ds_get_u8(ds, &v276);
    w99l_at<u8>(out_pkt, 276) = v276;

    i32 n_a = w99l_at<i32>(out_pkt, 144);
    for (i32 i = 0; i < n_a; ++i) {
        if (!w99l_read_spell_arr_a_elem(w99l_at<u8*>(out_pkt, 136) + 16LL * i, ds, ver)) {
            return 0;
        }
    }

    const std::ptrdiff_t opt_u64_flags[] = {216, 232, 248, 264};
    const std::ptrdiff_t opt_u64_vals[] = {208, 224, 240, 256};
    for (int i = 0; i < 4; ++i) {
        if (w99l_at<u8>(out_pkt, opt_u64_flags[i]) != 0) {
            u64 v = 0;
            w99l_ds_get_u64(ds, &v);
            w99l_at<u64>(out_pkt, opt_u64_vals[i]) = v;
        }
    }

    if (w99l_at<u8>(out_pkt, 277) == 0) {
        w99l_ds_get_packed_guid(ds, static_cast<u8*>(out_pkt) + 328);
        if (static_cast<u8>(w99l_at<u64>(out_pkt, 336) >> 58) >= 0x35u) {
            return 0;
        }
        w99l_ds_get_packed_guid(ds, static_cast<u8*>(out_pkt) + 344);
        if (static_cast<u8>(w99l_at<u64>(out_pkt, 352) >> 58) >= 0x35u) {
            return 0;
        }
        u32 v360 = 0;
        w99l_ds_get_u32(ds, &v360);
        w99l_at<u32>(out_pkt, 360) = v360;
    }

    if (w99l_at<u8>(out_pkt, 320) != 0) {
        w99l_ds_get_packed_guid(ds, static_cast<u8*>(out_pkt) + 304);
        if (static_cast<u8>(w99l_at<u64>(out_pkt, 312) >> 58) >= 0x35u) {
            return 0;
        }
    }

    if (w99l_at<u8>(out_pkt, 278) == 0) {
        if (w99l_at<u8>(out_pkt, 384) != 0) {
            w99l_ds_get_packed_guid(ds, static_cast<u8*>(out_pkt) + 368);
            if (static_cast<u8>(w99l_at<u64>(out_pkt, 376) >> 58) >= 0x35u) {
                return 0;
            }
        }
        if (w99l_at<u8>(out_pkt, 400) != 0) {
            u64 v = 0;
            w99l_ds_get_u64(ds, &v);
            w99l_at<u64>(out_pkt, 392) = v;
        }
    }

    i32 n_b = w99l_at<i32>(out_pkt, 168);
    u8* arr_b = w99l_at<u8*>(out_pkt, 160);
    for (i32 i = 0; i < n_b; ++i) {
        if (!w99l_read_spell_arr_b_elem(arr_b + (static_cast<u64>(i) << 7), ds, ver)) {
            return 0;
        }
    }

    if ((w99l_at<u8>(out_pkt, 296) != 0 && !w99l_read_spell_opt_tail(static_cast<u8*>(out_pkt) + 280, ds, ver)) ||
        w99l_at<u32>(ds, 28) > w99l_at<u32>(ds, 24) ||
        w99l_at<u64>(out_pkt, 144) > 13u ||
        w99l_at<u64>(out_pkt, 168) > 3u ||
        (w99l_at<u8>(out_pkt, 120) != 0 && !w99l_validate_spell_hdr(out_pkt))) {
        return 0;
    }

    u8* arr_a = w99l_at<u8*>(out_pkt, 136);
    for (i32 i = 0; i < w99l_at<i32>(out_pkt, 144); ++i) {
        if (arr_a[16LL * i + 12] >= 13u) {
            return 0;
        }
    }
    arr_b = w99l_at<u8*>(out_pkt, 160);
    for (i32 i = 0; i < w99l_at<i32>(out_pkt, 168); ++i) {
        u8* elem = arr_b + 128LL * i;
        if (!w99l_validate_spell_hdr(elem + 8) || elem[0] >= 3u) {
            return 0;
        }
    }
    return 1;
}

} // extern "C"
