// Battle.net.aurora/src/low/rpc/transport_v0/rpc_frame_transport_default.cpp
// Rebuilt 1-to-1 from 0x141F57730 (2,207B)

#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct RpcDefHeader {
    u8 pad00[0x2C];
    u32 bodySize; // +0x2C
};

struct RpcDefTransportVtbl {
    void* slot00[5];
    u32 (*getConnId)(void* self); // +0x28
};

struct RpcDefListenerVtbl {
    void* slot00;
    void (*onFrame)(void* self, void* frameDecoder); // +0x08
};

struct RpcDefTransport {
    const RpcDefTransportVtbl* vtable; // +0x00
    u8 pad08[0x10];
    u8 frameDecoder[0xD0];             // +0x18
    const u8* readCursor;              // +0xE8
    u8 padF0[0x10];
    u64 bytesNeeded;                   // +0x100
    u32 state;                         // +0x108 (0=len, 1=hdr, 2=body)
};

struct RpcDefKvPair {
    const char* key;
    const void* value;
};

struct RpcDefLogBuf {
    u8 bytes[0xF0];
};

extern const char g_rpcdef_file[];        // 0x1428BA630
extern const char g_rpcdef_k_tag[];       // 0x1427C37B4
extern const char g_rpcdef_k_file[];      // 0x1425F48E4
extern const char g_rpcdef_k_conn[];      // 0x1426E8174
extern const char g_rpcdef_k_event[];     // 0x1428BA6C0
extern const char g_rpcdef_k_transport[]; // 0x1428BA728
extern const char g_rpcdef_k_state[];     // 0x1428BA700
extern const char g_rpcdef_k_sep[];       // 0x1426D5BFC
extern const char g_rpcdef_k_eq[];        // 0x14269E9B0
extern const char g_rpcdef_k_conn_id[];   // 0x1428AED70
extern const char g_rpcdef_k_binding[];   // 0x1425ED08C
extern const char g_rpcdef_fmt_u32[];     // 0x1425F5B20
extern const char g_rpcdef_msg_enter[];   // 0x1428BA710
extern const char g_rpcdef_msg_len[];     // 0x1428BA738
extern const char g_rpcdef_msg_hdr[];     // 0x1428BA750
extern const char g_rpcdef_msg_payload[]; // 0x1428BA768
extern const char g_rpcdef_msg_done[];    // 0x1428BA788
extern const char g_rpcdef_msg_bad_st[];  // 0x1428BA7A0

extern "C" void* aurora_log_sink_141e4fa70(void* channel); // 0x141E50670
extern "C" std::int32_t aurora_log_level_1403a9e90(void* logger); // 0x1403AAA90
extern "C" std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern "C" std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t ctx); // 0x141F78DE0
extern "C" void aurora_fs_log_begin_141f77780(void* msg, std::uint32_t ctx, void* logger, std::int32_t level, const char* file, std::int32_t line); // 0x141F78380
extern "C" void* rpc_ostream_write_1402b0160(void* stream, const char* text, std::size_t len); // 0x1402B0D60
extern "C" void* aurora_fs_log_kv_141e4d630(void* msg, const void* kv); // 0x141E4E230
extern "C" void* aurora_log_kv_i32_141e4d7a0(void* msg, const void* kv); // 0x141E4E3A0
struct AuroraKvPair;
extern "C" void aurora_log_hdr_141f2a660(void* stream, const AuroraKvPair* kv); // 0x141F2B260
extern "C" void aurora_fs_log_end_141f77960(void* msg); // 0x141F78560
extern "C" bool rpc_read_hdr_size_141f59270(const char* data, void* decoder, std::uint64_t len, std::uint16_t* outHdrLen); // 0x141F59E70
extern "C" bool rpc_read_hdr_body_141f59240(const char* data, void* decoder, std::uint64_t hdrLen); // 0x141F59E40
struct RpcHeaderInfo;
extern "C" const RpcHeaderInfo* rpc_hdr_info_140228380(const void* hdr); // 0x140228F80
extern "C" std::int32_t aurora_snprintf_14020c530(char* dst, std::size_t cap, const char* fmt, ...); // 0x14020D130

