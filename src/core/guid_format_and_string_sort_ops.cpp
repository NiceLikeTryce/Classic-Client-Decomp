#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow::core {
namespace {

struct WowGuid128 {
    std::uint64_t lo;
    std::uint64_t hi;
};
static_assert(sizeof(WowGuid128) == 16, "WowGuid128 size");

struct BlzSmallStr {
    char* data;
    std::uint64_t len;
    std::uint64_t cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(BlzSmallStr) == 40, "BlzSmallStr size");

struct ZlibStream {
    std::uint8_t pad00[0x20];
    const char* msg;
    void* state;
    void* (*zalloc)(void* opaque, std::uint32_t items, std::uint32_t size);
    void (*zfree)(void* opaque, void* addr);
    void* opaque;
    std::int32_t pad48[2];
    std::int32_t adler_placeholder;
};
static_assert(offsetof(ZlibStream, msg) == 0x20, "ZlibStream::msg");
static_assert(offsetof(ZlibStream, state) == 0x28, "ZlibStream::state");
static_assert(offsetof(ZlibStream, zalloc) == 0x30, "ZlibStream::zalloc");
static_assert(offsetof(ZlibStream, zfree) == 0x38, "ZlibStream::zfree");
static_assert(offsetof(ZlibStream, opaque) == 0x40, "ZlibStream::opaque");

struct ZlibDeflateState {
    ZlibStream* strm;
    std::int32_t status;
    std::uint32_t pad0c;
    std::uint8_t* pending_buf;
    std::uint32_t pending_buf_size;
    std::uint32_t pad1c;
    std::uint8_t pad20[0x0C];
    std::int32_t wrap;
    std::uint64_t gzhead;
    std::uint8_t pad38[0x04];
    std::uint8_t method;
    std::uint8_t pad3d[7];
    std::uint32_t w_size;
    std::uint32_t w_bits;
    std::uint32_t w_mask;
    void* window;
    std::uint8_t pad58[0x08];
    void* prev;
    void* head;
    std::uint8_t pad70[0x04];
    std::uint32_t hash_size;
    std::uint32_t hash_bits;
    std::uint32_t hash_mask;
    std::uint32_t hash_shift;
    std::uint8_t pad84[0x28];
    std::int32_t level;
    std::int32_t strategy;
    std::uint8_t padb4[0x1634];
    std::uint8_t* pending_out;
    std::uint32_t lit_bufsize;
    std::uint32_t pad16f4;
    std::uint8_t* sym_buf;
    std::uint8_t pad1700[0x18];
    std::uint32_t pending;
};
static_assert(offsetof(ZlibDeflateState, wrap) == 0x2C, "ZlibDeflateState::wrap");
static_assert(offsetof(ZlibDeflateState, w_size) == 0x44, "ZlibDeflateState::w_size");
static_assert(offsetof(ZlibDeflateState, window) == 0x50, "ZlibDeflateState::window");
static_assert(offsetof(ZlibDeflateState, head) == 0x68, "ZlibDeflateState::head");
static_assert(offsetof(ZlibDeflateState, level) == 0xAC, "ZlibDeflateState::level");
static_assert(offsetof(ZlibDeflateState, lit_bufsize) == 0x16F0, "ZlibDeflateState::lit_bufsize");
static_assert(offsetof(ZlibDeflateState, pending) == 0x1718, "ZlibDeflateState::pending");

struct PooledBufOwner {
    std::uint8_t pad00[0x20];
    std::uint8_t* pool_ptr;
};

struct BufPoolHead {
    std::uint8_t pad00[0x08];
    std::uint32_t base_off;
    std::uint32_t pad0c;
    volatile __int64 active_count;
    std::uint8_t pad18[0x10];
    std::uint32_t pool_id;
};

using PbSmallStr = BlzSmallStr;
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
using i32 = std::int32_t;
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern std::int32_t blz_str_cmp_14020c550(const char* a, const char* b, std::int32_t max_len); // 0x14020D150
extern void blz_str_insert_sort_140211fa0(BlzSmallStr* first, BlzSmallStr* last, std::uint8_t flag); // 0x140212BA0
extern BlzSmallStr* blz_str_median3_140212290(BlzSmallStr* a, BlzSmallStr* b, BlzSmallStr* c, std::uint8_t flag); // 0x140212E90
extern void blz_str_sift_140212700(BlzSmallStr* base, std::int64_t hole, std::int64_t len, BlzSmallStr* val, std::uint8_t flag); // 0x140213300
extern void blz_str_sort_heap_140212d70(BlzSmallStr* first, BlzSmallStr* last, std::uint8_t flag); // 0x140213970
extern void blz_str_swap_140213b40(BlzSmallStr* a, BlzSmallStr* b); // 0x140214740
extern std::int32_t guid_prefix_id_140228c90(); // 0x140229890
extern void* zlib_zcalloc_1403d3410(void* opaque, std::uint32_t items, std::uint32_t size); // 0x1403D4010
extern void zlib_zcfree_1403d3420(void* opaque, void* ptr); // 0x1403D4020
extern std::int32_t zlib_deflate_end_1403d7710(ZlibStream* strm); // 0x1403D8310
extern std::int32_t zlib_deflate_reset_1403d7f10(ZlibStream* strm); // 0x1403D8B10
extern const char* guid_suffix_str_1408d6320(); // 0x1408D6F20
extern std::int64_t guid_fmt_int_1408d6b20(char* dst, std::int32_t cap, std::int32_t val, char pad_ch, std::int32_t min_w); // 0x1408D7720
extern void pool_free_slot_1411f7040(std::uint32_t pool_id, std::uint32_t slot); // 0x1411F7C40

using GuidSubParser = std::int32_t (*)(WowGuid128* out, const char* str, std::uint32_t cap);

bool eq_nicmp(const char* a, const char* b, std::size_t n) {
    return _strnicmp(a, b, n) == 0;
}

} // namespace

