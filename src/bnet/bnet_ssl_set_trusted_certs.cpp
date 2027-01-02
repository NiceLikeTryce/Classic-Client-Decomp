// Battle.net.aurora/src/low/ssl/ssl_system.cpp
// Rebuilt 1-to-1 from 0x141F39A40 (1,064B)

#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct SslEndpointList {
    u64 pad00;
    u64 count; // +0x08
};

struct SslSystemSingleton {
    u8 pad00[0x20];
    u8 certStore[0x10]; // +0x20
};

struct SslInlineStr {
    char* data;
    u64 len;
    u64 capAndFlag;
    char inlineBuf[16];
};

struct SslKvPair {
    const char* key;
    const void* value;
};

struct SslLogBuf {
    u8 bytes[0xF0];
};

extern SslSystemSingleton* g_ssl_system_14329d8b0; // 0x14329D8B0
extern const char g_ssl_file_1428b74a0[];          // 0x1428B74A0
extern const char g_ssl_k_tag_1427c37b4[];         // 0x1427C37B4
extern const char g_ssl_k_file_1426e8174[];        // 0x1426E8174
extern const char g_ssl_k_sep_1426d5bfc[];         // 0x1426D5BFC
extern const char g_ssl_k_eq_14269e9b0[];          // 0x14269E9B0
extern const char g_ssl_k_ctx_1428b7550[];         // 0x1428B7550
extern const char g_ssl_k_count_1428b7590[];       // 0x1428B7590
extern const char g_ssl_msg_no_sys_1428b7500[];    // 0x1428B7500
extern const char g_ssl_msg_bad_fmt_1428b7568[];   // 0x1428B7568
extern const char g_ssl_msg_load_fail_1428b75a0[]; // 0x1428B75A0
extern const char g_ssl_fmt_u64_1426a5034[];       // 0x1426A5034
extern const char g_ssl_free_tag_142be55a0[];      // 0x142BE55A0

extern "C" void* aurora_log_sink_141e4fa70(void* channel); // 0x141E50670
extern "C" std::int32_t aurora_log_level_1403a9e90(void* logger); // 0x1403AAA90
extern "C" std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern "C" std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t ctx); // 0x141F78DE0
extern "C" void aurora_fs_log_begin_141f77780(void* msg, std::uint32_t ctx, void* logger, std::int32_t level, const char* file, std::int32_t line); // 0x141F78380
extern "C" void* aurora_fs_log_kv_141e4d630(void* msg, const void* kv); // 0x141E4E230
extern "C" void aurora_fs_log_end_141f77960(void* msg); // 0x141F78560
extern "C" void* rpc_ostream_write_1402b0160(void* stream, const char* text, std::size_t len); // 0x1402B0D60
extern "C" void ssl_store_reset_141f452a0(void* store); // 0x141F452A0
extern "C" bool ssl_encode_certs_141f63c70(const SslEndpointList* list, SslInlineStr* out); // 0x141F63C70
extern "C" bool ssl_store_load_pem_141f45d90(void* store, const SslInlineStr* pem); // 0x141F45D90
extern "C" std::int32_t aurora_snprintf_14020c530(char* dst, std::size_t cap, const char* fmt, ...); // 0x14020D130
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90

static inline bool ssl_log_enabled(void* logger, std::int32_t maxLevel) {
    if (aurora_log_level_1403a9e90(logger) > maxLevel) {
        return false;
    }
    if (aurora_log_mgr_level_141f781e0(aurora_get_log_mgr_141f2a110()) > maxLevel) {
        return false;
    }
    return aurora_get_log_mgr_141f2a110() != 0;
}

static inline void ssl_stream_u64(void* stream, u64 value) {
    char numBuf[0x18]{};
    i32 n = aurora_snprintf_14020c530(numBuf, sizeof(numBuf), g_ssl_fmt_u64_1426a5034, value);
    if (n <= 0) {
        return;
    }
    auto* vtbl = *reinterpret_cast<const void**>(stream);
    i32 baseOff = *reinterpret_cast<const i32*>(static_cast<const u8*>(vtbl) + 4);
    u8* ios = static_cast<u8*>(stream) + baseOff;
    auto* state = reinterpret_cast<u32*>(ios + 0x10);
    if (*state == 0) {
        void* sbuf = *reinterpret_cast<void**>(ios + 0x08);
        auto* svtbl = *reinterpret_cast<void***>(sbuf);
        auto xsputn = reinterpret_cast<u64(*)(void*, const char*, u64)>(svtbl[10]);
        if (xsputn(sbuf, numBuf, static_cast<u64>(n)) == static_cast<u64>(n)) {
            return;
        }
    }
    *state |= 1u;
}

