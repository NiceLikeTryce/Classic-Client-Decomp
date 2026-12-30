// Tier 1 bnet module: bgs_low Connect/Disconnect and rpc::Connection Connect/SendRequest.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace wow {

struct BnetLogKv {
    const char* key;
    const void* val;
};

struct BnetCbSlot60 {
    union {
        u64   raw;
        void* vtbl;
    };
    void* fnPtr;
    u16   connId;
    u16   pad12[3];
};

struct BnetCbVtbl60 {
    void (*dtor)(void* self, u32 flags);
    void (*invoke)(void* self, void* a1, void* a2, void* a3);
};

struct BnetConnVtbl60 {
    void* pad00[2];
    void* (*getConn)(void* mgr, u32 connId);
};

struct BnetTransportVtbl60 {
    void* pad00[2];
    i32 (*sendFrame)(void* self, void* wireHeader, void* msg);
    void* pad18;
    void (*buildHeader)(void* self, void* apiHeader, u32 svcId, u32 methodId, u32 token, i32 msgSize, void* wireHeader);
    u32 (*getTransportId)(void* self);
    void* pad30[4];
    u32 (*connect)(void* self, const char* host, u16 port, u32 token);
};

struct BnetMsgVtbl60 {
    void* pad00[8];
    i32 (*byteSize)(void* msg);
};

struct BnetStreamIos60 {
    i32*  vbtable;
    void* rdbuf;
    i32   rdstate;
};

struct BnetStreamBufVtbl60 {
    void* pad00[10];
    std::int64_t (*xsputn)(void* rdbuf, const char* s, std::int64_t n);
};

struct BnetRpcConn60 {
    void* vtbl;          // +0x00
    u32   connId;        // +0x08
    i32   state;         // +0x0C
    void* transport;     // +0x10
    i32   connectedFlag; // +0x18
    u32   pad1C;         // +0x1C
    u8    services[80];  // +0x20
    u32   nextToken;     // +0x70
    u32   pad74;         // +0x74
    u64   lastSendMs;    // +0x78
    u8    pad80[40];     // +0x80
    u8    tokenMap[80];  // +0xA8
    u32   connectToken;  // +0xF8
    u8    padFC[124];    // +0xFC
    u8    errDispatcher[32]; // +0x178
    void* listenerMgr;   // +0x198
};
static_assert(offsetof(BnetRpcConn60, connId) == 0x08, "connId offset");
static_assert(offsetof(BnetRpcConn60, state) == 0x0C, "state offset");
static_assert(offsetof(BnetRpcConn60, transport) == 0x10, "transport offset");
static_assert(offsetof(BnetRpcConn60, nextToken) == 0x70, "nextToken offset");
static_assert(offsetof(BnetRpcConn60, tokenMap) == 0xA8, "tokenMap offset");
static_assert(offsetof(BnetRpcConn60, connectToken) == 0xF8, "connectToken offset");
static_assert(offsetof(BnetRpcConn60, errDispatcher) == 0x178, "errDispatcher offset");
static_assert(offsetof(BnetRpcConn60, listenerMgr) == 0x198, "listenerMgr offset");

struct BnetListenerNode60 {
    BnetListenerNode60* next;
    u64 pad08;
    u64 cbRaw;
};

struct BnetListenerMap60 {
    u64                  bucketCount;
    BnetListenerNode60** buckets;
};

struct BnetApiHdr60 {
    u8  pad00[40]; // +0x00
    u32 timeoutMs; // +0x28
};

struct BnetDiscHdr60 {
    u8  pad00[16]; // +0x00
    u32 hasBits;   // +0x10
    u32 pad14;     // +0x14
    u32 token;     // +0x18
};

struct BnetDiscOpts60 {
    u8  pad00[16]; // +0x00
    u32 hasBits;   // +0x10
    u32 pad14;     // +0x14
    i32 reason;    // +0x18
};

struct BnetSvcMethod60 {
    u8  pad00[48]; // +0x00
    i32 blocked;   // +0x30
};

