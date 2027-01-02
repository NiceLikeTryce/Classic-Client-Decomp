// Wave 97: input InputBindings serialize and OldMovie captions load.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/input.h"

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
#include <cstdlib>
#include <cstring>
#include <malloc.h>

extern std::int32_t g_w97ad_bind_lock_142ca86f8;
extern std::int32_t g_w97ad_bind_mode_142ca8528;
extern std::uint8_t g_w97ad_bind_lists_142ca8530[];
extern std::int32_t g_w97ad_mod_off_142b79288;
extern std::uint64_t g_w97ad_mod_head_142b79298;
extern const std::uint8_t g_w97ad_key_a_14276ee10[16];
extern const std::uint8_t g_w97ad_key_b_14276ee20[16];
extern std::uint8_t g_w97ad_movie_db2_142d13620[];
extern std::uint8_t g_w97ad_key_db2_142cf8e70[];

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kBindFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowInput\\InputBindings.cpp";
static constexpr const char* kMovieFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Frame\\OldMovie.cpp";
static constexpr const char* kCaptionTag = ".?AUMOVIECAPTION@CCaptions@@";

inline u32 fnv1a_tail_ad(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

struct W97adCaption {
    u8 force_show;
    u8 pad[3];
    i32 start_ms;
    i32 end_ms;
    i32 pad0c;
    const char* text;
};
static_assert(sizeof(W97adCaption) == 24, "W97adCaption size");

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
static inline std::uint8_t* Adapt_w90_spell_get_record_1408644b0(void* _a0, std::uint32_t _a1, std::int32_t _a2, void* _a3) { return reinterpret_cast<std::uint8_t*>(w90_spell_get_record_1408644b0(_a0, static_cast<u32>(_a1), static_cast<u64>(_a2), reinterpret_cast<char*>(_a3))); }
extern void w95k_cas_free_1405b06b0(void* ptr); // 0x1405B06B0

extern void w97ad_write_cfg_1402bd460(std::uint32_t slot, const char* text); // 0x1402BE060
extern void w97ad_append_fmt_14020b810(char* dst, std::uint64_t cap, const char* fmt, const char* a, const char* b); // 0x14020C410
extern std::int32_t guid_fmt_int_1408d6b20(char* buf, std::int32_t cap, std::int32_t mods, char sep, std::int32_t flag); // 0x1408D7720
extern std::uint32_t w97ad_btn_id_1408d77d0(std::uint64_t btn); // 0x1408D83D0
extern std::int32_t w97ad_btn_num_1408d6c00(std::uint32_t id); // 0x1408D7800
extern std::int32_t aurora_snprintf_14020c530(char* dst, std::size_t cap, const char* fmt, ...); // 0x14020D130

extern std::uint8_t w97ad_key_idx_1408cd6b0(const void* rec); // 0x1408CE2B0
extern std::uint8_t w95k_cas_read_1405aea90(std::uint32_t fdid, void** out_buf, std::int32_t* out_sz, std::uint32_t a, std::int32_t b); // 0x1405AEA90
extern void w97ad_aes_ctor_1420f8970(void* ctx); // 0x1420F9570
extern void w97ad_aes_key_1420f8da0(void* ctx, const void* key, std::uint64_t len); // 0x1420F99A0
extern void w97ad_aes_iv_1420f8df0(void* ctx, const void* iv, std::uint64_t len); // 0x1420F99F0
extern void w97ad_aes_dec_1420f8dd0(void* ctx, void* data, std::uint32_t len); // 0x1420F99D0
extern std::int32_t w97i_zlib_inflate_141581bf0(void* dst, std::uint32_t* dst_len, const void* src, std::uint32_t src_len); // 0x1415827F0
extern void blz_fatal_log_14020cc10(const std::uint8_t** cur, char* out, std::int32_t cap, const char* delim, std::int32_t z); // 0x14020D810
extern const char* w97ad_strdup_14020bcf0(const char* s, std::int32_t a, std::int32_t b); // 0x14020C8F0

static i32 parse_num(const char* s) noexcept {
    i32 base = (s[0] == '0' && (((s[1] - 'X') & 0xDF) == 0)) ? 16 : 10;
    return static_cast<i32>(std::strtol(s, nullptr, base));
}

static void fmt_mod_key(char out[128], i32 mods, u64 btn) noexcept {
    if (mods) {
        i32 n = guid_fmt_int_1408d6b20(out, 128, mods, '-', 1);
        if (btn) {
            aurora_snprintf_14020c530(out + n, 128 - n, "BUTTON%d", w97ad_btn_num_1408d6c00(w97ad_btn_id_1408d77d0(btn)));
        } else {
            out[n - 1] = 0;
        }
    } else if (btn) {
        aurora_snprintf_14020c530(out, 128, "BUTTON%d", w97ad_btn_num_1408d6c00(w97ad_btn_id_1408d77d0(btn)));
    } else {
        std::strcpy(out, "NONE");
    }
}

} // namespace

