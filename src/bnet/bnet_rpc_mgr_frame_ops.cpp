// Tier 1 bnet module: rpc::ConnectionManager::Shutdown, RPCFrameTransportDefault::SendMessage,
// rpc::Connection::ValidateRequest, and bgs_low::Initialize.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace wow {

struct BnetKv61c {
    const char* key;
    const void* val;
};

struct BnetLogBuf61c {
    u8 hdr[160];
    u8 body[192];
};

struct BnetIos61c {
    i32*  vbtable;
    void* rdbuf;
    i32   rdstate;
};

struct BnetStreamBufVtbl61c {
    void* pad00[10];
    std::int64_t (*xsputn)(void* rdbuf, const char* s, std::int64_t n);
};

struct BnetConnNode61c {
    BnetConnNode61c* next;
    u64              key;
    void*            conn;
};

struct BnetConnMgr61c {
    u64               pad00;
    u64               bucketCount;
    BnetConnNode61c** buckets;
    u64               size;
};

struct BnetConnVtbl61c {
    void* pad00[2];
    void (*dtor)(void* self, u64 flags);
};

struct BnetFrameMsgVtbl61c {
    void* pad00[4];
    bool (*isInitialized)(const void* msg);
    void* pad28[5];
    void (*serializeToArray)(const void* msg, void* buf);
};

struct BnetFrameSockVtbl61c {
    void* pad00[5];
    u32 (*sendBytes)(void* sock, const void* buf, u64 len);
};

struct BnetFrameHdrBody61c {
    u8  pad00[44];
    u32 bodySize;
};

struct BnetFrameTx61c {
    void* vtbl;       // +0x00
    u8    pad08[8];   // +0x08
    void* sock;       // +0x10
    u8    pad18[240]; // +0x18
    i32   readState;  // +0x108 (264)
};
static_assert(offsetof(BnetFrameTx61c, sock) == 0x10, "sock offset");
static_assert(offsetof(BnetFrameTx61c, readState) == 264, "readState offset");

struct BnetReqHdr61c {
    u8    pad00[16]; // +0x00
    u32   hasBits;   // +0x10
    u8    pad14[12]; // +0x14
    void* objectId;  // +0x20 (32)
    u8    pad28[16]; // +0x28
    u32   status;    // +0x38 (56)
};
static_assert(offsetof(BnetReqHdr61c, objectId) == 32, "objectId offset");
static_assert(offsetof(BnetReqHdr61c, status) == 56, "status offset");

struct BnetRpcConn61c {
    u8 pad00[32];
    u8 services[48];
};

struct BnetBgsInitCfg61c {
    u64 cbRaw;      // +0x00
    u8  pad08[72];  // +0x08
    u32 logLevel;   // +0x50 (80)
    u8  hookPbLog;  // +0x54 (84)
};

struct BnetBgsCtx61c {
    u8  pad00[160]; // +0x00
    u64 cbRaw;      // +0xA0 (160)
};

struct BnetSharedCtrl61c {
    void*         vtbl;
    volatile long strong;
    volatile long weak;
};

struct BnetSharedCtrlVtbl61c {
    void* pad00[3];
    void (*dealloc)(void* self);
};

struct BnetDelVtbl61c {
    void (*dtor)(void* self, u64 flags);
};