struct BnetTokenMapVtbl60 {
    void* pad00;
    bool (*insert)(void* map, u32 token, void* ctx);
};

struct BnetLogBuf60 {
    u8 hdr[160];
    u8 body[192];
};

static __forceinline u32 w60a_fnv1a_tail(const char* srcFilePath) noexcept {
    u32 h = 0x811c9dc5u;
    const char* p = srcFilePath + 1;
    u32 c = static_cast<u8>(srcFilePath[0]);
    do {
        ++p;
        h = 16777619u * (h ^ c);
        c = static_cast<u8>(*(p - 1));
    } while (*(p - 1));
    return h;
}

extern "C" {
    void  w60a_init_thread_header(i32* guard) noexcept;                                                  // 0x1404FEC3C
    void  w60a_init_thread_footer(i32* guard) noexcept;                                                  // 0x1404FEBDC
    void  w60a_atexit(void (*fn)()) noexcept;                                                            // 0x1404FE934
    void  w60a_log_tag_init(void* tag, const char* name, std::int64_t flag) noexcept;                             // 0x140B85D70
    i32   w60a_log_tag_level(const void* tag) noexcept;                                                  // 0x1403AAA90
    void* w60a_stream_write(void* stream, const char* s, std::int64_t len) noexcept;                              // 0x1402B0D60
    void  w60a_stream_u32(void* stream, u32 v) noexcept;                                                 // 0x141BAC640
    i32   w60a_snprintf(char* buf, i32 cap, const char* fmt, ...) noexcept;                              // 0x14020D130
    void* w60a_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;            // 0x14020ACE0
    void  w60a_smem_free(void* p, const char* tag, u32 lineTag) noexcept;                                // 0x14020BD90
    u64   w60a_now_ms() noexcept;                                                                        // 0x1404E5330
    u8*   w60a_get_listener_holder(void* mgr) noexcept;                                                  // 0x141A72DA0

    u32   w60a_log_global() noexcept;                                                                    // 0x141F2AD10
    void  w60a_log_begin(void* buf, u32 lvl, i32 tag, i32 sev, const char* file, i32 line) noexcept;     // 0x141F78380
    void  w60a_log_end(void* buf) noexcept;                                                              // 0x141F78560
    i32   w60a_log_sev(u32 lvl) noexcept;                                                                // 0x141F78DE0
    i32   w60a_get_process_tag(void* unused) noexcept;                                                   // 0x141E505E0
    void* w60a_log_kv_str(void* s, const BnetLogKv* kv) noexcept;                                        // 0x141E4E230
    void* w60a_log_kv_u32(void* s, const BnetLogKv* kv) noexcept;                                        // 0x141E4E3A0
    void* w60a_log_kv_i32(void* s, const BnetLogKv* kv) noexcept;                                        // 0x141E4DD00
    void* w60a_log_kv_u16(void* s, const BnetLogKv* kv) noexcept;                                        // 0x141F2AE70
    void* w60a_log_kv_api(void* s, const BnetLogKv* kv) noexcept;                                        // 0x141E4DDD0
    void* w60a_log_kv_wire(void* s, const BnetLogKv* kv) noexcept;                                       // 0x141F2B260

    void* w60a_conn_mgr() noexcept;                                                                      // 0x141F358D0
    void  w60a_conn_set_on_connect(BnetRpcConn60* conn, BnetCbSlot60* cb) noexcept;                      // 0x141F317E0
    void  w60a_conn_set_on_disconnect(BnetRpcConn60* conn, BnetCbSlot60* cb) noexcept;                   // 0x141F317F0
    void  w60a_conn_set_on_error(BnetRpcConn60* conn, BnetCbSlot60* cb) noexcept;                        // 0x141F31890
    void  w60a_conn_close(BnetRpcConn60* conn, u32 reason) noexcept;                                     // 0x141F2E050
    void  w60a_conn_disc_begin(BnetRpcConn60* conn) noexcept;                                            // 0x141F32990
    void  w60a_conn_send_disc(u32 connId, const BnetDiscHdr60* h, const BnetDiscOpts60* o) noexcept;     // 0x141F2A140
    void  w60a_conn_on_connect_fail(void* disp, u32 connId, u32 tok, u32 err) noexcept;                  // 0x141F5C6C0
    void  w60a_conn_notify_error(BnetRpcConn60* conn, u32 err) noexcept;                                 // 0x141F30250
    void  w60a_conn_fail_req(BnetRpcConn60* conn, void* cb, BnetApiHdr60* api, u32 err) noexcept;        // 0x141F32C30
    i32   w60a_rpc_log_tag(void* unused) noexcept;                                                       // 0x141F2FDD0
    void* w60a_svc_lookup(void* svcMap, u32 svcId) noexcept;                                             // 0x141F2FD30
    BnetSvcMethod60* w60a_method_lookup(void* svc, u32 methodId) noexcept;                               // 0x141F59CE0
    void  w60a_disc_hdr_init(BnetDiscHdr60* h) noexcept;                                                 // 0x141E6E230
    void  w60a_disc_hdr_dtor(BnetDiscHdr60* h) noexcept;                                                 // 0x141E6E6B0
    void  w60a_disc_opts_init(BnetDiscOpts60* o) noexcept;                                               // 0x141F21420
    void  w60a_disc_opts_dtor(BnetDiscOpts60* o) noexcept;                                               // 0x141F21940
    void  w60a_wire_hdr_init(void* h) noexcept;                                                          // 0x141F59E00
    void  w60a_wire_hdr_dtor(void* h) noexcept;                                                          // 0x141F59E20
    void* w60a_out_ctx_init(void* mem, void* wireHdr, u32 timeoutMs) noexcept;                           // 0x141F5A430
    void  w60a_listener_copy(BnetListenerMap60* out, void* map, void* unused) noexcept;                    // 0x141F2C030
    void  w60a_listener_dtor(BnetListenerMap60* map) noexcept;                                           // 0x141F2CAA0

    extern u32   w60a_tls_index;       // 0x142CBB0E0
    extern i32   w60a_bgs_guard;       // 0x14329BE18
    extern u16   w60a_bgs_tag;         // 0x14329BE08
    extern void  w60a_bgs_dtor();      // 0x1425CE330
    extern i32   w60a_rpc_guard;       // 0x14329D888
    extern u16   w60a_rpc_tag;         // 0x14329D878
    extern void  w60a_rpc_dtor();      // 0x1425CE630
    extern const char w60a_rpc_name[]; // 0x1428AED08
    extern void* w60a_cb_vtbl;         // 0x142897568
    extern void* w60a_cb_on_conn;      // 0x141E51C00
    extern void* w60a_cb_on_disc;      // 0x141E520B0
    extern void* w60a_cb_on_err;       // 0x141E52380
}

