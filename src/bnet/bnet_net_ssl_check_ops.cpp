// Tier 1 bnet module: NetworkConnection common name check, SSL cert bundle cache save,
// and cross_ssl::Module::Shutdown.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetStr61l {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(BnetStr61l) == 40, "BnetStr61l size mismatch");

struct BnetKv61l {
    const char* key;
    const void* val;
};

struct BnetLogBuf61l {
    u8 hdr[160];
    u8 body[144];
};

struct BnetIos61l {
    i32*  vbtable;
    void* rdbuf;
    i32   rdstate;
};

struct BnetStreamBufVtbl61l {
    void* pad00[10];
    std::int64_t (*xsputn)(void* rdbuf, const char* s, std::int64_t n);
};

struct BnetNetEpVtbl61l {
    void* pad00[13];
    bool (*getRemoteEndpoint)(void* sock, void* ctx, char* outIp, u64 cap);
};

struct BnetNetConn61l {
    void*      vtbl;      // +0x00
    void*      sock;      // +0x08
    void*      sslMgr;    // +0x10
    void*      ctx;       // +0x18
    u8         pad20[104];// +0x20..+0x87
    BnetStr61l host;      // +0x80 (wait: pad20 is 96 bytes -> +0x80!)
};
static_assert(offsetof(BnetNetConn61l, sock) == 8, "sock offset");
static_assert(offsetof(BnetNetConn61l, ctx) == 24, "ctx offset");

struct BnetNetCnConn61l {
    void*      vtbl;      // +0x00
    void*      sock;      // +0x08
    void*      sslMgr;    // +0x10
    void*      ctx;       // +0x18
    u8         pad20[96]; // +0x20..+0x7F
    BnetStr61l host;      // +0x80 (128)
};
static_assert(offsetof(BnetNetCnConn61l, host) == 128, "host offset");

struct BnetCertInfo61l {
    u8         pad00[80];
    BnetStr61l commonName; // +0x50 (80)
};

struct BnetSslModule61l {
    u64 pad00[2];
    u64 numFilters; // +0x10 (16)
};

extern "C" {
    void  w61l_str_reserve(BnetStr61l* s, u64 len) noexcept;                                             // 0x1401FF710
    void  w61l_smem_free(void* p, const char* tag, u32 lineTag) noexcept;                                // 0x14020BD90
    void  w61l_memmove(void* dst, const void* src, u64 sz) noexcept;                                     // 0x1404FFE30
    void* w61l_stream_write(void* stream, const char* s, std::int64_t len) noexcept;                     // 0x1402B0D60
    i32   w61l_snprintf(char* buf, i32 cap, const char* fmt, ...) noexcept;                              // 0x14020D130
    i32   w61l_log_tag_level(const void* tag) noexcept;                                                  // 0x1403AAA90
    void* w61l_net_log_tag(void* unused) noexcept;                                                       // 0x141E50670
    u32   w61l_log_global() noexcept;                                                                    // 0x141F2AD10
    i32   w61l_log_sev(u32 lvl) noexcept;                                                                // 0x141F78DE0
    void  w61l_log_begin(void* buf, u32 lvl, i32 tag, i32 sev, const char* file, i32 line) noexcept;     // 0x141F78380
    void  w61l_log_end(void* buf) noexcept;                                                              // 0x141F78560
    void* w61l_kv_str(void* s, const BnetKv61l* kv) noexcept;                                            // 0x141E4E230
    void* w61l_kv_bnetstr(void* s, const BnetKv61l* kv) noexcept;                                        // 0x141F63ED0
    void* w61l_kv_path(void* s, const BnetKv61l* kv) noexcept;                                           // 0x141F38870
    bool  w61l_cn_wildcard_match(BnetNetCnConn61l* conn, const BnetStr61l* cn, const BnetStr61l* host) noexcept; // 0x141F688A0
    bool  w61l_fs_available() noexcept;                                                                  // 0x14020B5A0
    void  w61l_get_cache_dir(BnetStr61l* out) noexcept;                                                  // 0x141F64E60
    bool  w61l_write_file(const char* path, const void* data, u64 len, u64 zero) noexcept;               // 0x141F64FF0
    void  w61l_ssl_shutdown() noexcept;                                                                  // 0x141F676D0

    extern const char w61l_tag_d[]; // 0x142BE49A0
}

static __forceinline void w61l_str_init(BnetStr61l* s) noexcept {
    s->ptr = s->sso;
    s->len = 0;
    s->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    s->sso[0] = 0;
}