// 0x140285F10 (1302B) [IDA 0x140285310]
void InputBindingsSave(i32 category, u32 out_slot) {
    if (g_w97ad_bind_lock_142ca86f8) return;
    if (category == 2 && g_w97ad_bind_mode_142ca8528 != 2) {
        w97ad_write_cfg_1402bd460(out_slot, nullptr);
        return;
    }

    u8* list_hdr = g_w97ad_bind_lists_142ca8530 + 80ull * category;
    i32 link_off = *w97_at<i32>(list_hdr, 8);
    u64 cur = *w97_at<u64>(list_hdr, 24);
    cur = ((cur & 1ull) || !cur) ? 0 : cur;

    u32 count = 0;
    while (cur && (cur & 1ull) == 0) {
        if ((*w97_at<u8>(cur, 56) & 1u) == 0 && *w97_at<const char*>(cur, 80)) {
            ++count;
        }
        cur = *w97_at<u64>(cur + link_off, 8);
    }

    u64 mod = g_w97ad_mod_head_142b79298;
    mod = ((mod & 1ull) || !mod) ? 0 : mod;
    while (mod && (mod & 1ull) == 0) {
        if ((*w97_at<u8>(mod + 16ull * category, 56) & 1u) == 0) ++count;
        mod = *w97_at<u64>(mod + g_w97ad_mod_off_142b79288, 8);
    }

    if (!count) {
        w97ad_write_cfg_1402bd460(out_slot, nullptr);
        return;
    }

    u32 bytes = count << 7;
    void* heap_buf = nullptr;
    char* buf = (bytes >= 0x1000u)
        ? static_cast<char*>(heap_buf = Adapt_w57a_AllocTagged(static_cast<i32>(bytes), 3, kBindFile, fnv1a_tail_ad(kBindFile), 669, 0))
        : static_cast<char*>(_alloca((bytes + 15u) & ~15u));
    buf[0] = 0;

    cur = *w97_at<u64>(list_hdr, 24);
    cur = ((cur & 1ull) || !cur) ? 0 : cur;
    while (cur && (cur & 1ull) == 0) {
        if ((*w97_at<u8>(cur, 56) & 1u) == 0) {
            if (const char* cmd = *w97_at<const char*>(cur, 80)) {
                w97ad_append_fmt_14020b810(buf, bytes, "bind %s %s\r\n", *w97_at<const char*>(cur, 48), cmd);
            }
        }
        cur = *w97_at<u64>(cur + link_off, 8);
    }

    mod = g_w97ad_mod_head_142b79298;
    mod = ((mod & 1ull) || !mod) ? 0 : mod;
    while (mod && (mod & 1ull) == 0) {
        u8* slot = reinterpret_cast<u8*>(mod + 16ull * category);
        if ((slot[56] & 1u) == 0) {
            char key_str[128]{};
            fmt_mod_key(key_str, *w97_at<i32>(slot, 60), *w97_at<u64>(slot, 64));
            w97ad_append_fmt_14020b810(buf, bytes, "modifiedclick %s %s\r\n", key_str, *w97_at<const char*>(mod, 48));
        }
        mod = *w97_at<u64>(mod + g_w97ad_mod_off_142b79288, 8);
    }

    w97ad_write_cfg_1402bd460(out_slot, buf);
    w57a_SMemFree(heap_buf, kBindFile, 696);
}

