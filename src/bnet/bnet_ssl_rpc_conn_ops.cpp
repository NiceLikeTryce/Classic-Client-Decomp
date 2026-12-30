// Tier 1 bnet module: SSL init, cert bundle verification, RPC ConnectionManager, and bgs_low.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetSmallStr3 {
    char* ptr;     // +0x00
    u64   len;     // +0x08
    u64   capBits; // +0x10
    char  sso[16]; // +0x18
};
static_assert(sizeof(BnetSmallStr3) == 40, "BnetSmallStr3 size mismatch");

struct BnetSslHashNode {
    BnetSslHashNode* next; // +0x00
};

struct BnetSslCtxObj {
    u64               bucketCount; // +0x00
    BnetSslHashNode** buckets;     // +0x08
    u64               size;        // +0x10
    f32               maxLoad;     // +0x18
    u32               pad1C;       // +0x1C
    u8                filterMap[96]; // +0x20
    u64               reserved80;  // +0x80
};
static_assert(sizeof(BnetSslCtxObj) == 136, "BnetSslCtxObj size mismatch");

struct BnetBgsLowOpts {
    u8            pad00[88]; // +0x00
    BnetSmallStr3 certPath;  // +0x58
};
static_assert(offsetof(BnetBgsLowOpts, certPath) == 0x58, "BnetBgsLowOpts::certPath offset mismatch");

struct BnetLogRec3 {
    u8 header[160]; // +0x00
    u8 stream[192]; // +0xA0
};
static_assert(offsetof(BnetLogRec3, stream) == 160, "BnetLogRec3::stream offset mismatch");

struct BnetCertEntry {
    BnetSmallStr3 subject; // +0x00
    BnetSmallStr3 issuer;  // +0x28
    BnetSmallStr3 cn;      // +0x50
};
static_assert(sizeof(BnetCertEntry) == 120, "BnetCertEntry size mismatch");
static_assert(offsetof(BnetCertEntry, cn) == 80, "BnetCertEntry::cn offset mismatch");

struct BnetCertVec {
    BnetCertEntry* data;    // +0x00
    u64            count;   // +0x08
    std::int64_t   capBits; // +0x10
};
static_assert(sizeof(BnetCertVec) == 24, "BnetCertVec size mismatch");

struct BnetNetConnObj {
    u8            pad00[72];    // +0x00
    void*         sslStream;    // +0x48
    u32*          dlErrorPtr;   // +0x50
    u8            pad58[56];    // +0x58
    BnetSmallStr3 remoteHost;   // +0x90 -> wait check offset 128!
};
struct BnetNetConnLayout {
    u8            pad00[72];    // +0x00
    void*         sslStream;    // +0x48
    u32*          dlErrorPtr;   // +0x50
    u8            pad58[40];    // +0x58
    BnetSmallStr3 remoteHost;   // +0x80
    u8            padA8[8];     // +0xA8
    void*         certMgr;      // +0xB0
    u8            padB8;        // +0xB8
    bool          bundleReady;  // +0xB9
};
static_assert(offsetof(BnetNetConnLayout, remoteHost) == 128, "BnetNetConnLayout::remoteHost offset mismatch");
static_assert(offsetof(BnetNetConnLayout, certMgr) == 176, "BnetNetConnLayout::certMgr offset mismatch");
static_assert(offsetof(BnetNetConnLayout, bundleReady) == 185, "BnetNetConnLayout::bundleReady offset mismatch");

struct BnetRpcConnEntry {
    void* vftable;    // +0x00
    u32   pad08;      // +0x08
    u32   state;      // +0x0C
    u8    pad10[360]; // +0x10
    u8    statusQ[8]; // +0x178
};
static_assert(offsetof(BnetRpcConnEntry, state) == 12, "BnetRpcConnEntry::state offset mismatch");
static_assert(offsetof(BnetRpcConnEntry, statusQ) == 376, "BnetRpcConnEntry::statusQ offset mismatch");

struct BnetRpcConnMapNode {
    BnetRpcConnMapNode* next; // +0x00
    u32                 id;   // +0x08
    u32                 padC; // +0x0C
    BnetRpcConnEntry*   conn; // +0x10
};

