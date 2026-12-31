#include "wow/data.h"

#include <cerrno>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <intrin.h>

using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct TactLogBuf;
struct Db2RangeQuery;
struct Db2RangeResult;

static constexpr u32 W95bFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) h = (h ^ static_cast<u8>(*p)) * 16777619u;
    return h;
}

static constexpr const char* kW95bKeyMapPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\KeyMappingTable.cpp";
static constexpr const char* kW95bProxyPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\SyncProxyInfoService.cpp";
static constexpr const char* kW95bSharedPtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kW95bUniquePtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
static constexpr const char* kW95bDbcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kW95bBaseIdxPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerBaseIndex.cpp";
static constexpr const char* kW95bDispPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Dispatcher.cpp";
static constexpr const char* kW95bDynStorPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\dynamic_storage.cpp";
static constexpr const char* kW95bUrlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_url\\2.2.0.6\\source\\url\\URL.cpp";
static constexpr const char* kW95bAsyncStrmPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\AsyncStreamer.cpp";

struct W95bLogBuf { u64 f0; const char* fmt; char* buf; u64 cap; u64 pos; i32 level; u32 pad; const char* tag; };
struct W95bDb2IterVtbl { u64 s0[5]; void* (*get)(void*, i32*); u64 s6; void (*next)(void*, i32*); };
struct W95bDb2Query { i32 end_id; i32 key_id; char* ptr; u64 len; u64 cap_flags; char inline_buf[8192]; void* table_ref; i32 query_key; };
struct W95bDb2Iter { i32 cur; i32 pad; void* ptr; u64 len; u64 cap_flags; char inline_buf[8192]; W95bDb2IterVtbl** vtbl_obj; };
struct W95bRefObj { void** vtbl; volatile long ref_strong; volatile long ref_weak; };
struct W95bSharedPtr { void* ptr; W95bRefObj* ctrl; };
struct W95bProxyCtrl { W95bRefObj ref; void* target; };
struct W95bProxySvc { void* vtbl; W95bSharedPtr self_weak; };
struct W95bSmallStr { char* ptr; u64 len; u64 cap_flags; char inline_buf[16]; };

struct W95bStreamNode { u64 f0; u64 cap; u64 f10; u64 f18; u64 f20; };
struct W95bStreamBuf {
    u64 f0;
    u64 f8;
    W95bStreamNode* head;
    W95bStreamNode* cur;
    u64 f20; u64 f28; u64 f30; u64 f38; u64 f40;
    u64 limit;
    u32 flags;
    u32 pad54;
    u64 f58;
};
static_assert(sizeof(W95bStreamBuf) == 96, "W95bStreamBuf size");

struct W95bWebSessionCtx {
    u8 str_a[40];
    u8 str_b[40];
    u8 inner[32];
    void* owner;
    u64 f78;
    W95bSharedPtr label;
    u64 f90; u64 f98; u64 fA0; u64 fA8;
    u8 extra[40];
};
static_assert(offsetof(W95bWebSessionCtx, owner) == 112, "W95bWebSessionCtx::owner");
static_assert(offsetof(W95bWebSessionCtx, label) == 128, "W95bWebSessionCtx::label");
static_assert(offsetof(W95bWebSessionCtx, extra) == 176, "W95bWebSessionCtx::extra");

struct W95bBaseIdx {
    void* vtbl;
    void** buckets[16];
    char* root_path;
};
static_assert(offsetof(W95bBaseIdx, buckets) == 8, "W95bBaseIdx::buckets");
static_assert(offsetof(W95bBaseIdx, root_path) == 136, "W95bBaseIdx::root_path");

struct W95bProfSample { u64 f0; u32 f8; u32 pad; u64 f10; u64 f18; };
struct W95bProfBuf {
    W95bProfSample samples[1000];
    u64 t0; u64 t1; u32 idx; u32 count; u64 total;
};
static_assert(sizeof(W95bProfBuf) == 32032, "W95bProfBuf size");

struct W95bDispSlot { W95bRefObj* task; i32 prio; u32 pad; };
struct W95bDispRing {
    u64 f0; u64 f8;
    W95bDispSlot* slots;
    u64 cap;
    u64 count;
    u64 head;
};
static_assert(offsetof(W95bDispRing, slots) == 16, "W95bDispRing::slots");
static_assert(offsetof(W95bDispRing, cap) == 24, "W95bDispRing::cap");
static_assert(offsetof(W95bDispRing, count) == 32, "W95bDispRing::count");
static_assert(offsetof(W95bDispRing, head) == 40, "W95bDispRing::head");

