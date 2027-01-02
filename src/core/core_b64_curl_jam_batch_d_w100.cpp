#include "wow/core.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
static inline T& w100cd_at(uintptr_t base, ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

using FnReadU8 = void (*)(uintptr_t, uint8_t*);
using FnReadU16 = void (*)(uintptr_t, uint16_t*);
using FnReadU32 = void (*)(uintptr_t, uint32_t*);
using FnReadBytes = void (*)(uintptr_t, void*, uint64_t);
using FnAllocMem = uintptr_t (*)(uint32_t, int, uint32_t, uint32_t, int, int);
using FnFreeMem = void (*)(void*, const char*, uint64_t);
using FnIterBegin = int32_t* (*)(uintptr_t, int32_t*);
using FnHashRehash = void (*)(void*, uint64_t);
using FnSortIds = void (*)(int32_t*, int32_t*, int64_t, void*);
using FnCopyTwo = void (*)(uintptr_t, uintptr_t);
using FnVecResize = void (*)(uintptr_t, uint32_t);
using FnReadSub = int64_t (*)(uintptr_t, uintptr_t, uint8_t);

static inline bool w100cd_streq(const char* a, const char* b) {
    if (!a) return b == nullptr;
    if (!b) return false;
    return std::strcmp(a, b) == 0;
}

static inline uint32_t w100cd_fnv1a(const char* s) {
    uint32_t h = 2166136261u;
    for (; *s != '\0'; ++s) {
        h = 16777619u * (h ^ static_cast<uint8_t>(*s));
    }
    return h;
}

} // namespace

// 0x141BCE1C0 (720B) - ClubHashTableArrayInit34Buckets
uintptr_t ClubHashTableArrayInit34Buckets(uintptr_t base) {
    for (int i = 0; i < 34; ++i) {
        uintptr_t slot = base + 40LL * i;
        w100cd_at<uint32_t>(slot, 0) = 0;
        w100cd_at<uint64_t>(slot, 8) = 8;
        w100cd_at<uint64_t>(slot, 16) = 0;
        w100cd_at<uint64_t>(slot, 24) = 0;
        w100cd_at<float>(slot, 32) = 1.0f;
    }
    return base;
}

// 0x140BC81A0 (720B) - JamReadTwoNullTerminated1024Strings
uint8_t JamReadTwoNullTerminated1024Strings(uint32_t* out_bufs, uintptr_t stream) {
    auto read_u8 = reinterpret_cast<FnReadU8>(0x1405B9080ULL);
    auto read_bytes = reinterpret_cast<FnReadBytes>(0x1405B97B0ULL);
    uint8_t b0 = 0, b1 = 0, b2 = 0;
    read_u8(stream, &b0);
    read_u8(stream, &b1);
    read_u8(stream, &b2);

    uint32_t len0 = (static_cast<uint32_t>(b0) << 2) | (b1 >> 6);
    uint8_t rem1 = static_cast<uint8_t>(b1 << 2);
    uint32_t len1 = ((static_cast<uint32_t>(rem1) | (b2 >> 6)) << 2) | (static_cast<uint8_t>(b2 << 2) >> 6);
    out_bufs[0] = len0;
    out_bufs[256] = len1;

    auto* dst0 = reinterpret_cast<uint8_t*>(out_bufs);
    auto* dst1 = reinterpret_cast<uint8_t*>(out_bufs + 256);
    read_bytes(stream, dst0, len0);
    dst0[len0] = 0;
    read_bytes(stream, dst1, len1);
    dst1[len1] = 0;

    if (w100cd_at<uint32_t>(stream, 28) <= w100cd_at<uint32_t>(stream, 24)) {
        bool ok0 = false;
        for (uint32_t i = 0; i < 0x400u; ++i) {
            if (dst0[i] == 0) { ok0 = true; break; }
        }
        if (ok0) {
            for (uint32_t i = 0; i < 0x400u; ++i) {
                if (dst1[i] == 0) return 1;
            }
        }
    }
    return 0;
}

