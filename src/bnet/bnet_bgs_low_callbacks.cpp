// Tier 1 bnet module: bgs_low OnConnect and OnDisconnect callbacks.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace wow {

struct BnetKv60h {
    const char* key;
    const void* val;
};

struct BnetLogBuf60h {
    u8 hdr[160];
    u8 body[144];
};

struct BnetConnHdr60h {
    u8  pad00[16];
    u32 hasBits;
    u32 pad14;
    u32 token;
};

struct BnetConnectReq60h {
    u8  pad00[16];
    u32 hasBits;
    u8  pad14[20];
    u8  useBindless;
};
static_assert(offsetof(BnetConnectReq60h, useBindless) == 0x28, "useBindless offset");

struct BnetConnMgrVtbl60h {
    void* pad00[2];
    void* (*getConn)(void* mgr, u32 connId);
};

extern "C" {
    void  w60h_init_thread_header(i32* guard) noexcept;                                                  // 0x1404FEC3C
    void  w60h_init_thread_footer(i32* guard) noexcept;                                                  // 0x1404FEBDC
    void  w60h_atexit(void (*fn)()) noexcept;                                                            // 0x1404FE934
    void  w60h_log_tag_init(void* tag, const char* name, std::int64_t flag) noexcept;                    // 0x140B85D70
    i32   w60h_log_tag_level(const void* tag) noexcept;                                                  // 0x1403AAA90
    void* w60h_stream_write(void* stream, const char* s, std::int64_t len) noexcept;                     // 0x1402B0D60
    void  w60h_stream_u32(void* stream, u32 v) noexcept;                                                 // 0x141BAC640
    u32   w60h_log_global() noexcept;                                                                    // 0x141F2AD10
    void  w60h_log_begin(void* buf, u32 lvl, i32 tag, i32 sev, const char* file, i32 line) noexcept;     // 0x141F78380
    void  w60h_log_end(void* buf) noexcept;                                                              // 0x141F78560
    i32   w60h_log_sev(u32 lvl) noexcept;                                                                // 0x141F78DE0
    i32   w60h_get_process_tag(void* unused) noexcept;                                                   // 0x141E505E0
    void* w60h_kv_str(void* s, const BnetKv60h* kv) noexcept;                                            // 0x141E4E230
    void* w60h_kv_u32(void* s, const BnetKv60h* kv) noexcept;                                            // 0x141E4E3A0
    void* w60h_conn_mgr() noexcept;                                                                      // 0x141F358D0
    void  w60h_hdr_init(BnetConnHdr60h* h) noexcept;                                                     // 0x141E6E230
    void  w60h_hdr_dtor(BnetConnHdr60h* h) noexcept;                                                     // 0x141E6E6B0
    void  w60h_conn_req_init(BnetConnectReq60h* r) noexcept;                                             // 0x141F211D0
    void  w60h_conn_req_dtor(BnetConnectReq60h* r) noexcept;                                             // 0x141F21750
    void  w60h_send_connect(u32 connId, const BnetConnHdr60h* h, const BnetConnectReq60h* r) noexcept;   // 0x141F29C80

    extern u32  w60h_tls_index;  // 0x142CBB0E0
    extern i32  w60h_bgs_guard;  // 0x14329BE18
    extern u16  w60h_bgs_tag;    // 0x14329BE08
    extern void w60a_bgs_dtor(); // 0x1425CE330
}

static __forceinline i32* w60h_tls_slot() noexcept {
    void** tls = reinterpret_cast<void**>(__readgsqword(0x58));
    return reinterpret_cast<i32*>(static_cast<u8*>(tls[w60h_tls_index]) + 272);
}

static __forceinline void w60h_ensure_bgs_tag() noexcept {
    if (w60h_bgs_guard > *w60h_tls_slot()) {
        w60h_init_thread_header(&w60h_bgs_guard);
        if (w60h_bgs_guard == -1) {
            w60h_log_tag_init(&w60h_bgs_tag, "Process", 1);
            w60h_atexit(w60a_bgs_dtor);
            w60h_init_thread_footer(&w60h_bgs_guard);
        }
    }
}