extern void* g_pool_768_142CA5540; // 0x142CA6140
extern void* g_pool_16k_142CA5548; // 0x142CA6148
extern void* g_pool_256k_142CA5550; // 0x142CA6150
extern const std::uint8_t g_guid_prefix_table_1425F0BE0[]; // 0x1425F17E0
extern void* g_guid_parsers_142CA8B20[]; // 0x142CA9720

// 0x140281070 (559B)
char* FormatGuidWithPrefix(const std::uint8_t* obj, char* dst, std::int32_t cap) {
    const std::int64_t written = guid_fmt_int_1408d6b20(dst, cap, guid_prefix_id_140228c90(), '-', 1);
    char* out = dst + written;
    std::int32_t rem = cap - static_cast<std::int32_t>(written);
    if (rem <= 0 || obj[8] == 0xFF) {
        return nullptr;
    }
    const char* suffix = guid_suffix_str_1408d6320();
    if (suffix == nullptr || suffix[0] == '\0') {
        return nullptr;
    }
    if (static_cast<std::int32_t>(std::strlen(suffix)) >= rem) {
        return nullptr;
    }
    std::int32_t left = rem - 1;
    while (left > 0) {
        const char ch = *suffix++;
        *out++ = ch;
        if (ch == '\0') {
            return dst;
        }
        --left;
    }
    *out = '\0';
    return dst;
}