struct BnetRpcConnMgr {
    u8                   pad00[8];    // +0x00
    u64                  bucketCount; // +0x08
    BnetRpcConnMapNode** buckets;     // +0x10
};
static_assert(offsetof(BnetRpcConnMgr, buckets) == 16, "BnetRpcConnMgr::buckets offset mismatch");

static __forceinline u32 w59b_fnv1a_tail(const char* srcFilePath) noexcept {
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

static __forceinline u64 w59b_mix_u32(u32 x) noexcept {
    u64 h = 0xFF51AFD7ED558CCDULL * x;
    h = 0xC4CEB9FE1A85EC53ULL * (h ^ (h >> 33));
    return (h >> 33) ^ h;
}

extern "C" {
    void* w59b_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;     // 0x14020ACE0
    void  w59b_smem_free_tag(void* p, const char* typeTag, u32 lineTag) noexcept;                  // 0x14020BD90
    void  w59b_smem_free_sized(void* p, size_t sz) noexcept;                                       // 0x14020AE60
    int   w59b_log_level(void* logger) noexcept;                                                   // 0x1403AAA90
    u32   w59b_get_log_ctx() noexcept;                                                             // 0x141F2AD10
    int   w59b_ctx_level(u32 ctx) noexcept;                                                        // 0x141F78DE0
    void* w59b_get_ssl_logger(u32 ctx) noexcept;                                                   // 0x141E50670
    void* w59b_get_mgr_logger(u32 ctx) noexcept;                                                   // 0x141F341C0
    void  w59b_log_begin(BnetLogRec3* rec, u32 ctx, void* logger, int lvl, const char* file, int line) noexcept; // 0x141F78380
    void* w59b_log_kv_str(void* rec, const void* pair) noexcept;                                   // 0x141E4E230
    void* w59b_log_kv_u32(void* rec, const void* pair) noexcept;                                   // 0x141E4E3A0
    void* w59b_log_kv_bstr(void* rec, const void* pair) noexcept;                                  // 0x141F63ED0
    void* w59b_stream_write(void* stream, const char* s, u64 len) noexcept;                        // 0x1402B0D60
    void  w59b_stream_u32(void* stream, u32 val) noexcept;                                         // 0x141BAC640
    void  w59b_stream_u64(void* stream, u64 val) noexcept;                                         // 0x1403668C0
    void  w59b_log_end(BnetLogRec3* rec) noexcept;                                                 // 0x141F78560

    void  w59b_ssl_filter_map_ctor(void* p) noexcept;                                              // 0x141F45140
    void  w59b_ssl_filter_map_dtor(void* p) noexcept;                                              // 0x141E64820
    BnetBgsLowOpts* w59b_get_default_opts() noexcept;                                              // 0x141E50690
    bool  w59b_ssl_set_cert_bundle(const BnetSmallStr3* bundle) noexcept;                          // 0x141F39A40
    BnetSmallStr3* w59b_ssl_get_default_bundle(BnetSmallStr3* out) noexcept;                       // 0x141F391C0
    void  w59b_ssl_cleanup_module() noexcept;                                                      // 0x141F49450
    u32   w59b_ssl_init_module(BnetSslCtxObj* ctx) noexcept;                                       // 0x141F491A0
    i32   w59b_fmt_u32(void* buf, i32 cap, const char* fmt, u32 val) noexcept;                     // 0x14020D130

    void* w59b_cert_get_store() noexcept;                                                          // 0x141F390A0
    u64   w59b_cert_get_size(void* store) noexcept;                                                // 0x140518E20
    u64   w59b_cert_get_ptr(void* store) noexcept;                                                 // 0x14038F290
    BnetSmallStr3* w59b_cert_get_info(void* store, BnetSmallStr3* out) noexcept;                   // 0x141F45B30
    void  w59b_net_fail(BnetNetConnLayout* conn, u32 errCode) noexcept;                            // 0x141F68820
    u32   w59b_net_check_cert_host(BnetNetConnLayout* conn, const BnetCertEntry* cert) noexcept;   // 0x141F6AEE0
    u32   w59b_net_handle_cert_err(BnetNetConnLayout* conn, BnetCertVec* chain) noexcept;          // 0x141F6BAF0
    u32   w59b_net_handle_cert_ok(BnetNetConnLayout* conn, const BnetCertEntry* cert) noexcept;    // 0x141F6B310

    u64   w59b_conn_queue_count(void* statusQ) noexcept;                                           // 0x141F5C840
    void  w59b_conn_erase_node(void* mapPtr, void* itOut, void* itIn) noexcept;                    // 0x141F35520
    void* w59b_bgs_get_conn_mgr() noexcept;                                                        // 0x141F358D0
    void  w59b_bgs_destroy_conn(void* mgr, u32 connId) noexcept;                                   // 0x141F34E00

    extern BnetSslCtxObj* g_w59b_ssl_ctx;                                                          // 0x14329D8B0
    extern u8             g_w59b_mgr_logger[16];                                                   // 0x14329D890
    extern u8             g_w59b_bgs_logger[16];                                                   // 0x14329BE08
}

static void w59b_ssl_free_ctx() noexcept {
    BnetSslCtxObj* ctx = g_w59b_ssl_ctx;
    if (!ctx) return;
    w59b_ssl_filter_map_dtor(ctx->filterMap);
    if (ctx->buckets) {
        for (u64 i = 0; i < ctx->bucketCount; ++i) {
            BnetSslHashNode* n = ctx->buckets[i];
            while (n) {
                BnetSslHashNode* nxt = n->next;
                w59b_smem_free_tag(n, ".?AU?$chained_hash_node@U?$pair@$$CBIPEAVSSLFilter@ssl@bgs@@@blz@@@blz@@", 0xFFFFFFFAu);
                n = nxt;
            }
        }
        w59b_smem_free_tag(ctx->buckets, ".PEAU?$chained_hash_node@U?$pair@$$CBIPEAVSSLFilter@ssl@bgs@@@blz@@@blz@@", 0xFFFFFFFAu);
        ctx->buckets = nullptr;
    }
    w59b_smem_free_sized(ctx, sizeof(BnetSslCtxObj));
    g_w59b_ssl_ctx = nullptr;
}

extern "C" {

// 0x141E64BD0 (1392B)
u32 BnetSslInitialize() noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\ssl\\ssl.cpp";
    if (g_w59b_ssl_ctx) return 0;

    auto* ctx = static_cast<BnetSslCtxObj*>(
        w59b_smem_alloc(sizeof(BnetSslCtxObj), 11, kFile, w59b_fnv1a_tail(kFile), 43));
    if (ctx) {
        ctx->bucketCount = 8;
        ctx->buckets = nullptr;
        ctx->size = 0;
        ctx->maxLoad = 1.0f;
        w59b_ssl_filter_map_ctor(ctx->filterMap);
        ctx->reserved80 = 0;
    }
    g_w59b_ssl_ctx = ctx;

    BnetBgsLowOpts* opts = w59b_get_default_opts();
    bool certOk = false;
    if (opts->certPath.len) {
        certOk = w59b_ssl_set_cert_bundle(&opts->certPath);
    } else {
        void* logger = w59b_get_ssl_logger(0);
        if (w59b_log_level(logger) <= 3) {
            u32 lctx = w59b_get_log_ctx();
            if (w59b_ctx_level(lctx) <= 3 && lctx) {
                BnetLogRec3 rec{};
                w59b_log_begin(&rec, lctx, logger, 3, kFile, 55);
                const char* ev[2] = {"event", "using_default_cert_bundle"};
                const char* md[2] = {"method", "ssl::Initialize"};
                w59b_log_kv_str(w59b_log_kv_str(&rec, ev), md);
                w59b_log_end(&rec);
            }
        }
        BnetSmallStr3 defBundle{};
        w59b_ssl_get_default_bundle(&defBundle);
        certOk = w59b_ssl_set_cert_bundle(&defBundle);
        if (static_cast<std::int64_t>(defBundle.capBits) >= 0)
            w59b_smem_free_tag(defBundle.ptr, ".E", 0xFFFFFFFAu);
    }

    if (!certOk) {
        void* logger = w59b_get_ssl_logger(0);
        if (w59b_log_level(logger) <= 4) {
            u32 lctx = w59b_get_log_ctx();
            if (w59b_ctx_level(lctx) <= 4 && lctx) {
                BnetLogRec3 rec{};
                w59b_log_begin(&rec, lctx, logger, 4, kFile, 62);
                const char* ev[2] = {"event", "failed_to_set_cert_bundle"};
                const char* md[2] = {"method", "ssl::Initialize"};
                w59b_log_kv_str(w59b_log_kv_str(&rec, ev), md);
                w59b_log_end(&rec);
            }
        }
        if (g_w59b_ssl_ctx) {
            w59b_ssl_cleanup_module();
            w59b_ssl_free_ctx();
        }
        return 1019u;
    }

    u32 initErr = w59b_ssl_init_module(g_w59b_ssl_ctx);
    if (!initErr) return 0;

    void* logger = w59b_get_ssl_logger(0);
    if (w59b_log_level(logger) <= 4) {
        u32 lctx = w59b_get_log_ctx();
        if (w59b_ctx_level(lctx) <= 4 && lctx) {
            BnetLogRec3 rec{};
            w59b_log_begin(&rec, lctx, logger, 4, kFile, 71);
            w59b_stream_write(rec.stream, "|event=failed_to_initialize_ssl_module", 38);
            const char* md[2] = {"method", "ssl::Initialize"};
            auto* r = static_cast<BnetLogRec3*>(w59b_log_kv_str(&rec, md));
            w59b_stream_write(r->stream, "|error=", 7);
            char numBuf[24]{};
            i32 n = w59b_fmt_u32(numBuf, 24, "%u", initErr);
            if (n > 0) w59b_stream_write(r->stream, numBuf, static_cast<u64>(n));
            w59b_log_end(&rec);
        }
    }
    w59b_ssl_free_ctx();
    return initErr;
}

// 0x141F699E0 (1113B)
void BnetOnCertBundleDownloadComplete(BnetNetConnLayout* conn, u32 certErr, u32 urlErr) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\network\\network_connection.cpp";
    *conn->dlErrorPtr = 0;
    conn->bundleReady = true;
    void* logger = w59b_get_ssl_logger(0);
    const i32 lvl = w59b_log_level(logger);

    if (urlErr) {
        if (lvl <= 3) {
            u32 lctx = w59b_get_log_ctx();
            if (w59b_ctx_level(lctx) <= 3 && lctx) {
                BnetLogRec3 rec{};
                w59b_log_begin(&rec, lctx, logger, 3, kFile, 1431);
                const char* ev[2] = {"event", "url_downloader_callback_returned_error"};
                const char* md[2] = {"method", "OnCertBundleDownloadComplete"};
                auto* r = static_cast<BnetLogRec3*>(w59b_log_kv_str(w59b_log_kv_str(&rec, ev), md));
                w59b_stream_write(r->stream, "|error_cert=", 12);
                w59b_stream_u32(r->stream, certErr);
                w59b_stream_write(r->stream, "|error_url=", 11);
                w59b_stream_u32(r->stream, urlErr);
                w59b_log_end(&rec);
            }
        }
        w59b_net_fail(conn, 1021u);
        return;
    }

    if (lvl <= 2) {
        u32 lctx = w59b_get_log_ctx();
        if (w59b_ctx_level(lctx) <= 2 && lctx) {
            BnetLogRec3 rec{};
            w59b_log_begin(&rec, lctx, logger, 2, kFile, 1436);
            const char* ev[2] = {"event", "an_emergency_cert_bundle_downloaded"};
            w59b_log_kv_str(&rec, ev);
            w59b_log_end(&rec);
        }
    }

    auto** cmVt = *reinterpret_cast<void***>(conn->certMgr);
    const auto* bundle = reinterpret_cast<const BnetSmallStr3*(*)(void*)>(cmVt[3])(conn->certMgr);
    if (!w59b_ssl_set_cert_bundle(bundle)) {
        if (w59b_log_level(logger) <= 3) {
            u32 lctx = w59b_get_log_ctx();
            if (w59b_ctx_level(lctx) <= 3 && lctx) {
                BnetLogRec3 rec{};
                w59b_log_begin(&rec, lctx, logger, 3, kFile, 1444);
                const char* ev[2] = {"event", "ssl_set_new_cert_bundle_failed"};
                const char* md[2] = {"method", "OnCertBundleDownloadComplete"};
                w59b_log_kv_str(w59b_log_kv_str(&rec, ev), md);
                w59b_log_end(&rec);
            }
        }
        return;
    }

    void* store = w59b_cert_get_store();
    u64 sz = w59b_cert_get_size(store);
    u64 ptr = w59b_cert_get_ptr(store);
    auto** sslVt = *reinterpret_cast<void***>(conn->sslStream);
    reinterpret_cast<void(*)(void*, u64, u64)>(sslVt[13])(conn->sslStream, ptr, sz);

    if (w59b_log_level(logger) <= 2) {
        u32 lctx = w59b_get_log_ctx();
        if (w59b_ctx_level(lctx) <= 2 && lctx) {
            BnetLogRec3 rec{};
            w59b_log_begin(&rec, lctx, logger, 2, kFile, 1454);
            w59b_stream_write(rec.stream, "|event=an_emergency_cert_bundle_is_ready", 40);
            BnetSmallStr3 info{};
            w59b_cert_get_info(w59b_cert_get_store(), &info);
            const void* kv[2] = {"cert_bundle_info", &info};
            w59b_log_kv_bstr(&rec, kv);
            if (static_cast<std::int64_t>(info.capBits) >= 0)
                w59b_smem_free_tag(info.ptr, ".D", 0xFFFFFFFAu);
            w59b_log_end(&rec);
        }
    }
}