struct W95bDynStorage {
    u8 pad00[8];
    u64 seg_ctx;
    u8 shift;
    u8 pad11[95];
    u8 lock_buf[8];
};
static_assert(offsetof(W95bDynStorage, seg_ctx) == 8, "W95bDynStorage::seg_ctx");
static_assert(offsetof(W95bDynStorage, shift) == 16, "W95bDynStorage::shift");
static_assert(offsetof(W95bDynStorage, lock_buf) == 112, "W95bDynStorage::lock_buf");

struct W95bUrl {
    u8 pad00[152];
    const char* scheme;
    const char* user;
    const char* host;
    i32 port;
    u32 padB4;
    const char* path;
    const char* query;
    const char* frag;
};
static_assert(offsetof(W95bUrl, scheme) == 152, "W95bUrl::scheme");
static_assert(offsetof(W95bUrl, user) == 160, "W95bUrl::user");
static_assert(offsetof(W95bUrl, host) == 168, "W95bUrl::host");
static_assert(offsetof(W95bUrl, port) == 176, "W95bUrl::port");
static_assert(offsetof(W95bUrl, path) == 184, "W95bUrl::path");
static_assert(offsetof(W95bUrl, query) == 192, "W95bUrl::query");
static_assert(offsetof(W95bUrl, frag) == 200, "W95bUrl::frag");

struct W95bAsyncStrm {
    u8 pad00[96];
    W95bSharedPtr src_ref;
    char* src_path;
    u64 src_len;
    u8 pad80[136];
    W95bSharedPtr active_ref;
    char* active_path;
};
static_assert(offsetof(W95bAsyncStrm, src_ref) == 96, "W95bAsyncStrm::src_ref");
static_assert(offsetof(W95bAsyncStrm, src_path) == 112, "W95bAsyncStrm::src_path");
static_assert(offsetof(W95bAsyncStrm, src_len) == 120, "W95bAsyncStrm::src_len");
static_assert(offsetof(W95bAsyncStrm, active_ref) == 264, "W95bAsyncStrm::active_ref");
static_assert(offsetof(W95bAsyncStrm, active_path) == 280, "W95bAsyncStrm::active_path");

// ---- Extern declarations (canonical REAL_VA = IDA_VA + 0xC00) ----
struct PbSmallStr;
struct TactCryptFrame;
struct TactRange16;
struct TactFrameTable;
struct TactSpan16;
struct W91cU32Vec;
struct W93eDataStore;
struct W94iWebReq;
struct W94lHttpReq;
struct W92bPbSdkParent;
struct W95aPairVec;
struct W95aRefObj;
struct W95aRecMeta;
struct W95cMpIndex;

extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void* w95b_alloc_raw_14020ac30(u64 sz); // 0x14020AC30
extern void blz_free_14020a400(void* p); // 0x14020A400
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void tact_op_delete_1404fe310(void* p); // 0x1404FEF10
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void tact_log_u32_1403ddbc0(TactLogBuf* buf, std::uint32_t v); // 0x1403DE7C0
extern i32 w92b_file_write_1403de7b0(i32 fd, const void* buf, i64 len); // 0x1403DE7B0
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern u32 w95b_win_proxy_create_14256cb70(W95bSharedPtr* out); // 0x14256CB70
extern void w95b_http_buf_dtor_142507a20(void** slot); // 0x142507A20
extern void w92b_handle_fn_copy_140372570(void* dst, void* src); // 0x140372570
extern void w95b_inner_init_141e4d6e0(void* dst); // 0x141E4D6E0
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern u32 w91b_db2_fk_count_140863810(void* tbl, u32 fk); // 0x140864410
extern void w91_db2_range_open_140700cf0(void* q, void* iter); // 0x1407018F0
extern u16 db2_get_u16_1410ef060(const void* rec); // 0x1410EF060
extern void* w95b_bucket_ctor_14215dfb0(void* mem, const char* path, u32 idx); // 0x14215DFB0
extern i32 w95b_perf_freq_1411cf700(); // 0x1411CF700
extern void w95b_dyn_fmt_142156b80(char* dst, u64 cap, u32 seg, u64 ctx); // 0x142156B80
extern i32 w95b_dyn_stat_1404e4580(const char* path, u64* out); // 0x1404E4580
extern void w95b_url_clear_14212cb20(W95bUrl* u); // 0x14212CB20
extern void w95b_url_compact_14212e0b0(W95bUrl* u); // 0x14212E0B0