// 0x14212C270 (718B) - CurlHostConnInfoEquals
bool CurlHostConnInfoEquals(uintptr_t a, uintptr_t b) {
    if (!w100cd_streq(w100cd_at<const char*>(a, 152), w100cd_at<const char*>(b, 152))) return false;
    if (!w100cd_streq(w100cd_at<const char*>(a, 160), w100cd_at<const char*>(b, 160))) return false;
    if (!w100cd_streq(w100cd_at<const char*>(a, 168), w100cd_at<const char*>(b, 168))) return false;
    if (w100cd_at<uint32_t>(a, 176) != w100cd_at<uint32_t>(b, 176)) return false;
    if (!w100cd_streq(w100cd_at<const char*>(a, 184), w100cd_at<const char*>(b, 184))) return false;
    if (!w100cd_streq(w100cd_at<const char*>(a, 192), w100cd_at<const char*>(b, 192))) return false;
    return w100cd_streq(w100cd_at<const char*>(a, 200), w100cd_at<const char*>(b, 200));
}

// 0x140A09600 (718B) - CollectSortedActiveJournalIds
int32_t** CollectSortedActiveJournalIds(int32_t** out_vec) {
    out_vec[0] = nullptr;
    out_vec[1] = nullptr;
    out_vec[2] = nullptr;

    struct HashTable {
        uint64_t buckets;
        uintptr_t table;
        uint64_t size;
        float max_load;
    };
    HashTable ht = {8, 0, 0, 1.0f};

    auto alloc_mem = reinterpret_cast<FnAllocMem>(0x14020BCA0ULL);
    auto free_mem = reinterpret_cast<FnFreeMem>(0x14020BD90ULL);
    auto rehash = reinterpret_cast<FnHashRehash>(0x1402498E0ULL);

    uintptr_t mgr = w100cd_at<uintptr_t>(0x142D16260ULL, 0);
    if (mgr) {
        int32_t tmp = 0;
        int32_t it = *reinterpret_cast<FnIterBegin>(0x1408830F0ULL)(mgr, &tmp);
        using FnNext = void (*)(uintptr_t, int32_t*);
        using FnGet = uintptr_t (*)(uintptr_t, int32_t*);
        auto next_fn = w100cd_at<FnNext>(w100cd_at<uintptr_t>(mgr, 0), 80);
        auto get_fn = w100cd_at<FnGet>(w100cd_at<uintptr_t>(mgr, 0), 88);

        for (; it != -2; next_fn(mgr, &it)) {
            uintptr_t rec = get_fn(mgr, &it);
            if (w100cd_at<int32_t>(rec, 12) == 1) {
                int32_t key = w100cd_at<int32_t>(rec, 16);
                uint64_t cur_sz = reinterpret_cast<uint64_t>(out_vec[1]);
                uint64_t cap_raw = reinterpret_cast<uint64_t>(out_vec[2]);
                uint64_t cap = cap_raw & 0x7FFFFFFFFFFFFFFFULL;
                if (cur_sz == cap) {
                    uint64_t grow = (cap >> 1) >= 1 ? (cap >> 1) : 1;
                    uint64_t new_cap = cap + grow;
                    const char* tag = ".H";
                    auto* fresh = reinterpret_cast<int32_t*>(alloc_mem(
                        static_cast<uint32_t>(4 * new_cap), 11, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tag)),
                        w100cd_fnv1a(tag), -6, 0));
                    if (out_vec[0] && cur_sz) {
                        std::memcpy(fresh, out_vec[0], 4 * cur_sz);
                    }
                    if (static_cast<int64_t>(cap_raw) >= 0 && out_vec[0]) {
                        free_mem(out_vec[0], tag, 4294967290ULL);
                    }
                    out_vec[0] = fresh;
                    out_vec[2] = reinterpret_cast<int32_t*>(new_cap & 0x7FFFFFFFFFFFFFFFULL);
                }
                out_vec[0][cur_sz] = key;
                out_vec[1] = reinterpret_cast<int32_t*>(cur_sz + 1);

                int32_t val = w100cd_at<int32_t>(get_fn(mgr, &it), 24);
                if (!ht.table) rehash(&ht, ht.buckets);
                uint64_t h = static_cast<uint64_t>(static_cast<int64_t>(key));
                h = (h ^ (h >> 33)) * 0xFF51AFD7ED558CCDULL;
                h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53ULL;
                h ^= (h >> 33);
                uint64_t b = h & (ht.buckets - 1);
                auto** head = reinterpret_cast<uintptr_t**>(ht.table + 8 * b);
                uintptr_t* found = *head;
                while (found && w100cd_at<int32_t>(reinterpret_cast<uintptr_t>(found), 8) != key) {
                    found = reinterpret_cast<uintptr_t*>(*found);
                }
                if (!found) {
                    const char* ntag = ".?AU?$chained_hash_node@U?$pair@$$CBHH@blz@@@blz@@";
                    found = reinterpret_cast<uintptr_t*>(alloc_mem(
                        16, 11, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ntag)),
                        w100cd_fnv1a(ntag), -6, 0));
                    if (found) {
                        *found = reinterpret_cast<uintptr_t>(*head);
                        w100cd_at<int32_t>(reinterpret_cast<uintptr_t>(found), 8) = key;
                        w100cd_at<int32_t>(reinterpret_cast<uintptr_t>(found), 12) = 0;
                    }
                    *head = found;
                    ++ht.size;
                    if (static_cast<float>(ht.size) / static_cast<float>(ht.buckets) > ht.max_load) {
                        rehash(&ht, ht.buckets * 2);
                    }
                }
                w100cd_at<int32_t>(reinterpret_cast<uintptr_t>(found), 12) = val;
            }
        }
    }

    int64_t count = reinterpret_cast<int64_t>(out_vec[1]);
    reinterpret_cast<FnSortIds>(0x140A08230ULL)(out_vec[0], out_vec[0] + count, count, &ht);

    if (ht.table) {
        for (uint64_t i = 0; i < ht.buckets; ++i) {
            auto* node = w100cd_at<uintptr_t*>(ht.table, 8 * i);
            while (node) {
                auto* nxt = reinterpret_cast<uintptr_t*>(*node);
                free_mem(node, ".?AU?$chained_hash_node@U?$pair@$$CBHH@blz@@@blz@@", 4294967290ULL);
                node = nxt;
            }
        }
        free_mem(reinterpret_cast<void*>(ht.table), ".PEAU?$chained_hash_node@U?$pair@$$CBHH@blz@@@blz@@", 4294967290ULL);
    }
    return out_vec;
}

