// Wave 97: terrain TimeZoneCalculator init, MapChunkBuf enqueue, AreaTrigger_C spawn visual.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/terrain.h"

#include <cstddef>
#include <cstdint>

#ifndef WOW_W97_AT_DEFINED
#define WOW_W97_AT_DEFINED
template <typename T>
inline T* w97_at(void* b, std::size_t o) noexcept { return reinterpret_cast<T*>(static_cast<std::uint8_t*>(b) + o); }
template <typename T>
inline const T* w97_at(const void* b, std::size_t o) noexcept { return reinterpret_cast<const T*>(static_cast<const std::uint8_t*>(b) + o); }
template <typename T>
inline T* w97_at(std::uint64_t b, std::size_t o) noexcept { return reinterpret_cast<T*>(b + o); }
#endif
#include <cstring>

extern char* g_w97ai_tz_table_142852990[];
extern std::uint64_t g_w97ai_tz_cap_142bccc40;
extern std::uint64_t* g_w97ai_tz_buckets_142bccc48;
extern std::uint64_t g_w97ai_tz_count_142bccc50;
extern float g_w97ai_tz_load_142bccc58;
extern std::uint8_t g_w97ai_tz_ready_143254c49;
extern std::uint64_t g_w97ai_chunk_list_142bc4a20;
extern std::int32_t g_w97ai_chunk_off_142bc4a10;
extern std::uint64_t* g_w97ai_chunk_head_142bc4a18;

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i8 = std::int8_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kTzFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\TimeZoneCalculator.cpp";
static constexpr const char* kTzNodeTag =
    ".?AU?$chained_hash_node@U?$pair@QEBDPEAVZone@TimeZoneCalculator@@@blz@@@blz@@";
static constexpr const char* kChunkFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\MapChunkBuf.cpp";
static constexpr const char* kAreaTag =
    ".?AUAreaTriggerBlizzardData@CGAreaTrigger_C@@";

inline u32 fnv1a_tail_ai(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
extern std::uint8_t* w90c_taxi_pick_141484700(const void* g, std::uint32_t flag, const char* file, std::int32_t line); // 0x141485300
extern std::uint32_t w97x_frame_tick_14097aab0(); // 0x14097B6B0
struct W92Vec3;
extern void w92_camera_get_pos_14118ef40(void* mover, W92Vec3* out, void* extra); // 0x14118EF40

extern std::uint32_t w97ai_str_hash_14020bea0(const char* s, std::int32_t a, std::int32_t b); // 0x14020CAA0
extern void w97ai_tz_rehash_141c48290(void* map, std::uint64_t new_cap); // 0x141C48E90
extern void w97ai_chunk_free_141b07780(void* buf); // 0x141B08380
extern void* w97ai_at_spawn_1410e6890(void* g, void* pos, std::int32_t a, std::int32_t b, std::int32_t c, std::int32_t d, std::int32_t e, std::int32_t f, std::int8_t g8, std::int32_t h, std::int32_t i, std::int8_t j); // 0x1410E7490
extern float w97ai_at_attach_141295300(void* obj_sub); // 0x141295F00
extern void DynSetEffectScale(void* effect, float scale); // 0x1410E77B0
extern void* w97ai_vis_so_140535ce0(void* vis); // 0x1405368E0
extern void w97ai_so_flag_141a4ff00(void* so, std::int32_t flag); // 0x141A50B00
extern void w97ai_at_cb_reg_1410e6b90(void* vis, void (*cb)(), void* ctx); // 0x1410E7790
extern void w97ai_at_cb_1413208e0(); // 0x1413214E0
extern std::uint8_t w97ai_at_start_1410e6df0(void* vis); // 0x1410E79F0

static void unlink_ai(u64* link) noexcept {
    u64 next = link[0];
    if (!next) return;
    u64 prev = link[1];
    u64* slot = ((prev & 1ull) || !prev)
        ? reinterpret_cast<u64*>(prev & ~1ull)
        : reinterpret_cast<u64*>(prev + static_cast<i32>(reinterpret_cast<std::uintptr_t>(link)) -
                                 *w97_at<i32>(next, 8));
    *slot = next;
    *w97_at<u64>(next, 8) = prev;
    link[0] = 0;
    link[1] = 0;
}

} // namespace