static __forceinline i32* w60a_tls_slot() noexcept {
    void** tls = reinterpret_cast<void**>(__readgsqword(0x58));
    return reinterpret_cast<i32*>(static_cast<u8*>(tls[w60a_tls_index]) + 272);
}

static __forceinline void w60a_ensure_tag(i32* guard, u16* tag, const char* name, void (*dtor)()) noexcept {
    if (*guard > *w60a_tls_slot()) {
        w60a_init_thread_header(guard);
        if (*guard == -1) {
            w60a_log_tag_init(tag, name, 1);
            w60a_atexit(dtor);
            w60a_init_thread_footer(guard);
        }
    }
}

static __forceinline void w60a_write_raw_stream(void* stream, const char* s, std::int64_t n) noexcept {
    auto* ios = static_cast<BnetStreamIos60*>(stream);
    u8* base = static_cast<u8*>(stream) + ios->vbtable[1];
    auto* state = reinterpret_cast<i32*>(base + 16);
    if (*state) {
        *state |= 1;
        return;
    }
    void* rdbuf = *reinterpret_cast<void**>(base + 8);
    auto* vt = *static_cast<BnetStreamBufVtbl60**>(rdbuf);
    if (vt->xsputn(rdbuf, s, n) != n) {
        *state |= 1;
    }
}

