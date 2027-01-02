// Wave 97 File 6: core D3D12 pool teardown, SmallMemAllocator purge, TransXML error format,
// deferred release queue drain, CalendarEvent insert/sort, and Status joiner.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/core.h"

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
#include <cstdlib>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kSMemNewFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";
static constexpr const char* kSmallMemFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SmallMemAllocator\\SmallMemAllocator.cpp";
static constexpr const char* kTransXmlFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\TransXML.cpp";
static constexpr const char* kCalEventFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UiAndMobile\\CalendarEvent.cpp";
static constexpr const char* kStatusFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\Status.cpp";

inline u32 fnv1a_tail(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

struct W97fLink {
    W97fLink* next;
    W97fLink* prev;
    u64 pad10;
    u32 flags_hi;
    u32 flags;
};

struct W97fSpan {
    u64 cur;
    u64 end;
};

struct W97fQueue {
    u64 pad0[2];
    W97fSpan* spans;
    u64 span_count;
    u64 pad20;
    void** ptrs;
    u64 ptr_count;
    u64 ptr_cap;
    void* lock;
};

struct W97fStatusNode {
    u64 pad0;
    W97fStatusNode* next;
    const char* msg;
    u32 len;
    u32 pad1c[7];
    i32 level;
};

struct W97fCalEntry {
    u64 a0;
    u64 guid_lo;
    u64 guid_hi;
    i32 val;
    u8 b4;
    u8 b5;
    u8 status;
    u8 b6;
};

// Shared canonical externs
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, std::uint64_t _a1, std::uint32_t _a2) { w57a_SMemFree(_a0, reinterpret_cast<const char*>(_a1), static_cast<i32>(_a2)); }
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60

// D3D12 pool teardown externs
extern void w97f_d3d_flush_1404e4890(); // 0x1404E5490
extern void w97f_d3d_sub_dtor_1404275b0(void* p); // 0x1404281B0
extern void w97f_d3d_item_dtor_1403f0ae0(void* p); // 0x1403F16E0
extern void w97f_d3d_free_a_1404267a0(void* p); // 0x1404273A0
extern void w97f_d3d_free_b_1404269d0(void* p); // 0x1404275D0
extern void w97f_d3d_free_c_140426950(void* p); // 0x140427550
extern void w97f_d3d_free_d_140426a70(void* p); // 0x140427670
extern void w97f_d3d_free_e_140426a10(void* p); // 0x140427610
extern void w97f_d3d_free_f_140426a80(void* p); // 0x140427680
extern void w97f_d3d_free_g_140426990(void* p); // 0x140427590
extern void w97f_d3d_free_h_140426a60(void* p); // 0x140427660

// SmallMemAllocator lock externs
extern void tact_mutex_lock_1404e0d10(void* cs); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* cs); // 0x1404E1940
extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60

// TransXML extern
extern std::int32_t aurora_snprintf_14020c530(char* dst, std::size_t cap, const char* fmt, ...); // 0x14020D130

// Calendar externs
extern void w95k_guid_self_14194a700(std::uint64_t out[2]); // 0x14194A700
extern void w95k_cal_push_141948970(void* vec, void** item); // 0x141948970
struct W92cWowGuid;
extern const char* w92c_name_lookup_1409bd090(void* tbl, const W92cWowGuid* guid, u64 a, u64 b); // 0x1409BD090
extern void w95k_cal_cb_1419486a0(); // 0x1419486A0
extern i32 w95k_cal_cmp_141949430(const void* a, const void* b); // 0x141949430

static void release_if_obj(void** slot) noexcept {
    void* obj = *slot;
    if (!obj) return;
    *slot = nullptr;
    using RelFn = void (*)(void*);
    reinterpret_cast<RelFn>((*reinterpret_cast<void***>(obj))[2])(obj);
}

static void drain_link_list(W97fLink* head, W97fLink* trash, i32 line) noexcept {
    while (head->next != head) {
        W97fLink* node = head->next;
        if (node->next) {
            node->prev->next = node->next;
            node->next->prev = node->prev;
        }
        node->next = nullptr;
        node->prev = nullptr;
        if ((node->flags & 3u) == 3u) {
            node->prev = trash->prev;
            node->next = trash;
            trash->prev = node;
            node->prev->next = node;
        } else if (node->flags & 1u) {
            Adapt_w57a_SMemFree(node, reinterpret_cast<u64>(kSmallMemFile), static_cast<u32>(line));
        }
    }
}

} // namespace