// 0x141C4863B (603B) [IDA 0x141C47A3B]
void TimeZoneCalculatorInit() {
    for (i32 i = 0; i < 11; ++i) {
        char** entry = &g_w97ai_tz_table_142852990[i * 3];
        auto** zone = static_cast<char***>(
            Adapt_w57a_AllocTagged(8, 3, kTzFile, fnv1a_tail_ai(kTzFile), 55, 0));
        *zone = entry;
        if (!g_w97ai_tz_buckets_142bccc48) {
            w97ai_tz_rehash_141c48290(&g_w97ai_tz_cap_142bccc40, g_w97ai_tz_cap_142bccc40);
        }
        u64 bidx = w97ai_str_hash_14020bea0(entry[0], 1, 0) & (g_w97ai_tz_cap_142bccc40 - 1);
        auto** head = reinterpret_cast<u64**>(&g_w97ai_tz_buckets_142bccc48[bidx]);
        u64* node = *head;
        while (node) {
            if (std::strcmp(reinterpret_cast<const char*>(node[1]), entry[0]) == 0) break;
            node = reinterpret_cast<u64*>(node[0]);
        }
        if (!node) {
            node = static_cast<u64*>(
                Adapt_w57a_AllocTagged(24, 11, kTzNodeTag, fnv1a_tail_ai(kTzNodeTag), -6, 0));
            node[0] = reinterpret_cast<u64>(*head);
            node[1] = reinterpret_cast<u64>(entry[0]);
            node[2] = 0;
            *head = node;
            ++g_w97ai_tz_count_142bccc50;
            if (static_cast<float>(g_w97ai_tz_count_142bccc50) / static_cast<float>(g_w97ai_tz_cap_142bccc40) > g_w97ai_tz_load_142bccc58) {
                w97ai_tz_rehash_141c48290(&g_w97ai_tz_cap_142bccc40, g_w97ai_tz_cap_142bccc40 * 2);
            }
        }
        node[2] = reinterpret_cast<u64>(zone);
    }
    g_w97ai_tz_ready_143254c49 = 1;
}

// 0x141A84C30 (521B) [IDA 0x141A84030]
void MapChunkBufRelease(u8* buf) {
    if ((buf[0] & 1u) == 0) {
        unlink_ai(w97_at<u64>(buf, 32));
        w97ai_chunk_free_141b07780(buf);
        return;
    }

    u64 cur = g_w97ai_chunk_list_142bc4a20;
    cur = ((cur & 1ull) || !cur) ? 0 : cur;
    i32 k0 = *w97_at<i32>(buf, 8);
    i32 k1 = *w97_at<i32>(buf, 12);
    while (cur && (cur & 1ull) == 0) {
        if (*reinterpret_cast<i32*>(cur) == k0 && *w97_at<i32>(cur, 4) == k1) break;
        u64 next = *w97_at<u64>(cur, 40);
        cur = ((next & 1ull) || !next) ? 0 : next;
    }

    if (!cur) {
        u8* pool = static_cast<u8*>(
            Adapt_w57a_AllocTagged(48, 39, kChunkFile, fnv1a_tail_ai(kChunkFile), 156, 0));
        *reinterpret_cast<i32*>(pool) = k0;
        *w97_at<i32>(pool, 4) = k1;
        *w97_at<i32>(pool, 8) = 32;
        *w97_at<u64>(pool, 16) = reinterpret_cast<u64>(pool + 16);
        *w97_at<u64>(pool, 24) = reinterpret_cast<u64>(pool + 16) | 1ull;
        *w97_at<u64>(pool, 32) = 0;
        *w97_at<u64>(pool, 40) = 0;
        auto* link = reinterpret_cast<u64*>(pool + g_w97ai_chunk_off_142bc4a10);
        unlink_ai(link);
        u64* head = g_w97ai_chunk_head_142bc4a18;
        link[0] = reinterpret_cast<u64>(head);
        link[1] = head[1];
        head[1] = reinterpret_cast<u64>(pool);
        g_w97ai_chunk_head_142bc4a18 = link;
        cur = reinterpret_cast<u64>(pool);
    }

    auto* link = reinterpret_cast<u64*>(buf + *w97_at<i32>(cur, 8));
    unlink_ai(link);
    auto* head = reinterpret_cast<u64*>(*w97_at<u64>(cur, 16));
    link[0] = reinterpret_cast<u64>(head);
    link[1] = head[1];
    head[1] = reinterpret_cast<u64>(buf);
    *w97_at<u64>(cur, 16) = reinterpret_cast<u64>(link);
    *w97_at<u32>(buf, 4) = w97x_frame_tick_14097aab0();
}

