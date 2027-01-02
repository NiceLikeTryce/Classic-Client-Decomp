// Wave 97: bnet rpc::Connection::SendResponse.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern std::uint32_t TlsIndex;
extern std::int32_t g_w97n_init_guard_14329cc88;
extern std::uint16_t g_w97n_log_tag_14329cc78;
extern std::uint8_t g_w97n_log_src_1428ae108[];

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

static constexpr const char* kRpcConnFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_connection.cpp";

extern void _Init_thread_header(i32* flag); // 0x1404FEC3C
extern void _Init_thread_footer(i32* flag); // 0x1404FEBDC
extern void w96c_log_init_140b85d70(void* obj, const void* name, i32 flag); // 0x140B85D70
extern void w60a_rpc_dtor(); // 0x1425CE630
extern int atexit(void (*fn)()); // 0x1404FE934
extern std::int32_t w97n_get_level_1403a9e90(void* obj); // 0x1403AA690
extern std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t logger); // 0x141F78DE0
extern void aurora_fs_log_begin_141f77780(void* log, std::uint32_t logger, void* tag, std::int32_t sev, const char* file, std::int32_t line); // 0x141F78380
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
extern void* aurora_fs_log_kv_141e4d630(void* os, const void* kv); // 0x141E4E230
struct W96cLogKv;
extern void* w96c_log_kv_hdr2_141e4ddd0(void* os, const W96cLogKv* kv); // 0x141E4DDD0
extern void aurora_fs_log_end_141f77960(void* log); // 0x141F78560
extern void* w97a_rpc_find_ctx_141f34130(void* map, std::uint32_t token); // 0x141F34130
extern void* w97a_rpc_log_sink_141f2fdd0(std::int32_t mode); // 0x141F2FDD0
extern void w97n_hdr_ctor_141f59e00(void* hdr); // 0x141F59200
extern void w97n_hdr_dtor_141e6e6b0(void* hdr); // 0x141F59220
extern void w96c_rpc_disc_141f2e050(void* conn, std::int32_t err); // 0x141F2E050
extern std::int64_t rpc_now_ns_1404e4730(); // 0x1404E5330
struct RpcHeaderInfo;
extern const RpcHeaderInfo* rpc_hdr_info_140228380(const void* hdr); // 0x140228F80
extern void* rpc_find_service_141f2f130(void* map, std::uint32_t svc_hash); // 0x141F2FD30
extern void* w97n_svc_desc_14053acd0(void* mgr); // 0x14053B8D0
extern std::uint64_t rpc_find_method_141f590e0(void* svc, std::uint32_t method_id); // 0x141F59CE0
extern void w97n_obs_snap_141f2b1f0(void* out, void* map, void* tag); // 0x141F2BDF0
extern void w97n_obs_rel_141f2bdf0(void* snap); // 0x141F2C9F0

static void ensure_log_tag() noexcept {
    u8** tls_ptr = reinterpret_cast<u8**>(__readgsqword(0x58));
    i32* epoch = reinterpret_cast<i32*>(tls_ptr[TlsIndex] + 272);
    if (g_w97n_init_guard_14329cc88 > *epoch) {
        _Init_thread_header(&g_w97n_init_guard_14329cc88);
        if (g_w97n_init_guard_14329cc88 == -1) {
            w96c_log_init_140b85d70(&g_w97n_log_tag_14329cc78, g_w97n_log_src_1428ae108, 1);
            atexit(w60a_rpc_dtor);
            _Init_thread_footer(&g_w97n_init_guard_14329cc88);
        }
    }
}

struct W97nObsNode {
    W97nObsNode* next;
    u64 pad08;
    u64 handler;
};

struct W97nObsSnap {
    u64 bucket_count;
    W97nObsNode** buckets;
};

} // namespace

