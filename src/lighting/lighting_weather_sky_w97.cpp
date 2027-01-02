// Wave 97: lighting MapWeather ctor and DNOverrideSky register sky model.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/lighting.h"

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
#include <cstdio>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kWeatherFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\MapWeather.cpp";
static constexpr const char* kSkyFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\DayNight\\DNOverrideSky.cpp";
static constexpr const char* kStrTag = ".D";

inline u32 fnv1a_tail_ae(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

struct W97aeStr {
    char* ptr;
    u64 len;
    u64 cap_tagged;
    char buf[16];
};

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
struct PbSmallStr;
extern "C" void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
static inline void Adapt_pb_str_reserve_1401feb10(void* _a0, std::uint64_t _a1) { pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(_a0), _a1); }
extern std::uint32_t w97m_shared_file_id_1405abfe0(void* key, std::uint32_t flags); // 0x1405ACBE0

extern void w97ae_weather_sub_141a92240(void* sub); // 0x141A92E40
extern void w97ae_path_ext_1401fff90(char* dst, std::uint32_t cap, const char* src, const char* ext); // 0x140200B90
extern void aurora_hash_str_1404e9710(std::uint64_t* out, const void* s, std::uint64_t len, std::uint64_t z); // 0x1404EA310
extern void w97ae_map_insert_1423b2340(void* map, void* hash, const char* key, void* val_ptr); // 0x1423B2F40
extern void* w97ae_m2_load_14115a990(std::uint64_t mgr, std::int32_t fdid, std::int32_t flags, std::uint8_t async, std::int32_t z); // 0x14115B590
extern void pb_int_vec_reserve_1407094b0(std::uint64_t* vec, std::uint64_t min_cap); // 0x14070A0B0

} // namespace

// 0x141A93A40 (1034B) [IDA 0x141A92E40]
u8* MapWeatherCtor(u8* self, u64 owner) {
    std::memset(self, 0, 104 + 4272);
    *w97_at<float>(self, 124) = 1.0f;
    *w97_at<float>(self, 128) = 1.0f;
    *w97_at<float>(self, 132) = 1.0f;
    *w97_at<float>(self, 136) = 1.0f;

    std::memset(self + 4376, 0, 584);
    *w97_at<i32>(self, 4492) = -1;
    *w97_at<u64>(self, 4424) = owner;
    *w97_at<i32>(self, 4468) = -1;
    *w97_at<float>(self, 4480) = 1.0f;
    *w97_at<float>(self, 4484) = 1.0f;
    *w97_at<float>(self, 4488) = 1.0f;

    w97ae_weather_sub_141a92240(self + 4632);
    *w97_at<u32>(self, 4892) = 0x7F7FFFFFu;
    *w97_at<u32>(self, 4896) = 0x7F7FFFFFu;
    *w97_at<u32>(self, 4900) = 0x7F7FFFFFu;

    auto* grid = static_cast<u64*>(
        Adapt_w57a_AllocTagged(224, 39, kWeatherFile, fnv1a_tail_ae(kWeatherFile), 2060, 0));
    grid[0] = 0; grid[1] = 0; grid[2] = 0;
    u64* slot = grid + 3;
    for (i32 i = 0; i < 25; ++i) {
        auto* tile = static_cast<u64*>(
            Adapt_w57a_AllocTagged(4104, 39, kWeatherFile, fnv1a_tail_ae(kWeatherFile), 2941, 0));
        tile[512] = 0xFFFFD8F1FFFFD8F1ull;
        for (i32 j = 0; j < 512; ++j) tile[j] = 0x7F7FFFFF7F7FFFFFull;
        *slot++ = reinterpret_cast<u64>(tile);
    }
    *w97_at<u64*>(self, 4584) = grid;
    return self;
}

// 0x1423B3DA2 (811B) [IDA 0x1423B31A2]
u8* DNOverrideSkyRegister(u64* mgr, char* path, i32 prio, i32 zone_id) {
    if (!path || !path[0]) return nullptr;
    char full_path[272]{};
    w97ae_path_ext_1401fff90(full_path, 260, path, ".m2");
    i32 fdid = static_cast<i32>(w97m_shared_file_id_1405abfe0(full_path, 0));
    char key_buf[256]{};
    std::snprintf(key_buf, sizeof(key_buf), "%d", fdid);

    W97aeStr key{};
    key.ptr = key.buf;
    key.cap_tagged = 0x800000000000000Full;
    u64 klen = std::strlen(key_buf);
    Adapt_pb_str_reserve_1401feb10(&key, klen);
    if (klen) std::memcpy(key.ptr, key_buf, static_cast<std::size_t>(klen));
    key.ptr[klen] = 0;
    key.len = klen;

    u64* map = mgr + 814;
    u64 hash[5]{};
    u8* found_node = nullptr;
    if (mgr[815]) {
        aurora_hash_str_1404e9710(hash, key.ptr, key.len, 0);
        u64 bidx = hash[0] & (map[0] - 1);
        for (u64* n = reinterpret_cast<u64**>(mgr[815])[bidx]; n; n = reinterpret_cast<u64*>(n[0])) {
            u64 nl = n[2];
            if (nl == key.len && (!nl || std::memcmp(key.ptr, reinterpret_cast<const void*>(n[1]), static_cast<std::size_t>(nl)) == 0)) {
                found_node = reinterpret_cast<u8*>(n);
                break;
            }
        }
    }
    if (static_cast<i64>(key.cap_tagged) >= 0) w57a_SMemFree(key.ptr, kStrTag, -6);

    u8* sky = nullptr;
    if (found_node) {
        sky = *w97_at<u8*>(found_node, 48);
    } else {
        sky = static_cast<u8*>(Adapt_w57a_AllocTagged(128, 39, kSkyFile, fnv1a_tail_ae(kSkyFile), 171, 0));
        std::memset(sky, 0, 128);
        *w97_at<u8*>(sky, 88) = sky + 112;
        *w97_at<u64>(sky, 104) = 0x8000000000000004ull;
        *w97_at<i32>(sky, 68) = -2;
        w97ae_map_insert_1423b2340(map, hash, key_buf, &sky);
        *w97_at<void*>(sky, 56) = w97ae_m2_load_14115a990(mgr[900], fdid, 256, 1, 0);
        *w97_at<i32>(sky, 72) = prio;
    }

    auto* zvec = w97_at<u64>(sky, 88);
    u64 cap = zvec[2] & 0x7FFFFFFFFFFFFFFFull;
    if (zvec[1] == cap) pb_int_vec_reserve_1407094b0(zvec, cap + 1);
    reinterpret_cast<i32*>(zvec[0])[zvec[1]++] = zone_id;
    return sky;
}