static void* g_w95b_proxy_vtbl = nullptr;
static void* g_w95b_proxy_ctrl_vtbl = nullptr;
static void* g_w95b_label_vtbl = nullptr;
static void* g_w95b_db_a = nullptr;
static void* g_w95b_db_b = nullptr;
static void* g_w95b_db_tbl = nullptr;
static u64 g_w95b_prof_zero = 0;
static u8 g_w95b_prof_on = 0;
static double g_w95b_prof_scale = 0.0;
static W95bProfBuf* g_w95b_prof_buf = nullptr;

static void W95bReleaseRef(W95bRefObj* ctrl) {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->ref_strong, -1) == 1) {
        using Fn = void (*)(W95bRefObj*);
        reinterpret_cast<Fn>(ctrl->vtbl[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->ref_weak, -1) == 1) {
            reinterpret_cast<Fn>(ctrl->vtbl[3])(ctrl);
        }
    }
}

static bool W95bEqOptCStr(const char* a, const char* b) {
    return (!a || !b) || std::strcmp(a, b) == 0;
}

// 0x142162110 (292B)
u32 TactKeyMappingTableWriteZeroFd(i32 fd, u32 count) {
    u8 buf[1024];
    w93_memset_140500610(buf, 0, sizeof(buf));
    while (count != 0) {
        u32 chunk = count > 1024u ? 1024u : count;
        if (w92b_file_write_1403de7b0(fd, buf, chunk) == -1) {
            i32 err = errno;
            char log_buf[512];
            W95bLogBuf log = {0, "write() failed, fd=%d: %s", log_buf, 512, 0, 4, 0, "Container"};
            auto* lb = reinterpret_cast<TactLogBuf*>(&log);
            w57b_LogBegin(lb, kW95bKeyMapPath, 162);
            tact_log_u32_1403ddbc0(lb, static_cast<u32>(fd));
            tact_log_str_1403ddda0(lb, std::strerror(err));
            w57b_LogEnd(lb);
            w57b_LogFlush(lb);
            return (err == 28) ? 7u : 2u;
        }
        count -= chunk;
    }
    return 0u;
}

// 0x14256B46D (291B)
u32 BnlCreateSyncProxyService(W95bSharedPtr* out) {
    u32 rc = w95b_win_proxy_create_14256cb70(out);
    if (rc != 13u) return rc;
    auto* svc = static_cast<W95bProxySvc*>(at_smem_alloc(sizeof(W95bProxySvc), 9u, kW95bProxyPath, W95bFnv1a(kW95bProxyPath), 33));
    if (svc) { svc->vtbl = &g_w95b_proxy_vtbl; svc->self_weak = {}; }
    auto* ctrl = static_cast<W95bProxyCtrl*>(at_smem_alloc(sizeof(W95bProxyCtrl), 11u, kW95bSharedPtrPath, W95bFnv1a(kW95bSharedPtrPath), 599));
    if (ctrl) {
        ctrl->ref.vtbl = static_cast<void**>(&g_w95b_proxy_ctrl_vtbl);
        ctrl->ref.ref_strong = 1;
        ctrl->ref.ref_weak = 1;
        ctrl->target = svc;
    }
    if (svc) {
        if (ctrl) _InterlockedExchangeAdd(&ctrl->ref.ref_weak, 1);
        W95bRefObj* old_w = svc->self_weak.ctrl;
        svc->self_weak.ptr = svc;
        svc->self_weak.ctrl = ctrl ? &ctrl->ref : nullptr;
        if (old_w && _InterlockedExchangeAdd(&old_w->ref_weak, -1) == 1) {
            using Fn = void (*)(W95bRefObj*);
            reinterpret_cast<Fn>(old_w->vtbl[3])(old_w);
        }
    }
    W95bRefObj* old_s = out->ctrl;
    out->ptr = svc;
    out->ctrl = ctrl ? &ctrl->ref : nullptr;
    W95bReleaseRef(old_s);
    return 0u;
}