// 0x140372570 (718B) - BlzFunctionSmallBufferCopyConstruct
uintptr_t* BlzFunctionSmallBufferCopyConstruct(uintptr_t* dst, const uint8_t* src) {
    *dst = 1;
    uintptr_t src_obj = (*src & 1u) ? (*reinterpret_cast<const uintptr_t*>(src) & ~1ULL) : reinterpret_cast<uintptr_t>(src);
    if (src_obj) {
        struct TypeInfo {
            uint64_t size;
            uint64_t align;
            uint8_t is_nothrow_movable;
        };
        TypeInfo info = {};
        using FnInfo = void (*)(uintptr_t, TypeInfo*);
        w100cd_at<FnInfo>(w100cd_at<uintptr_t>(src_obj, 0), 16)(src_obj, &info);
        uintptr_t target = 0;
        if (info.is_nothrow_movable && info.size <= 0x28ULL && info.align <= 8ULL) {
            target = reinterpret_cast<uintptr_t>(dst);
        } else {
            target = reinterpret_cast<FnAllocMem>(0x14020BCA0ULL)(static_cast<uint32_t>(info.size), 11, 0, 0, -6, 0);
            if (target != reinterpret_cast<uintptr_t>(dst)) {
                *dst = target | 1ULL;
            }
        }
        using FnClone = void (*)(uintptr_t, uintptr_t);
        w100cd_at<FnClone>(w100cd_at<uintptr_t>(src_obj, 0), 32)(src_obj, target);
    }
    return dst;
}