// 0x1408D1BF7 (1108B) [IDA 0x1408D0FF7]
void OldMovieLoadCaptions(u64* vec, u32 fdid, float fps, u32 movie_id, u64 owner) {
    vec[4] = owner;
    u8 key[32];
    std::memcpy(key, g_w97ad_key_a_14276ee10, 16);
    std::memcpy(key + 16, g_w97ad_key_b_14276ee20, 16);

    i32 found = 0;
    if (u8* mrec = Adapt_w90_spell_get_record_1408644b0(g_w97ad_movie_db2_142d13620, movie_id, 0, &found)) {
        if (u8 kid = w97ad_key_idx_1408cd6b0(mrec)) {
            if (u8* krec = Adapt_w90_spell_get_record_1408644b0(g_w97ad_key_db2_142cf8e70, kid, 0, &found)) {
                std::memcpy(key, krec, 32);
            }
        }
    }

    void* raw_void = nullptr;
    i32 raw_sz = 0;
    if (!w95k_cas_read_1405aea90(fdid, &raw_void, &raw_sz, 2u, 34)) return;
    auto* raw = static_cast<u8*>(raw_void);
    const u8* cursor = raw;
    u8* dec_buf = nullptr;

    u32 magic = *reinterpret_cast<u32*>(raw);
    if (magic == 1515212365u || magic == 1179668045u) {
        u8 iv[32];
        std::memcpy(iv, raw + 4, 32);
        u32 out_sz = *w97_at<u32>(raw, 36);
        dec_buf = static_cast<u8*>(
            Adapt_w57a_AllocTagged(static_cast<i32>(out_sz + 1u), 1, kMovieFile, fnv1a_tail_ad(kMovieFile), 751, 0));
        u32 pay_sz = static_cast<u32>(raw_sz) - 40u;
        u8 aes[1232]{};
        w97ad_aes_ctor_1420f8970(aes);
        w97ad_aes_key_1420f8da0(aes, key, 32);
        w97ad_aes_iv_1420f8df0(aes, iv, 32);
        w97ad_aes_dec_1420f8dd0(aes, raw + 40, pay_sz);
        if (magic == 1515212365u) {
            w97i_zlib_inflate_141581bf0(dec_buf, &out_sz, raw + 40, pay_sz);
        } else {
            std::memcpy(dec_buf, raw + 40, pay_sz);
        }
        dec_buf[out_sz] = 0;
        cursor = dec_buf;
    }

    if (*cursor == 0xEFu) cursor += 3;
    i32 frame_ms = 1000 / static_cast<i32>(fps);
    char line[1024]{};
    do {
        blz_fatal_log_14020cc10(&cursor, line, 1024, "\r\n", 0);
        if (line[0] == '0') {
            W97adCaption cap{};
            cap.start_ms = ((parse_num(line) * 60 + parse_num(line + 3)) * 60 + parse_num(line + 6)) * 1000 +
                           frame_ms * parse_num(line + 9);
            cap.end_ms = ((parse_num(line + 14) * 60 + parse_num(line + 17)) * 60 + parse_num(line + 20)) * 1000 +
                         frame_ms * parse_num(line + 23);
            blz_fatal_log_14020cc10(&cursor, line, 1024, "\r\n", 0);
            if (_strnicmp("[FORCE SHOW]", line, 12) == 0) {
                cap.force_show = 1;
                blz_fatal_log_14020cc10(&cursor, line, 1024, "\r\n", 0);
            }
            cap.text = w97ad_strdup_14020bcf0(line, 0, 0);

            u64 vcap = vec[2] & 0x7FFFFFFFFFFFFFFFull;
            if (vec[1] == vcap && vcap + 1 >= vcap) {
                u64 half = (vec[2] >> 1) & 0x3FFFFFFFFFFFFFFFull;
                u64 ncap = vcap + (half >= 1 ? half : 1);
                vec[2] ^= (vec[2] ^ ncap) & 0x7FFFFFFFFFFFFFFFull;
                auto* nb = static_cast<W97adCaption*>(
                    Adapt_w57a_AllocTagged(static_cast<i32>(24 * ncap), 11, kCaptionTag, fnv1a_tail_ad(kCaptionTag), -6, 0));
                if (vec[0] && vec[1]) {
                    std::memcpy(nb, reinterpret_cast<const void*>(vec[0]), 24ull * static_cast<std::size_t>(vec[1]));
                }
                if (static_cast<i64>(vec[2]) >= 0) {
                    w57a_SMemFree(reinterpret_cast<void*>(vec[0]), kCaptionTag, -6);
                }
                vec[0] = reinterpret_cast<u64>(nb);
                vec[2] &= 0x7FFFFFFFFFFFFFFFull;
            }
            reinterpret_cast<W97adCaption*>(vec[0])[vec[1]++] = cap;
        }
    } while (line[0] && *cursor);

    w95k_cas_free_1405b06b0(raw);
    w57a_SMemFree(dec_buf, kMovieFile, 812);
}