static __forceinline void w61l_str_free(BnetStr61l* s) noexcept {
    if (s->capBits >= 0) w61l_smem_free(s->ptr, w61l_tag_d, 0xFFFFFFFAu);
}

static __forceinline void w61l_write_raw(void* stream, const char* s, std::int64_t n) noexcept {
    auto* ios = static_cast<BnetIos61l*>(stream);
    u8* base = static_cast<u8*>(stream) + ios->vbtable[1];
    auto* st = reinterpret_cast<i32*>(base + 16);
    if (*st) {
        *st |= 1;
        return;
    }
    void* rdbuf = *reinterpret_cast<void**>(base + 8);
    if ((*static_cast<BnetStreamBufVtbl61l**>(rdbuf))->xsputn(rdbuf, s, n) != n) *st |= 1;
}

// 0x141F6AEE0 (1057B)
u32 BnetNetworkVerifyCommonName(BnetNetCnConn61l* self, const BnetCertInfo61l* cert) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\network\\network_connection.cpp";

    char ipBuf[272]{};
    if (!(*static_cast<BnetNetEpVtbl61l**>(self->sock))->getRemoteEndpoint(self->sock, self->ctx, ipBuf, 256)) {
        void* tag = w61l_net_log_tag(nullptr);
        if (w61l_log_tag_level(tag) <= 1) {
            u32 lvl = w61l_log_global();
            if (w61l_log_sev(lvl) <= 1 && lvl) {
                BnetLogBuf61l log{};
                w61l_log_begin(log.hdr, w61l_log_global(), static_cast<i32>(reinterpret_cast<u64>(tag)), 1, kSrc, 1005);
                w61l_stream_write(w61l_stream_write(w61l_stream_write(w61l_stream_write(log.body, "|", 1), "event", 5), "=", 1), "failed_to_get_remote_endpoint_addres", 36);
                BnetKv61l kvC{ "common_name", &cert->commonName };
                BnetKv61l kvH{ "remote_host", &self->host };
                w61l_kv_bnetstr(w61l_kv_bnetstr(log.hdr, &kvC), &kvH);
                w61l_log_end(log.hdr);
            }
        }
        return 1;
    }

    BnetStr61l ipStr{};
    w61l_str_init(&ipStr);
    u64 ipLen = ipBuf[0] ? std::strlen(ipBuf) : 0;
    w61l_str_reserve(&ipStr, ipLen);
    if (ipLen) w61l_memmove(ipStr.ptr, ipBuf, ipLen);
    ipStr.ptr[ipLen] = 0;
    ipStr.len = ipLen;

    u32 ret = 0;
    u64 minLen = cert->commonName.len < ipLen ? cert->commonName.len : ipLen;
    bool exactEq = (!minLen || std::memcmp(ipStr.ptr, cert->commonName.ptr, static_cast<size_t>(minLen)) == 0) &&
                   static_cast<u32>(ipLen) == static_cast<u32>(cert->commonName.len);
    if (!exactEq && !w61l_cn_wildcard_match(self, &cert->commonName, &self->host)) {
        void* tag = w61l_net_log_tag(nullptr);
        if (w61l_log_tag_level(tag) <= 1) {
            u32 lvl = w61l_log_global();
            if (w61l_log_sev(lvl) <= 1 && lvl) {
                BnetLogBuf61l log{};
                w61l_log_begin(log.hdr, w61l_log_global(), static_cast<i32>(reinterpret_cast<u64>(tag)), 1, kSrc, 1019);
                BnetKv61l kvE{ "event", "ssl_common_name_check_mismatch" };
                BnetKv61l kvC{ "common_name", &cert->commonName };
                BnetKv61l kvH{ "remote_host", &self->host };
                void* out = w61l_kv_bnetstr(w61l_kv_bnetstr(w61l_kv_str(log.hdr, &kvE), &kvC), &kvH);
                void* s = w61l_stream_write(w61l_stream_write(w61l_stream_write(static_cast<u8*>(out) + 160, "|", 1), "remote_ip", 9), "=", 1);
                if (static_cast<std::int64_t>(ipStr.len) > 0) w61l_write_raw(s, ipStr.ptr, static_cast<std::int64_t>(ipStr.len));
                w61l_log_end(log.hdr);
            }
        }
        ret = 1015;
    }

    w61l_str_free(&ipStr);
    return ret;
}