extern u16 g_w97f_vendor_id_142cb25a0;
extern u64 g_w97f_pool_cnt_142cb2f28;
extern u64* g_w97f_pool_arr_142cb2f20;
extern const char g_w97f_tag_gxbuf_142bea2d0[];
extern const char g_w97f_tag_barrier_142bea8a0[];
extern const char g_w97f_tag_uptr_142be8df8[];
extern const char g_w97f_empty_buf_1425e1a15[];
extern void* g_w97f_cal_map_142b8de90;
extern u16 g_w97f_cal_sort_keys_1431f63f0[];
extern i32 g_w97f_cal_sort_idx_142bbf3c4;

// 0x140427D70 (820B) [IDA 0x140427170]
void D3D12CmdPoolDestroy(u64* self) {
    w97f_d3d_flush_1404e4890();
    auto** sub_begin = reinterpret_cast<void**>(self[8]);
    auto** sub_end = sub_begin + self[9];
    for (auto** p = sub_begin; p != sub_end; ++p) {
        if (*p) {
            w97f_d3d_sub_dtor_1404275b0(*p);
            blz_free_sized_14020a260(*p, 40);
        }
    }

    u8* blk = reinterpret_cast<u8*>(self[23]);
    u8* blk_end = blk + 232u * self[24];
    for (; blk != blk_end; blk += 232) {
        auto** p0 = *reinterpret_cast<void***>(blk);
        auto** p0_end = p0 + *w97_at<u64>(blk, 8);
        for (; p0 != p0_end; ++p0) release_if_obj(p0);
        *w97_at<u64>(blk, 8) = 0;

        u8* a = *w97_at<u8*>(blk, 32);
        u8* a_end = a + 40u * *w97_at<u64>(blk, 40);
        for (; a != a_end; a += 40) w97f_d3d_item_dtor_1403f0ae0(a);
        *w97_at<u64>(blk, 40) = 0;

        u8* b = *w97_at<u8*>(blk, 56);
        u8* b_end = b + 40u * *w97_at<u64>(blk, 64);
        for (; b != b_end; b += 40) w97f_d3d_item_dtor_1403f0ae0(b);
        *w97_at<u64>(blk, 64) = 0;

        u8* sub = blk + 112;
        for (i32 k = 0; k < 4; ++k, sub += 24) {
            auto* s = *reinterpret_cast<u8**>(sub);
            auto* s_end = s + 48u * *w97_at<u64>(sub, 8);
            for (; s != s_end; s += 48) {
                auto** slot = reinterpret_cast<void**>(s);
                if (*slot) {
                    using RelFn = void (*)(void*);
                    reinterpret_cast<RelFn>((*reinterpret_cast<void***>(*slot))[2])(*slot);
                    *slot = nullptr;
                }
            }
            *w97_at<u64>(sub, 8) = 0;
        }
    }

    auto** r0 = reinterpret_cast<void**>(self[4]);
    auto** r0_end = r0 + self[5];
    for (; r0 != r0_end; ++r0) {
        if (g_w97f_vendor_id_142cb25a0 == 4318) {
            release_if_obj(r0);
        } else {
            release_if_obj(r0);
        }
    }

    u64* arr = g_w97f_pool_arr_142cb2f20;
    u64 cnt = g_w97f_pool_cnt_142cb2f28;
    u64 idx = 0;
    while (idx < cnt && arr[idx] != reinterpret_cast<u64>(self)) ++idx;
    if (idx < cnt) {
        if (idx != cnt - 1) arr[idx] = arr[cnt - 1];
        g_w97f_pool_cnt_142cb2f28 = cnt - 1;
    }

    if (self[366]) {
        Adapt_w57a_SMemFree(reinterpret_cast<void*>(self[366]), reinterpret_cast<u64>(kSMemNewFile), 168);
    }
    w97f_d3d_free_a_1404267a0(self + 362);
    w97f_d3d_free_b_1404269d0(self + 355);
    w97f_d3d_free_c_140426950(self + 350);
    w97f_d3d_free_d_140426a70(self + 342);
    if (static_cast<i64>(self[341]) >= 0) {
        Adapt_w57a_SMemFree(reinterpret_cast<void*>(self[339]), reinterpret_cast<u64>(g_w97f_tag_gxbuf_142bea2d0), 0xFFFFFFFAu);
        self[339] = 0;
    }
    w97f_d3d_free_e_140426a10(self + 23);
    w97f_d3d_free_f_140426a80(self + 15);
    if (static_cast<i64>(self[14]) >= 0) {
        Adapt_w57a_SMemFree(reinterpret_cast<void*>(self[12]), reinterpret_cast<u64>(g_w97f_tag_barrier_142bea8a0), 0xFFFFFFFAu);
        self[12] = 0;
    }
    w97f_d3d_free_g_140426990(self + 8);
    w97f_d3d_free_h_140426a60(self + 4);
}