// 0x1402AE7B0 (553B)
std::uint32_t ParseNamedWowGuid(WowGuid128* out, const char* str, std::size_t len) {
    const std::size_t orig_len = len;
    if (std::strncmp(str, "0000000000000000", (len > 16) ? 16 : len) == 0) {
        out->lo = 0;
        out->hi = 0;
        return 16;
    }
    out->lo = 4;
    out->hi = 0x0400000000000000ULL;
    if (_strnicmp(str, "WOWGUID_", (orig_len > 8) ? 8 : orig_len) != 0) {
        return 0;
    }
    const char* name = str + 8;
    const std::size_t rem = orig_len - 8;
    struct NamedGuidEntry {
        const char* label;
        std::uint64_t lo;
        std::uint64_t hi;
        std::uint32_t total_len;
    };
    static constexpr const NamedGuidEntry kEntries[] = {
        {"NULL", 0, 0, 12},
        {"UNIQUE_PROBED_DELETE", 1, 0x0400000000000000ULL, 28},
        {"UNIQUE_JAM_TEMP", 2, 0x0400000000000000ULL, 23},
        {"UNIQUE_MAGIC_SELF", 6, 0x0400000000000000ULL, 25},
        {"UNIQUE_MAGIC_PET", 7, 0x0400000000000000ULL, 24},
        {"UNIQUE_SERVER_SELF", 5, 0x0400000000000000ULL, 26},
        {"TO_STRING_FAILED", 3, 0x0400000000000000ULL, 24},
        {"FROM_STRING_FAILED", 4, 0x0400000000000000ULL, 26},
        {"UNIQUE_INVALID_TRANSPORT", 8, 0x0400000000000000ULL, 32},
        {"UNIQUE_AMMO_ID", 9, 0x0400000000000000ULL, 22},
        {"SPELL_TARGET_TRADE_ITEM", 10, 0x0400000000000000ULL, 31},
        {"SCRIPT_TARGET_INVALID", 11, 0x0400000000000000ULL, 29},
        {"SCRIPT_TARGET_NONE", 12, 0x0400000000000000ULL, 26},
        {"FAKE_MODERATOR", 14, 0x0400000000000000ULL, 22},
        {"UNIQUE_ACCOUNT_OBJ_INITIALIZATION", 17, 0x0400000000000000ULL, 40},
    };
    for (const auto& e : kEntries) {
        const std::size_t elen = std::strlen(e.label);
        if (eq_nicmp(name, e.label, (rem > elen) ? elen : rem)) {
            out->lo = e.lo;
            out->hi = e.hi;
            return e.total_len;
        }
    }
    return 0;
}

// 0x1402ACE20 (530B)
WowGuid128* ParseWowGuidDispatch(WowGuid128* out, const char* str, bool* out_ok) {
    out->lo = 0;
    out->hi = 0;
    std::int32_t consumed = 0;
    const char* dash = std::strchr(str, '-');
    bool matched = false;
    if (dash != nullptr) {
        const std::ptrdiff_t prefix_len = dash - str;
        for (std::uint32_t i = 1; i < 0x35; ++i) {
            const std::uint8_t* rec = g_guid_prefix_table_1425F0BE0 + 22 * i;
            if (g_guid_parsers_142CA8B20[i] != nullptr &&
                rec[21] == prefix_len &&
                _strnicmp(str, reinterpret_cast<const char*>(rec), static_cast<std::size_t>(prefix_len)) == 0) {
                const std::int32_t skip = static_cast<std::int32_t>(prefix_len + 1);
                const std::int32_t sub = reinterpret_cast<GuidSubParser>(g_guid_parsers_142CA8B20[i])(out, dash + 1, static_cast<std::uint32_t>(128 - skip));
                if (sub != 0) {
                    consumed = sub + skip;
                } else {
                    out->lo = 4;
                    out->hi = 0x0400000000000000ULL;
                }
                matched = true;
                break;
            }
        }
    }
    if (!matched) {
        consumed = reinterpret_cast<GuidSubParser>(g_guid_parsers_142CA8B20[1])(out, str, 128);
        if (consumed == 0) {
            out->lo = 4;
            out->hi = 0x0400000000000000ULL;
        }
    }
    if (out_ok != nullptr) {
        *out_ok = (consumed != 0);
    }
    return out;
}

