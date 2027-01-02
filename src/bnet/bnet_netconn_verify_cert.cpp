// Battle.net.aurora/src/low/network/network_connection.cpp
// Rebuilt 1-to-1 from 0x141F6BAF0 (937B)

#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct SslFilterVtbl {
    void* slot00[7];
    i32 (*getVerifyError)(void* self, i32 flags); // +0x38
    void* slot40[3];
    bool (*hasCertificate)(void* self);           // +0x58
    bool (*isExpiredOrInvalid)(void* self);       // +0x60
};

struct SslFilterObj {
    const SslFilterVtbl* vtable;
};

struct NetConnSslState {
    u8 pad00[0x48];
    SslFilterObj* sslFilter; // +0x48
};

struct NetConnKvPair {
    const char* key;
    const void* value;
};

struct NetConnLogBuf {
    u8 bytes[0xF0];
};

extern const char g_netconn_ssl_file[];        // 0x1428BBC60
extern const char g_netconn_k_tag[];           // 0x1427C37B4
extern const char g_netconn_k_sep[];           // 0x1426D5BFC
extern const char g_netconn_k_eq[];            // 0x14269E9B0
extern const char g_netconn_k_err_code[];      // 0x1426A2180
extern const char g_netconn_msg_no_cert[];     // 0x1428BBE90
extern const char g_netconn_msg_bad_cert[];    // 0x1428BBEB8
extern const char g_netconn_msg_invalid[];     // 0x1428BBEE8
extern const char g_netconn_msg_no_root_key[]; // 0x1428BBF10

extern "C" void* aurora_log_sink_141e4fa70(void* channel); // 0x141E50670
extern "C" std::int32_t aurora_log_level_1403a9e90(void* logger); // 0x1403AAA90
extern "C" std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern "C" std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t ctx); // 0x141F78DE0
extern "C" void aurora_fs_log_begin_141f77780(void* msg, std::uint32_t ctx, void* logger, std::int32_t level, const char* file, std::int32_t line); // 0x141F78380
extern "C" void* rpc_ostream_write_1402b0160(void* stream, const char* text, std::size_t len); // 0x1402B0D60
extern "C" void* aurora_fs_log_kv_141e4d630(void* msg, const void* kv); // 0x141E4E230
extern "C" void* aurora_log_kv_i32_141e4d7a0(void* msg, const void* kv); // 0x141E4E3A0
extern "C" void aurora_fs_log_end_141f77960(void* msg); // 0x141F78560
extern "C" u8* w96c_bgs_low_opts_141e50690(); // 0x141E50690

static inline bool netconn_should_log(void* logger) {
    if (aurora_log_level_1403a9e90(logger) > 1) {
        return false;
    }
    if (aurora_log_mgr_level_141f781e0(aurora_get_log_mgr_141f2a110()) > 1) {
        return false;
    }
    return aurora_get_log_mgr_141f2a110() != 0;
}

static inline void netconn_log_tag_msg(i32 line, const char* msg, std::size_t msgLen) {
    void* logger = aurora_log_sink_141e4fa70(nullptr);
    if (!netconn_should_log(logger)) {
        return;
    }
    NetConnLogBuf log{};
    aurora_fs_log_begin_141f77780(&log, aurora_get_log_mgr_141f2a110(), logger, 1, g_netconn_ssl_file, line);
    void* s = rpc_ostream_write_1402b0160(&log, g_netconn_k_sep, 1);
    s = rpc_ostream_write_1402b0160(s, g_netconn_k_tag, 5);
    s = rpc_ostream_write_1402b0160(s, g_netconn_k_eq, 1);
    rpc_ostream_write_1402b0160(s, msg, msgLen);
    aurora_fs_log_end_141f77960(&log);
}

// 0x141F6BAF0 (937B) — network_connection verify peer SSL certificate
u32 NetConn_VerifyPeerCertificate(NetConnSslState* self, void* outKeyCtx) {
    if (!self->sslFilter->vtable->hasCertificate(self->sslFilter)) {
        netconn_log_tag_msg(0x437, g_netconn_msg_no_cert, 0x20);
        return 0x3FFu;
    }

    i32 verifyErr = self->sslFilter->vtable->getVerifyError(self->sslFilter, 0);
    if (verifyErr != 0) {
        void* logger = aurora_log_sink_141e4fa70(nullptr);
        if (netconn_should_log(logger)) {
            NetConnLogBuf log{};
            aurora_fs_log_begin_141f77780(&log, aurora_get_log_mgr_141f2a110(), logger, 1, g_netconn_ssl_file, 0x440);
            NetConnKvPair kv1{g_netconn_k_tag, g_netconn_msg_bad_cert};
            void* s = aurora_fs_log_kv_141e4d630(&log, &kv1);
            NetConnKvPair kv2{g_netconn_k_err_code, &verifyErr};
            aurora_log_kv_i32_141e4d7a0(s, &kv2);
            aurora_fs_log_end_141f77960(&log);
        }
        return 0x3FFu;
    }

    if (self->sslFilter->vtable->isExpiredOrInvalid(self->sslFilter)) {
        void* logger = aurora_log_sink_141e4fa70(nullptr);
        if (netconn_should_log(logger)) {
            NetConnLogBuf log{};
            aurora_fs_log_begin_141f77780(&log, aurora_get_log_mgr_141f2a110(), logger, 1, g_netconn_ssl_file, 0x44B);
            NetConnKvPair kv1{g_netconn_k_tag, g_netconn_msg_invalid};
            aurora_fs_log_kv_141e4d630(&log, &kv1);
            aurora_fs_log_end_141f77960(&log);
        }
        return 0x3FFu;
    }

    u32 certErr = 0;
    u8* cfg = w96c_bgs_low_opts_141e50690() + 0x28;
    u64 tagged = *reinterpret_cast<const u64*>(cfg);
    void* verifier = ((tagged & 1u) != 0u) ? reinterpret_cast<void*>(tagged & ~1ULL) : cfg;
    auto** vtbl = *reinterpret_cast<void***>(verifier);
    auto extractKey = reinterpret_cast<bool(*)(void*, void*, u32*)>(vtbl[1]);
    if (!extractKey(verifier, outKeyCtx, &certErr)) {
        netconn_log_tag_msg(0x453, g_netconn_msg_no_root_key, 0x30);
        return 0x3FFu;
    }
    return 0;
}

} // namespace wow