static inline bool rpcdef_log_on(void* logger, std::int32_t level) {
    if (aurora_log_level_1403a9e90(logger) > level) {
        return false;
    }
    if (aurora_log_mgr_level_141f781e0(aurora_get_log_mgr_141f2a110()) > level) {
        return false;
    }
    return aurora_get_log_mgr_141f2a110() != 0;
}

static inline void rpcdef_emit_kv(void* stream, const char* k, std::size_t klen, const char* v, std::size_t vlen) {
    void* s = rpc_ostream_write_1402b0160(stream, g_rpcdef_k_sep, 1);
    s = rpc_ostream_write_1402b0160(s, k, klen);
    s = rpc_ostream_write_1402b0160(s, g_rpcdef_k_eq, 1);
    rpc_ostream_write_1402b0160(s, v, vlen);
}

static inline void rpcdef_emit_u32(void* stream, u32 val) {
    char num[0x18]{};
    i32 n = aurora_snprintf_14020c530(num, sizeof(num), g_rpcdef_fmt_u32, val);
    if (n <= 0) {
        return;
    }
    auto* vtbl = *reinterpret_cast<const void**>(stream);
    i32 baseOff = *reinterpret_cast<const i32*>(static_cast<const u8*>(vtbl) + 4);
    u8* ios = static_cast<u8*>(stream) + baseOff;
    auto* st = reinterpret_cast<u32*>(ios + 0x10);
    if (*st == 0) {
        void* sbuf = *reinterpret_cast<void**>(ios + 0x08);
        auto* svtbl = *reinterpret_cast<void***>(sbuf);
        auto xsputn = reinterpret_cast<u64(*)(void*, const char*, u64)>(svtbl[10]);
        if (xsputn(sbuf, num, static_cast<u64>(n)) == static_cast<u64>(n)) {
            return;
        }
    }
    *st |= 1u;
}

static inline void rpcdef_log_conn_msg(void* logger, RpcDefTransport* self, i32 line, const char* msg) {
    if (!rpcdef_log_on(logger, 1)) {
        return;
    }
    RpcDefLogBuf log{};
    aurora_fs_log_begin_141f77780(&log, aurora_get_log_mgr_141f2a110(), logger, 1, g_rpcdef_file, line);
    RpcDefKvPair kv1{g_rpcdef_k_tag, msg};
    void* s = aurora_fs_log_kv_141e4d630(&log, &kv1);
    RpcDefKvPair kv2{g_rpcdef_k_file, g_rpcdef_k_event};
    s = aurora_fs_log_kv_141e4d630(s, &kv2);
    RpcDefKvPair kv3{g_rpcdef_k_conn, g_rpcdef_k_transport};
    s = aurora_fs_log_kv_141e4d630(s, &kv3);
    u32 connId = self->vtable->getConnId(self);
    RpcDefKvPair kv4{g_rpcdef_k_conn_id, &connId};
    aurora_log_kv_i32_141e4d7a0(s, &kv4);
    aurora_fs_log_end_141f77960(&log);
}

