#include "wow/bnet.h"

#include <atomic>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct BnetBlob {
    const void* data;
    u64 size;
};

struct BnetKeyEntry {
    u32* idPtr;
    u64 tag;
};

struct BnetKeyTable {
    u8 padStart[0x868];
    u8 dirty;
    u8 padA[7];
    BnetKeyEntry* entries;
    u64 count;
};

struct BnetTableHolder {
    void* pad;
    BnetKeyTable* table;
};

struct BnetRbNode {
    BnetRbNode* root;
    BnetRbNode* left;
    BnetRbNode* right;
    u8 pad[0x08];
    i32 key;
    u32 padKey;
    float** valPtr;
};

struct BnetU32Vec {
    u32* data;
    u32 count;
    u32 cap;
};

struct BnetSharedCtrl {
    void** vtable;
    std::atomic<i32> strongCount;
    std::atomic<i32> weakCount;
};

struct BnetCbHost {
    void* pad;
    u8 idBuf[8];
    u64 taggedCb;
};

struct BnetDateFields {
    i32 sec;
    i32 min;
    i32 hour;
    i32 mday;
    i32 mon;
    i32 year;
};

struct BnetTm {
    i32 tm_sec;
    i32 tm_min;
    i32 tm_hour;
    i32 tm_mday;
    i32 tm_mon;
    i32 tm_year;
    i32 tm_wday;
    i32 tm_yday;
    i32 tm_isdst;
};

struct BnetTripleState {
    u32 idA;
    u32 stateA;
    u8 blockA[0x40];
    u32 idB;
    u32 stateB;
    u8 blockB[0x14];
    u32 idC;
    u32 stateC;
    u8 blockC[0x70];
    u8 pad[0x1C];
    u8 ready;
};

struct BnetProfanityReq {
    u8 padStart[0x20];
    void* argA;
    void* argB;
    u8 payload[0x10];
};

struct BnetServiceObj {
    u8 padStart[0x20C];
    u8 flags;
    u8 padA[0x13];
    u64 seqId;
    u8 padB[0x18];
    void* transport;
};

struct BnetServiceMsg {
    u64 lo;
    u32 hi;
};

struct BnetLogLock {
    u8 padStart[0x08];
    u8 mutex[0x08];
    void* sink;
};

struct BnetLogOwner {
    void* pad;
    BnetLogLock* lock;
};

struct BnetLogEntry {
    u64 id;
    void* buf;
    u32 kind;
    u32 pad;
};

struct BnetChannelObj {
    u8 padStart[0x810];
    u32 id;
};

struct BnetStreamBuf {
    void** vtable;
};

struct BnetIosBase {
    u8 padStart[0x08];
    BnetStreamBuf* buf;
    u32 state;
};

struct BnetOutStream {
    i32** vtableOffset;
};

struct BnetStringObj {
    char* data;
    u64 len;
    i64 cap;
};

struct BnetProfanityDesc {
    u32 valA;
    u32 valB;
    u64 ptrC;
    u32 valD;
    u32 pad;
    u8 subA[0x90];
    u8 subB[0x90];
    u8 flag;
    u8 padF[3];
    u32 code;
};

struct BnetConnHolder {
    void* vtable;
    void* subPtr;
    BnetSharedCtrl* weakCtrl;
    u8 padA[0x20];
    BnetStringObj strA;
    BnetStringObj strB;
    BnetStringObj strC;
    u8 padB[0x18];
    u8 tail[0x08];
};

struct BnetAuthCtx {
    u8 padStart[0x40];
    u8 sub[0x10];
    u8 padMid[0x08];
    u8 key[0x10];
    u8 padTail[0x08];
    u32 capA;
    u32 capB;
    u32 capC;
    u32 capD;
    u8 tail[0x10];
};