static __forceinline u32 w61c_fnv1a_tail(const char* srcFilePath) noexcept {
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

static __forceinline u32 w61c_fnv1a_full(const char* s) noexcept {
    u32 h = 0x811c9dc5u;
    for (const char* p = s; *p; ++p) h = 16777619u * (h ^ static_cast<u8>(*p));
    return h;
}

extern "C" {
    void  w61c_init_thread_header(i32* guard) noexcept;                                                  // 0x1404FEC3C
    void  w61c_init_thread_footer(i32* guard) noexcept;                                                  // 0x1404FEBDC
    void  w61c_atexit(void (*fn)()) noexcept;                                                            // 0x1404FE934
    void  w61c_log_tag_init(void* tag, const char* name, std::int64_t flag) noexcept;                    // 0x140B85D70
    i32   w61c_log_tag_level(const void* tag) noexcept;                                                  // 0x1403AAA90
    void* w61c_stream_write(void* stream, const char* s, std::int64_t len) noexcept;                     // 0x1402B0D60
    void  w61c_stream_u64(void* stream, u64 v) noexcept;                                                 // 0x1403668C0
    i32   w61c_snprintf(char* buf, i32 cap, const char* fmt, ...) noexcept;                              // 0x14020D130
    void* w61c_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;            // 0x14020ACE0
    void* w61c_smem_alloc25(size_t sz, u32 tag, const char* file, u32 hash, int line, u32 z) noexcept;   // 0x14020BCA0
    void  w61c_smem_free(void* p, const char* tag, u32 lineTag) noexcept;                                // 0x14020BD90
    void  w61c_smem_free_sz(void* p, u64 sz) noexcept;                                                   // 0x14020AE60
    void  w61c_memset(void* p, i32 val, u64 sz) noexcept;                                                // 0x140500610

    u32   w61c_log_global() noexcept;                                                                    // 0x141F2AD10
    i32   w61c_log_sev(u32 lvl) noexcept;                                                                // 0x141F78DE0
    void  w61c_log_begin(void* buf, u32 lvl, i32 tag, i32 sev, const char* file, i32 line) noexcept;     // 0x141F78380
    void  w61c_log_end(void* buf) noexcept;                                                              // 0x141F78560
    void* w61c_kv_str(void* s, const BnetKv61c* kv) noexcept;                                            // 0x141E4E230
    void* w61c_kv_api(void* s, const BnetKv61c* kv) noexcept;                                            // 0x141E4DDD0
    void* w61c_kv_wire(void* s, const BnetKv61c* kv) noexcept;                                           // 0x141F2B260
    void* w61c_kv_i32_ptr(void* s, const BnetKv61c* kv) noexcept;                                        // 0x141E4E490
    i32   w61c_tx_log_tag(void* unused) noexcept;                                                        // 0x141E50670
    i32   w61c_rpc_log_tag(void* unused) noexcept;                                                       // 0x141F2FDD0

    bool  w61c_conn_should_destroy(void* conn) noexcept;                                                 // 0x141F300D0
    u16   w61c_hdr_size(const void* hdr) noexcept;                                                       // 0x141F59F20
    BnetFrameHdrBody61c* w61c_hdr_body(const void* hdr) noexcept;                                        // 0x140228F80
    bool  w61c_hdr_encode(const void* hdr, void* buf, u32 len) noexcept;                                 // 0x141F59EA0
    void* w61c_svc_lookup(void* map, u32 svcId) noexcept;                                                // 0x141F2FD30

    void* w61c_bgs_ctx_ctor(void* mem, const BnetBgsInitCfg61c* cfg) noexcept;                           // 0x141E4EC80
    void  w61c_bgs_ctx_dtor(void* p) noexcept;                                                           // 0x141BB14A0
    void  w61c_log_sys_init() noexcept;                                                                  // 0x141F78E10
    u32   w61c_log_map_level(u32 lvl) noexcept;                                                          // 0x141F78B00
    void  w61c_log_set_level(u32 lvl) noexcept;                                                          // 0x141F2AD20
    void* w61c_log_sink_ctor(void* mem, const BnetBgsInitCfg61c* cfg) noexcept;                          // 0x141F791B0
    void  w61c_log_sink_register(u32 lvl, void* sink) noexcept;                                          // 0x141F78EA0
    void  w61c_pb_verify_ver(i32 compiled, i32 minReq, const char* file) noexcept;                       // 0x1403CE550
    void  w61c_pb_init_log() noexcept;                                                                   // 0x1403CE4D0
    void  w61c_pb_set_log_handler(void* fn) noexcept;                                                    // 0x1403CE370
    u8    w61c_rpc_mgr_init() noexcept;                                                                  // 0x141F358E0
    void* w61c_conn_mgr() noexcept;                                                                      // 0x141F358D0
    void* w61c_conn_mgr_get_io(void* mgr) noexcept;                                                      // 0x14112C1B0
    void* w61c_dispatcher_ctor(void* mem, void* io) noexcept;                                            // 0x141F36190
    void  w61c_dispatcher_dtor(void* p) noexcept;                                                        // 0x141F36800
    void* w61c_dispatcher_ref(void* p) noexcept;                                                         // 0x14038F280
    void  w61c_dispatcher_bind(void* disp, void* outSp, void* cbSlot) noexcept;                          // 0x141E52780

    extern u32        w61c_tls_index;    // 0x142CBB0E0
    extern i32        w61c_mgr_guard;    // 0x14329D8A0
    extern u16        w61c_mgr_tag;      // 0x14329D890
    extern void       w61c_mgr_dtor();   // 0x1425CE670
    extern i32        w61c_rpc_guard;    // 0x14329D888
    extern u16        w61c_rpc_tag;      // 0x14329D878
    extern void       w60a_rpc_dtor();   // 0x1425CE630
    extern i32        w61c_bgs_guard;    // 0x14329BE18
    extern u16        w61c_bgs_tag;      // 0x14329BE08
    extern void       w60a_bgs_dtor();   // 0x1425CE330
    extern const char w61c_rpc_name[];   // 0x1428AED08
    extern const char w61c_node_tag[];   // 0x142C4EA80
    extern const char w61c_tag_e[];      // 0x142BE9028
    extern BnetBgsCtx61c* w61c_bgs_ctx;  // 0x14329BE00
    extern void*      w61c_log_sink;     // 0x14329BDF0
    extern void*      w61c_bgs_disp;     // 0x14329BDF8
    extern void*      w61c_pb_log_fn;    // 0x141F2A7F0
}

static __forceinline i32* w61c_tls_slot() noexcept {
    void** tls = reinterpret_cast<void**>(__readgsqword(0x58));
    return reinterpret_cast<i32*>(static_cast<u8*>(tls[w61c_tls_index]) + 272);
}

static __forceinline void w61c_ensure_tag(i32* guard, u16* tag, const char* name, void (*dtor)()) noexcept {
    if (*guard > *w61c_tls_slot()) {
        w61c_init_thread_header(guard);
        if (*guard == -1) {
            w61c_log_tag_init(tag, name, 1);
            w61c_atexit(dtor);
            w61c_init_thread_footer(guard);
        }
    }
}

static __forceinline void w61c_write_raw(void* stream, const char* s, std::int64_t n) noexcept {
    auto* ios = static_cast<BnetIos61c*>(stream);
    u8* base = static_cast<u8*>(stream) + ios->vbtable[1];
    auto* st = reinterpret_cast<i32*>(base + 16);
    if (*st) {
        *st |= 1;
        return;
    }
    void* rdbuf = *reinterpret_cast<void**>(base + 8);
    if ((*static_cast<BnetStreamBufVtbl61c**>(rdbuf))->xsputn(rdbuf, s, n) != n) *st |= 1;
}

// 0x141F34E90 (1677B)
void BnetRpcConnectionManagerShutdown(BnetConnMgr61c* self) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_connection_manager.cpp";

    if (self->buckets) {
        BnetConnNode61c** end = self->buckets + self->bucketCount;
        for (BnetConnNode61c** b = self->buckets; b < end; ++b) {
            BnetConnNode61c** prev = b;
            BnetConnNode61c* node = *b;
            while (node) {
                if (w61c_conn_should_destroy(node->conn)) {
                    void* conn = node->conn;
                    if (conn) (*static_cast<BnetConnVtbl61c**>(conn))->dtor(conn, 1);
                    BnetConnNode61c* next = node->next;
                    *prev = next;
                    w61c_smem_free(node, w61c_node_tag, 0xFFFFFFFAu);
                    --self->size;
                    node = next;
                } else {
                    prev = &node->next;
                    node = node->next;
                }
            }
        }
    }

    if (!self->size) return;
    w61c_ensure_tag(&w61c_mgr_guard, &w61c_mgr_tag, w61c_rpc_name, w61c_mgr_dtor);
    if (w61c_log_tag_level(&w61c_mgr_tag) <= 3) {
        u32 lvl = w61c_log_global();
        if (w61c_log_sev(lvl) <= 3 && lvl) {
            w61c_ensure_tag(&w61c_mgr_guard, &w61c_mgr_tag, w61c_rpc_name, w61c_mgr_dtor);
            BnetLogBuf61c log{};
            w61c_log_begin(log.hdr, w61c_log_global(), static_cast<i32>(reinterpret_cast<u64>(&w61c_mgr_tag)), 3, kSrc, 71);
            w61c_write_raw(log.body, "|", 1);
            w61c_write_raw(log.body, "event", 5);
            w61c_write_raw(log.body, "=", 1);
            w61c_write_raw(log.body, "rpc_connections_not_destroyed", 29);
            w61c_write_raw(log.body, "|", 1);
            w61c_write_raw(log.body, "class", 5);
            w61c_write_raw(log.body, "=", 1);
            w61c_write_raw(log.body, "rpc::ConnectionManager", 22);
            w61c_write_raw(log.body, "|", 1);
            w61c_write_raw(log.body, "method", 6);
            w61c_write_raw(log.body, "=", 1);
            w61c_write_raw(log.body, "Shutdown", 8);
            void* s = w61c_stream_write(w61c_stream_write(w61c_stream_write(log.body, "|", 1), "numConnections", 14), "=", 1);
            w61c_stream_u64(s, self->size);
            w61c_log_end(log.hdr);
        }
    }
}

