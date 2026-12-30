// Wave 71 Tier 1 data HTTPFetcherImpl scheduler, EventPair container dtor, telemetry MergeFrom.
// 3 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct DataListNode71 {
    DataListNode71* prev;
    DataListNode71* next;
    void*           item;
};

struct DataListSentinel71 {
    DataListNode71* prev;
    DataListNode71* next;
};

struct DataListHead71 {
    DataListSentinel71 sentinel;
    u64                count;
    DataListNode71*    end() noexcept { return reinterpret_cast<DataListNode71*>(&sentinel); }
};
static_assert(sizeof(DataListHead71) == 24, "DataListHead71 size mismatch");

struct DataHttpConn71 {
    void**        vtbl;
    volatile long refCount;
    u32           pad0C;
    void*         host;       // +16
    u8            hostInfo[32];
    u8            pad38[64];
    void*         activeReq;  // +120
    u8            pad80[16];
    void*         queuedReq;  // +144
    u8            pad98[4160];
    u8            busy;       // +4312
    u8            pad10D9[23];
    u64           connId;     // +4336
};
static_assert(offsetof(DataHttpConn71, activeReq) == 120, "activeReq mismatch");
static_assert(offsetof(DataHttpConn71, queuedReq) == 144, "queuedReq mismatch");
static_assert(offsetof(DataHttpConn71, busy) == 4312, "busy mismatch");
static_assert(offsetof(DataHttpConn71, connId) == 4336, "connId mismatch");

struct DataHttpHost71 {
    u8             pad00[16];
    u8             addr[28];      // +16
    u8             pad2C[220];
    u8             unlimited;     // +264
    u8             pad109[7];
    DataListHead71 conns;         // +272 (prev=+272, next=+280, count=+288)
    DataListHead71 pending;       // +296 (prev=+296, next=+304, count=+312)
    u64            idleTicks;     // +320
};
static_assert(offsetof(DataHttpHost71, unlimited) == 264, "unlimited mismatch");
static_assert(offsetof(DataHttpHost71, conns) == 272, "conns mismatch");
static_assert(offsetof(DataHttpHost71, pending) == 296, "pending mismatch");
static_assert(offsetof(DataHttpHost71, idleTicks) == 320, "idleTicks mismatch");

struct DataHttpFetcher71 {
    u64            selfPtr;
    void*          weakCtrl;
    u64            maxPerHost;    // +16
    u64            maxTotal;      // +24
    u8             pad20[16];
    u64            idleTimeout;   // +48
    u64            rateWindow;    // +56
    u64            rateLimit;     // +64
    u8             pad48[104];
    u64            netPtr;        // +176
    void*          netCtrl;       // +184
    u8             padC0[40];
    DataListHead71 hosts;         // +232 (qword[29]=+232, qword[30]=+240)
};
static_assert(offsetof(DataHttpFetcher71, maxPerHost) == 16, "maxPerHost mismatch");
static_assert(offsetof(DataHttpFetcher71, maxTotal) == 24, "maxTotal mismatch");
static_assert(offsetof(DataHttpFetcher71, hosts) == 232, "hosts mismatch");

struct DataLogMsg71 {
    u64         pad00;
    const char* fmt;
    char*       buf;
    u64         pos;
    u64         cap;
    i32         level;
    u32         pad2C;
    const char* tag;
    char        inlineBuf[512];
};

struct DataStr71 {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(DataStr71) == 40, "DataStr71 size mismatch");

struct DataTelemCtx71 {
    u8          pad00[8];
    u8          unknown[40];
    u32         hasBits;        // +48
    u32         pad34;
    DataStr71*  fields[8];      // +56..+119
    DataStr71** repData;        // +120
    i32         repSize;        // +128
    i32         repAlloc;       // +132
    i32         repCap;         // +136
};
static_assert(offsetof(DataTelemCtx71, hasBits) == 48, "hasBits mismatch");
static_assert(offsetof(DataTelemCtx71, fields) == 56, "fields mismatch");
static_assert(offsetof(DataTelemCtx71, repData) == 120, "repData mismatch");
static_assert(offsetof(DataTelemCtx71, repSize) == 128, "repSize mismatch");

struct DataHostVec71 {
    DataHttpHost71** data;
    u64              count;
    std::int64_t     capBits;
};