extern "C" {
    void* bnet_heap_alloc(u32 size, u32 tag, const char* file, u32 line, u32 flags);
    void bnet_heap_free(void* ptr, const char* file, u32 line, u32 flags);
    void bnet_hmac_sha256(void* out32, u64* outLen, const void* data, u64 size);
    void bnet_vec_rotate(BnetKeyEntry* first, BnetKeyEntry* mid, BnetKeyEntry* last);
    u64 bnet_tick_now();
    void bnet_tick_a();
    void bnet_tick_b();
    void bnet_sub_tick(void* obj);
    void bnet_conn_tick(void* conn);
    bool bnet_conn_ready(void* conn);
    void bnet_session_reset();
    void bnet_session_close(void* conn);
    bool bnet_str_eq_a(const void* a, const void* b);
    bool bnet_str_eq_b(const void* a, const void* b);
    bool bnet_str_eq_c(const void* a, const void* b);
    BnetProfanityDesc* bnet_prof_ctor(void* buf, void* mgr, u32 flag, u32 code);
    void bnet_prof_copy(void* dst, const void* src, u32 one);
    void bnet_prof_dtor(void* buf);
    void bnet_log_fmt(void* log, i32 level, const char* file, i32 line);
    void bnet_log_str(void* log, const char* msg);
    void bnet_log_flush(i32* status, void* log);
    void bnet_log_end(void* log);
    void bnet_vec_reserve(BnetU32Vec* vec, u32 needed);
    void bnet_memcpy(void* dst, const void* src, u64 bytes);
    void bnet_ctx_init(void* ctx);
    bool bnet_ctx_eval(void* arg, void* ctx);
    void bnet_ctx_dtor(void* ctx);
    i64 bnet_mktime(BnetTm* tm);
    u32 bnet_state_init(void* block, u32 id, u32 zero);
    void bnet_auth_init(BnetAuthCtx* ctx);
    bool bnet_auth_parse(void* owner, BnetAuthCtx* ctx);
    void bnet_auth_dtor(BnetAuthCtx* ctx);
    void bnet_lock(void* mtx);
    void bnet_unlock(void* mtx);
    void bnet_sink_open(void* sink);
    void bnet_sink_write(void* sink, const BnetLogEntry* entry, u32 count);
    void bnet_sink_close(void* sink);
    bool bnet_prof_submit(void* a, void* b, void* payload);
    bool bnet_prof_gate(void* mgr, u32 a, u32 b);
    void bnet_prof_str(void* dst, const char* src, u64 len);
    bool bnet_rpc_send(void* transport, u32 zeroA, u32 zeroB, void* req,
                       u64* hdr, u64 hdrLen, const BnetServiceMsg* msg, u64 msgLen);
    void* bnet_alloc_obj(u32 size, u32 tag, const char* file, u32 line);
    void bnet_free_sized(void* ptr, u32 size);
    BnetChannelObj* bnet_chan_ctor(void* raw, void* arg);
    u32 bnet_next_chan_id();
    i32 bnet_snprintf(char* buf, u64 size, const char* fmt, u32 val);
    void bnet_conn_fini(void* conn);
    void bnet_str_destroy(void* str);
    void bnet_sub_dtor(void* sub);
}

extern "C" {
extern u8 g_bnet_flag_a;
extern u8 g_bnet_flag_b;
extern u8 g_bnet_flag_c;
extern u8 g_bnet_flag_d;
extern void* g_bnet_sub_obj;
extern void* g_bnet_conn_obj;
extern i64 g_bnet_deadline;
extern void* g_bnet_prof_mgr;
extern u32 g_bnet_auth_ver;
extern void* g_bnet_conn_vtable;
}

// 0x14225FCA0 (real 0x1422608A0, 193B)
bool bnet_verify_blob_digest(const BnetBlob* blob) {
    u64 outLen = 0x20;
    u8* buf = static_cast<u8*>(bnet_heap_alloc(0x20, 0x0B, "bnet_digest", 0xFFFFFFFAu, 0));
    std::memset(buf, 0, 0x20);
    bnet_hmac_sha256(buf, &outLen, blob->data, blob->size);
    bool ok = (outLen == 0x20 / 2);
    bnet_heap_free(buf, "bnet_digest", static_cast<u32>(-6), 0);
    return ok;
}

// 0x142272A30 (real 0x142273630, 188B)
void bnet_reorder_key_entry(BnetTableHolder* holder, const u32* srcId, const u32* dstId) {
    if (*srcId == *dstId) {
        return;
    }
    BnetKeyTable* tbl = holder->table;
    BnetKeyEntry* begin = tbl->entries;
    BnetKeyEntry* end = begin + tbl->count;
    BnetKeyEntry* src = begin;
    while (src != end && *src->idPtr != *srcId) {
        ++src;
    }
    if (src == end) {
        return;
    }
    if (*dstId == 0) {
        bnet_vec_rotate(src, src + 1, end);
        tbl->dirty = 1;
        return;
    }
    BnetKeyEntry* dst = begin;
    while (dst != end && *dst->idPtr != *dstId) {
        ++dst;
    }
    if (dst == end) {
        return;
    }
    if (src < dst) {
        bnet_vec_rotate(src, src + 1, dst + 1);
    } else if (src > dst) {
        bnet_vec_rotate(dst, src, src + 1);
    }
    tbl->dirty = 1;
}