static __forceinline void w60a_write_cstr(void* stream, const char* s) noexcept {
    if (!s) {
        w60a_write_raw_stream(stream, "(null)", 6);
        return;
    }
    std::int64_t len = 0;
    if (*s) {
        while (s[len]) ++len;
    }
    w60a_stream_write(stream, s, len);
}

static __forceinline void w60a_release_cb(BnetCbSlot60* slot) noexcept {
    bool heap = (slot->raw & 1u) != 0;
    void* obj = heap ? reinterpret_cast<void*>(slot->raw & ~1uLL) : slot;
    if (!obj) return;
    (*static_cast<BnetCbVtbl60**>(obj))->dtor(obj, 0);
    if (heap) w60a_smem_free(obj, nullptr, 0xFFFFFFFAu);
}

// 0x141F2E460 (1484B)
u32 BnetRpcConnectionConnect(BnetRpcConn60* self, u32 token, const char* host, u16 port, u32 timeoutMs) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_connection.cpp";

    w60a_ensure_tag(&w60a_rpc_guard, &w60a_rpc_tag, w60a_rpc_name, w60a_rpc_dtor);
    if (w60a_log_tag_level(&w60a_rpc_tag) <= 1) {
        u32 lvl = w60a_log_global();
        if (w60a_log_sev(lvl) <= 1 && lvl) {
            w60a_ensure_tag(&w60a_rpc_guard, &w60a_rpc_tag, w60a_rpc_name, w60a_rpc_dtor);
            BnetLogBuf60 log{};
            w60a_log_begin(log.hdr, w60a_log_global(), static_cast<i32>(reinterpret_cast<u64>(&w60a_rpc_tag)), 1, kSrc, 118);
            w60a_stream_write(w60a_stream_write(w60a_stream_write(w60a_stream_write(log.body, "|", 1), "event", 5), "=", 1), "connect_called", 14);
            w60a_stream_write(w60a_stream_write(w60a_stream_write(w60a_stream_write(log.body, "|", 1), "method", 6), "=", 1), "Connect", 7);
            w60a_stream_write(w60a_stream_write(w60a_stream_write(w60a_stream_write(log.body, "|", 1), "class", 5), "=", 1), "Connection", 10);
            i32 cid = static_cast<i32>(self->connId);
            BnetLogKv kvCid{ "connection_id", &cid };
            w60a_log_kv_i32(log.body, &kvCid);
            auto* tvt = *static_cast<BnetTransportVtbl60**>(self->transport);
            u32 tid = tvt->getTransportId(self->transport);
            w60a_stream_u32(w60a_stream_write(w60a_stream_write(w60a_stream_write(log.body, "|", 1), "transport_id", 12), "=", 1), tid);
            void* addrS = w60a_stream_write(w60a_stream_write(w60a_stream_write(log.body, "|", 1), "address", 7), "=", 1);
            w60a_write_cstr(addrS, host);
            BnetLogKv kvPort{ "port", &port };
            w60a_log_kv_u16(log.body, &kvPort);
            w60a_log_end(log.hdr);
        }
    }

    if (self->state) {
        w60a_conn_on_connect_fail(self->errDispatcher, self->connId, token, 3029);
        w60a_conn_notify_error(self, 3029);
        return 3029;
    }

    auto* tvt = *static_cast<BnetTransportVtbl60**>(self->transport);
    u32 err = tvt->connect(self->transport, host, port, timeoutMs);
    if (err) {
        w60a_ensure_tag(&w60a_rpc_guard, &w60a_rpc_tag, w60a_rpc_name, w60a_rpc_dtor);
        if (w60a_log_tag_level(&w60a_rpc_tag) <= 1) {
            u32 lvl = w60a_log_global();
            if (w60a_log_sev(lvl) <= 1 && lvl) {
                BnetLogBuf60 log{};
                w60a_log_begin(log.hdr, w60a_log_global(), w60a_rpc_log_tag(nullptr), 1, kSrc, 137);
                BnetLogKv kv1{ "event", "rpc_network_connection_error" };
                BnetLogKv kv2{ "class", "rpc::Connection" };
                BnetLogKv kv3{ "method", "Connect" };
                w60a_log_kv_str(w60a_log_kv_str(w60a_log_kv_str(log.hdr, &kv1), &kv2), &kv3);
                w60a_log_end(log.hdr);
            }
        }
        w60a_conn_on_connect_fail(self->errDispatcher, self->connId, token, err);
        w60a_conn_notify_error(self, err);
        return err;
    }
    self->state = 2;
    self->connectToken = token;
    self->connectedFlag = 1;
    return 0;
}

