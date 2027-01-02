// Wave 99 Batch 18: Tier 2 Unit / SpellGo Reader / GxVertexPT Vector / Loot Packet rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/unit.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99r_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

static const char kW99rGxVtxPtTag[] = ".?AUGxVertexPT@@";

static inline u32 w99r_fnv1a(const char* s) noexcept {
    u32 h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

} // namespace

extern "C" {

extern void w99r_ds_get_packed_guid(void* ds, void* dst);
extern void w99r_ds_get_u32(void* ds, u32* out);
extern void w99r_ds_get_u16(void* ds, u16* out);
extern void w99r_ds_get_u8(void* ds, u8* out);
extern void w99r_guid_vec_resize(void* vec, u64 count);
extern void w99r_miss_vec_resize(void* vec);
extern void w99r_power_vec_resize(void* vec);
extern void w99r_loc_vec_resize(void* vec);
extern void w99r_read_spell_target_data(void* dst, void* ds, u8 ver);
extern void w99r_byte_vec_resize(void* vec, u32 count);

extern void* w99r_smem_alloc_tagged(i32 bytes, i32 flags, const char* tag, u32 hash, i32 line, i32 zero);
extern void w99r_smem_free_tagged(void* ptr, const char* tag, i64 line);

extern void w99r_loot_vec_resize(void* vec);

// 0x140C67AA0 (987B) - PacketReadSpellGoPayload
void PacketReadSpellGoPayload(void* out_pkt, void* ds, u8 ver) {
    w99r_ds_get_packed_guid(ds, out_pkt);
    w99r_ds_get_packed_guid(ds, static_cast<u8*>(out_pkt) + 16);
    w99r_ds_get_packed_guid(ds, static_cast<u8*>(out_pkt) + 32);
    w99r_ds_get_packed_guid(ds, static_cast<u8*>(out_pkt) + 48);

    const std::ptrdiff_t u32_offs[] = {64, 68, 72, 76, 80, 1576, 1580};
    for (std::ptrdiff_t off : u32_offs) {
        u32 v = 0;
        w99r_ds_get_u32(ds, &v);
        w99r_at<u32>(out_pkt, off) = v;
    }
    u8 b1584 = 0;
    w99r_ds_get_u8(ds, &b1584);
    w99r_at<u8>(out_pkt, 1584) = b1584;

    const std::ptrdiff_t u32_offs2[] = {1616, 1620, 1624};
    for (std::ptrdiff_t off : u32_offs2) {
        u32 v = 0;
        w99r_ds_get_u32(ds, &v);
        w99r_at<u32>(out_pkt, off) = v;
    }
    u8 b1628 = 0;
    w99r_ds_get_u8(ds, &b1628);
    w99r_at<u8>(out_pkt, 1628) = b1628;
    w99r_ds_get_packed_guid(ds, static_cast<u8*>(out_pkt) + 1632);

    u8 hi = 0, lo = 0;
    w99r_ds_get_u8(ds, &hi);
    w99r_ds_get_u8(ds, &lo);
    w99r_guid_vec_resize(static_cast<u8*>(out_pkt) + 88, (static_cast<u64>(hi) << 8) | lo);

    w99r_ds_get_u8(ds, &hi);
    w99r_ds_get_u8(ds, &lo);
    w99r_guid_vec_resize(static_cast<u8*>(out_pkt) + 624, (static_cast<u64>(hi) << 8) | lo);

    w99r_ds_get_u8(ds, &hi);
    w99r_ds_get_u8(ds, &lo);
    w99r_miss_vec_resize(static_cast<u8*>(out_pkt) + 1160);

    w99r_ds_get_u8(ds, &hi);
    w99r_ds_get_u8(ds, &lo);
    w99r_power_vec_resize(static_cast<u8*>(out_pkt) + 1512);
    w99r_at<u8>(out_pkt, 1568) = (static_cast<u8>(lo << 1) >= 0x80u) ? 1 : 0;

    w99r_ds_get_u8(ds, &hi);
    w99r_ds_get_u8(ds, &lo);
    w99r_loc_vec_resize(static_cast<u8*>(out_pkt) + 1592);
    u8 lo2 = static_cast<u8>(lo << 2);
    w99r_at<u8>(out_pkt, 1652) = (lo2 >= 0x80u) ? 1 : 0;
    w99r_at<u8>(out_pkt, 1660) = static_cast<u8>(lo2 << 1) >> 7;

    i32 n_miss = w99r_at<i32>(out_pkt, 1168);
    u8* miss_arr = w99r_at<u8*>(out_pkt, 1160);
    for (i32 i = 0; i < n_miss; ++i) {
        u8 mb = 0;
        w99r_ds_get_u8(ds, &mb);
        u8 reason = mb >> 4;
        miss_arr[2 * i] = reason;
        if (reason == 11u) {
            miss_arr[2 * i + 1] = mb & 0xFu;
        }
    }

    w99r_read_spell_target_data(static_cast<u8*>(out_pkt) + 1248, ds, ver);

    i32 n_hit = w99r_at<i32>(out_pkt, 96);
    u8* hit_arr = w99r_at<u8*>(out_pkt, 88);
    for (i32 i = 0; i < n_hit; ++i) {
        w99r_ds_get_packed_guid(ds, hit_arr + 16LL * i);
    }

    i32 n_miss_g = w99r_at<i32>(out_pkt, 632);
    u8* miss_g_arr = w99r_at<u8*>(out_pkt, 624);
    for (i32 i = 0; i < n_miss_g; ++i) {
        w99r_ds_get_packed_guid(ds, miss_g_arr + 16LL * i);
    }

    i32 n_pow = w99r_at<i32>(out_pkt, 1520);
    u8* pow_arr = w99r_at<u8*>(out_pkt, 1512);
    for (i32 i = 0; i < n_pow; ++i) {
        u32 cost = 0;
        u8 ptype = 0;
        w99r_ds_get_u32(ds, &cost);
        w99r_ds_get_u8(ds, &ptype);
        w99r_at<u32>(pow_arr, 8LL * i) = cost;
        w99r_at<u8>(pow_arr, 8LL * i + 4) = ptype;
    }

    if (w99r_at<u8>(out_pkt, 1568) != 0) {
        u8 a = 0, b = 0;
        u32 n_bytes = 0;
        w99r_ds_get_u8(ds, &a);
        w99r_ds_get_u8(ds, &b);
        w99r_at<u8>(out_pkt, 1536) = a;
        w99r_at<u8>(out_pkt, 1537) = b;
        w99r_ds_get_u32(ds, &n_bytes);
        w99r_byte_vec_resize(static_cast<u8*>(out_pkt) + 1544, n_bytes);
        i32 nb = w99r_at<i32>(out_pkt, 1552);
        u8* dst_b = w99r_at<u8*>(out_pkt, 1544);
        for (i32 i = 0; i < nb; ++i) {
            u8 v = 0;
            w99r_ds_get_u8(ds, &v);
            dst_b[i] = v;
        }
    }

    i32 n_loc = w99r_at<i32>(out_pkt, 1600);
    u8* loc_arr = w99r_at<u8*>(out_pkt, 1592);
    for (i32 i = 0; i < n_loc; ++i) {
        u32* loc = reinterpret_cast<u32*>(loc_arr + 32LL * i);
        w99r_ds_get_packed_guid(ds, loc);
        w99r_ds_get_u32(ds, &loc[4]);
        w99r_ds_get_u32(ds, &loc[5]);
        w99r_ds_get_u32(ds, &loc[6]);
    }

    if (w99r_at<u8>(out_pkt, 1652) != 0) {
        u32 v = 0;
        w99r_ds_get_u32(ds, &v);
        w99r_at<u32>(out_pkt, 1648) = v;
    }
    if (w99r_at<u8>(out_pkt, 1660) != 0) {
        u32 v = 0;
        w99r_ds_get_u32(ds, &v);
        w99r_at<u32>(out_pkt, 1656) = v;
    }
}

// 0x140A21890 (975B) - GxVertexPtVecInsertGap
u64* GxVertexPtVecInsertGap(u64* vec, u64* out_range, u8* insert_pos, u64 count) {
    u64 old_size = vec[1];
    u8* base = reinterpret_cast<u8*>(vec[0]);
    u64 insert_idx = static_cast<u64>(insert_pos - base) / 20ULL;
    u64 new_size = old_size + count;
    vec[1] = new_size;

    u64 cap = vec[2] & 0x7FFFFFFFFFFFFFFFULL;
    if (new_size > cap) {
        u64 grown = cap + ((vec[2] >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        if (grown < new_size) grown = new_size;
        vec[2] = (vec[2] & 0x8000000000000000ULL) | (grown & 0x7FFFFFFFFFFFFFFFULL);

        u8* new_buf = static_cast<u8*>(w99r_smem_alloc_tagged(
            static_cast<i32>(20 * grown), 11, kW99rGxVtxPtTag, w99r_fnv1a(kW99rGxVtxPtTag), -6, 0));
        u64 head_bytes = insert_idx * 20ULL;
        u64 tail_bytes = (old_size - insert_idx) * 20ULL;
        if (head_bytes != 0) {
            std::memcpy(new_buf, base, static_cast<std::size_t>(head_bytes));
        }
        u8* gap_start = new_buf + head_bytes;
        u8* gap_end = gap_start + 20ULL * count;
        if (tail_bytes != 0) {
            std::memcpy(gap_end, insert_pos, static_cast<std::size_t>(tail_bytes));
        }
        if (static_cast<i64>(vec[2]) >= 0) {
            w99r_smem_free_tagged(base, kW99rGxVtxPtTag, 4294967290LL);
        }
        vec[0] = reinterpret_cast<u64>(new_buf);
        vec[2] &= 0x7FFFFFFFFFFFFFFFULL;
        out_range[0] = reinterpret_cast<u64>(gap_start);
        out_range[1] = reinterpret_cast<u64>(gap_start);
        out_range[2] = reinterpret_cast<u64>(gap_end);
        return out_range;
    }

    u8* old_end = base + 20ULL * old_size;
    u64 tail_count = old_size - insert_idx;
    if (insert_idx + count >= old_size) {
        u8* dst_tail = base + 20ULL * (insert_idx + count);
        if (tail_count != 0) {
            std::memmove(dst_tail, insert_pos, static_cast<std::size_t>(20ULL * tail_count));
        }
        out_range[0] = reinterpret_cast<u64>(insert_pos);
        out_range[1] = reinterpret_cast<u64>(old_end);
        out_range[2] = reinterpret_cast<u64>(dst_tail);
    } else {
        std::memmove(insert_pos + 20ULL * count, insert_pos, static_cast<std::size_t>(20ULL * tail_count));
        out_range[0] = reinterpret_cast<u64>(insert_pos);
        out_range[1] = reinterpret_cast<u64>(insert_pos + 20ULL * count);
        out_range[2] = reinterpret_cast<u64>(insert_pos + 20ULL * count);
    }
    return out_range;
}

// 0x140C54B80 (967B) - PacketReadLootResponseItems
bool PacketReadLootResponseItems(void* out_pkt, void* ds) {
    u8 b0 = 0;
    w99r_ds_get_u8(ds, &b0);
    w99r_at<u8>(out_pkt, 0) = (b0 >= 0x80u) ? 1 : 0;
    w99r_at<u8>(out_pkt, 1) = (static_cast<u8>(b0 << 1) >= 0x80u) ? 1 : 0;
    w99r_at<u8>(out_pkt, 32) = (static_cast<u8>(b0 << 2) >= 0x80u) ? 1 : 0;
    w99r_at<u8>(out_pkt, 33) = (static_cast<u8>(b0 << 3) >= 0x80u) ? 1 : 0;

    for (int i = 0; i < 2; ++i) {
        u32 v = 0;
        w99r_ds_get_u32(ds, &v);
        w99r_at<u32>(out_pkt, 36 + 4 * i) = v;
    }

    u32 item_cnt = 0;
    w99r_ds_get_u32(ds, &item_cnt);
    u32 avail = w99r_at<u32>(ds, 24) - w99r_at<u32>(ds, 28);
    if (avail < 17ULL * item_cnt + ((4ULL * item_cnt + 7) >> 3)) {
        return false;
    }

    w99r_loot_vec_resize(static_cast<u8*>(out_pkt) + 8);
    i32 n = w99r_at<i32>(out_pkt, 16);
    u8* items = w99r_at<u8*>(out_pkt, 8);
    for (i32 i = 0; i < n; ++i) {
        u8* elem = items + 40LL * i;
        w99r_ds_get_packed_guid(ds, elem);
        if (static_cast<u8>(w99r_at<u64>(elem, 8) >> 58) >= 0x35u) {
            return false;
        }
        u16 w20 = 0, w22 = 0, w32 = 0;
        u32 d24 = 0, d28 = 0;
        u8 f34 = 0, flags = 0;
        w99r_ds_get_u16(ds, &w20);
        w99r_ds_get_u16(ds, &w22);
        w99r_ds_get_u32(ds, &d24);
        w99r_ds_get_u32(ds, &d28);
        w99r_ds_get_u16(ds, &w32);
        w99r_ds_get_u8(ds, &f34);
        w99r_ds_get_u8(ds, &flags);

        w99r_at<u16>(elem, 20) = w20;
        w99r_at<u16>(elem, 22) = w22;
        w99r_at<u32>(elem, 24) = d24;
        w99r_at<u32>(elem, 28) = d28;
        w99r_at<u16>(elem, 32) = w32;
        w99r_at<u8>(elem, 34) = f34;
        w99r_at<u8>(elem, 16) = (flags >= 0x80u) ? 1 : 0;
        w99r_at<u8>(elem, 17) = (static_cast<u8>(flags << 1) >= 0x80u) ? 1 : 0;
        w99r_at<u8>(elem, 18) = (static_cast<u8>(flags << 2) >= 0x80u) ? 1 : 0;
        w99r_at<u8>(elem, 19) = static_cast<u8>(flags << 3) >> 7;
        if (w99r_at<u32>(ds, 28) > w99r_at<u32>(ds, 24)) {
            return false;
        }
    }
    return w99r_at<u32>(ds, 28) <= w99r_at<u32>(ds, 24);
}

} // extern "C"