// 0x141F89D00 (717B) - Base64EncodeBuffer
uint8_t Base64EncodeBuffer(char* out, uint64_t* io_len, const uint8_t* src, uint64_t src_len) {
    static constexpr char kB64[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    if (*io_len < 4ULL * ((src_len + 2ULL) / 3ULL)) {
        return 0;
    }
    uint64_t pos = 0;
    while (src_len >= 3ULL) {
        uint32_t v = (static_cast<uint32_t>(src[0]) << 16) | (static_cast<uint32_t>(src[1]) << 8) | src[2];
        out[pos++] = kB64[(v >> 18) & 0x3Fu];
        out[pos++] = kB64[(v >> 12) & 0x3Fu];
        out[pos++] = kB64[(v >> 6) & 0x3Fu];
        out[pos++] = kB64[v & 0x3Fu];
        src += 3;
        src_len -= 3;
    }
    if (src_len == 1ULL) {
        uint32_t v = static_cast<uint32_t>(src[0]) << 16;
        out[pos++] = kB64[(v >> 18) & 0x3Fu];
        out[pos++] = kB64[(v >> 12) & 0x3Fu];
        out[pos++] = '=';
        out[pos++] = '=';
    } else if (src_len == 2ULL) {
        uint32_t v = (static_cast<uint32_t>(src[0]) << 16) | (static_cast<uint32_t>(src[1]) << 8);
        out[pos++] = kB64[(v >> 18) & 0x3Fu];
        out[pos++] = kB64[(v >> 12) & 0x3Fu];
        out[pos++] = kB64[(v >> 6) & 0x3Fu];
        out[pos++] = '=';
    }
    *io_len = pos;
    return 1;
}

// 0x140B1ECC0 (717B) - JamCliQuestGiverOfferCopy
uint8_t JamCliQuestGiverOfferCopy(uintptr_t dst, uintptr_t src) {
    w100cd_at<uint8_t>(dst, 32) = w100cd_at<uint8_t>(src, 32);
    w100cd_at<uint8_t>(dst, 33) = w100cd_at<uint8_t>(src, 33);
    if (w100cd_at<uint8_t>(dst, 56) != w100cd_at<uint8_t>(src, 56)) {
        w100cd_at<uint8_t>(dst, 56) = w100cd_at<uint8_t>(src, 56);
    }
    std::memcpy(reinterpret_cast<void*>(dst + 60), reinterpret_cast<const void*>(src + 60), 25);
    if (w100cd_at<uint8_t>(dst, 100) != w100cd_at<uint8_t>(src, 100)) {
        w100cd_at<uint8_t>(dst, 100) = w100cd_at<uint8_t>(src, 100);
    }
    std::memcpy(reinterpret_cast<void*>(dst + 104), reinterpret_cast<const void*>(src + 104), 145);
    std::memcpy(reinterpret_cast<void*>(dst + 256), reinterpret_cast<const void*>(src + 256), 25);
    reinterpret_cast<FnCopyTwo>(0x140B937D0ULL)(dst + 288, src + 288);
    std::memcpy(reinterpret_cast<void*>(dst + 328), reinterpret_cast<const void*>(src + 328), 12);
    w100cd_at<uint16_t>(dst, 368) = w100cd_at<uint16_t>(src, 368);
    std::memcpy(reinterpret_cast<void*>(dst + 36), reinterpret_cast<const void*>(src + 36), 24);
    std::memcpy(reinterpret_cast<void*>(dst + 88), reinterpret_cast<const void*>(src + 88), 16);
    if (w100cd_at<uint8_t>(src, 339)) {
        reinterpret_cast<FnCopyTwo>(0x140A5C280ULL)(dst + 376, src + 376);
    }
    w100cd_at<uint32_t>(dst, 340) = w100cd_at<uint32_t>(src, 340);
    reinterpret_cast<FnCopyTwo>(0x140AFEC90ULL)(dst + 344, src + 344);
    return 1;
}

// 0x140C50A40 (716B) - JamGuildNewsPacketRead
int64_t JamGuildNewsPacketRead(uintptr_t out, uintptr_t stream, uint8_t flags) {
    auto read_u32 = reinterpret_cast<FnReadU32>(0x1405B9120ULL);
    auto read_u16 = reinterpret_cast<FnReadU16>(0x1405B90D0ULL);
    auto read_u8 = reinterpret_cast<FnReadU8>(0x1405B9080ULL);
    uint32_t v32 = 0;
    uint16_t v16 = 0;
    uint8_t v8 = 0;

    read_u32(stream, &v32); w100cd_at<uint32_t>(out, 0) = v32;
    read_u16(stream, &v16); w100cd_at<uint16_t>(out, 4) = v16;
    read_u16(stream, &v16); w100cd_at<uint16_t>(out, 6) = v16;
    read_u16(stream, &v16); w100cd_at<uint16_t>(out, 8) = v16;
    read_u8(stream, &v8);   w100cd_at<uint8_t>(out, 10) = v8;
    read_u8(stream, &v8);   w100cd_at<uint8_t>(out, 11) = v8;
    read_u8(stream, &v8);   w100cd_at<uint8_t>(out, 12) = v8;
    read_u32(stream, &v32);
    reinterpret_cast<FnVecResize>(0x140C571D0ULL)(out + 16, v32);

    int32_t count = w100cd_at<int32_t>(out, 24);
    int64_t res = static_cast<uint32_t>(count);
    auto read_elem = reinterpret_cast<FnReadSub>(0x140C50B10ULL);
    uintptr_t base = w100cd_at<uintptr_t>(out, 16);
    for (int32_t i = 0; i < count; ++i) {
        res = read_elem(base + 272ULL * i, stream, flags);
    }
    return res;
}

// 0x1422EBF60 (714B) - Dav1dMcScaled16BpcBilinearSse
int64_t Dav1dMcScaled16BpcBilinearSse(
    uintptr_t dst,
    int64_t dst_stride,
    uintptr_t src,
    int64_t src_stride,
    int32_t width,
    int32_t height,
    int32_t mx,
    int32_t my,
    int32_t dx,
    int32_t dy,
    int32_t bitdepth_max) {
    uint32_t msb = 0;
    uint32_t tmp_bd = static_cast<uint32_t>(bitdepth_max);
    while (tmp_bd >>= 1) { ++msb; }
    int32_t vshift = 13 - static_cast<int32_t>(msb);
    int32_t hshift = 4 - vshift;
    int32_t tmp_rows = ((my + dy * (height - 1)) >> 10) + 2;
    int64_t s_step = 2 * (src_stride >> 1);
    int64_t d_step = 2 * (dst_stride >> 1);

    int16_t inter[256 * 128];
    int16_t* row_out = inter;
    for (int32_t r = 0; r < tmp_rows; ++r) {
        int32_t cur_mx = mx;
        int32_t sx = 0;
        for (int32_t x = 0; x < width; ++x) {
            int32_t s0 = w100cd_at<uint16_t>(src, 2LL * sx);
            int32_t s1 = w100cd_at<uint16_t>(src, 2LL * sx + 2);
            int32_t val = (((1 << hshift) >> 1) + (s1 - s0) * (cur_mx >> 6) + 16 * s0) >> hshift;
            row_out[x] = static_cast<int16_t>(val);
            int32_t nxt = cur_mx + dx;
            cur_mx = nxt & 0x3FF;
            sx += nxt >> 10;
        }
        row_out += 128;
        src += s_step;
    }

    int16_t* row_in = inter;
    int32_t final_shift = vshift + 4;
    int32_t round_bias = (1 << final_shift) >> 1;
    int64_t res = 0;
    for (int32_t y = 0; y < height; ++y) {
        int32_t fy = my >> 6;
        for (int32_t x = 0; x < width; ++x) {
            int32_t v0 = row_in[x];
            int32_t v1 = row_in[x + 128];
            int32_t val = (round_bias + fy * (v1 - v0) + 16 * v0) >> final_shift;
            if (val < 0) val = 0;
            else if (val > bitdepth_max) val = bitdepth_max;
            w100cd_at<int16_t>(dst, 2LL * x) = static_cast<int16_t>(val);
        }
        dst += d_step;
        int32_t nxt_my = my + dy;
        my = nxt_my & 0x3FF;
        res = static_cast<int64_t>(nxt_my >> 10) << 7;
        row_in += res;
    }
    return res;
}

} // namespace wow