// 0x141BB89E0 (real 0x141BB95E0, 184B)
void bnet_poll_session_state() {
    u64 now = bnet_tick_now();
    if (g_bnet_flag_a != 0) {
        bnet_tick_a();
        g_bnet_flag_a = 0;
    }
    if (g_bnet_flag_b != 0 && g_bnet_flag_c != 0) {
        bnet_tick_b();
        if (g_bnet_sub_obj != nullptr) {
            bnet_sub_tick(static_cast<u8*>(g_bnet_sub_obj) + 0x550);
        }
    }
    if (g_bnet_conn_obj != nullptr) {
        bnet_conn_tick(g_bnet_conn_obj);
        if (g_bnet_flag_d != 0 &&
            (bnet_conn_ready(g_bnet_conn_obj) || static_cast<i64>(now) > g_bnet_deadline)) {
            g_bnet_flag_d = 0;
            g_bnet_deadline = 0;
            bnet_session_reset();
        }
    }
    if (g_bnet_conn_obj != nullptr) {
        bnet_session_close(g_bnet_conn_obj);
    }
}

// 0x141C465F0 (real 0x141C471F0, 180B)
bool bnet_match_triple_ids(const void* a, const void* b, const void* c) {
    if (bnet_str_eq_a(b, c) || bnet_str_eq_b(b, c)) {
        return (bnet_str_eq_a(a, b) || bnet_str_eq_c(a, b)) && bnet_str_eq_b(a, c);
    }
    return bnet_str_eq_a(a, b) || bnet_str_eq_c(a, b) || bnet_str_eq_b(a, c);
}

// 0x141C48C70 (real 0x141C49870, 180B)
BnetProfanityDesc* bnet_build_profanity_desc(BnetProfanityDesc* out, void* a, u32 b, u32 c) {
    u8 buf[0x140];
    BnetProfanityDesc* src = bnet_prof_ctor(buf, g_bnet_prof_mgr, b, c);
    (void)a;
    out->valA = src->valA;
    out->valB = src->valB;
    out->ptrC = src->ptrC;
    out->valD = src->valD;
    bnet_prof_copy(out->subA, src->subA, 1);
    bnet_prof_copy(out->subB, src->subB, 1);
    out->flag = src->flag;
    out->code = src->code;
    bnet_prof_dtor(buf);
    return out;
}

