#include <cstdint>
#include "wow/types.h"
#include "wow/bnet.h"

namespace {

struct AuroraLogKv {
    const char* key;
    const void* value;
};

struct AuroraLogStream {
    std::uint8_t pad0[0xA0];
    std::uint8_t inner[0xD0];
};

struct W96cRpcConn {
    std::uint8_t pad0[8];
};

struct AuroraLogSink {
    std::uint8_t pad0[0x10];
    std::int32_t guard;
};

} // namespace

extern "C" {
// 0x1402B0D60
void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len);
// 0x1403AAA90
std::int32_t aurora_log_level_1403a9e90(void* sink);
// 0x140B85D70
void w96c_log_init_140b85d70(void* obj, const void* name, std::int32_t flag);
// 0x141E4DDD0
void* w96c_log_kv_hdr2_141e4ddd0(void* os, const AuroraLogKv* kv);
// 0x141F2AD10
std::uint32_t aurora_get_log_mgr_141f2a110();
// 0x141F2B5A0
void* w96c_log_kv_conn_141f2b5a0(void* os, const AuroraLogKv* kv);
// 0x141F2E050
void w96c_rpc_disc_141f2e050(W96cRpcConn* conn, std::int32_t reason);
// 0x141F78380
void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t lvl,
                                   const char* file, std::int32_t line);
// 0x141F78560
void aurora_fs_log_end_141f77960(void* buf);
// 0x141F78DE0
std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t mgr);
// 0x14329D878
extern AuroraLogSink g_bnet_rpc_conn_log_14329d878;
// 0x1428AED08
extern const char g_bnet_rpc_conn_log_name_1428aed08[];
// 0x1428AED10
extern const char g_bnet_rpc_conn_log_file_1428aed10[];
// 0x1428AEE10
extern const char g_bnet_rpc_conn_msg_1428aee10[];
// 0x1428AEE40
extern const char g_bnet_rpc_conn_func_1428aee40[];
// 0x1428AEE60
extern const char g_bnet_rpc_conn_kv_err_1428aee60[];
// 0x1428AEE70
extern const char g_bnet_rpc_conn_kv_conn_1428aee70[];
}

// 0x141F305D0 (722B) - BnetRpcConnLogAndDisconnect
extern "C" void __fastcall BnetRpcConnLogAndDisconnect(W96cRpcConn* conn, const void* errorInfo) {
    // Lazily initialized static logger sink (guarded by MSVC thread-safe init in original)
    static bool s_loggerReady = false;
    if (!s_loggerReady) {
        w96c_log_init_140b85d70(&g_bnet_rpc_conn_log_14329d878, g_bnet_rpc_conn_log_name_1428aed08, 1);
        s_loggerReady = true;
    }

    if (aurora_log_level_1403a9e90(&g_bnet_rpc_conn_log_14329d878) <= 1) {
        const std::uint32_t mgr = aurora_get_log_mgr_141f2a110();
        if (aurora_log_mgr_level_141f781e0(mgr) <= 1 && mgr != 0) {
            AuroraLogStream stream{};
            aurora_fs_log_begin_141f77780(&stream, mgr, &g_bnet_rpc_conn_log_14329d878, 1,
                                          g_bnet_rpc_conn_log_file_1428aed10, 0x199);

            void* os = rpc_ostream_write_1402b0160(stream.inner, " ", 1);
            os = rpc_ostream_write_1402b0160(os, "event", 5);
            os = rpc_ostream_write_1402b0160(os, "=", 1);
            os = rpc_ostream_write_1402b0160(os, g_bnet_rpc_conn_msg_1428aee10, 0x28);

            os = rpc_ostream_write_1402b0160(stream.inner, " ", 1);
            os = rpc_ostream_write_1402b0160(os, "method", 6);
            os = rpc_ostream_write_1402b0160(os, "=", 1);
            os = rpc_ostream_write_1402b0160(os, g_bnet_rpc_conn_func_1428aee40, 0x1D);

            os = rpc_ostream_write_1402b0160(stream.inner, " ", 1);
            os = rpc_ostream_write_1402b0160(os, "state", 5);
            os = rpc_ostream_write_1402b0160(os, "=", 1);
            rpc_ostream_write_1402b0160(os, "disconnect", 10);

            AuroraLogKv kvErr{ g_bnet_rpc_conn_kv_err_1428aee60, errorInfo };
            w96c_log_kv_hdr2_141e4ddd0(stream.inner, &kvErr);

            AuroraLogKv kvConn{ g_bnet_rpc_conn_kv_conn_1428aee70, conn };
            w96c_log_kv_conn_141f2b5a0(stream.inner, &kvConn);

            aurora_fs_log_end_141f77960(&stream);
        }
    }

    w96c_rpc_disc_141f2e050(conn, 1);
}