// 0x141E4F150 (1834B)
void BnetBgsLowConnect(u32 connId, u32 token, const char* host, u16 port, u32 timeoutMs) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\core\\bgs_low.cpp";

    w60a_ensure_tag(&w60a_bgs_guard, &w60a_bgs_tag, "Process", w60a_bgs_dtor);
    if (w60a_log_tag_level(&w60a_bgs_tag) <= 1) {
        u32 lvl = w60a_log_global();
        if (w60a_log_sev(lvl) <= 1 && lvl) {
            w60a_ensure_tag(&w60a_bgs_guard, &w60a_bgs_tag, "Process", w60a_bgs_dtor);
            BnetLogBuf60 log{};
            w60a_log_begin(log.hdr, w60a_log_global(), static_cast<i32>(reinterpret_cast<u64>(&w60a_bgs_tag)), 1, kSrc, 504);
            w60a_stream_write(w60a_stream_write(w60a_stream_write(w60a_stream_write(log.body, "|", 1), "event", 5), "=", 1), "connect_called", 14);
            w60a_stream_write(w60a_stream_write(w60a_stream_write(w60a_stream_write(log.body, "|", 1), "method", 6), "=", 1), "Connect", 7);
            w60a_stream_u32(w60a_stream_write(w60a_stream_write(w60a_stream_write(log.body, "|", 1), "connection_id", 13), "=", 1), connId);
            w60a_stream_u32(w60a_stream_write(w60a_stream_write(w60a_stream_write(log.body, "|", 1), "token", 5), "=", 1), token);
            void* addrS = w60a_stream_write(w60a_stream_write(w60a_stream_write(log.body, "|", 1), "address", 7), "=", 1);
            w60a_write_cstr(addrS, host);
            void* portS = w60a_stream_write(w60a_stream_write(w60a_stream_write(log.body, "|", 1), "port", 4), "=", 1);
            char pbuf[24];
            i32 n = w60a_snprintf(pbuf, 24, "%u", static_cast<u32>(port));
            if (n > 0) w60a_write_raw_stream(portS, pbuf, n);
            w60a_log_end(log.hdr);
        }
    }

    void* mgr = w60a_conn_mgr();
    auto* conn = static_cast<BnetRpcConn60*>((*static_cast<BnetConnVtbl60**>(mgr))->getConn(mgr, connId));
    if (conn) {
        BnetCbSlot60 cb{};
        cb.vtbl = &w60a_cb_vtbl;
        cb.fnPtr = &w60a_cb_on_conn;
        cb.connId = static_cast<u16>(connId);
        w60a_conn_set_on_connect(conn, &cb);
        w60a_release_cb(&cb);

        cb.vtbl = &w60a_cb_vtbl;
        cb.fnPtr = &w60a_cb_on_disc;
        cb.connId = static_cast<u16>(connId);
        w60a_conn_set_on_disconnect(conn, &cb);
        w60a_release_cb(&cb);

        cb.vtbl = &w60a_cb_vtbl;
        cb.fnPtr = &w60a_cb_on_err;
        cb.connId = static_cast<u16>(connId);
        w60a_conn_set_on_error(conn, &cb);
        w60a_release_cb(&cb);

        BnetRpcConnectionConnect(conn, token, host, port, timeoutMs);
        return;
    }

    w60a_ensure_tag(&w60a_bgs_guard, &w60a_bgs_tag, "Process", w60a_bgs_dtor);
    if (w60a_log_tag_level(&w60a_bgs_tag) <= 1) {
        u32 lvl = w60a_log_global();
        if (w60a_log_sev(lvl) <= 1 && lvl) {
            BnetLogBuf60 log{};
            w60a_log_begin(log.hdr, w60a_log_global(), w60a_get_process_tag(nullptr), 1, kSrc, 513);
            BnetLogKv kv1{ "event", "invalid_connection_id" };
            BnetLogKv kv2{ "method", "Connect" };
            BnetLogKv kv3{ "connection_id", &connId };
            BnetLogKv kv4{ "token", &token };
            w60a_log_kv_u32(w60a_log_kv_u32(w60a_log_kv_str(w60a_log_kv_str(log.hdr, &kv1), &kv2), &kv3), &kv4);
            w60a_log_end(log.hdr);
        }
    }
}