// 0x141F322F0 (391B) [IDA 0x141F316F0]
u32 RpcConnectionSendResponse(u8* conn, const u8* header, void* msg) {
    u32 flags = *reinterpret_cast<const u32*>(header + 16);
    u8 log_buf[304];
    u8 out_hdr[208];

    if ((flags & 3u) != 0 || (flags & 0x24u) != 0x24u || (flags & 0x18u) != 0) {
        ensure_log_tag();
        if (w97n_get_level_1403a9e90(&g_w97n_log_tag_14329cc78) > 1) return 7u;
        u32 logger = aurora_get_log_mgr_141f2a110();
        if (aurora_log_mgr_level_141f781e0(logger) > 1 || aurora_get_log_mgr_141f2a110() == 0) return 7u;
        ensure_log_tag();
        aurora_fs_log_begin_141f77780(log_buf, aurora_get_log_mgr_141f2a110(), &g_w97n_log_tag_14329cc78, 1, kRpcConnFile, 943);
        void* s = log_buf + 160;
        s = rpc_ostream_write_1402b0160(s, "|", 1);
        s = rpc_ostream_write_1402b0160(s, "event", 5);
        s = rpc_ostream_write_1402b0160(s, "=", 1);
        rpc_ostream_write_1402b0160(s, "rpc_invalid_header", 18);
        s = rpc_ostream_write_1402b0160(log_buf + 160, "|", 1);
        s = rpc_ostream_write_1402b0160(s, "class", 5);
        s = rpc_ostream_write_1402b0160(s, "=", 1);
        rpc_ostream_write_1402b0160(s, "rpc::Connection", 15);
        s = rpc_ostream_write_1402b0160(log_buf + 160, "|", 1);
        s = rpc_ostream_write_1402b0160(s, "method", 6);
        s = rpc_ostream_write_1402b0160(s, "=", 1);
        rpc_ostream_write_1402b0160(s, "SendResponse", 12);
        const void* kv[2] = { "header", header };
        w96c_log_kv_hdr2_141e4ddd0(log_buf + 160, reinterpret_cast<const W96cLogKv*>(kv));
        aurora_fs_log_end_141f77960(log_buf);
        return 7u;
    }

    u32 token = *reinterpret_cast<const u32*>(header + 40);
    void* inbound_map = conn + 128;
    void* ctx = w97a_rpc_find_ctx_141f34130(inbound_map, token);
    if (!ctx) {
        void* dtag = w97a_rpc_log_sink_141f2fdd0(0);
        if (w97n_get_level_1403a9e90(dtag) > 1) return 7u;
        u32 logger = aurora_get_log_mgr_141f2a110();
        if (aurora_log_mgr_level_141f781e0(logger) > 1 || aurora_get_log_mgr_141f2a110() == 0) return 7u;
        aurora_fs_log_begin_141f77780(log_buf, aurora_get_log_mgr_141f2a110(), w97a_rpc_log_sink_141f2fdd0(0), 1, kRpcConnFile, 957);
        void* s = log_buf + 160;
        s = rpc_ostream_write_1402b0160(s, "|", 1);
        s = rpc_ostream_write_1402b0160(s, "event", 5);
        s = rpc_ostream_write_1402b0160(s, "=", 1);
        rpc_ostream_write_1402b0160(s, "rpc_inbound_context_not_found", 29);
        const char* kv1[2] = { "class", "rpc::Connection" };
        u8* l1 = static_cast<u8*>(aurora_fs_log_kv_141e4d630(log_buf, kv1));
        const char* kv2[2] = { "method", "SendResponse" };
        u8* l2 = static_cast<u8*>(aurora_fs_log_kv_141e4d630(l1, kv2));
        const void* kv3[2] = { "header", header };
        w96c_log_kv_hdr2_141e4ddd0(l2 + 160, reinterpret_cast<const W96cLogKv*>(kv3));
        aurora_fs_log_end_141f77960(log_buf);
        return 7u;
    }

    w97n_hdr_ctor_141f59e00(out_hdr);
    using ByteSizeFn = u32(__fastcall*)(void*);
    u64 msg_size = (*reinterpret_cast<ByteSizeFn**>(msg))[8](msg);
    void* wire = *reinterpret_cast<void**>(conn + 16);
    using PrepFn = void(__fastcall*)(void*, const void*, u64, void*);
    using SendFn = i32(__fastcall*)(void*, void*, void*);
    (*reinterpret_cast<PrepFn**>(wire))[3](wire, header, msg_size, out_hdr);
    i32 err = (*reinterpret_cast<SendFn**>(wire))[2](wire, out_hdr, msg);

    u32 rc = 0;
    if (err) {
        if (err == 3013) {
            rc = 3013u;
        } else {
            rc = 3000u;
            w96c_rpc_disc_141f2e050(conn, 0);
        }
    } else {
        *reinterpret_cast<u64*>(conn + 120) = rpc_now_ns_1404e4730();
        const u8* d0 = reinterpret_cast<const u8*>(rpc_hdr_info_140228380(rpc_hdr_info_140228380(ctx)));
        void* svc = rpc_find_service_141f2f130(conn + 72, *reinterpret_cast<const u32*>(d0 + 168));
        if (svc) {
            u8* mgr = static_cast<u8*>(w97n_svc_desc_14053acd0(*reinterpret_cast<void**>(conn + 408)));
            const u8* d1 = reinterpret_cast<const u8*>(rpc_hdr_info_140228380(rpc_hdr_info_140228380(ctx)));
            u64 mhash = rpc_find_method_141f590e0(svc, *reinterpret_cast<const u32*>(d1 + 28));
            W97nObsSnap snap{};
            u8 dummy = 0;
            w97n_obs_snap_141f2b1f0(&snap, mgr + 8, &dummy);
            if (snap.buckets) {
                for (u64 i = 0; i < snap.bucket_count; ++i) {
                    for (W97nObsNode* n = snap.buckets[i]; n; n = n->next) {
                        u64 raw_ptr = reinterpret_cast<u64>(&n->handler);
                        u64 obj = (n->handler & 1ull) ? (n->handler & ~1ull) : raw_ptr;
                        if (obj) {
                            using NotifyFn = void(__fastcall*)(u64, void**, u64*, u64*);
                            u64 sz_copy = msg_size;
                            u64 mh_copy = mhash;
                            void* svc_copy = svc;
                            (*reinterpret_cast<NotifyFn**>(obj))[1](obj, &svc_copy, &mh_copy, &sz_copy);
                        }
                    }
                }
            }
            w97n_obs_rel_141f2bdf0(&snap);
        }
        using DoneFn = void(__fastcall*)(void*, u32);
        (*reinterpret_cast<DoneFn**>(inbound_map))[2](inbound_map, token);
    }

    w97n_hdr_dtor_141e6e6b0(out_hdr);
    return rc;
}