extern "C" {
    void* w71dt_alloc(u64 sz, i32 align, const char* file, u32 hash, i32 line);
    void  w71dt_free(void* ptr, const char* tag, std::int64_t line);
    std::int64_t w71dt_perf_counter();
    std::int64_t w71dt_ticks_to_ms(std::int64_t c);
    void  w71dt_prune_idle(DataListHead71* conns, void* ctx);
    u8    w71dt_has_eligible(DataHttpHost71* host, u64 lim, u64 win);
    void  w71dt_log_init(DataLogMsg71* m, const char* file, std::int64_t line);
    void  w71dt_log_u64(DataLogMsg71* m, u64 v);
    void  w71dt_log_host(DataLogMsg71* m, void* addr);
    void  w71dt_log_end(DataLogMsg71* m);
    void  w71dt_log_flush(DataLogMsg71* m);
    void  w71dt_vec_reserve(DataHostVec71* v, u64 cap);
    DataListNode71* w71dt_list_alloc(DataListHead71* list, u64 z1, u64 z2);
    void  w71dt_conn_start(DataHttpConn71* conn);
    void  w71dt_conn_vtbl();
    extern volatile long long g_w71dt_next_conn_id;

    void  w71dt_ev_sub_a(u64* p);
    void  w71dt_ev_sub_b(u64* p);

    void  w71dt_pb_check_init(void* buf, i32 lvl, const char* file, std::int64_t line);
    void* w71dt_pb_check_msg(void* buf, const char* msg);
    void  w71dt_pb_check_fail(i32* flag, void* s);
    void  w71dt_pb_sv_dtor(void* buf);
    void  w71dt_pb_rep_clear(DataStr71*** rep);
    void  w71dt_pb_rep_grow(DataStr71*** rep);
    DataStr71* w71dt_pb_str_new();
    void  w71dt_pb_str_assign(DataStr71* dst, const char* ptr, u64 len);
    void  w71dt_pb_merge_unk(u8* dst, u8* src);
    extern DataStr71* g_w71dt_empty_str;
}