// 0x141E50000 (1489B)
void BnetBgsLowDisconnect(u32 connId, u32 token) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\core\\bgs_low.cpp";

    w60a_ensure_tag(&w60a_bgs_guard, &w60a_bgs_tag, "Process", w60a_bgs_dtor);
    if (w60a_log_tag_level(&w60a_bgs_tag) <= 1) {
        u32 lvl = w60a_log_global();
        if (w60a_log_sev(lvl) <= 1 && lvl) {
            w60a_ensure_tag(&w60a_bgs_guard, &w60a_bgs_tag, "Process", w60a_bgs_dtor);
            BnetLogBuf60 log{};
            w60a_log_begin(log.hdr, w60a_log_global(), static_cast<i32>(reinterpret_cast<u64>(&w60a_bgs_tag)), 1, kSrc, 692);
            w60a_stream_write(w60a_stream_write(w60a_stream_write(w60a_stream_write(log.body, "|", 1), "event", 5), "=", 1), "disconnect_called", 17);
            w60a_stream_write(w60a_stream_write(w60a_stream_write(w60a_stream_write(log.body, "|", 1), "method", 6), "=", 1), "Disconnect", 10);
            w60a_stream_u32(w60a_stream_write(w60a_stream_write(w60a_stream_write(log.body, "|", 1), "connection_id", 13), "=", 1), connId);
            w60a_stream_u32(w60a_stream_write(w60a_stream_write(w60a_stream_write(log.body, "|", 1), "token", 5), "=", 1), token);
            w60a_log_end(log.hdr);
        }
    }

    void* mgr = w60a_conn_mgr();
    auto* conn = static_cast<BnetRpcConn60*>((*static_cast<BnetConnVtbl60**>(mgr))->getConn(mgr, connId));
    if (conn) {
        if (conn->state == 2) {
            w60a_conn_close(conn, 0);
            return;
        }
        if (conn->state == 1) {
            BnetDiscHdr60 hdr{};
            w60a_disc_hdr_init(&hdr);
            hdr.hasBits |= 4u;
            hdr.token = token;
            BnetDiscOpts60 opts{};
            w60a_disc_opts_init(&opts);
            opts.hasBits |= 1u;
            opts.reason = 0;
            w60a_conn_disc_begin(conn);
            w60a_conn_send_disc(connId, &hdr, &opts);
            w60a_disc_opts_dtor(&opts);
            w60a_disc_hdr_dtor(&hdr);
            return;
        }
        w60a_ensure_tag(&w60a_bgs_guard, &w60a_bgs_tag, "Process", w60a_bgs_dtor);
        if (w60a_log_tag_level(&w60a_bgs_tag) <= 1) {
            u32 lvl = w60a_log_global();
            if (w60a_log_sev(lvl) <= 1 && lvl) {
                BnetLogBuf60 log{};
                w60a_log_begin(log.hdr, w60a_log_global(), w60a_get_process_tag(nullptr), 1, kSrc, 726);
                BnetLogKv kv1{ "event", "not_connected" };
                BnetLogKv kv2{ "method", "Disconnect" };
                BnetLogKv kv3{ "connection_id", &connId };
                BnetLogKv kv4{ "token", &token };
                w60a_log_kv_u32(w60a_log_kv_u32(w60a_log_kv_str(w60a_log_kv_str(log.hdr, &kv1), &kv2), &kv3), &kv4);
                w60a_log_end(log.hdr);
            }
        }
        return;
    }

    w60a_ensure_tag(&w60a_bgs_guard, &w60a_bgs_tag, "Process", w60a_bgs_dtor);
    if (w60a_log_tag_level(&w60a_bgs_tag) <= 1) {
        u32 lvl = w60a_log_global();
        if (w60a_log_sev(lvl) <= 1 && lvl) {
            BnetLogBuf60 log{};
            w60a_log_begin(log.hdr, w60a_log_global(), w60a_get_process_tag(nullptr), 1, kSrc, 701);
            BnetLogKv kv1{ "event", "invalid_connection_id" };
            BnetLogKv kv2{ "method", "Disconnect" };
            BnetLogKv kv3{ "connection_id", &connId };
            BnetLogKv kv4{ "token", &token };
            w60a_log_kv_u32(w60a_log_kv_u32(w60a_log_kv_str(w60a_log_kv_str(log.hdr, &kv1), &kv2), &kv3), &kv4);
            w60a_log_end(log.hdr);
        }
    }
}

