// Battle.net.aurora/src/low/rpc/transport_v1/websocket_rpc_frame_transport.cpp
// Rebuilt 1-to-1 from 0x141F58CF0 (1,846B)

#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct WsRpcTransportVtbl {
    void* slot00[5];
    u32 (*getConnId)(void* self); // +0x28
};

struct WsRpcListenerVtbl {
    void* slot00;
    void (*onFrameReady)(void* listener, void* headerCtx); // +0x08
};

struct WsRpcTransport {
    const WsRpcTransportVtbl* vtable; // +0x00
    u8 pad08[0x08];
    const u8* recvPtr;                // +0x10
    u8 pad18[0x10];
    u8 frameDecoder[0xD0];            // +0x28
    const u8* payloadPtr;             // +0xF8
    u64 payloadLen;                   // +0x100
};

struct WsRpcLogKv {
    const char* key;
    const void* value;
};

struct WsRpcLogMsg {
    u8 buf[0xF0];
};

extern const char g_wsrpc_file[];             // 0x1428BA850
extern const char g_wsrpc_k_tag[];            // 0x1427C37B4
extern const char g_wsrpc_k_file[];           // 0x1425F48E4
extern const char g_wsrpc_k_conn[];           // 0x1426E8174
extern const char g_wsrpc_k_event[];          // 0x1428BA8D0
extern const char g_wsrpc_k_transport[];      // 0x1428BA728
extern const char g_wsrpc_k_sep[];            // 0x1426D5BFC
extern const char g_wsrpc_k_eq[];             // 0x14269E9B0
extern const char g_wsrpc_k_conn_id_fmt[];    // 0x1428AED70
extern const char g_wsrpc_k_binding_key[];    // 0x1425ED08C
extern const char g_wsrpc_msg_enter[];        // 0x1428BA710
extern const char g_wsrpc_msg_decode[];       // 0x1428BA738
extern const char g_wsrpc_msg_hdr_ok[];       // 0x1428BA750
extern const char g_wsrpc_msg_payload[];      // 0x1428BA768
extern const char g_wsrpc_msg_done[];         // 0x1428BA788

struct AuroraKvPair;
extern "C" void* aurora_log_sink_141e4fa70(void* channel); // 0x141E50670
extern "C" std::int32_t aurora_log_level_1403a9e90(void* logger); // 0x1403AAA90
extern "C" std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern "C" std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t ctx); // 0x141F78DE0
extern "C" void aurora_fs_log_begin_141f77780(void* msg, std::uint32_t ctx, void* logger, std::int32_t level, const char* file, std::int32_t line); // 0x141F78380
extern "C" void* rpc_ostream_write_1402b0160(void* stream, const char* text, std::size_t len); // 0x1402B0D60
extern "C" void* aurora_log_kv_i32_141e4d7a0(void* os, const void* kv); // 0x141E4E3A0
extern "C" void* aurora_fs_log_kv_141e4d630(void* os, const void* kv); // 0x141E4E230
extern "C" void aurora_log_hdr_141f2a660(void* stream, const AuroraKvPair* kv); // 0x141F2B260
extern "C" void aurora_fs_log_end_141f77960(void* msg); // 0x141F78560
extern "C" bool rpc_read_hdr_size_141f59270(const char* data, void* decoder, std::uint64_t len, std::uint16_t* outHdrLen); // 0x141F59E70
extern "C" bool rpc_read_hdr_body_141f59240(const char* data, void* decoder, std::uint64_t hdrLen); // 0x141F59E40

static inline bool wsrpc_should_trace(void* logger) {
    if (aurora_log_level_1403a9e90(logger) > 1) {
        return false;
    }
    const u32 ctx = aurora_get_log_mgr_141f2a110();
    if (aurora_log_mgr_level_141f781e0(ctx) > 1) {
        return false;
    }
    return aurora_get_log_mgr_141f2a110() != 0;
}

static inline void wsrpc_emit_pair(void* stream, const char* k, std::size_t klen, const char* v, std::size_t vlen) {
    void* s = rpc_ostream_write_1402b0160(stream, g_wsrpc_k_sep, 1);
    s = rpc_ostream_write_1402b0160(s, k, klen);
    s = rpc_ostream_write_1402b0160(s, g_wsrpc_k_eq, 1);
    rpc_ostream_write_1402b0160(s, v, vlen);
}