// 0x142508860 (291B)
W95bStreamBuf* BnlHttpStreamResetUniqueBuf(W95bStreamBuf** slot) {
    auto* buf = static_cast<W95bStreamBuf*>(at_smem_alloc(sizeof(W95bStreamBuf), 11u, kW95bUniquePtrPath, W95bFnv1a(kW95bUniquePtrPath), 487));
    if (buf) {
        std::memset(buf, 0, sizeof(W95bStreamBuf));
        buf->limit = 1024;
        auto* node = static_cast<W95bStreamNode*>(w95b_alloc_raw_14020ac30(sizeof(W95bStreamNode)));
        if (node) {
            node->f0 = 0; node->cap = 0x10000; node->f10 = 0; node->f18 = 0; node->f20 = 0;
            buf->head = node;
            buf->cur = node;
        }
    }
    W95bStreamBuf* prev = slot[1];
    slot[1] = buf;
    if (prev) {
        w95b_http_buf_dtor_142507a20(reinterpret_cast<void**>(&slot[1]));
    }
    slot[0] = slot[1];
    return slot[0];
}

// 0x141F1E0A0 (291B)
W95bWebSessionCtx* BnlWebSessionContextCtor(W95bWebSessionCtx* self, void* owner, const void* a, const void* b, const W95bSmallStr* extra) {
    w92b_handle_fn_copy_140372570(self->str_a, const_cast<void*>(a));
    w92b_handle_fn_copy_140372570(self->str_b, const_cast<void*>(b));
    w95b_inner_init_141e4d6e0(self->inner);
    self->owner = owner;
    self->f78 = 0;
    struct LabelBlock { W95bRefObj ref; W95bSmallStr str; };
    auto* blk = static_cast<LabelBlock*>(at_smem_alloc(sizeof(LabelBlock), 11u, kW95bSharedPtrPath, W95bFnv1a(kW95bSharedPtrPath), 920));
    if (blk) {
        blk->ref.vtbl = static_cast<void**>(&g_w95b_label_vtbl);
        blk->ref.ref_strong = 1;
        blk->ref.ref_weak = 1;
        blk->str.ptr = blk->str.inline_buf;
        blk->str.len = 0;
        blk->str.cap_flags = 0x800000000000000Full;
        blk->str.inline_buf[0] = '\0';
    }
    self->label.ctrl = blk ? &blk->ref : nullptr;
    self->label.ptr = blk ? &blk->str : nullptr;
    self->f90 = 0; self->f98 = 0; self->fA0 = 0; self->fA8 = 0;
    pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(self->extra), extra->ptr, extra->len);
    return self;
}

// 0x1413125D0 (291B)
u32 Db2LookupSingleU16ByKey(u32 id) {
    char dummy = 0;
    if (!w90_spell_get_record_1408644b0(g_w95b_db_a, id, 0, &dummy) || !w91b_db2_fk_count_140863810(g_w95b_db_b, id)) {
        return 1672u;
    }
    W95bDb2Query q{};
    q.end_id = -1; q.key_id = static_cast<i32>(id); q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ull; q.table_ref = g_w95b_db_tbl;
    q.query_key = static_cast<i32>(id);
    W95bDb2Iter it{};
    w91_db2_range_open_140700cf0(&q, &it);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW95bDbcPath, 255);
    u32 val = db2_get_u16_1410ef060((*it.vtbl_obj)->get(it.vtbl_obj, &it.cur));
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW95bDbcPath, 255);
    return val;
}

// 0x142163C10 (290B)
void TactContainerBaseIndexEnsureBuckets(W95bBaseIdx* self) {
    for (u32 i = 0; i < 16; ++i) {
        if (self->buckets[i]) continue;
        auto** slot = static_cast<void**>(at_smem_alloc(sizeof(void*), 11u, kW95bBaseIdxPath, W95bFnv1a(kW95bBaseIdxPath), 154));
        if (slot) {
            void* mem = at_smem_alloc(152, 11u, kW95bBaseIdxPath, W95bFnv1a(kW95bBaseIdxPath), 154);
            *slot = mem ? w95b_bucket_ctor_14215dfb0(mem, self->root_path, i) : nullptr;
        }
        self->buckets[i] = slot;
    }
}

// 0x140960B30 (288B)
void PerfProfilerInit(u8 enable) {
    g_w95b_prof_zero = 0;
    i32 freq = w95b_perf_freq_1411cf700();
    g_w95b_prof_on = enable;
    g_w95b_prof_scale = 1000.0 / static_cast<double>(freq);
    if (!enable) return;
    auto* buf = static_cast<W95bProfBuf*>(at_smem_alloc(sizeof(W95bProfBuf), 11u, kW95bUniquePtrPath, W95bFnv1a(kW95bUniquePtrPath), 487));
    if (buf) {
        w93_memset_140500610(buf, 0, sizeof(W95bProfBuf));
    }
    W95bProfBuf* old = g_w95b_prof_buf;
    g_w95b_prof_buf = buf;
    if (old) blz_free_sized_14020a260(old, sizeof(W95bProfBuf));
}