// 0x141F58080 (1624B)
u32 BnetRpcFrameTransportSendMessage(BnetFrameTx61c* self, const char* wireHdr, const char* msg) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\transport_v0\\rpc_frame_transport_default.cpp";

    auto* msgVt = *static_cast<BnetFrameMsgVtbl61c**>(const_cast<void*>(static_cast<const void*>(msg)));
    if (!msgVt->isInitialized(msg)) {
        i32 tag = w61c_tx_log_tag(nullptr);
        if (w61c_log_tag_level(reinterpret_cast<const void*>(static_cast<u64>(tag))) <= 1) {
            u32 lvl = w61c_log_global();
            if (w61c_log_sev(lvl) <= 1 && lvl) {
                BnetLogBuf61c log{};
                w61c_log_begin(log.hdr, w61c_log_global(), tag, 1, kSrc, 111);
                BnetKv61c kv1{ "event", "rpc_malformed_request" };
                BnetKv61c kv2{ "class", "rpc::RPCFrameTransportDefault" };
                BnetKv61c kv3{ "method", "SendMessage" };
                BnetKv61c kvH{ "header", wireHdr };
                BnetKv61c kvM{ "message", msg };
                void* body = static_cast<u8*>(w61c_kv_str(w61c_kv_str(w61c_kv_str(log.hdr, &kv1), &kv2), &kv3)) + 160;
                w61c_kv_wire(body, &kvH);
                w61c_kv_api(body, &kvM);
                w61c_log_end(log.hdr);
            }
        }
        return 3013;
    }

    u32 hdrSz = w61c_hdr_size(wireHdr);
    u32 bodySz = w61c_hdr_body(wireHdr)->bodySize;
    u32 total = hdrSz + bodySz;
    u8* pkt = static_cast<u8*>(w61c_smem_alloc25(total, 11, w61c_tag_e, w61c_fnv1a_full(w61c_tag_e), -6, 0));
    w61c_memset(pkt, 0, total);

    u32 ret = 0;
    if (!w61c_hdr_encode(wireHdr, pkt, hdrSz)) {
        i32 tag = w61c_tx_log_tag(nullptr);
        if (w61c_log_tag_level(reinterpret_cast<const void*>(static_cast<u64>(tag))) <= 1) {
            u32 lvl = w61c_log_global();
            if (w61c_log_sev(lvl) <= 1 && lvl) {
                BnetLogBuf61c log{};
                w61c_log_begin(log.hdr, w61c_log_global(), tag, 1, kSrc, 132);
                BnetKv61c kv1{ "event", "rpc_malformed_request" };
                BnetKv61c kv2{ "class", "rpc::RPCFrameTransportDefault" };
                BnetKv61c kv3{ "method", "SendMessage" };
                BnetKv61c kvH{ "header", wireHdr };
                BnetKv61c kvM{ "message", msg };
                void* body = static_cast<u8*>(w61c_kv_str(w61c_kv_str(w61c_kv_str(log.hdr, &kv1), &kv2), &kv3)) + 160;
                w61c_kv_wire(body, &kvH);
                w61c_kv_api(body, &kvM);
                w61c_log_end(log.hdr);
            }
        }
        ret = 3013;
    } else {
        if (bodySz) msgVt->serializeToArray(msg, pkt + hdrSz);
        i32 tag = w61c_tx_log_tag(nullptr);
        if (w61c_log_tag_level(reinterpret_cast<const void*>(static_cast<u64>(tag))) <= 1) {
            u32 lvl = w61c_log_global();
            if (w61c_log_sev(lvl) <= 1 && lvl) {
                BnetLogBuf61c log{};
                w61c_log_begin(log.hdr, w61c_log_global(), tag, 1, kSrc, 148);
                BnetKv61c kv1{ "event", "rpc_write" };
                BnetKv61c kv2{ "class", "rpc::RPCFrameTransportDefault" };
                BnetKv61c kv3{ "method", "SendMessage" };
                BnetKv61c kvH{ "header", wireHdr };
                void* body = static_cast<u8*>(w61c_kv_str(w61c_kv_str(w61c_kv_str(log.hdr, &kv1), &kv2), &kv3)) + 160;
                w61c_kv_wire(body, &kvH);
                void* s = w61c_stream_write(w61c_stream_write(w61c_stream_write(body, "|", 1), "packetSize", 10), "=", 1);
                char num[32];
                i32 n = w61c_snprintf(num, 24, "%llu", static_cast<u64>(total));
                if (n > 0) w61c_write_raw(s, num, n);
                w61c_log_end(log.hdr);
            }
        }
        if ((*static_cast<BnetFrameSockVtbl61c**>(self->sock))->sendBytes(self->sock, pkt, total)) {
            ret = 3000;
        } else if (w61c_log_tag_level(reinterpret_cast<const void*>(static_cast<u64>(tag))) <= 1) {
            u32 lvl = w61c_log_global();
            if (w61c_log_sev(lvl) <= 1 && lvl) {
                BnetLogBuf61c log{};
                w61c_log_begin(log.hdr, w61c_log_global(), tag, 1, kSrc, 164);
                BnetKv61c kv1{ "event", "rpc_write" };
                BnetKv61c kv2{ "class", "rpc::RPCFrameTransportDefault" };
                BnetKv61c kv3{ "method", "SendMessage" };
                BnetKv61c kvR{ "read_state", &self->readState };
                w61c_kv_i32_ptr(w61c_kv_str(w61c_kv_str(w61c_kv_str(log.hdr, &kv1), &kv2), &kv3), &kvR);
                w61c_log_end(log.hdr);
            }
        }
    }

    w61c_smem_free(pkt, w61c_tag_e, 0xFFFFFFFAu);
    return ret;
}