// 0x1403D8500 (551B)
std::int32_t ZlibDeflateInit2(
    ZlibStream* strm,
    std::int32_t level,
    std::int32_t method,
    std::int32_t window_bits,
    std::int32_t mem_level,
    std::int32_t strategy,
    const char* version,
    std::int32_t stream_size) {
    if (version == nullptr || version[0] != '1' || stream_size != 88) {
        return -6;
    }
    if (strm == nullptr) {
        return -2;
    }
    strm->msg = nullptr;
    if (strm->zalloc == nullptr) {
        strm->opaque = nullptr;
        strm->zalloc = &zlib_zcalloc_1403d3410;
    }
    if (strm->zfree == nullptr) {
        strm->zfree = &zlib_zcfree_1403d3420;
    }
    if (level == -1) {
        level = 6;
    }
    std::int32_t wrap = 1;
    if (window_bits < 0) {
        wrap = 0;
        window_bits = -window_bits;
    } else if (window_bits > 15) {
        wrap = 2;
        window_bits -= 16;
    }
    if (mem_level < 1 || mem_level > 9 || method != 8 ||
        window_bits < 8 || window_bits > 15 ||
        level < 0 || level > 9 ||
        strategy < 0 || strategy > 4) {
        return -2;
    }
    if (window_bits == 8) {
        if (wrap != 1) {
            return -2;
        }
        window_bits = 9;
    }
    auto* s = static_cast<ZlibDeflateState*>(strm->zalloc(strm->opaque, 1, 5920));
    if (s == nullptr) {
        return -4;
    }
    strm->state = s;
    s->strm = strm;
    s->status = 42;
    s->wrap = wrap;
    s->gzhead = 0;
    s->w_bits = static_cast<std::uint32_t>(window_bits);
    s->w_size = 1u << window_bits;
    s->w_mask = s->w_size - 1u;
    s->hash_bits = static_cast<std::uint32_t>(mem_level + 7);
    s->hash_size = 1u << s->hash_bits;
    s->hash_mask = s->hash_size - 1u;
    s->hash_shift = static_cast<std::uint32_t>((mem_level + 9) / 3);
    s->window = strm->zalloc(strm->opaque, s->w_size, 2);
    s->prev = strm->zalloc(strm->opaque, s->w_size, 2);
    s->head = strm->zalloc(strm->opaque, s->hash_size, 2);
    s->pending = 0;
    s->lit_bufsize = 1u << (mem_level + 6);
    s->pending_buf = static_cast<std::uint8_t*>(strm->zalloc(strm->opaque, s->lit_bufsize, 4));
    s->pending_buf_size = 4u * s->lit_bufsize;
    if (s->window == nullptr || s->prev == nullptr || s->head == nullptr || s->pending_buf == nullptr) {
        s->status = 666;
        strm->msg = "insufficient memory";
        zlib_deflate_end_1403d7710(strm);
        return -4;
    }
    s->level = level;
    s->strategy = strategy;
    s->method = 8;
    s->sym_buf = s->pending_buf + 2u * (s->lit_bufsize >> 1);
    s->pending_out = s->pending_buf + 3u * s->lit_bufsize;
    strm->adler_placeholder = 0;
    return zlib_deflate_reset_1403d7f10(strm);
}

// 0x140254ED0 (543B)
void ReleasePooledBuffer(PooledBufOwner* owner, void** out_ptr, std::uint32_t* out_cap, std::int32_t* out_kind) {
    if (owner->pool_ptr != nullptr) {
        BufPoolHead* pool = nullptr;
        if (*out_kind == 768) {
            pool = static_cast<BufPoolHead*>(g_pool_768_142CA5540);
        } else if (*out_kind == 0x4000) {
            pool = static_cast<BufPoolHead*>(g_pool_16k_142CA5548);
        } else if (*out_kind == 262208) {
            pool = static_cast<BufPoolHead*>(g_pool_256k_142CA5550);
        }
        if (pool != nullptr) {
            _InterlockedExchangeAdd64(&pool->active_count, -1);
            const std::uint32_t slot = *reinterpret_cast<const std::uint32_t*>(owner->pool_ptr + pool->base_off - 4);
            pool_free_slot_1411f7040(pool->pool_id, slot);
            owner->pool_ptr = nullptr;
        }
    } else if (*out_ptr != nullptr) {
        w57a_SMemFree(*out_ptr, nullptr, static_cast<std::int32_t>(0xFFFFFFF9u));
    }
    *out_ptr = nullptr;
    *out_cap = 0;
    *out_kind = 0;
}