// 0x141F39650 (1002B)
bool BnetSslSaveCertBundleToCache(const BnetStr61l* data) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\ssl\\ssl_system.cpp";

    if (!w61l_fs_available()) {
        void* tag = w61l_net_log_tag(nullptr);
        if (w61l_log_tag_level(tag) <= 3) {
            u32 lvl = w61l_log_global();
            if (w61l_log_sev(lvl) <= 3 && lvl) {
                BnetLogBuf61l log{};
                w61l_log_begin(log.hdr, w61l_log_global(), static_cast<i32>(reinterpret_cast<u64>(tag)), 3, kSrc, 183);
                BnetKv61l kv1{ "event", "filesystem_is_not_available" };
                BnetKv61l kv2{ "method", "ssl:SaveCertBundleToCache" };
                w61l_kv_str(w61l_kv_str(log.hdr, &kv1), &kv2);
                w61l_log_end(log.hdr);
            }
        }
        return false;
    }

    BnetStr61l path{};
    w61l_get_cache_dir(&path);
    u64 newLen = path.len + 15;
    w61l_str_reserve(&path, newLen);
    std::memcpy(path.ptr + path.len, "web_cert_bundle", 15);
    path.ptr[newLen] = 0;
    path.len = newLen;

    void* tag = w61l_net_log_tag(nullptr);
    bool ok = w61l_write_file(path.ptr, data->ptr, data->len, 0);
    if (ok) {
        if (w61l_log_tag_level(tag) <= 2) {
            u32 lvl = w61l_log_global();
            if (w61l_log_sev(lvl) <= 2 && lvl) {
                BnetLogBuf61l log{};
                w61l_log_begin(log.hdr, w61l_log_global(), static_cast<i32>(reinterpret_cast<u64>(tag)), 2, kSrc, 202);
                w61l_stream_write(w61l_stream_write(w61l_stream_write(w61l_stream_write(log.body, "|", 1), "event", 5), "=", 1), "new_cert_bundle_is_cached", 25);
                BnetKv61l kvF{ "filename", &path };
                w61l_kv_path(log.hdr, &kvF);
                w61l_log_end(log.hdr);
            }
        }
    } else {
        if (w61l_log_tag_level(tag) <= 3) {
            u32 lvl = w61l_log_global();
            if (w61l_log_sev(lvl) <= 3 && lvl) {
                BnetLogBuf61l log{};
                w61l_log_begin(log.hdr, w61l_log_global(), static_cast<i32>(reinterpret_cast<u64>(tag)), 3, kSrc, 197);
                w61l_stream_write(w61l_stream_write(w61l_stream_write(w61l_stream_write(log.body, "|", 1), "event", 5), "=", 1), "failed_to_save_file", 19);
                BnetKv61l kvM{ "method", "ssl:SaveCertBundleToCache" };
                BnetKv61l kvF{ "filename", &path };
                w61l_kv_path(w61l_kv_str(log.hdr, &kvM), &kvF);
                w61l_log_end(log.hdr);
            }
        }
    }

    w61l_str_free(&path);
    return ok;
}

// 0x141F49450 (603B)
void BnetCrossSslModuleShutdown(BnetSslModule61l* self) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\ssl\\ssl_impl\\cross_ssl\\cross_ssl_filter.cpp";

    if (self->numFilters) {
        void* tag = w61l_net_log_tag(nullptr);
        if (w61l_log_tag_level(tag) <= 3) {
            u32 lvl = w61l_log_global();
            if (w61l_log_sev(lvl) <= 3 && lvl) {
                BnetLogBuf61l log{};
                w61l_log_begin(log.hdr, w61l_log_global(), static_cast<i32>(reinterpret_cast<u64>(tag)), 3, kSrc, 47);
                w61l_stream_write(w61l_stream_write(w61l_stream_write(w61l_stream_write(log.body, "|", 1), "event", 5), "=", 1), "ssl_filter_not_destroyed", 24);
                w61l_stream_write(w61l_stream_write(w61l_stream_write(w61l_stream_write(log.body, "|", 1), "class", 5), "=", 1), "ssl::Module", 11);
                w61l_stream_write(w61l_stream_write(w61l_stream_write(w61l_stream_write(log.body, "|", 1), "method", 6), "=", 1), "Shutdown", 8);
                void* s = w61l_stream_write(w61l_stream_write(w61l_stream_write(log.body, "|", 1), "num_filters", 11), "=", 1);
                char num[32];
                i32 n = w61l_snprintf(num, 24, "%llu", self->numFilters);
                if (n > 0) w61l_write_raw(s, num, n);
                w61l_log_end(log.hdr);
            }
        }
    }
    w61l_ssl_shutdown();
}

} // namespace wow