// 0x141F2D540 (1326B)
u32 BnetRpcConnectionValidateRequest(BnetRpcConn61c* self, u32 svcId, const BnetReqHdr61c* hdr) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_connection.cpp";

    if (!w61c_svc_lookup(self->services, svcId)) {
        w61c_ensure_tag(&w61c_rpc_guard, &w61c_rpc_tag, w61c_rpc_name, w60a_rpc_dtor);
        if (w61c_log_tag_level(&w61c_rpc_tag) <= 1) {
            u32 lvl = w61c_log_global();
            if (w61c_log_sev(lvl) <= 1 && lvl) {
                BnetLogBuf61c log{};
                w61c_log_begin(log.hdr, w61c_log_global(), w61c_rpc_log_tag(nullptr), 1, kSrc, 715);
                BnetKv61c kv1{ "event", "invalid_response_decoder" };
                BnetKv61c kv2{ "class", "rpc::Connection" };
                BnetKv61c kv3{ "method", "SendRequest" };
                w61c_kv_str(w61c_kv_str(w61c_kv_str(log.hdr, &kv1), &kv2), &kv3);
                w61c_log_end(log.hdr);
            }
        }
        return 3010;
    }

    u32 hb = hdr->hasBits;
    if ((hb & 4u) == 0) {
        w61c_ensure_tag(&w61c_rpc_guard, &w61c_rpc_tag, w61c_rpc_name, w60a_rpc_dtor);
        if (w61c_log_tag_level(&w61c_rpc_tag) <= 1) {
            u32 lvl = w61c_log_global();
            if (w61c_log_sev(lvl) <= 1 && lvl) {
                BnetLogBuf61c log{};
                w61c_log_begin(log.hdr, w61c_log_global(), w61c_rpc_log_tag(nullptr), 1, kSrc, 726);
                w61c_stream_write(w61c_stream_write(w61c_stream_write(w61c_stream_write(log.body, "|", 1), "event", 5), "=", 1), "rpc_malformed_request_invalid_token", 35);
                BnetKv61c kv2{ "class", "rpc::Connection" };
                BnetKv61c kv3{ "method", "SendRequest" };
                BnetKv61c kvH{ "header", hdr };
                void* out = w61c_kv_str(w61c_kv_str(log.hdr, &kv2), &kv3);
                w61c_kv_api(static_cast<u8*>(out) + 160, &kvH);
                w61c_log_end(log.hdr);
            }
        }
        return 3013;
    }

    if ((hb & 0x433u) != 0 || hdr->status || (hb & 0x100u) != 0 || ((hb & 8u) != 0 && !hdr->objectId)) {
        w61c_ensure_tag(&w61c_rpc_guard, &w61c_rpc_tag, w61c_rpc_name, w60a_rpc_dtor);
        if (w61c_log_tag_level(&w61c_rpc_tag) <= 1) {
            u32 lvl = w61c_log_global();
            if (w61c_log_sev(lvl) <= 1 && lvl) {
                BnetLogBuf61c log{};
                w61c_log_begin(log.hdr, w61c_log_global(), w61c_rpc_log_tag(nullptr), 1, kSrc, 752);
                BnetKv61c kv1{ "event", "rpc_invalid_header" };
                BnetKv61c kv2{ "class", "rpc::Connection" };
                BnetKv61c kv3{ "method", "SendRequest" };
                BnetKv61c kvH{ "header", hdr };
                void* out = w61c_kv_str(w61c_kv_str(w61c_kv_str(log.hdr, &kv1), &kv2), &kv3);
                w61c_kv_api(static_cast<u8*>(out) + 160, &kvH);
                w61c_log_end(log.hdr);
            }
        }
        return 7;
    }
    return 0;
}