// 0x141320D75 (504B) [IDA 0x141320175]
void AreaTriggerSpawnVisual(u8* at, void*, i32 a3, i32 a4, std::int8_t a5, i32 a6, i32 a7, std::int8_t a8) {
    u8* data = *w97_at<u8*>(at, 384);
    i32 spell_id = *w97_at<i32>(data, 88);
    float pos[4]{};
    w92_camera_get_pos_14118ef40(at + 400, reinterpret_cast<W92Vec3*>(pos), at + 432);
    u8 guid[16];
    std::memcpy(guid, data + 56, 16);
    void* vis = w97ai_at_spawn_1410e6890(guid, pos, 0, 0, 0, spell_id, a3, a4, a5, a6, a7, a8);
    if (!vis) return;

    u8* desc = *w97_at<u8*>(at, 16);
    if ((*w97_at<u32>(desc, 20) & 2u) != 0) {
        u8* owner = w90c_taxi_pick_141484700(guid, aurora_fs_available_14020a9a0(),
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\AreaTrigger_C.cpp", 545);
        u8* target = owner ? (owner + 64) : (*w97_at<u8*>(at, 8) + 64);
        w97ai_at_attach_141295300(target);
        DynSetEffectScale(vis, 1.0f);
    }

    struct VisEntry { u64 flag; void* vis; } entry{ static_cast<u64>(static_cast<u8>(a5)), vis };
    if (at[2205] & 2u) {
        if (void* so = w97ai_vis_so_140535ce0(vis)) w97ai_so_flag_141a4ff00(so, 1);
    }

    auto* vec = w97_at<u64>(at, 2208);
    u64 cap = vec[2] & 0x7FFFFFFFFFFFFFFFull;
    if (vec[1] == cap && cap + 1 >= cap) {
        u64 half = (vec[2] >> 1) & 0x3FFFFFFFFFFFFFFFull;
        u64 ncap = cap + (half >= 1 ? half : 1);
        vec[2] ^= (vec[2] ^ ncap) & 0x7FFFFFFFFFFFFFFFull;
        auto* nb = static_cast<VisEntry*>(
            Adapt_w57a_AllocTagged(static_cast<i32>(16 * ncap), 11, kAreaTag, fnv1a_tail_ai(kAreaTag), -6, 0));
        if (vec[0] && vec[1]) {
            std::memcpy(nb, reinterpret_cast<const void*>(vec[0]), 16ull * static_cast<std::size_t>(vec[1]));
        }
        if (static_cast<i64>(vec[2]) >= 0) {
            w57a_SMemFree(reinterpret_cast<void*>(vec[0]), kAreaTag, -6);
        }
        vec[0] = reinterpret_cast<u64>(nb);
        vec[2] &= 0x7FFFFFFFFFFFFFFFull;
    }
    reinterpret_cast<VisEntry*>(vec[0])[vec[1]++] = entry;

    w97ai_at_cb_reg_1410e6b90(vis, w97ai_at_cb_1413208e0, at);
    if (!w97ai_at_start_1410e6df0(vis)) at[2204] |= 0x40u;
}
