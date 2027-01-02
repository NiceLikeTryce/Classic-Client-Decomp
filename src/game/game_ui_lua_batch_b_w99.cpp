// Wave 99 Batch 13: Tier 2 Game / Manifest Hash / DB2 Sound / Channel RB-Tree rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/game.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99m_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

static const char kW99mManifestTag[] = ".PEAUBuildManifestEntry@@";

static inline u32 w99m_fnv1a(const char* s) noexcept {
    u32 h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

} // namespace

extern "C" {

extern void* w99m_smem_alloc_tagged(i32 bytes, i32 flags, const char* tag, u32 hash, i32 line, i32 zero);
extern void w99m_smem_free_tagged(void* ptr, const char* tag, i64 line);

extern void* g_w99m_db2_sound_table;
extern void* w99m_db2_get_record(void* table, u32 id, i64 a3, u8* out_flag);
extern u32 w99m_db2_get_sound_kit_id(void* rec, i64 idx);
extern u8 w99m_sound_resolve_kit(void* out_handle, u32 kit_id, u8 mode, i64 a4, i32 a5);
extern void w99m_sound_play_on_unit(i64 kind, u64 unit_guid, const void* handle);

extern void* w99m_rbtree_upper_bound(void* node, i64 chan_idx, void* parent, u64 key_hi);
extern void w99m_rbtree_erase_range(void* tree, void* out_it, void* first, void* last);
extern void w99m_pkt_init_channel_leave(void* pkt);
extern void* g_w99m_datastore_vtbl;
extern void w99m_ds_put_u32(void* ds, u32 v);
extern i64 w99m_net_send_packet(void* ds);
extern i64 w99m_ds_destroy(void* ds, void* f1, void* f2, void* f3);

// 0x1405C0D30 (1016B) - BuildManifestHashRehash
u64 BuildManifestHashRehash(void* table, u64 min_buckets) {
    u64 tombstones = w99m_at<u64>(table, 24);
    u64 live = w99m_at<u64>(table, 16) - tombstones;
    float max_load = w99m_at<float>(table, 32);
    float live_f = static_cast<float>(live);
    u64 needed = static_cast<u64>(live_f / max_load);
    if (live_f > static_cast<float>(needed) * max_load) {
        ++needed;
    }
    if (needed < min_buckets) {
        needed = min_buckets;
    }
    u64 new_cap = 8;
    while (new_cap < needed) {
        new_cap <<= 1;
    }
    if (new_cap == w99m_at<u64>(table, 0) && tombstones == 0) {
        return needed;
    }

    u64** new_buckets = static_cast<u64**>(w99m_smem_alloc_tagged(
        static_cast<i32>(8 * new_cap), 11, kW99mManifestTag, w99m_fnv1a(kW99mManifestTag), -6, 0));
    std::memset(new_buckets, 0, static_cast<std::size_t>(new_cap) * sizeof(u64*));

    u64 old_cap = w99m_at<u64>(table, 0);
    u64** old_buckets = w99m_at<u64**>(table, 8);
    u64 mask = new_cap - 1;
    for (u64 i = 0; i < old_cap; ++i) {
        u64* entry = old_buckets[i];
        if (entry != nullptr) {
            u64 slot = entry[0] & mask;
            u64 probe = 0;
            while (new_buckets[slot] != nullptr) {
                ++probe;
                slot = (slot + probe) & mask;
            }
            new_buckets[slot] = entry;
        }
    }

    w99m_smem_free_tagged(old_buckets, kW99mManifestTag, 4294967290LL);
    u64 removed = w99m_at<u64>(table, 24);
    w99m_at<u64>(table, 16) -= removed;
    w99m_at<u64>(table, 24) = 0;
    w99m_at<u64**>(table, 8) = new_buckets;
    w99m_at<u64>(table, 0) = new_cap;
    return removed;
}

// 0x1405CEE30 (1012B) - UnitPlayDb2SoundEffect
void UnitPlayDb2SoundEffect(void* unit) {
    u32 rec_id = w99m_at<u32>(unit, 3544);
    if (rec_id == 0) {
        return;
    }
    u8 flag = 0;
    void* rec = w99m_db2_get_record(&g_w99m_db2_sound_table, rec_id, 0, &flag);
    if (rec != nullptr && w99m_db2_get_sound_kit_id(rec, 0) != 0) {
        u32 handle[3] = {0, 0, 0};
        u32 kit_id = w99m_db2_get_sound_kit_id(rec, 0);
        if (w99m_sound_resolve_kit(handle, kit_id, 3, 0, 0) != 0) {
            w99m_sound_play_on_unit(2, w99m_at<u64>(unit, 160), handle);
        }
    }
}

// 0x1408A71C0 (960B) - ChannelEraseGuidAndSendPacket
i64 ChannelEraseGuidAndSendPacket(u64* mgr, i32 chan_idx, const u64* guid128) {
    u8* chan = reinterpret_cast<u8*>(mgr[0]) + (static_cast<i64>(chan_idx) << 6);
    u8* root = w99m_at<u8*>(chan, 24);
    u8* end_node = chan + 24;
    u8* lo = root;
    u8* hi = end_node;

    if (lo == nullptr) {
        lo = end_node;
    } else {
        u64 key_lo = guid128[0];
        u64 key_hi = guid128[1];
        bool matched = false;
        while (lo != nullptr) {
            u64 n_lo = w99m_at<u64>(lo, 32);
            u64 n_hi = w99m_at<u64>(lo, 40);
            if (n_hi < key_hi || (n_hi == key_hi && n_lo < key_lo)) {
                lo = w99m_at<u8*>(lo, 16);
            } else if (key_hi >= n_hi && (key_hi != n_hi || key_lo >= n_lo)) {
                matched = true;
                break;
            } else {
                hi = lo;
                lo = w99m_at<u8*>(lo, 8);
            }
        }
        if (!matched) {
            lo = hi;
        } else {
            hi = static_cast<u8*>(w99m_rbtree_upper_bound(lo, chan_idx, hi, key_hi));
        }
    }

    u8 erase_res[16] = {};
    w99m_rbtree_erase_range(chan + 24, erase_res, lo, hi);

    struct LeavePkt {
        void** vtbl;
        u64 f8[3];
        i32 chan;
        i32 op;
        u8 flag;
        u8 pad[7];
        u64 guid[2];
    } pkt{};
    w99m_pkt_init_channel_leave(&pkt);
    pkt.chan = chan_idx;
    pkt.op = 3;
    pkt.flag = 0;
    pkt.guid[0] = guid128[0];
    pkt.guid[1] = guid128[1];

    struct DataStore {
        void* vtbl;
        u64 f8;
        u32 f16;
        i32 f20;
        u32 f24;
        i32 f28;
    } ds{};
    ds.vtbl = &g_w99m_datastore_vtbl;
    ds.f28 = -1;
    w99m_ds_put_u32(&ds, 0);
    using WriteFn = void (*)(void*, void*);
    reinterpret_cast<WriteFn>(pkt.vtbl[16 / 8])(&pkt, &ds);
    ds.f28 = 4;
    i64 result = w99m_net_send_packet(&ds);
    ds.vtbl = &g_w99m_datastore_vtbl;
    if (ds.f20 != -1) {
        return w99m_ds_destroy(&ds, &ds.f8, &ds.f16, &ds.f20);
    }
    return result;
}

} // extern "C"