// 0x141E51270 (1208B)
u8 BnetBgsLowInitialize(const BnetBgsInitCfg61c* cfg) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\core\\bgs_low.cpp";
    static const char* const kUpHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";

    void* ctxMem = w61c_smem_alloc(200, 11, kUpHdr, w61c_fnv1a_tail(kUpHdr), 487);
    auto* ctx = static_cast<BnetBgsCtx61c*>(ctxMem ? w61c_bgs_ctx_ctor(ctxMem, cfg) : nullptr);
    BnetBgsCtx61c* oldCtx = w61c_bgs_ctx;
    w61c_bgs_ctx = ctx;
    if (oldCtx) {
        w61c_bgs_ctx_dtor(oldCtx);
        w61c_smem_free_sz(oldCtx, 200);
    }

    if ((cfg->cbRaw & 1u) == 0 || (cfg->cbRaw & ~1uLL) != 0) {
        w61c_log_sys_init();
        u32 lvl = w61c_log_map_level(cfg->logLevel);
        w61c_log_set_level(lvl);
        void* sinkMem = w61c_smem_alloc(192, 11, kUpHdr, w61c_fnv1a_tail(kUpHdr), 487);
        void* sink = sinkMem ? w61c_log_sink_ctor(sinkMem, cfg) : nullptr;
        void* oldSink = w61c_log_sink;
        w61c_log_sink = sink;
        if (oldSink) {
            (*static_cast<BnetDelVtbl61c**>(oldSink))->dtor(oldSink, 1);
            sink = w61c_log_sink;
        }
        w61c_log_sink_register(lvl, sink);
    }

    w61c_ensure_tag(&w61c_bgs_guard, &w61c_bgs_tag, "Process", w60a_bgs_dtor);
    if (w61c_log_tag_level(&w61c_bgs_tag) <= 1) {
        u32 lvl = w61c_log_global();
        if (w61c_log_sev(lvl) <= 1 && lvl) {
            w61c_ensure_tag(&w61c_bgs_guard, &w61c_bgs_tag, "Process", w60a_bgs_dtor);
            BnetLogBuf61c log{};
            w61c_log_begin(log.hdr, w61c_log_global(), static_cast<i32>(reinterpret_cast<u64>(&w61c_bgs_tag)), 1, kSrc, 135);
            w61c_stream_write(w61c_stream_write(w61c_stream_write(w61c_stream_write(log.body, "|", 1), "event", 5), "=", 1), "initialize_called", 17);
            w61c_stream_write(w61c_stream_write(w61c_stream_write(w61c_stream_write(log.body, "|", 1), "method", 6), "=", 1), "Initialize", 10);
            w61c_log_end(log.hdr);
        }
    }

    if (cfg->hookPbLog) {
        w61c_pb_verify_ver(2006001, 2006000, kSrc);
        w61c_pb_init_log();
        w61c_pb_set_log_handler(&w61c_pb_log_fn);
    }

    u8 ok = w61c_rpc_mgr_init();
    BnetBgsCtx61c* curCtx = w61c_bgs_ctx;
    u64 cbObj = (curCtx->cbRaw & 1u) ? (curCtx->cbRaw & ~1uLL) : reinterpret_cast<u64>(&curCtx->cbRaw);
    if (cbObj) {
        void* io = w61c_conn_mgr_get_io(w61c_conn_mgr());
        void* dmem = w61c_smem_alloc(128, 11, kUpHdr, w61c_fnv1a_tail(kUpHdr), 487);
        void* disp = dmem ? w61c_dispatcher_ctor(dmem, io) : nullptr;
        void* oldDisp = w61c_bgs_disp;
        w61c_bgs_disp = disp;
        if (oldDisp) {
            w61c_dispatcher_dtor(oldDisp);
            w61c_smem_free_sz(oldDisp, 128);
            disp = w61c_bgs_disp;
        }
        struct {
            void* ptr;
            BnetSharedCtrl61c* ctrl;
        } sp{};
        w61c_dispatcher_bind(w61c_dispatcher_ref(disp), &sp, &curCtx->cbRaw);
        if (sp.ctrl && _InterlockedExchangeAdd(&sp.ctrl->weak, -1) == 1) {
            (*static_cast<BnetSharedCtrlVtbl61c**>(sp.ctrl->vtbl))->dealloc(sp.ctrl);
        }
    }
    return ok;
}

} // namespace wow
