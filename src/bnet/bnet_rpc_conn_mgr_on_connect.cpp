// Battle.net.aurora/src/low/rpc/rpc_connection_manager.cpp
// Rebuilt 1-to-1 from 0x141F34250 (828B)

#include "wow/bnet.h"
#include <cstdint>

namespace wow {

struct RpcConnEntry {
    void* connSink;   // +0x00
    u32 idA;          // +0x08
    u32 idB;          // +0x0C
};

struct RpcKvPair {
    const char* key;
    const char* value;
};

extern "C" {
void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
std::int32_t aurora_log_level_1403a9e90(void* sink); // 0x1403AAA90
void* aurora_fs_log_kv_141e4d630(void* os, const void* kv); // 0x141E4E230
std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
void rpc_conn_dispatch_resp_141f2feb0(void* sink, const void* resp); // 0x141F2FEB0
void* rpc_conn_log_sink_141f335c0(void* zero); // 0x141F341C0
void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t lvl, const char* file, std::int32_t line); // 0x141F78380
void aurora_fs_log_end_141f77960(void* buf); // 0x141F78560
std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t mgr); // 0x141F78DE0
}

static u8 g_rpcLogSink[0x10];

// 0x141F34250 (828B) - RpcConnMgrOnConnectResponse_141F34250
bool RpcConnMgrOnConnectResponse_141F34250(void* mgrSelf, u32 idA, u32 idB, i32 expectedLevel,
                                           RpcConnEntry* entry, const void* resp) {
    (void)mgrSelf;
    if (!entry) {
        if (aurora_log_level_1403a9e90(g_rpcLogSink) <= 3) {
            const u32 mgr = aurora_get_log_mgr_141f2a110();
            if (aurora_log_mgr_level_141f781e0(mgr) <= 3 && mgr != 0) {
                void* sink = rpc_conn_log_sink_141f335c0(nullptr);
                u8 logBuf[0x100] = {};
                aurora_fs_log_begin_141f77780(logBuf, mgr, sink, 3, "rpc_connection_manager.cpp", 0x100);
                void* os = rpc_ostream_write_1402b0160(logBuf + 0xA0, "[", 1);
                os = rpc_ostream_write_1402b0160(os, "error", 5);
                os = rpc_ostream_write_1402b0160(os, " ", 1);
                rpc_ostream_write_1402b0160(os, "process_connect_response", 0x12);
                RpcKvPair kv1 = { "reason", "missing_connection" };
                void* s = aurora_fs_log_kv_141e4d630(logBuf, &kv1);
                RpcKvPair kv2 = { "action", "drop" };
                aurora_fs_log_kv_141e4d630(s, &kv2);
                aurora_fs_log_end_141f77960(logBuf);
            }
        }
        return false;
    }

    if (idA == entry->idA && idB == entry->idB && expectedLevel == aurora_log_level_1403a9e90(entry->connSink)) {
        rpc_conn_dispatch_resp_141f2feb0(entry->connSink, resp);
        return true;
    }

    if (aurora_log_level_1403a9e90(g_rpcLogSink) <= 3) {
        const u32 mgr = aurora_get_log_mgr_141f2a110();
        if (aurora_log_mgr_level_141f781e0(mgr) <= 3 && mgr != 0) {
            void* sink = rpc_conn_log_sink_141f335c0(nullptr);
            u8 logBuf[0x100] = {};
            aurora_fs_log_begin_141f77780(logBuf, mgr, sink, 3, "rpc_connection_manager.cpp", 0x112);
            void* os = rpc_ostream_write_1402b0160(logBuf + 0xA0, "[", 1);
            os = rpc_ostream_write_1402b0160(os, "error", 5);
            os = rpc_ostream_write_1402b0160(os, " ", 1);
            rpc_ostream_write_1402b0160(os, "OnConnectResponse", 0x13);
            RpcKvPair kv1 = { "reason", "connection_mismatch" };
            void* s = aurora_fs_log_kv_141e4d630(logBuf, &kv1);
            RpcKvPair kv2 = { "action", "drop" };
            aurora_fs_log_kv_141e4d630(s, &kv2);
            aurora_fs_log_end_141f77960(logBuf);
        }
    }
    return false;
}

} // namespace wow