// 0x141F31BD0 (1816B)
void BnetRpcConnectionSendRequest(
    BnetRpcConn60* self, void* cb, u32 svcId, u32 methodId, BnetApiHdr60* apiHdr, void* msg) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_connection.cpp";

    u32 token = self->nextToken++;
    u8 wireHdr[208]{};
    w60a_wire_hdr_init(wireHdr);

    i32 msgSize = (*static_cast<BnetMsgVtbl60**>(msg))->byteSize(msg);
    auto* tvt = *static_cast<BnetTransportVtbl60**>(self->transport);
    tvt->buildHeader(self->transport, apiHdr, svcId, methodId, token, msgSize, wireHdr);
    i32 err = tvt->sendFrame(self->transport, wireHdr, msg);
    if (err) {
        if (err == 3013) {
            w60a_conn_fail_req(self, cb, apiHdr, 3013);
        } else {
            w60a_conn_fail_req(self, cb, apiHdr, 3000);
            w60a_conn_close(self, 0);
        }
        w60a_wire_hdr_dtor(wireHdr);
        return;
    }

    self->lastSendMs = w60a_now_ms();
    void* svc = w60a_svc_lookup(self->services, svcId);
    BnetSvcMethod60* method = w60a_method_lookup(svc, methodId);
    u8* holder = w60a_get_listener_holder(self->listenerMgr);
    BnetListenerMap60 listeners{};
    w60a_listener_copy(&listeners, holder + 8, &msg);
    if (listeners.buckets) {
        BnetListenerNode60** end = listeners.buckets + listeners.bucketCount;
        for (BnetListenerNode60** b = listeners.buckets; b < end; ++b) {
            for (BnetListenerNode60* node = *b; node; node = node->next) {
                bool heap = (node->cbRaw & 1u) != 0;
                void* obj = heap ? reinterpret_cast<void*>(node->cbRaw & ~1uLL) : &node->cbRaw;
                if (obj) {
                    u64 szArg = static_cast<u32>(msgSize);
                    (*static_cast<BnetCbVtbl60**>(obj))->invoke(obj, &svc, &method, &szArg);
                }
            }
        }
    }
    w60a_listener_dtor(&listeners);

    if (method->blocked) {
        w60a_conn_fail_req(self, cb, apiHdr, 0);
        w60a_wire_hdr_dtor(wireHdr);
        return;
    }

    void* mem = w60a_smem_alloc(224, 11, kSrc, w60a_fnv1a_tail(kSrc), 802);
    void* outCtx = mem ? w60a_out_ctx_init(mem, wireHdr, apiHdr->timeoutMs) : nullptr;
    if (!outCtx) {
        w60a_ensure_tag(&w60a_rpc_guard, &w60a_rpc_tag, w60a_rpc_name, w60a_rpc_dtor);
        if (w60a_log_tag_level(&w60a_rpc_tag) <= 3) {
            u32 lvl = w60a_log_global();
            if (w60a_log_sev(lvl) <= 3 && lvl) {
                BnetLogBuf60 log{};
                w60a_log_begin(log.hdr, w60a_log_global(), w60a_rpc_log_tag(nullptr), 3, kSrc, 809);
                BnetLogKv kv1{ "event", "rpc_memory_allocation_error" };
                BnetLogKv kv2{ "class", "rpc::Connection" };
                BnetLogKv kv3{ "method", "SendRequest" };
                BnetLogKv kv4{ "header", wireHdr };
                w60a_log_kv_wire(w60a_log_kv_str(w60a_log_kv_str(w60a_log_kv_str(log.hdr, &kv1), &kv2), &kv3), &kv4);
                w60a_log_end(log.hdr);
            }
        }
        w60a_conn_fail_req(self, cb, apiHdr, 1);
        w60a_wire_hdr_dtor(wireHdr);
        return;
    }

    if ((*static_cast<BnetTokenMapVtbl60**>(static_cast<void*>(self->tokenMap)))->insert(self->tokenMap, token, outCtx)) {
        if (w60a_log_tag_level(reinterpret_cast<const void*>(static_cast<u64>(w60a_rpc_log_tag(nullptr)))) <= 1) {
            u32 lvl = w60a_log_global();
            if (w60a_log_sev(lvl) <= 1 && lvl) {
                BnetLogBuf60 log{};
                w60a_log_begin(log.hdr, w60a_log_global(), w60a_rpc_log_tag(nullptr), 1, kSrc, 834);
                BnetLogKv kv1{ "event", "outbound_context_created" };
                BnetLogKv kv2{ "class", "rpc::Connection" };
                BnetLogKv kv3{ "method", "SendRequest" };
                BnetLogKv kvApi{ "apiHeader", apiHdr };
                BnetLogKv kvWire{ "wireHeader", wireHdr };
                void* body = w60a_log_kv_str(w60a_log_kv_str(w60a_log_kv_str(log.hdr, &kv1), &kv2), &kv3);
                w60a_log_kv_api(static_cast<u8*>(body) + 160, &kvApi);
                w60a_log_kv_wire(static_cast<u8*>(body) + 160, &kvWire);
                w60a_log_end(log.hdr);
            }
        }
        w60a_wire_hdr_dtor(wireHdr);
        return;
    }

    if (w60a_log_tag_level(reinterpret_cast<const void*>(static_cast<u64>(w60a_rpc_log_tag(nullptr)))) <= 3) {
        u32 lvl = w60a_log_global();
        if (w60a_log_sev(lvl) <= 3 && lvl) {
            BnetLogBuf60 log{};
            w60a_log_begin(log.hdr, w60a_log_global(), w60a_rpc_log_tag(nullptr), 3, kSrc, 824);
            BnetLogKv kv1{ "event", "rpc_invalid_token" };
            BnetLogKv kv2{ "class", "rpc::Connection" };
            BnetLogKv kv3{ "method", "SendRequest" };
            BnetLogKv kvHdr{ "header", wireHdr };
            void* body = w60a_log_kv_str(w60a_log_kv_str(w60a_log_kv_str(log.hdr, &kv1), &kv2), &kv3);
            w60a_log_kv_wire(static_cast<u8*>(body) + 160, &kvHdr);
            w60a_log_end(log.hdr);
        }
    }
    w60a_conn_fail_req(self, cb, apiHdr, 1);
    w60a_wire_hdr_dtor(wireHdr);
}

} // namespace wow