// 0x141F6B6E0 (1026B)
u32 BnetVerifySslCertChain(BnetNetConnLayout* conn) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\network\\network_connection.cpp";
    BnetCertVec chain{};
    auto** sslVt = *reinterpret_cast<void***>(conn->sslStream);
    reinterpret_cast<void(*)(void*, BnetCertVec*)>(sslVt[8])(conn->sslStream, &chain);
    u32 res = 0;

    if (!chain.count) {
        void* logger = w59b_get_ssl_logger(0);
        if (w59b_log_level(logger) <= 1) {
            u32 lctx = w59b_get_log_ctx();
            if (w59b_ctx_level(lctx) <= 1 && lctx) {
                BnetLogRec3 rec{};
                w59b_log_begin(&rec, lctx, logger, 1, kFile, 956);
                const char* ev[2] = {"event", "no_peer_certificate_for_ssl_connection"};
                const void* rh[2] = {"remote_host", &conn->remoteHost};
                w59b_log_kv_bstr(w59b_log_kv_str(&rec, ev), rh);
                w59b_log_end(&rec);
            }
        }
        res = 1013u;
    } else if (!chain.data[0].cn.len) {
        void* logger = w59b_get_ssl_logger(0);
        if (w59b_log_level(logger) <= 1) {
            u32 lctx = w59b_get_log_ctx();
            if (w59b_ctx_level(lctx) <= 1 && lctx) {
                BnetLogRec3 rec{};
                w59b_log_begin(&rec, lctx, logger, 1, kFile, 966);
                w59b_stream_write(rec.stream, "|event=no_ssl_common_name_for_certificate", 41);
                const void* rh[2] = {"remote_host", &conn->remoteHost};
                w59b_log_kv_bstr(&rec, rh);
                w59b_log_end(&rec);
            }
        }
        res = 1014u;
    } else {
        res = w59b_net_check_cert_host(conn, &chain.data[0]);
        if (!res) {
            u32 verifyRes = reinterpret_cast<u32(*)(void*, u32)>(sslVt[7])(conn->sslStream, 1u);
            if (verifyRes) {
                void* logger = w59b_get_ssl_logger(0);
                if (w59b_log_level(logger) <= 1) {
                    u32 lctx = w59b_get_log_ctx();
                    if (w59b_ctx_level(lctx) <= 1 && lctx) {
                        BnetLogRec3 rec{};
                        w59b_log_begin(&rec, lctx, logger, 1, kFile, 1066);
                        const char* ev[2] = {"event", "ssl_cert_chain_bundle_verification_failed"};
                        const void* rv[2] = {"result", &verifyRes};
                        w59b_log_kv_u32(w59b_log_kv_str(&rec, ev), rv);
                        w59b_log_end(&rec);
                    }
                }
                res = w59b_net_handle_cert_err(conn, &chain);
            } else {
                res = w59b_net_handle_cert_ok(conn, &chain.data[0]);
            }
        }
    }

    for (u64 i = 0; i < chain.count; ++i) {
        if (static_cast<std::int64_t>(chain.data[i].cn.capBits) >= 0)
            w59b_smem_free_tag(chain.data[i].cn.ptr, ".D", 0xFFFFFFFAu);
        if (static_cast<std::int64_t>(chain.data[i].issuer.capBits) >= 0)
            w59b_smem_free_tag(chain.data[i].issuer.ptr, ".D", 0xFFFFFFFAu);
        if (static_cast<std::int64_t>(chain.data[i].subject.capBits) >= 0)
            w59b_smem_free_tag(chain.data[i].subject.ptr, ".D", 0xFFFFFFFAu);
    }
    if (chain.capBits >= 0)
        w59b_smem_free_tag(chain.data, ".?AVCertificate@ssl@bgs@@", 0xFFFFFFFAu);
    return res;
}