// 0x141E51C00 (1191B)
void BnetBgsLowOnConnect(u32 connId, u32 token) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\core\\bgs_low.cpp";

    w60h_ensure_bgs_tag();
    if (w60h_log_tag_level(&w60h_bgs_tag) <= 1) {
        u32 lvl = w60h_log_global();
        if (w60h_log_sev(lvl) <= 1 && lvl) {
            w60h_ensure_bgs_tag();
            BnetLogBuf60h log{};
            w60h_log_begin(log.hdr, w60h_log_global(), static_cast<i32>(reinterpret_cast<u64>(&w60h_bgs_tag)), 1, kSrc, 441);
            w60h_stream_write(w60h_stream_write(w60h_stream_write(w60h_stream_write(log.body, "|", 1), "event", 5), "=", 1), "on_connect", 10);
            w60h_stream_write(w60h_stream_write(w60h_stream_write(w60h_stream_write(log.body, "|", 1), "method", 6), "=", 1), "OnConnect", 9);
            w60h_stream_u32(w60h_stream_write(w60h_stream_write(w60h_stream_write(log.body, "|", 1), "connection_id", 13), "=", 1), connId);
            w60h_stream_u32(w60h_stream_write(w60h_stream_write(w60h_stream_write(log.body, "|", 1), "token", 5), "=", 1), token);
            w60h_log_end(log.hdr);
        }
    }

    void* mgr = w60h_conn_mgr();
    if ((*static_cast<BnetConnMgrVtbl60h**>(mgr))->getConn(mgr, connId)) {
        BnetConnHdr60h hdr{};
        w60h_hdr_init(&hdr);
        hdr.hasBits |= 4u;
        hdr.token = token;
        BnetConnectReq60h req{};
        w60h_conn_req_init(&req);
        req.hasBits |= 4u;
        req.useBindless = 1;
        w60h_send_connect(connId, &hdr, &req);
        w60h_conn_req_dtor(&req);
        w60h_hdr_dtor(&hdr);
        return;
    }

    w60h_ensure_bgs_tag();
    if (w60h_log_tag_level(&w60h_bgs_tag) <= 1) {
        u32 lvl = w60h_log_global();
        if (w60h_log_sev(lvl) <= 1 && lvl) {
            BnetLogBuf60h log{};
            w60h_log_begin(log.hdr, w60h_log_global(), w60h_get_process_tag(nullptr), 1, kSrc, 451);
            BnetKv60h kv1{ "event", "invalid_connection_id" };
            BnetKv60h kv2{ "method", "OnConnect" };
            BnetKv60h kv3{ "connection_id", &connId };
            BnetKv60h kv4{ "token", &token };
            w60h_kv_u32(w60h_kv_u32(w60h_kv_str(w60h_kv_str(log.hdr, &kv1), &kv2), &kv3), &kv4);
            w60h_log_end(log.hdr);
        }
    }
}

// 0x141E520B0 (708B)
void BnetBgsLowOnDisconnect(u32 connId, u32 status) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\core\\bgs_low.cpp";

    w60h_ensure_bgs_tag();
    if (w60h_log_tag_level(&w60h_bgs_tag) <= 1) {
        u32 lvl = w60h_log_global();
        if (w60h_log_sev(lvl) <= 1 && lvl) {
            w60h_ensure_bgs_tag();
            BnetLogBuf60h log{};
            w60h_log_begin(log.hdr, w60h_log_global(), static_cast<i32>(reinterpret_cast<u64>(&w60h_bgs_tag)), 1, kSrc, 474);
            w60h_stream_write(w60h_stream_write(w60h_stream_write(w60h_stream_write(log.body, "|", 1), "event", 5), "=", 1), "on_disconnect", 13);
            w60h_stream_write(w60h_stream_write(w60h_stream_write(w60h_stream_write(log.body, "|", 1), "method", 6), "=", 1), "OnDisconnect", 12);
            w60h_stream_u32(w60h_stream_write(w60h_stream_write(w60h_stream_write(log.body, "|", 1), "connection_id", 13), "=", 1), connId);
            w60h_stream_u32(w60h_stream_write(w60h_stream_write(w60h_stream_write(log.body, "|", 1), "status", 6), "=", 1), status);
            w60h_log_end(log.hdr);
        }
    }
}

} // namespace wow