// 0x141F57730 (2,207B) — rpc_frame_transport_default state-machine step
void RpcFrameTransportDefault_OnData(RpcDefTransport* self, void* listenerPtr) {
    void* logger = aurora_log_sink_141e4fa70(nullptr);

    for (;;) {
        if (rpcdef_log_on(logger, 1)) {
            RpcDefLogBuf log{};
            aurora_fs_log_begin_141f77780(&log, aurora_get_log_mgr_141f2a110(), logger, 1, g_rpcdef_file, 0x10E);
            rpcdef_emit_kv(&log, g_rpcdef_k_tag, 5, g_rpcdef_msg_enter, 0x11);
            rpcdef_emit_kv(&log, g_rpcdef_k_file, 5, g_rpcdef_k_event, 0x1D);
            rpcdef_emit_kv(&log, g_rpcdef_k_conn, 6, g_rpcdef_k_transport, 0x0E);
            void* s = rpc_ostream_write_1402b0160(&log, g_rpcdef_k_sep, 1);
            s = rpc_ostream_write_1402b0160(s, g_rpcdef_k_state, 0x0A);
            s = rpc_ostream_write_1402b0160(s, g_rpcdef_k_eq, 1);
            rpcdef_emit_u32(s, self->state);
            aurora_fs_log_end_141f77960(&log);
        }

        if (self->state == 0) {
            u16 hdrLen = 0;
            rpcdef_log_conn_msg(logger, self, 0x11A, g_rpcdef_msg_len);
            if (!rpc_read_hdr_size_141f59270(
                    reinterpret_cast<const char*>(self->readCursor), self->frameDecoder, self->bytesNeeded, &hdrLen)) {
                return;
            }
            self->bytesNeeded = hdrLen;
            self->state = 1;
            return;
        }

        if (self->state == 1) {
            rpcdef_log_conn_msg(logger, self, 0x128, g_rpcdef_msg_hdr);
            if (!rpc_read_hdr_body_141f59240(
                    reinterpret_cast<const char*>(self->readCursor), self->frameDecoder, self->bytesNeeded)) {
                return;
            }
            if (rpcdef_log_on(logger, 1)) {
                RpcDefLogBuf log{};
                aurora_fs_log_begin_141f77780(&log, aurora_get_log_mgr_141f2a110(), logger, 1, g_rpcdef_file, 0x12F);
                rpcdef_emit_kv(&log, g_rpcdef_k_tag, 5, g_rpcdef_msg_payload, 0x1C);
                RpcDefKvPair kv2{g_rpcdef_k_file, g_rpcdef_k_event};
                void* s = aurora_fs_log_kv_141e4d630(&log, &kv2);
                RpcDefKvPair kv3{g_rpcdef_k_conn, g_rpcdef_k_transport};
                s = aurora_fs_log_kv_141e4d630(s, &kv3);
                RpcDefKvPair kv4{g_rpcdef_k_binding, self->frameDecoder};
                aurora_log_hdr_141f2a660(static_cast<u8*>(s) + 0xA0, reinterpret_cast<const AuroraKvPair*>(&kv4));
                aurora_fs_log_end_141f77960(&log);
            }
            const RpcDefHeader* hdr = reinterpret_cast<const RpcDefHeader*>(rpc_hdr_info_140228380(self->frameDecoder));
            if (hdr->bodySize >= 0x100000u) {
                return;
            }
            self->bytesNeeded = hdr->bodySize;
            self->state = 2;
            if (hdr->bodySize == 0) {
                continue;
            }
            return;
        }

        if (self->state == 2) {
            rpcdef_log_conn_msg(logger, self, 0x144, g_rpcdef_msg_done);
            u64 tagged = reinterpret_cast<u64>(listenerPtr);
            void* listener = ((tagged & 1u) != 0u) ? *reinterpret_cast<void**>(tagged & ~1ULL) : listenerPtr;
            auto* vtbl = *reinterpret_cast<const RpcDefListenerVtbl**>(listener);
            vtbl->onFrame(listener, self->frameDecoder);
            self->bytesNeeded = 2;
            self->state = 0;
            return;
        }

        if (rpcdef_log_on(logger, 3)) {
            RpcDefLogBuf log{};
            aurora_fs_log_begin_141f77780(&log, aurora_get_log_mgr_141f2a110(), logger, 3, g_rpcdef_file, 0x153);
            rpcdef_emit_kv(&log, g_rpcdef_k_tag, 5, g_rpcdef_msg_bad_st, 0x16);
            RpcDefKvPair kv2{g_rpcdef_k_file, g_rpcdef_k_event};
            void* s = aurora_fs_log_kv_141e4d630(&log, &kv2);
            RpcDefKvPair kv3{g_rpcdef_k_conn, g_rpcdef_k_transport};
            s = aurora_fs_log_kv_141e4d630(s, &kv3);
            u32 connId = self->vtable->getConnId(self);
            RpcDefKvPair kv4{g_rpcdef_k_conn_id, &connId};
            aurora_log_kv_i32_141e4d7a0(s, &kv4);
            aurora_fs_log_end_141f77960(&log);
        }
        return;
    }
}

} // namespace wow