// 0x141F58CF0 (1,846B) — WebSocket RPC frame transport decode & dispatch
void WsRpcFrameTransport_OnRecv(WsRpcTransport* self, void* listenerPtr, u64 frameBytes) {
    void* logger = aurora_log_sink_141e4fa70(nullptr);
    if (wsrpc_should_trace(logger)) {
        WsRpcLogMsg log{};
        aurora_fs_log_begin_141f77780(&log, aurora_get_log_mgr_141f2a110(), logger, 1, g_wsrpc_file, 0xFE);
        wsrpc_emit_pair(&log, g_wsrpc_k_tag, 5, g_wsrpc_msg_enter, 0x11);
        wsrpc_emit_pair(&log, g_wsrpc_k_file, 5, g_wsrpc_k_event, 0x1F);
        wsrpc_emit_pair(&log, g_wsrpc_k_conn, 6, g_wsrpc_k_transport, 0x0E);
        aurora_fs_log_end_141f77960(&log);
    }

    const u8* cursor = self->recvPtr;
    u16 headerLen = 0;

    if (wsrpc_should_trace(logger)) {
        WsRpcLogMsg log{};
        aurora_fs_log_begin_141f77780(&log, aurora_get_log_mgr_141f2a110(), logger, 1, g_wsrpc_file, 0x107);
        wsrpc_emit_pair(&log, g_wsrpc_k_tag, 5, g_wsrpc_msg_decode, 0x14);
        wsrpc_emit_pair(&log, g_wsrpc_k_file, 5, g_wsrpc_k_event, 0x1F);
        wsrpc_emit_pair(&log, g_wsrpc_k_conn, 6, g_wsrpc_k_transport, 0x0E);
        u32 connId = self->vtable->getConnId(self);
        WsRpcLogKv idKv{g_wsrpc_k_conn_id_fmt, &connId};
        aurora_log_kv_i32_141e4d7a0(&log, reinterpret_cast<const AuroraKvPair*>(&idKv));
        aurora_fs_log_end_141f77960(&log);
    }

    if (!rpc_read_hdr_size_141f59270(reinterpret_cast<const char*>(cursor), self->frameDecoder, 2, &headerLen)) {
        return;
    }
    cursor += 2;

    if (wsrpc_should_trace(logger)) {
        WsRpcLogMsg log{};
        aurora_fs_log_begin_141f77780(&log, aurora_get_log_mgr_141f2a110(), logger, 1, g_wsrpc_file, 0x114);
        WsRpcLogKv kv1{g_wsrpc_k_tag, g_wsrpc_msg_hdr_ok};
        void* s = aurora_fs_log_kv_141e4d630(&log, &kv1);
        WsRpcLogKv kv2{g_wsrpc_k_file, g_wsrpc_k_event};
        s = aurora_fs_log_kv_141e4d630(s, &kv2);
        WsRpcLogKv kv3{g_wsrpc_k_conn, g_wsrpc_k_transport};
        s = aurora_fs_log_kv_141e4d630(s, &kv3);
        u32 connId = self->vtable->getConnId(self);
        WsRpcLogKv idKv{g_wsrpc_k_conn_id_fmt, &connId};
        aurora_log_kv_i32_141e4d7a0(s, reinterpret_cast<const AuroraKvPair*>(&idKv));
        aurora_fs_log_end_141f77960(&log);
    }

    if (rpc_read_hdr_body_141f59240(reinterpret_cast<const char*>(cursor), self->frameDecoder, headerLen)) {
        if (wsrpc_should_trace(logger)) {
            WsRpcLogMsg log{};
            aurora_fs_log_begin_141f77780(&log, aurora_get_log_mgr_141f2a110(), logger, 1, g_wsrpc_file, 0x11B);
            wsrpc_emit_pair(&log, g_wsrpc_k_tag, 5, g_wsrpc_msg_payload, 0x1C);
            WsRpcLogKv kv2{g_wsrpc_k_file, g_wsrpc_k_event};
            void* s = aurora_fs_log_kv_141e4d630(&log, &kv2);
            WsRpcLogKv kv3{g_wsrpc_k_conn, g_wsrpc_k_transport};
            s = aurora_fs_log_kv_141e4d630(s, &kv3);
            WsRpcLogKv kv4{g_wsrpc_k_binding_key, g_wsrpc_k_file};
            aurora_log_hdr_141f2a660(static_cast<u8*>(s) + 0xA0, reinterpret_cast<const AuroraKvPair*>(&kv4));
            aurora_fs_log_end_141f77960(&log);
        }
    }

    if (wsrpc_should_trace(logger)) {
        WsRpcLogMsg log{};
        aurora_fs_log_begin_141f77780(&log, aurora_get_log_mgr_141f2a110(), logger, 1, g_wsrpc_file, 0x121);
        WsRpcLogKv kv1{g_wsrpc_k_tag, g_wsrpc_msg_done};
        void* s = aurora_fs_log_kv_141e4d630(&log, &kv1);
        WsRpcLogKv kv2{g_wsrpc_k_file, g_wsrpc_k_event};
        s = aurora_fs_log_kv_141e4d630(s, &kv2);
        WsRpcLogKv kv3{g_wsrpc_k_conn, g_wsrpc_k_transport};
        s = aurora_fs_log_kv_141e4d630(s, &kv3);
        u32 connId = self->vtable->getConnId(self);
        WsRpcLogKv idKv{g_wsrpc_k_conn_id_fmt, &connId};
        aurora_log_kv_i32_141e4d7a0(s, reinterpret_cast<const AuroraKvPair*>(&idKv));
        aurora_fs_log_end_141f77960(&log);
    }

    self->payloadLen = frameBytes - headerLen - 2;
    self->payloadPtr = cursor + headerLen;

    u64 tagged = reinterpret_cast<u64>(listenerPtr);
    void* listener = (tagged & 1u) != 0u
        ? *reinterpret_cast<void**>(tagged & ~1ULL)
        : listenerPtr;
    auto* vtbl = *reinterpret_cast<const WsRpcListenerVtbl**>(listener);
    vtbl->onFrameReady(listener, self->frameDecoder);

    self->payloadPtr = nullptr;
    self->payloadLen = 0;
}

} // namespace wow