// 0x142220620 (real 0x142221220, 178B)
float bnet_rbtree_lookup_float(BnetRbNode* root, i32 key, i32 index) {
    BnetRbNode* best = root;
    BnetRbNode* cur = root->root;
    while (cur != nullptr) {
        if (cur->key >= key) {
            best = cur;
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
    if (best == root || key < best->key) {
        best = root;
        i32 status = 0;
        u8 logBuf[0x40];
        bnet_log_fmt(logBuf, 3, "bnet_map", 0x13D);
        bnet_log_str(logBuf, "missing_key");
        bnet_log_str(logBuf, "default");
        bnet_log_flush(&status, logBuf);
        bnet_log_end(logBuf);
    }
    return (*best->valPtr)[index];
}

// 0x141BF2F60 (real 0x141BF3B60, 164B)
void bnet_append_u32_vec(BnetU32Vec* dst, const BnetU32Vec* src) {
    if (src == dst) {
        i32 status = 0;
        u8 logBuf[0x40];
        bnet_log_fmt(logBuf, 3, "bnet_vec", 0x2DD);
        bnet_log_str(logBuf, "self_append");
        bnet_log_flush(&status, logBuf);
        bnet_log_end(logBuf);
    }
    if (src->count != 0) {
        bnet_vec_reserve(dst, dst->count + src->count);
        bnet_memcpy(dst->data + dst->count, src->data, static_cast<u64>(src->count) * sizeof(u32));
        dst->count += src->count;
    }
}

// 0x141C341B0 (real 0x141C34DB0, 160B)
i32 bnet_dispatch_cb_result(BnetCbHost* host, void* argA, u32 errCode, void* argB) {
    u8 ctx[0x30];
    bnet_ctx_init(ctx);
    if (errCode == 0 && !bnet_ctx_eval(argB, ctx)) {
        errCode = 0x80000136u;
    }
    void** cbSlot = ((host->taggedCb & 1ULL) != 0)
        ? reinterpret_cast<void**>(host->taggedCb & ~1ULL)
        : reinterpret_cast<void**>(&host->taggedCb);
    using InvokeFn = void (*)(void*, void*, void*, u32*, void*);
    auto* vtbl = reinterpret_cast<void**>(*cbSlot);
    reinterpret_cast<InvokeFn>(vtbl[1])(cbSlot, host->idBuf, argA, &errCode, ctx);
    bnet_ctx_dtor(ctx);
    return 0;
}

// 0x141C464B0 (real 0x141C470B0, 159B)
i64 bnet_date_to_epoch(const BnetDateFields* d) {
    if (d->year < 0 || d->mon < 0 || d->mday < 0) {
        return 0;
    }
    BnetTm tm{};
    tm.tm_mday = d->mday + 1;
    tm.tm_mon = d->mon;
    tm.tm_year = (d->year % 100) + 100;
    if (d->min >= 0) {
        tm.tm_min = d->min;
        if (d->sec >= 0) {
            tm.tm_sec = d->sec;
        }
    }
    tm.tm_hour = d->hour;
    tm.tm_isdst = -1;
    return bnet_mktime(&tm);
}

// 0x1422662E0 (real 0x142266EE0, 159B)
BnetTripleState* bnet_triple_state_init(BnetTripleState* s) {
    s->idA = 0;
    s->stateA = 0;
    std::memset(s->blockA, 0, sizeof(s->blockA));
    s->stateA = bnet_state_init(s->blockA, s->idA, 0);
    s->idB = 0;
    s->stateB = 0;
    std::memset(s->blockB, 0, sizeof(s->blockB));
    s->stateB = bnet_state_init(s->blockB, s->idB, 0);
    s->idC = 0;
    s->stateC = 0;
    std::memset(s->blockC, 0, sizeof(s->blockC));
    s->stateC = bnet_state_init(s->blockC, s->idC, 0);
    s->ready = 1;
    return s;
}

// 0x1422109E0 (real 0x1422115E0, 156B)
bool bnet_auth_check_response(void* owner, void* arg) {
    BnetAuthCtx ctx{};
    ctx.capA = 0x7FFFFFFFu;
    ctx.capB = 0x04000000u;
    ctx.capC = 0x02000000u;
    ctx.capD = g_bnet_auth_ver;
    bnet_auth_init(&ctx);
    bool ok = bnet_auth_parse(owner, &ctx) && ctx.key[4] != 0;
    bnet_auth_dtor(&ctx);
    (void)arg;
    return ok;
}

// 0x141C43E60 (real 0x141C44A60, 150B)
void bnet_write_log_entry(BnetLogOwner* owner, const u64* idPtr, const u32* kindPtr) {
    BnetLogEntry entry{};
    entry.id = *idPtr;
    entry.kind = *kindPtr;
    BnetLogLock* lk = owner->lock;
    bnet_lock(lk->mutex);
    void* sink = lk->sink;
    if (sink != nullptr) {
        bnet_sink_open(sink);
        bnet_sink_write(sink, &entry, 1);
        bnet_sink_close(sink);
    }
    bnet_unlock(lk->mutex);
    bnet_heap_free(entry.buf, "positioning", 0x22, 0);
}

// 0x14220F040 (real 0x14220FC40, 150B)
void bnet_log_group_field_error(void** obj) {
    i32 status = 0;
    u8 logBuf[0x40];
    bnet_log_fmt(logBuf, 3, "field_opt", 0x99);
    bnet_log_str(logBuf, "TYPE_GROUP");
    using GetNameFn = const char*** (*)(void*, void*);
    void* scratch = nullptr;
    auto* vtbl = reinterpret_cast<void**>(*obj);
    const char*** nameInfo = reinterpret_cast<GetNameFn>(vtbl[0x90 / 8])(obj, &scratch);
    bnet_log_str(logBuf, (*nameInfo)[1]);
    bnet_log_str(logBuf, "error");
    bnet_log_flush(&status, logBuf);
    bnet_log_end(logBuf);
}

// 0x141C198B0 (real 0x141C1A4B0, 144B)
void bnet_check_profanity_filter(BnetProfanityReq* req) {
    if (bnet_prof_submit(req->argA, req->argB, req->payload)) {
        return;
    }
    if (!bnet_prof_gate(g_bnet_prof_mgr, 0, 0)) {
        return;
    }
    u8 descBuf[0x140];
    bnet_prof_ctor(descBuf, g_bnet_prof_mgr, 0, 0);
    bnet_prof_str(descBuf + 0xA8, "AuroraProfanity", 0x28);
    bnet_prof_dtor(descBuf);
}

// 0x141C4F0F0 (real 0x141C4FCF0, 142B)
bool bnet_send_service_msg(BnetServiceObj* svc, void* req, void* extra, const BnetServiceMsg* msg) {
    if ((svc->flags & 8u) != 0) {
        u64 hdr[2];
        hdr[0] = svc->seqId;
        hdr[1] = ((svc->flags & 1u) != 0) ? 0x544E4C43ULL : 0x52565253ULL;
        if (!bnet_rpc_send(svc->transport, 0, 0, req, hdr, 0x0C, msg, 0x0C)) {
            return false;
        }
        ++svc->seqId;
        return true;
    }
    if ((msg->lo | msg->hi) == 0) {
        ++svc->seqId;
        return true;
    }
    return false;
}

// 0x1422742F0 (real 0x142274EF0, 136B)
BnetChannelObj** bnet_create_channel(BnetChannelObj** out, void* arg) {
    void* raw = bnet_alloc_obj(0x8E8, 0x0B, "bnet_chan", 0x39);
    BnetChannelObj* chan = (raw != nullptr) ? bnet_chan_ctor(raw, arg) : nullptr;
    *out = chan;
    chan->id = bnet_next_chan_id();
    return out;
}

// 0x141C489C0 (real 0x141C495C0, 131B)
BnetOutStream* bnet_stream_write_u32(BnetOutStream* stream, u32 value) {
    char buf[24];
    i32 len = bnet_snprintf(buf, sizeof(buf), "%u", value);
    if (len > 0) {
        i32 off = (*stream->vtableOffset)[1];
        auto* ios = reinterpret_cast<BnetIosBase*>(reinterpret_cast<u8*>(stream) + off);
        if (ios->state != 0) {
            ios->state |= 1u;
        } else {
            using WriteFn = i64 (*)(void*, const char*, i64);
            if (reinterpret_cast<WriteFn>(ios->buf->vtable[0x50 / 8])(ios->buf, buf, len) != len) {
                ios->state |= 1u;
            }
        }
    }
    return stream;
}

// 0x1422774C0 (real 0x1422780C0, 226B)
BnetConnHolder* bnet_conn_holder_dtor(BnetConnHolder* holder, u8 flags) {
    holder->vtable = g_bnet_conn_vtable;
    bnet_conn_fini(holder);
    bnet_str_destroy(holder->tail);
    if (holder->strC.cap >= 0) {
        bnet_heap_free(holder->strC.data, "bnet_conn", static_cast<u32>(-6), 0);
    }
    if (holder->strB.cap >= 0) {
        bnet_heap_free(holder->strB.data, "bnet_conn", static_cast<u32>(-6), 0);
    }
    if (holder->strA.cap >= 0) {
        bnet_heap_free(holder->strA.data, "bnet_conn", static_cast<u32>(-6), 0);
    }
    if (holder->subPtr != nullptr) {
        bnet_sub_dtor(holder->subPtr);
        bnet_free_sized(holder->subPtr, 0x38);
    }
    if (holder->weakCtrl != nullptr &&
        holder->weakCtrl->weakCount.fetch_sub(1, std::memory_order_acq_rel) == 1) {
        using WeakFn = void (*)(void*);
        reinterpret_cast<WeakFn>(holder->weakCtrl->vtable[3])(holder->weakCtrl);
    }
    if ((flags & 1u) != 0) {
        bnet_free_sized(holder, 0xE8);
    }
    return holder;
}

} // namespace

} // namespace wow