// 0x1402127A0 (538B)
void BlzStringIntroSort(BlzSmallStr* first, BlzSmallStr* last, std::int64_t depth, std::uint8_t flag) {
    while (last - first >= 33 && depth > 0) {
        BlzSmallStr* back = last - 1;
        BlzSmallStr* mid = first + (last - first) / 2;
        const std::ptrdiff_t step = (back - first) / 8;
        BlzSmallStr* m1 = blz_str_median3_140212290(first, first + step, first + 2 * step, flag);
        BlzSmallStr* m2 = blz_str_median3_140212290(mid - step, mid, mid + step, flag);
        BlzSmallStr* m3 = blz_str_median3_140212290(back - 2 * step, back - step, back, flag);
        BlzSmallStr* piv = blz_str_median3_140212290(m1, m2, m3, flag);
        blz_str_swap_140213b40(piv, back);
        BlzSmallStr* left = first;
        BlzSmallStr* right = back;
        BlzSmallStr* eq_left = first;
        BlzSmallStr* eq_right = back;
        for (;;) {
            while (blz_str_cmp_14020c550(left->data, back->data, 0x7FFFFFFF) > 0) {
                ++left;
            }
            do {
                --right;
            } while (blz_str_cmp_14020c550(back->data, right->data, 0x7FFFFFFF) > 0 && right != first);
            if (left >= right) {
                break;
            }
            blz_str_swap_140213b40(left, right);
            if (blz_str_cmp_14020c550(left->data, back->data, 0x7FFFFFFF) <= 0 &&
                blz_str_cmp_14020c550(back->data, left->data, 0x7FFFFFFF) <= 0) {
                blz_str_swap_140213b40(eq_left++, left);
            }
            if (blz_str_cmp_14020c550(back->data, right->data, 0x7FFFFFFF) <= 0 &&
                blz_str_cmp_14020c550(right->data, back->data, 0x7FFFFFFF) <= 0) {
                --eq_right;
                blz_str_swap_140213b40(right, eq_right);
            }
            ++left;
        }
        blz_str_swap_140213b40(left, back);
        BlzSmallStr* part_l = left - 1;
        BlzSmallStr* part_r = left + 1;
        for (BlzSmallStr* p = first; p < eq_left; ++p) {
            blz_str_swap_140213b40(p, part_l--);
        }
        for (BlzSmallStr* p = back - 1; p > eq_right; --p) {
            blz_str_swap_140213b40(part_r++, p);
        }
        depth >>= 1;
        BlzStringIntroSort(first, part_l + 1, depth, flag);
        first = part_r;
    }
    const std::ptrdiff_t count = last - first;
    if (count < 33) {
        if (last > first) {
            blz_str_insert_sort_140211fa0(first, last, flag);
        }
        return;
    }
    for (std::int64_t hole = count / 2 - 1; hole >= 0; --hole) {
        BlzSmallStr tmp{};
        BlzSmallStr& src = first[hole];
        if (static_cast<std::int64_t>(src.cap_flags) < 0) {
            tmp.data = tmp.inline_buf;
            tmp.len = 0;
            tmp.cap_flags = 0x800000000000000FULL;
            tmp.inline_buf[0] = '\0';
            pb_str_reserve_1401feb10(&tmp, src.len);
            if (src.len != 0) {
                std::memcpy(tmp.data, src.data, src.len);
            }
            tmp.data[src.len] = '\0';
            tmp.len = src.len;
        } else {
            tmp.data = src.data;
            tmp.len = src.len;
            tmp.cap_flags = src.cap_flags & 0x7FFFFFFFFFFFFFFFULL;
            src.data = src.inline_buf;
            src.len = 0;
            src.cap_flags = 0x800000000000000FULL;
            src.inline_buf[0] = '\0';
        }
        blz_str_sift_140212700(first, hole, count, &tmp, flag);
        if (static_cast<std::int64_t>(tmp.cap_flags) >= 0) {
            w57a_SMemFree(tmp.data, ".D", static_cast<std::int32_t>(0xFFFFFFFAu));
        }
    }
    blz_str_sort_heap_140212d70(first, last, flag);
}

} // namespace wow::core