// 0x141F39A40 (1,064B) — ssl_system configure trusted certificates
bool SslSystem_SetTrustedCerts(const SslEndpointList* certs) {
    SslSystemSingleton* sys = g_ssl_system_14329d8b0;
    if (sys == nullptr) {
        void* logger = aurora_log_sink_141e4fa70(nullptr);
        if (ssl_log_enabled(logger, 3)) {
            SslLogBuf log{};
            aurora_fs_log_begin_141f77780(&log, aurora_get_log_mgr_141f2a110(), logger, 3, g_ssl_file_1428b74a0, 0x49);
            SslKvPair kv1{g_ssl_k_tag_1427c37b4, g_ssl_msg_no_sys_1428b7500};
            void* s = aurora_fs_log_kv_141e4d630(&log, &kv1);
            SslKvPair kv2{g_ssl_k_file_1426e8174, g_ssl_k_ctx_1428b7550};
            aurora_fs_log_kv_141e4d630(s, &kv2);
            aurora_fs_log_end_141f77960(&log);
        }
        return false;
    }

    ssl_store_reset_141f452a0(sys->certStore);
    if (certs->count == 0) {
        return true;
    }

    SslInlineStr pem{};
    pem.data = pem.inlineBuf;
    pem.len = 0;
    pem.capAndFlag = 0x800000000000000FULL;
    pem.inlineBuf[0] = '\0';

    if (!ssl_encode_certs_141f63c70(certs, &pem)) {
        void* logger = aurora_log_sink_141e4fa70(nullptr);
        if (ssl_log_enabled(logger, 2)) {
            SslLogBuf log{};
            aurora_fs_log_begin_141f77780(&log, aurora_get_log_mgr_141f2a110(), logger, 2, g_ssl_file_1428b74a0, 0x59);
            void* s = rpc_ostream_write_1402b0160(&log, g_ssl_k_sep_1426d5bfc, 1);
            s = rpc_ostream_write_1402b0160(s, g_ssl_k_tag_1427c37b4, 5);
            s = rpc_ostream_write_1402b0160(s, g_ssl_k_eq_14269e9b0, 1);
            rpc_ostream_write_1402b0160(s, g_ssl_msg_bad_fmt_1428b7568, 0x21);
            SslKvPair kv2{g_ssl_k_file_1426e8174, g_ssl_k_ctx_1428b7550};
            void* out = aurora_fs_log_kv_141e4d630(&log, &kv2);
            void* numStream = static_cast<u8*>(out) + 0xA0;
            numStream = rpc_ostream_write_1402b0160(numStream, g_ssl_k_sep_1426d5bfc, 1);
            numStream = rpc_ostream_write_1402b0160(numStream, g_ssl_k_count_1428b7590, 0x0F);
            numStream = rpc_ostream_write_1402b0160(numStream, g_ssl_k_eq_14269e9b0, 1);
            ssl_stream_u64(numStream, certs->count);
            aurora_fs_log_end_141f77960(&log);
        }
        if ((pem.capAndFlag & 0x8000000000000000ULL) == 0) {
            w57a_SMemFree(pem.data, g_ssl_free_tag_142be55a0, -6);
        }
        return false;
    }

    if (!ssl_store_load_pem_141f45d90(sys->certStore, &pem)) {
        void* logger = aurora_log_sink_141e4fa70(nullptr);
        if (ssl_log_enabled(logger, 2)) {
            SslLogBuf log{};
            aurora_fs_log_begin_141f77780(&log, aurora_get_log_mgr_141f2a110(), logger, 2, g_ssl_file_1428b74a0, 0x61);
            SslKvPair kv1{g_ssl_k_tag_1427c37b4, g_ssl_msg_load_fail_1428b75a0};
            void* s = aurora_fs_log_kv_141e4d630(&log, &kv1);
            SslKvPair kv2{g_ssl_k_file_1426e8174, g_ssl_k_ctx_1428b7550};
            aurora_fs_log_kv_141e4d630(s, &kv2);
            aurora_fs_log_end_141f77960(&log);
        }
        if ((pem.capAndFlag & 0x8000000000000000ULL) == 0) {
            w57a_SMemFree(pem.data, g_ssl_free_tag_142be55a0, -6);
        }
        return false;
    }

    if ((pem.capAndFlag & 0x8000000000000000ULL) == 0) {
        w57a_SMemFree(pem.data, g_ssl_free_tag_142be55a0, -6);
    }
    return true;
}

} // namespace wow