// 0x1415160D6 (505B) [IDA 0x1415154D6]
void SmallMemAllocatorPurgeAll(u8* self) {
    u8* end = self + 2000;
    u8* cur = self + 48;
    do {
        void* cs = cur - 40;
        tact_mutex_lock_1404e0d10(cs);
        W97fLink trash{};
        trash.next = &trash;
        trash.prev = &trash;
        drain_link_list(reinterpret_cast<W97fLink*>(cur), &trash, 663);
        drain_link_list(reinterpret_cast<W97fLink*>(cur - 32), &trash, 680);
        while (trash.next != &trash) {
            W97fLink* node = trash.next;
            if (node->next) {
                node->prev->next = node->next;
                node->next->prev = node->prev;
            }
            node->next = nullptr;
            node->prev = nullptr;
            Adapt_w57a_SMemFree(node, reinterpret_cast<u64>(kSmallMemFile), 690);
        }
        tact_mutex_unlock_1404e0d40(cs);
        cur += 80;
    } while (cur - 48 != end);
}

// 0x141C56E20 (496B) [IDA 0x141C56220]
void TransXmlSetParseError(u8* self, const char* err_msg, const u8* node) {
    static const char kFmt[] = "%sXML parse error (%s) at (line = %d), near tag <%s>. ";
    const char* prev_err = *w97_at<const char*>(self, 120);
    i32 len = static_cast<i32>(std::strlen(kFmt)) + 128;
    if (prev_err) len += static_cast<i32>(std::strlen(prev_err));
    if (err_msg) len += static_cast<i32>(std::strlen(err_msg));

    if (!node) {
        const u8* stack = *w97_at<const u8* const>(self, 248);
        if (stack) node = *w97_at<const u8* const>(stack, 8);
    }
    char tag[128]{};
    if (node) {
        const char* src = *w97_at<const char* const>(node, 16);
        std::size_t i = 0;
        while (i < 127 && src[i] != 0) {
            tag[i] = src[i];
            ++i;
        }
        tag[i] = 0;
    }
    len += static_cast<i32>(std::strlen(tag));

    char* buf = static_cast<char*>(Adapt_w57a_AllocTagged(len + 1, 3, kTransXmlFile, fnv1a_tail(kTransXmlFile), 1440, 0));
    const char* reason = err_msg ? err_msg : "unknown";
    const char* prefix = prev_err ? prev_err : g_w97f_empty_buf_1425e1a15;
    i32 line = *w97_at<i32>(self, 100);
    aurora_snprintf_14020c530(buf, len, kFmt, prefix, reason, line, tag);
    Adapt_w57a_SMemFree(*w97_at<void*>(self, 120), reinterpret_cast<u64>(kTransXmlFile), 1446);
    *w97_at<char*>(self, 120) = buf;
    *w97_at<u16>(self, 112) = 256;
}

// 0x1403F7882 (465B) [IDA 0x1403F6C82]
void DeferredReleaseQueueDrain(W97fQueue* q) {
    dx12_desc_lock_1404e1320(q->lock);
    for (u64 i = 0; i < q->span_count; ++i) {
        W97fSpan* sp = &q->spans[i];
        for (u64 p = sp->cur; p < sp->end; p += 8u * *w97_at<u16>(p, 6)) {
            i64 fn_addr = static_cast<i64>(*reinterpret_cast<u64*>(p) << 16) >> 16;
            using DtorFn = void (*)(void*);
            reinterpret_cast<DtorFn>(fn_addr)(w97_at<void>(p, 8));
        }
        u64 cap = q->ptr_cap & 0x7FFFFFFFFFFFFFFFull;
        if (q->ptr_count == cap && cap + 1 >= cap) {
            u64 grow = (q->ptr_cap >> 1) & 0x3FFFFFFFFFFFFFFFull;
            u64 add = (cap + grow >= cap + 1) ? grow : 1u;
            u64 new_cap = cap + add;
            q->ptr_cap = (q->ptr_cap & 0x8000000000000000ull) | (new_cap & 0x7FFFFFFFFFFFFFFFull);
            void** new_ptrs = static_cast<void**>(Adapt_w57a_AllocTagged(
                static_cast<i32>(new_cap * 8u), 11, g_w97f_tag_uptr_142be8df8, fnv1a_tail(g_w97f_tag_uptr_142be8df8), -6, 0));
            for (u64 k = 0; k < q->ptr_count; ++k) {
                new_ptrs[k] = q->ptrs[k];
                q->ptrs[k] = nullptr;
            }
            for (u64 k = 0; k < q->ptr_count; ++k) {
                if (q->ptrs[k]) {
                    Adapt_w57a_SMemFree(q->ptrs[k], reinterpret_cast<u64>(kSMemNewFile), 168);
                }
            }
            if (static_cast<i64>(q->ptr_cap) >= 0) {
                Adapt_w57a_SMemFree(q->ptrs, reinterpret_cast<u64>(g_w97f_tag_uptr_142be8df8), 0xFFFFFFFAu);
            }
            q->ptrs = new_ptrs;
            q->ptr_cap &= 0x7FFFFFFFFFFFFFFFull;
        }
        q->ptrs[q->ptr_count++] = reinterpret_cast<void*>(sp->cur);
        sp->cur = 0;
    }
    for (u64 i = 0; i < q->span_count; ++i) {
        if (q->spans[i].cur) {
            Adapt_w57a_SMemFree(reinterpret_cast<void*>(q->spans[i].cur), reinterpret_cast<u64>(kSMemNewFile), 168);
        }
    }
    q->span_count = 0;
    dx12_desc_unlock_1404e1360(q->lock);
}