// 0x141F33C40 (1253B)
void BnetRpcConnMgrDestroyConnection(BnetRpcConnMgr* mgr, u32 connId) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_connection_manager.cpp";
    if (!mgr->buckets) return;
    u64 idx = w59b_mix_u32(connId) & (mgr->bucketCount - 1);
    BnetRpcConnMapNode* cur = mgr->buckets[idx];
    while (cur && cur->id != connId) cur = cur->next;
    if (!cur) return;

    BnetRpcConnEntry* conn = cur->conn;
    struct MapIter { BnetRpcConnMapNode* node; BnetRpcConnMapNode** bucket; BnetRpcConnMapNode** end; } it{
        cur, &mgr->buckets[idx], &mgr->buckets[mgr->bucketCount]
    };

    if (conn->state != 5u && w59b_log_level(g_w59b_mgr_logger) <= 3) {
        u32 lctx = w59b_get_log_ctx();
        if (w59b_ctx_level(lctx) <= 3 && lctx) {
            BnetLogRec3 rec{};
            w59b_log_begin(&rec, lctx, w59b_get_mgr_logger(0), 3, kFile, 137);
            w59b_stream_write(rec.stream, "|event=rpc_connection_not_disconnected", 38);
            const char* cl[2] = {"class", "rpc::ConnectionManager"};
            const char* md[2] = {"method", "DestroyConnection"};
            auto* r = static_cast<BnetLogRec3*>(w59b_log_kv_str(w59b_log_kv_str(&rec, cl), md));
            w59b_stream_write(r->stream, "|connectionId=", 14);
            w59b_stream_u32(r->stream, connId);
            w59b_log_end(&rec);
        }
    }

    u64 pending = w59b_conn_queue_count(conn->statusQ);
    if (pending && w59b_log_level(g_w59b_mgr_logger) <= 3) {
        u32 lctx = w59b_get_log_ctx();
        if (w59b_ctx_level(lctx) <= 3 && lctx) {
            BnetLogRec3 rec{};
            w59b_log_begin(&rec, lctx, w59b_get_mgr_logger(0), 3, kFile, 149);
            w59b_stream_write(rec.stream, "|event=rpc_connection_status_queue_not_empty", 44);
            const char* cl[2] = {"class", "rpc::ConnectionManager"};
            const char* md[2] = {"method", "DestroyConnection"};
            auto* r = static_cast<BnetLogRec3*>(w59b_log_kv_str(w59b_log_kv_str(&rec, cl), md));
            w59b_stream_write(r->stream, "|numPendingEvents=", 18);
            w59b_stream_u64(r->stream, pending);
            w59b_log_end(&rec);
        }
    }

    auto** vt = *reinterpret_cast<void***>(conn);
    reinterpret_cast<void(*)(BnetRpcConnEntry*, u32)>(vt[2])(conn, 1u);
    MapIter out{};
    w59b_conn_erase_node(&mgr->bucketCount, &out, &it);
}

// 0x141E4FD80 (633B)
void BnetBgsLowDestroyConnection(u32 connId) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\core\\bgs_low.cpp";
    if (w59b_log_level(g_w59b_bgs_logger) <= 1) {
        u32 lctx = w59b_get_log_ctx();
        if (w59b_ctx_level(lctx) <= 1 && lctx) {
            BnetLogRec3 rec{};
            w59b_log_begin(&rec, lctx, g_w59b_bgs_logger, 1, kFile, 747);
            w59b_stream_write(rec.stream, "|event=destroy_connection_called|method=DestroyConnection|connection_id=", 72);
            w59b_stream_u32(rec.stream, connId);
            w59b_log_end(&rec);
        }
    }
    w59b_bgs_destroy_conn(w59b_bgs_get_conn_mgr(), connId);
}

} // extern "C"
} // namespace wow