static inline u32 DataFnv1a71(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

static inline bool DataHostHasBusyConn71(DataHttpHost71* h) noexcept {
    for (DataListNode71* n = h->conns.sentinel.next; n != h->conns.end(); n = n->next) {
        if (static_cast<DataHttpConn71*>(n->item)->busy) return true;
    }
    return false;
}

static inline bool DataHostHasReadyReq71(DataHttpHost71* h) noexcept {
    for (DataListNode71* n = h->pending.sentinel.next; n != h->pending.end(); n = n->next) {
        if (*reinterpret_cast<i32*>(static_cast<u8*>(n->item) + 344) > 0) return true;
    }
    return false;
}

static inline void DataFreeEventSlot71(u64* base, i32 capIdx, const char* tag) noexcept {
    if (static_cast<std::int64_t>(base[capIdx]) >= 0) {
        w71dt_free(reinterpret_cast<void*>(base[capIdx - 2]), tag, -6);
        base[capIdx - 2] = 0;
    }
}

extern "C" {

// 0x142563620 (335B) HTTPFetcherImpl.cpp schedule and spawn HTTP connections
void __fastcall BnlHttpScheduleConns71(DataHttpFetcher71* self) {
    static const char* kFile = "HTTPFetcherImpl.cpp";
    const std::int64_t nowMs = w71dt_ticks_to_ms(w71dt_perf_counter());
    u64 c0 = 0, c1 = 0;
    u64 needed = 0;
    for (DataListNode71* n = self->hosts.sentinel.next; n != self->hosts.end(); n = n->next) {
        DataHttpHost71* host = static_cast<DataHttpHost71*>(n->item);
        u64 ctx[4]{ reinterpret_cast<u64>(&c0), reinterpret_cast<u64>(&c1), static_cast<u64>(nowMs), self->idleTimeout };
        w71dt_prune_idle(&host->conns, ctx);
    }
    for (DataListNode71* n = self->hosts.sentinel.next; n != self->hosts.end(); n = n->next) {
        DataHttpHost71* host = static_cast<DataHttpHost71*>(n->item);
        if (host->pending.count && !DataHostHasBusyConn71(host) && !w71dt_has_eligible(host, self->rateLimit, self->rateWindow))
            ++needed;
    }
    u64 dropped = 0;
    u64 activeCount = 0;
    for (DataListNode71* n = self->hosts.sentinel.next; n != self->hosts.end(); n = n->next) {
        DataHttpHost71* host = static_cast<DataHttpHost71*>(n->item);
        if (!host->pending.count) {
            for (DataListNode71* c = host->conns.sentinel.next; c != host->conns.end();) {
                DataListNode71* nxt = c->next;
                DataHttpConn71* conn = static_cast<DataHttpConn71*>(c->item);
                if (dropped < needed && !conn->activeReq && !conn->queuedReq && !conn->busy) {
                    DataLogMsg71 msg{};
                    msg.fmt = "HTTP: dropping idle connection ID %d (free connections needed for scheduling)";
                    msg.buf = msg.inlineBuf;
                    msg.cap = 512;
                    msg.tag = "Downloader";
                    w71dt_log_init(&msg, kFile, 1941);
                    w71dt_log_u64(&msg, conn->connId);
                    w71dt_log_end(&msg);
                    w71dt_log_flush(&msg);
                    ++dropped;
                    conn->host = nullptr;
                    c->prev->next = c->next;
                    c->next->prev = c->prev;
                    if (_InterlockedExchangeAdd(&conn->refCount, -1) == 1) {
                        reinterpret_cast<void (__fastcall*)(DataHttpConn71*, i32)>(conn->vtbl[0])(conn, 1);
                    }
                    w71dt_free(c, "list_node", -6);
                    --host->conns.count;
                }
                c = nxt;
            }
            activeCount += host->conns.count;
        }
    }

    DataHttpHost71* inlineBuf[4]{};
    DataHostVec71 spawn{ inlineBuf, 0, static_cast<std::int64_t>(0x8000000000000004uLL) };
    for (DataListNode71* n = self->hosts.sentinel.next; n != self->hosts.end(); n = n->next) {
        DataHttpHost71* host = static_cast<DataHttpHost71*>(n->item);
        if (!w71dt_has_eligible(host, self->rateLimit, self->rateWindow) && DataHostHasReadyReq71(host) && !DataHostHasBusyConn71(host)) {
            const u64 cap = static_cast<u64>(spawn.capBits) & 0x7FFFFFFFFFFFFFFFuLL;
            if (spawn.count == cap) w71dt_vec_reserve(&spawn, cap + 1);
            spawn.data[spawn.count++] = host;
            DataLogMsg71 msg{};
            msg.fmt = "HTTP: scheduler: new connection for host %s (priority)";
            msg.buf = msg.inlineBuf;
            msg.cap = 512;
            msg.tag = "Downloader";
            w71dt_log_init(&msg, kFile, 1986);
            w71dt_log_host(&msg, host->addr);
            w71dt_log_end(&msg);
            w71dt_log_flush(&msg);
        }
    }

    while (spawn.count + activeCount < self->maxTotal) {
        DataHttpHost71* best = nullptr;
        u64 bestPending = 0;
        for (DataListNode71* n = self->hosts.sentinel.next; n != self->hosts.end(); n = n->next) {
            DataHttpHost71* host = static_cast<DataHttpHost71*>(n->item);
            bool already = false;
            for (u64 i = 0; i < spawn.count; ++i) {
                if (spawn.data[i] == host) { already = true; break; }
            }
            if (already) continue;
            const u64 hostLimit = host->unlimited ? self->maxTotal : self->maxPerHost;
            if (host->pending.count > bestPending && host->conns.count < hostLimit &&
                !w71dt_has_eligible(host, self->rateLimit, self->rateWindow) && !DataHostHasBusyConn71(host)) {
                bestPending = host->pending.count;
                best = host;
            }
        }
        if (!best) break;
        const u64 cap = static_cast<u64>(spawn.capBits) & 0x7FFFFFFFFFFFFFFFuLL;
        if (spawn.count == cap) w71dt_vec_reserve(&spawn, cap + 1);
        spawn.data[spawn.count++] = best;
        DataLogMsg71 msg{};
        msg.fmt = "HTTP: scheduler: new connection for host %s";
        msg.buf = msg.inlineBuf;
        msg.cap = 512;
        msg.tag = "Downloader";
        w71dt_log_init(&msg, kFile, 2024);
        w71dt_log_host(&msg, best->addr);
        w71dt_log_end(&msg);
        w71dt_log_flush(&msg);
    }

    for (u64 i = 0; i < spawn.count; ++i) {
        DataHttpHost71* host = spawn.data[i];
        if (host->conns.count) host->idleTicks = 0;
        else ++host->idleTicks;
        DataHttpConn71* conn = static_cast<DataHttpConn71*>(
            w71dt_alloc(4344, 9, kFile, DataFnv1a71(kFile), 2038));
        if (conn) {
            std::memset(conn, 0, 4344);
            conn->vtbl = reinterpret_cast<void**>(&w71dt_conn_vtbl);
            conn->host = host;
            std::memcpy(conn->hostInfo, host->addr, sizeof(host->addr));
            conn->connId = static_cast<u64>(_InterlockedIncrement64(&g_w71dt_next_conn_id));
        }
        DataListNode71* node = w71dt_list_alloc(&host->conns, self->netPtr, 0);
        if (node) {
            node->item = conn;
            if (conn) _InterlockedIncrement(&conn->refCount);
        }
        node->prev = host->conns.sentinel.prev;
        node->next = host->conns.end();
        host->conns.sentinel.prev = node;
        node->prev->next = node;
        ++host->conns.count;
        w71dt_conn_start(conn);
    }
    if (spawn.capBits >= 0) w71dt_free(spawn.data, "HTTPFetcherHost", -6);
}

// 0x1414BC0D0 (336B) blz/thread.h UniqueEventCallbackContainer destructor
void __fastcall DataEventContainersDtor71(u64* a1) {
    static const i32 kSlots[] = {
        10925, 10888, 10852, 10815, 10761, 10368, 9980, 9592, 9190, 8796,
        8406, 8012, 7623, 7234, 6845, 6457, 6054, 6013, 5965, 5922,
        5886, 5850, 5814
    };
    for (i32 s : kSlots) DataFreeEventSlot71(a1, s, "EventPair");
    w71dt_ev_sub_a(a1 + 5540);
    u8* p = reinterpret_cast<u8*>(a1[4867]);
    for (u64 i = 0; i < a1[4868]; ++i) p[i * 40 + 24] = 0;
    static const i32 kSlots2[] = { 4869, 4815, 4779, 4743, 4707, 4671, 4605 };
    for (i32 s : kSlots2) DataFreeEventSlot71(a1, s, "EventPair");
    u8* q = reinterpret_cast<u8*>(a1[4304]);
    for (u64 i = 0; i < a1[4305]; ++i) { q[i * 16 + 9] = 0; q[i * 16 + 4] = 0; }
    static const i32 kSlots3[] = {
        4306, 4266, 4230, 4193, 4157, 4119, 4069, 3672, 3547, 3511,
        3450, 3414, 3363, 3326, 3285, 2897
    };
    for (i32 s : kSlots3) DataFreeEventSlot71(a1, s, "EventPair");
    w71dt_ev_sub_b(a1 + 2145);
    static const i32 kSlots4[] = {
        2040, 1989, 1936, 1900, 1864, 1822, 1786, 1750, 1702, 1299,
        909, 521, 322, 251, 213, 167, 131, 86, 50, 14
    };
    for (i32 s : kSlots4) DataFreeEventSlot71(a1, s, "EventPair");
}

// 0x1403AF6C5 (326B) telemetry_context.pb.h Context::MergeFrom
void __fastcall TelemetryCtxMergeFrom71(DataTelemCtx71* dst, DataTelemCtx71* src) {
    i32 dummy = 0;
    u8 logBuf[64]{};
    if (dst == src) {
        w71dt_pb_check_init(logBuf, 3, "telemetry_context.pb.cc", 521);
        w71dt_pb_check_fail(&dummy, w71dt_pb_check_msg(logBuf, "CHECK failed: (&from) != (this): "));
        w71dt_pb_sv_dtor(logBuf);
    }
    if (&dst->repData == &src->repData) {
        w71dt_pb_check_init(logBuf, 3, "repeated_field.h", 931);
        w71dt_pb_check_fail(&dummy, w71dt_pb_check_msg(logBuf, "CHECK failed: (&other) != (this): "));
        w71dt_pb_sv_dtor(logBuf);
    }
    w71dt_pb_rep_clear(&dst->repData);
    for (i32 i = 0; i < src->repSize; ++i) {
        DataStr71* slot = nullptr;
        if (dst->repSize >= dst->repAlloc) {
            if (dst->repAlloc == dst->repCap)
                w71dt_pb_rep_grow(&dst->repData);
            slot = w71dt_pb_str_new();
            dst->repData[dst->repAlloc++] = slot;
            ++dst->repSize;
        } else {
            slot = dst->repData[dst->repSize++];
        }
        w71dt_pb_str_assign(slot, src->repData[i]->ptr, src->repData[i]->len);
    }
    static const i32 kLines[8] = { 1539, 1615, 1691, 1767, 1843, 1919, 1995, 2071 };
    for (i32 i = 0; i < 8; ++i) {
        const u32 bit = 1u << i;
        if (!(src->hasBits & bit)) continue;
        dst->hasBits |= bit;
        if (dst->fields[i] == g_w71dt_empty_str) {
            DataStr71* s = static_cast<DataStr71*>(
                w71dt_alloc(sizeof(DataStr71), 11, "telemetry_context.pb.h", DataFnv1a71("telemetry_context.pb.h"), kLines[i]));
            if (s) {
                s->ptr = s->sso;
                s->len = 0;
                s->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
                s->sso[0] = '\0';
            }
            dst->fields[i] = s;
        }
        if (dst->fields[i] != src->fields[i])
            w71dt_pb_str_assign(dst->fields[i], src->fields[i]->ptr, src->fields[i]->len);
    }
    w71dt_pb_merge_unk(dst->unknown, src->unknown);
}

} // extern "C"

} // namespace wow