// 0x141948030 (463B) [IDA 0x141947430]
void CalendarEventAddAndSort(u8* self, u64 a2, const u64 guid[2], u8 b4, u8 b5, u8 b6, i32 val) {
    u64 my_guid[2]{};
    w95k_guid_self_14194a700(my_guid);
    u32 idx = *w97_at<u32>(self, 40);
    *w97_at<u32>(self, 40) = idx + 1;
    if (idx + 1 > *w97_at<u32>(self, 8)) {
        u8* item = static_cast<u8*>(Adapt_w57a_AllocTagged(168, 29, kCalEventFile, fnv1a_tail(kCalEventFile), 671, 0));
        std::memset(item, 0, 33);
        void* p = item;
        w95k_cal_push_141948970(self + 8, &p);
    }
    if (!w92c_name_lookup_1409bd090(&g_w97f_cal_map_142b8de90, reinterpret_cast<const W92cWowGuid*>(guid), reinterpret_cast<u64>(w95k_cal_cb_1419486a0), reinterpret_cast<u64>(self))) {
        ++*w97_at<i32>(self, 1324);
    }
    u8 status = 0;
    if (my_guid[0] == guid[0] && my_guid[1] == guid[1] && b6 != 1) {
        status = 2;
    }
    auto** arr = *w97_at<W97fCalEntry**>(self, 16);
    W97fCalEntry* e = arr[idx];
    e->a0 = a2;
    e->guid_lo = guid[0];
    e->guid_hi = guid[1];
    e->val = val;
    e->b4 = b4;
    e->b5 = b5;
    e->status = status;
    e->b6 = b6;

    if (*w97_at<i32>(self, 1324) != 0) {
        *w97_at<i32>(self, 1328) = 0;
        return;
    }
    i32 sort_idx = self[1320];
    for (i32 i = 0; i < 6; ++i) {
        if (i == sort_idx) self[1320] = static_cast<u8>(i);
        else self[1309 + 2 * i] = 0;
        g_w97f_cal_sort_keys_1431f63f0[i] = *reinterpret_cast<u16*>(self + 1308 + 2 * i);
    }
    g_w97f_cal_sort_idx_142bbf3c4 = self[1320];
    std::qsort(arr, *w97_at<u32>(self, 40), sizeof(void*), w95k_cal_cmp_141949430);
}

// 0x1405B8870 (455B) [IDA 0x1405B7C70]
char* StatusFormatMessages(u8* self, i32 min_level, const char* sep) {
    std::size_t sep_len = (sep && sep[0]) ? std::strlen(sep) : 0;
    auto* head = w97_at<W97fStatusNode>(self, 8);
    u32 total = 0;
    for (auto* n = head->next; n != head; n = n->next) {
        if (n->level >= min_level) {
            total += static_cast<u32>(sep_len) + n->len;
        }
    }
    std::size_t cap = static_cast<std::size_t>(total) + 1;
    char* out = static_cast<char*>(Adapt_w57a_AllocTagged(static_cast<i32>(cap), 1, kStatusFile, fnv1a_tail(kStatusFile), 146, 0));
    if (!out) return nullptr;
    out[0] = 0;
    char* cur = out;
    std::size_t rem = cap;
    for (auto* n = head->next; n != head; n = n->next) {
        if (n->level < min_level) continue;
        if (n->len + sep_len >= rem) return out;
        if (rem > 0) {
            std::size_t avail = rem - 1;
            std::size_t i = 0;
            while (i < avail && n->msg[i] != 0) {
                cur[i] = n->msg[i];
                ++i;
            }
            cur[i] = 0;
        }
        rem -= n->len;
        cur += n->len;
        if (sep_len > 0) {
            char* p = cur;
            std::size_t left = rem;
            while (left > 0 && *p != 0) { ++p; --left; }
            std::size_t space = rem - static_cast<std::size_t>(p - cur);
            if (space > 0) {
                for (const char* s = sep; *s != 0; ++s) {
                    if (space > 1) { *p++ = *s; --space; }
                }
                *p = 0;
            }
            rem -= sep_len;
            cur += sep_len;
        }
    }
    return out;
}