// 0x142162240 (287B)
u32 TactKeyMappingTableWriteZeroFile(std::FILE* fp, u32 count) {
    u8 buf[1024];
    w93_memset_140500610(buf, 0, sizeof(buf));
    while (count != 0) {
        u32 chunk = count > 1024u ? 1024u : count;
        if (std::fwrite(buf, chunk, 1u, fp) != 1u) {
            i32 err = errno;
            char log_buf[512];
            W95bLogBuf log = {0, "fwrite() failed: %s", log_buf, 512, 0, 4, 0, "Container"};
            auto* lb = reinterpret_cast<TactLogBuf*>(&log);
            w57b_LogBegin(lb, kW95bKeyMapPath, 181);
            tact_log_str_1403ddda0(lb, std::strerror(err));
            w57b_LogEnd(lb);
            w57b_LogFlush(lb);
            return (err == 28) ? 7u : 2u;
        }
        count -= chunk;
    }
    return 0u;
}

// 0x14218B0F8 (286B)
W95bDispSlot* TactDispatcherRingPushSlot(W95bDispRing* self, i32 prio) {
    if (self->count == self->cap) {
        u64 new_cap = self->cap ? self->cap * 2 : 8;
        u64 alloc_sz = (new_cap > (~0ull / sizeof(W95bDispSlot))) ? 0xFFFFFFFFull : (new_cap * sizeof(W95bDispSlot) + 8u);
        auto* raw = static_cast<u64*>(at_smem_alloc(static_cast<size_t>(alloc_sz), 11u, kW95bDispPath, W95bFnv1a(kW95bDispPath), 76));
        W95bDispSlot* next = nullptr;
        if (raw) {
            *raw = new_cap;
            next = reinterpret_cast<W95bDispSlot*>(raw + 1);
            for (u64 i = 0; i < new_cap; ++i) next[i].task = nullptr;
        }
        for (u64 i = 0; i < self->count; ++i) {
            W95bDispSlot& src = self->slots[(self->head + i) % self->cap];
            W95bDispSlot tmp = next[i];
            next[i] = src;
            src = tmp;
        }
        W95bDispSlot* old = self->slots;
        self->slots = next;
        self->cap = new_cap;
        self->head = 0;
        if (old) {
            u64 old_cap = *(reinterpret_cast<u64*>(old) - 1);
            for (u64 i = old_cap; i > 0; --i) {
                W95bRefObj* t = old[i - 1].task;
                if (t && _InterlockedExchangeAdd(&t->ref_strong, -1) == 1) {
                    using DtorFn = void (*)(W95bRefObj*, i32);
                    reinterpret_cast<DtorFn>(t->vtbl[0])(t, 1);
                }
            }
            tact_op_delete_1404fe310(reinterpret_cast<u64*>(old) - 1);
        }
    }
    W95bDispSlot* slot = &self->slots[(self->count + self->head) % self->cap];
    slot->prio = prio;
    ++self->count;
    return slot;
}

// 0x142151340 (286B)
u64 TactDynamicStorageCalcSegmentEnd(W95bDynStorage* self, u64 offset) {
    u64 seg_raw = offset >> self->shift;
    u32 seg = 0;
    if (static_cast<u32>(seg_raw) >= 0x3FFu) {
        char log_buf[512];
        W95bLogBuf log = {0, "requested span is outside segment boundaries", log_buf, 512, 0, 4, 0, "DynamicStorage"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW95bDynStorPath, 259);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
    } else {
        seg = static_cast<u32>(seg_raw);
    }
    char path[784];
    w93_memset_140500610(path, 0, 780);
    w95b_dyn_fmt_142156b80(path, 780, seg, self->seg_ctx);
    u64 st[2] = {};
    u64 end = 0;
    tact_mutex_lock_1404e0d10(self->lock_buf);
    if (w95b_dyn_stat_1404e4580(path, st) == 0) {
        end = st[1] + (static_cast<u64>(seg) << self->shift);
    }
    tact_mutex_unlock_1404e0d40(self->lock_buf);
    return end;
}

// 0x14212C76F (286B)
W95bUrl* BnlUrlMergeRelativeComponents(W95bUrl* dst, const W95bUrl* src) {
    if (!dst->scheme) dst->scheme = src->scheme;
    else if (!W95bEqOptCStr(dst->scheme, src->scheme)) { w95b_url_clear_14212cb20(dst); return dst; }
    if (!dst->user) dst->user = src->user;
    else if (!W95bEqOptCStr(dst->user, src->user)) { w95b_url_clear_14212cb20(dst); return dst; }
    if (!dst->host) dst->host = src->host;
    else if (!W95bEqOptCStr(dst->host, src->host)) { w95b_url_clear_14212cb20(dst); return dst; }
    if (!dst->port) dst->port = src->port;
    else if (src->port && src->port != dst->port) { w95b_url_clear_14212cb20(dst); return dst; }
    if (!dst->frag) dst->frag = src->frag;
    else if (!W95bEqOptCStr(dst->frag, src->frag)) { w95b_url_clear_14212cb20(dst); return dst; }

    char* new_path = nullptr;
    if (!dst->path) {
        dst->path = src->path;
    } else if (src->path) {
        u64 l1 = std::strlen(dst->path);
        u64 l2 = std::strlen(src->path);
        new_path = static_cast<char*>(at_smem_alloc(static_cast<size_t>(l1 + l2 + 2), 9u, kW95bUrlPath, W95bFnv1a(kW95bUrlPath), 440));
        w92_memmove_1404ffe30(new_path, dst->path, static_cast<std::size_t>(l1));
        char* p = new_path + l1;
        while (p > new_path && p[-1] == '/') --p;
        *p++ = '/';
        w92_memmove_1404ffe30(p, src->path, static_cast<std::size_t>(l2 + 1));
        dst->path = new_path;
    }
    char* new_query = nullptr;
    if (!dst->query) {
        dst->query = src->query;
    } else if (src->query) {
        u64 l1 = std::strlen(dst->query);
        u64 l2 = std::strlen(src->query);
        new_query = static_cast<char*>(at_smem_alloc(static_cast<size_t>(l1 + l2 + 2), 9u, kW95bUrlPath, W95bFnv1a(kW95bUrlPath), 461));
        const char* q2 = src->query;
        if (*q2 == '?') { ++q2; --l2; }
        w92_memmove_1404ffe30(new_query, dst->query, static_cast<std::size_t>(l1));
        if (*q2) {
            new_query[l1] = '&';
            w92_memmove_1404ffe30(new_query + l1 + 1, q2, static_cast<std::size_t>(l2 + 1));
        } else {
            new_query[l1] = '\0';
        }
        dst->query = new_query;
    }
    w95b_url_compact_14212e0b0(dst);
    if (new_query) blz_free_14020a400(new_query);
    if (new_path) blz_free_14020a400(new_path);
    return dst;
}

// 0x1421BC51A (285B)
u32 TactAsyncStreamerActivateSource(W95bAsyncStrm* self) {
    u64 len = self->src_len;
    if (len != 0 && self->src_path[0] == '/') {
        char* copy = static_cast<char*>(at_smem_alloc(static_cast<size_t>(len + 1), 11u, kW95bAsyncStrmPath, W95bFnv1a(kW95bAsyncStrmPath), 878));
        if (self->active_path) blz_free_14020a400(self->active_path);
        self->active_path = copy;
        w92_memmove_1404ffe30(copy, self->src_path, static_cast<std::size_t>(len + 1));
    } else {
        char* copy = static_cast<char*>(at_smem_alloc(static_cast<size_t>(len + 2), 11u, kW95bAsyncStrmPath, W95bFnv1a(kW95bAsyncStrmPath), 871));
        if (self->active_path) blz_free_14020a400(self->active_path);
        self->active_path = copy;
        copy[0] = '/';
        w92_memmove_1404ffe30(copy + 1, self->src_path, static_cast<std::size_t>(len + 1));
        ++len;
    }
    char last = self->active_path[len - 1];
    if (last == '\\' || last == '/') self->active_path[len - 1] = '\0';
    W95bRefObj* ctrl = self->src_ref.ctrl;
    void* ptr = self->src_ref.ptr;
    if (ctrl) {
        while (true) {
            long cur = ctrl->ref_strong;
            if (cur == 0) { ptr = nullptr; break; }
            if (_InterlockedCompareExchange(&ctrl->ref_strong, cur + 1, cur) == cur) break;
        }
    }
    self->active_ref.ptr = ptr;
    W95bRefObj* old = self->active_ref.ctrl;
    self->active_ref.ctrl = ctrl;
    W95bReleaseRef(old);
    return 0u;
}
