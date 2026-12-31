#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct RpcPendingItem {
    std::uint32_t service_hash;     // +0x00
    std::uint32_t method_id;        // +0x04
    void* request_ctx;              // +0x08
    void** message_obj;             // +0x10
};
static_assert(sizeof(RpcPendingItem) == 0x18, "RpcPendingItem size");

struct RpcPendingList {
    RpcPendingItem** items;         // +0x00
    std::int64_t count;             // +0x08
    std::int64_t capacity;          // +0x10
};
static_assert(sizeof(RpcPendingList) == 0x18, "RpcPendingList size");

struct RpcCallbackBox {
    void** vtbl;                    // +0x00 (bit 0 = heap-allocated flag)
    void* fn;                       // +0x08
    std::uint32_t code;             // +0x10
    std::uint32_t pad14;
    void* owner;                    // +0x18
};
static_assert(sizeof(RpcCallbackBox) == 0x20, "RpcCallbackBox size");

struct RpcConnectionState {
    std::uint8_t pad0[0x08];
    std::int32_t conn_id;           // +0x08
    std::int32_t ping_enabled;      // +0x0C
    std::uint8_t pad10[0x08];
    std::int32_t state;             // +0x18 (2 = connected)
    std::uint8_t pad1C[0x04];
    std::uint8_t service_map[0x50]; // +0x20
    std::uint32_t next_ping_token;  // +0x70
    std::uint32_t pad74;
    std::int64_t last_activity_ns;  // +0x78
    std::uint8_t pad80[0x28];
    std::uint8_t timer_queue[0xA8]; // +0xA8
    std::uint8_t ping_handler[0x38];// +0x150
    void* throttle_ctrl;            // +0x188
    std::uint8_t pad190[0x10];
    void* pending_queue;            // +0x1A0
};
static_assert(offsetof(RpcConnectionState, state) == 0x18, "state");
static_assert(offsetof(RpcConnectionState, last_activity_ns) == 0x78, "last_activity_ns");
static_assert(offsetof(RpcConnectionState, ping_handler) == 0x150, "ping_handler");
static_assert(offsetof(RpcConnectionState, throttle_ctrl) == 0x188, "throttle_ctrl");
static_assert(offsetof(RpcConnectionState, pending_queue) == 0x1A0, "pending_queue");

struct RpcMethodEntry {
    std::uint8_t pad0[0x28];
    void* target_id;                // +0x28
};

struct RpcMeteringMapDesc {
    std::int32_t key;               // +0x00
    std::int32_t pad04;
    std::uint64_t bucket_count;     // +0x08
    void** buckets;                 // +0x10
    std::uint64_t size;             // +0x18
    float load_factor;              // +0x20
    std::int32_t pad24;
};
static_assert(sizeof(RpcMeteringMapDesc) == 0x28, "RpcMeteringMapDesc size");

struct RpcInsertResult {
    std::uint8_t* node;             // +0x00
    std::uint64_t meta[2];          // +0x08
};
static_assert(sizeof(RpcInsertResult) == 0x18, "RpcInsertResult size");

struct RpcHandlerListItem {
    std::uint8_t pad0[0x18];
    void* target_key;               // +0x18
    std::uint8_t vec[0x10];         // +0x20
};

struct RpcHandlerSpan {
    RpcHandlerListItem** data;      // +0x00
    std::int32_t count;             // +0x08
};

struct RpcIntVec {
    std::int32_t* data;             // +0x00
    std::int32_t count;             // +0x08
};

struct RpcLogKvFloat {
    const char* key;
    const float* value;
};

struct RpcStreamRef {
    std::uint8_t pad0[0xA0];
    std::uint8_t stream_buf[0x20];  // +0xA0
};

extern void rpc_pending_collect_141f62290(void* queue, RpcPendingList* out); // 0x141F62E90
extern std::uint32_t rpc_throttle_check_141f60d30(void* ctrl, std::uint32_t svc, std::uint32_t mth,
                                                  std::uint32_t sz, std::uint32_t pri); // 0x141F61930
extern void* rpc_find_service_141f2f130(void* map, std::uint32_t svc_hash); // 0x141F2FD30
extern RpcMethodEntry* rpc_find_method_141f590e0(void* svc, std::uint32_t mth_id); // 0x141F59CE0
extern void rpc_send_pending_141f30fd0(RpcConnectionState* conn, void* target_id,
                                       std::uint32_t svc, std::uint32_t mth,
                                       void* req_ctx, void* msg); // 0x141F31BD0
extern void rpc_pending_remove_141f62690(void* queue, void* target_id); // 0x141F63290
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern std::int64_t rpc_now_ns_1404e4730(); // 0x1404E5330
extern void rpc_timer_cb_141f2ff90(); // 0x141F30B90
extern const void* const kRpcTimerVtbl_1428ae5c0; // 0x1428AE5C0
extern void rpc_timer_schedule_141f5ad40(void* timer_q, const std::int64_t* now_ns, RpcCallbackBox* cb); // 0x141F5B940
extern void rpc_outer_map_insert_141f6e660(void* map, RpcInsertResult* out, RpcMeteringMapDesc* desc); // 0x141F6F260
extern void rpc_inner_map_insert_141f6e440(void* inner_map, RpcInsertResult* out, RpcMeteringMapDesc* desc); // 0x141F6F040
extern void* g_default_handler_key_143299c28; // 0x143299C28
extern void rpc_lookup_target_node_141bc6390(void* mgr, void** out_node, void* key); // 0x141BC6F90
extern void rpc_int_vec_reserve_1403d1020(RpcIntVec* vec, std::int32_t min_cap); // 0x1403D1C20
extern void* rpc_get_telemetry_sink_141f50150(); // 0x141F50D50
extern std::uint8_t g_svc_opts_init_done_14329ce88; // 0x14329CE88
extern bool pb_startup_started_1403cd550(); // 0x1403CE150
extern bool pb_startup_complete_1403cd540(); // 0x1403CE140
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* stream, const char* msg); // 0x1403CDD70
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void pb_verify_version_1403cd950(std::int32_t cur, std::int32_t min_ver, const char* file); // 0x1403CE550
extern void pb_init_descriptor_deps_14224a3a0(); // 0x14224AFA0
extern void pb_add_generated_file_142200b70(const void* data, std::int32_t size); // 0x142201770
extern void pb_register_desc_cb_14220e950(const char* name, void (*cb)()); // 0x14220F550
extern void pb_svc_opts_assign_desc_141f4c5b0(); // 0x141F4D1B0
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void pb_svc_opts_shared_ctor_141f4bb80(void* obj); // 0x141F4C780
extern void* pb_ext_registry_1422494a0(); // 0x14224A0A0
extern void pb_reg_msg_ext_142223ee0(void* reg, std::int32_t num, std::uint8_t type, bool rep, bool packed, void* msg); // 0x142224AE0
extern void pb_atexit_reg_1403cd570(void (*fn)()); // 0x1403CE170
extern void pb_svc_opts_shutdown_141f4c620(); // 0x141F4D220
extern void* g_bgs_svc_opts_default_14329ce20; // 0x14329CE20
extern void* g_bgs_method_opts_default_14329ce28; // 0x14329CE28
extern void* g_bgs_svc_ext_14329ce30; // 0x14329CE30
extern void* g_bgs_method_ext_14329ce38; // 0x14329CE38
extern void* const kBgsSvcOptsVtbl_1428b8328; // 0x1428B8328
extern void* const kBgsMethodOptsVtbl_1428b83c0; // 0x1428B83C0
extern const std::uint8_t g_bgs_svc_opts_pb_1428b85d0[]; // 0x1428B85D0
extern void* rpc_ostream_write_1402b0160(void* os, const char* s, std::size_t len); // 0x1402B0D60
extern void rpc_ostream_put_float_141f609d0(void* os, float val); // 0x141F615D0

// 0x141F312F0 (1264B)
void rpc_connection_tick_pending(RpcConnectionState* conn) {
    if (conn->state != 2) {
        return;
    }
    if (conn->pending_queue) {
        RpcPendingList list{};
        rpc_pending_collect_141f62290(conn->pending_queue, &list);
        for (std::int64_t i = 0; i < list.count; ++i) {
            RpcPendingItem* item = list.items[i];
            void* msg_vtbl = *item->message_obj;
            using GetIntFn = std::uint32_t (*)(void*);
            auto get_pri = reinterpret_cast<GetIntFn>(static_cast<void**>(msg_vtbl)[15]);
            auto get_sz = reinterpret_cast<GetIntFn>(static_cast<void**>(msg_vtbl)[8]);
            const std::uint32_t pri = get_pri(item->message_obj);
            const std::uint32_t sz = get_sz(item->message_obj);
            if (!rpc_throttle_check_141f60d30(conn->throttle_ctrl, item->service_hash, item->method_id, sz, pri)) {
                void* svc = rpc_find_service_141f2f130(conn->service_map, item->service_hash);
                void* target_id = nullptr;
                if (svc) {
                    RpcMethodEntry* m = rpc_find_method_141f590e0(svc, item->method_id);
                    if (m) {
                        target_id = m->target_id;
                    }
                }
                rpc_send_pending_141f30fd0(conn, target_id, item->service_hash, item->method_id,
                                           item->request_ctx, item->message_obj);
                rpc_pending_remove_141f62690(conn->pending_queue, target_id);
            }
        }
        if (list.capacity >= 0) {
            w57a_SMemFree(list.items, ".PEAURequest@rpc@bgs@@", 0xFFFFFFFAu);
        }
    }
    const std::int64_t now_ns = rpc_now_ns_1404e4730();
    RpcCallbackBox cb{};
    cb.vtbl = const_cast<void**>(&kRpcTimerVtbl_1428ae5c0);
    cb.fn = reinterpret_cast<void*>(&rpc_timer_cb_141f2ff90);
    cb.code = 3006;
    cb.owner = conn;
    rpc_timer_schedule_141f5ad40(conn->timer_queue, &now_ns, &cb);
    std::uintptr_t raw_cb = reinterpret_cast<std::uintptr_t>(cb.vtbl);
    RpcCallbackBox* cb_ptr = ((raw_cb & 1u) != 0)
        ? reinterpret_cast<RpcCallbackBox*>(raw_cb & ~std::uintptr_t(1))
        : &cb;
    if (cb_ptr) {
        using DtorFn = void (*)(void*, std::uint32_t);
        auto dtor = reinterpret_cast<DtorFn>(cb_ptr->vtbl[0]);
        dtor(cb_ptr, 0);
        if ((raw_cb & 1u) != 0) {
            w57a_SMemFree(cb_ptr, nullptr, 0xFFFFFFFAu);
        }
    }
    std::uint8_t* handler_slot = conn->ping_handler;
    std::uintptr_t raw_h = 0;
    std::memcpy(&raw_h, handler_slot, sizeof(raw_h));
    void* handler_obj = ((raw_h & 1u) != 0)
        ? reinterpret_cast<void*>(raw_h & ~std::uintptr_t(1))
        : handler_slot;
    if (handler_obj && conn->ping_enabled == 1 && (now_ns - conn->last_activity_ns) >= 21000000000LL) {
        std::int32_t tok = static_cast<std::int32_t>(conn->next_ping_token);
        conn->next_ping_token = static_cast<std::uint32_t>(tok + 1);
        std::int32_t cid = conn->conn_id;
        void** vtbl = *reinterpret_cast<void***>(handler_obj);
        using PingFn = void (*)(void*, std::int32_t*, std::int32_t*);
        reinterpret_cast<PingFn>(vtbl[1])(handler_obj, &cid, &tok);
    }
}

// 0x141F6F5D0 (1021B)
RpcInsertResult* rpc_metering_insert_entry(void* outer_map,
                                           RpcInsertResult* out,
                                           std::int32_t service_key,
                                           std::int32_t method_key) {
    RpcMeteringMapDesc desc{};
    desc.key = service_key;
    desc.bucket_count = 8;
    desc.load_factor = 1.0f;
    RpcInsertResult tmp{};
    rpc_outer_map_insert_141f6e660(outer_map, &tmp, &desc);
    if (desc.buckets) {
        for (std::uint64_t i = 0; i < desc.bucket_count; ++i) {
            void** node = static_cast<void**>(desc.buckets[i]);
            while (node) {
                void** next = static_cast<void**>(*node);
                w57a_SMemFree(
                    node,
                    ".?AU?$chained_hash_node@U?$pair@$$CBIUMethodMeteringData@TrackingData@rpc@bgs@@@blz@@@blz@@",
                    0xFFFFFFFAu);
                node = next;
            }
        }
        w57a_SMemFree(
            desc.buckets,
            ".PEAU?$chained_hash_node@U?$pair@$$CBIUMethodMeteringData@TrackingData@rpc@bgs@@@blz@@@blz@@",
            0xFFFFFFFAu);
    }
    RpcMeteringMapDesc inner_desc{};
    inner_desc.key = method_key;
    rpc_inner_map_insert_141f6e440(tmp.node + 16, &tmp, &inner_desc);
    *out = tmp;
    return out;
}

// 0x141F4D3D0 (879B)
void rpc_attach_pending_handlers(void* mgr, const RpcHandlerSpan* span) {
    for (std::int32_t i = 0; i < span->count; ++i) {
        RpcHandlerListItem* item = span->data[i];
        void* key = item->target_key;
        if (!key) {
            key = *static_cast<void**>(static_cast<void*>(static_cast<std::uint8_t*>(g_default_handler_key_143299c28) + 24));
        }
        void* found[3]{};
        rpc_lookup_target_node_141bc6390(mgr, found, key);
        if (found[0]) {
            std::uint8_t* node = static_cast<std::uint8_t*>(found[0]);
            if (node != reinterpret_cast<std::uint8_t*>(-48)) {
                RpcIntVec* dst = reinterpret_cast<RpcIntVec*>(node + 88);
                const RpcIntVec* src = reinterpret_cast<const RpcIntVec*>(item->vec);
                if (dst != src) {
                    dst->count = 0;
                    if (src->count != 0) {
                        rpc_int_vec_reserve_1403d1020(dst, src->count + dst->count);
                        std::memcpy(dst->data + dst->count, src->data, static_cast<std::size_t>(src->count) * 4u);
                        dst->count += src->count;
                    }
                }
            }
        }
    }
}

// 0x141F513A0 (654B)
std::int64_t rpc_dispatch_telemetry_event_a(std::uint32_t id, std::int64_t a2, std::int64_t a3) {
    void* sink = rpc_get_telemetry_sink_141f50150();
    void** vtbl = *static_cast<void***>(sink);
    using DispatchFn = std::int64_t (*)(void*, std::int64_t, std::int64_t, std::uint32_t, std::int64_t, std::int64_t);
    return reinterpret_cast<DispatchFn>(vtbl[5])(sink, 1069623117LL, 1LL, id, a2, a3);
}

// 0x141F513F0 (574B)
std::int64_t rpc_dispatch_telemetry_event_b(std::uint32_t id, std::int64_t a2, std::int64_t a3) {
    void* sink = rpc_get_telemetry_sink_141f50150();
    void** vtbl = *static_cast<void***>(sink);
    using DispatchFn = std::int64_t (*)(void*, std::int64_t, std::int64_t, std::uint32_t, std::int64_t, std::int64_t);
    return reinterpret_cast<DispatchFn>(vtbl[5])(sink, 1069623117LL, 1LL, id, a2, a3);
}

static std::uint32_t fnv1a_32_str(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s++));
    }
    return h;
}

// 0x141F4CB90 (577B)
void bgs_service_options_init() {
    static const char* kFile =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\global_extensions\\service_options.pb.cc";
    if (g_svc_opts_init_done_14329ce88) {
        return;
    }
    g_svc_opts_init_done_14329ce88 = 1;
    std::int32_t sentinel = 0;
    std::uint8_t log_buf[72]{};
    if (!pb_startup_started_1403cd550()) {
        void* s = pb_log_begin_1403cc940(log_buf, 3, kFile, 118);
        pb_log_finish_1403ccb30(&sentinel, pb_log_append_1403cd170(s, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): "));
        pb_log_dtor_1403cca70(log_buf);
    }
    if (pb_startup_complete_1403cd540()) {
        void* s = pb_log_begin_1403cc940(log_buf, 3, kFile, 119);
        pb_log_finish_1403ccb30(&sentinel, pb_log_append_1403cd170(s, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): "));
        pb_log_dtor_1403cca70(log_buf);
    }
    pb_verify_version_1403cd950(2006001, 2006000, kFile);
    pb_init_descriptor_deps_14224a3a0();
    pb_add_generated_file_142200b70(g_bgs_svc_opts_pb_1428b85d0, 703);
    pb_register_desc_cb_14220e950("bgs/low/pb/client/global_extensions/service_options.proto", &pb_svc_opts_assign_desc_141f4c5b0);

    const std::uint32_t file_hash = fnv1a_32_str(kFile);
    void* svc_opts = blz_alloc_tagged_14020a0e0(64, 11, kFile, file_hash, 144);
    if (svc_opts) {
        *static_cast<const void**>(svc_opts) = &kBgsSvcOptsVtbl_1428b8328;
        pb_svc_opts_shared_ctor_141f4bb80(svc_opts);
    }
    g_bgs_svc_opts_default_14329ce20 = svc_opts;

    void* mth_opts = blz_alloc_tagged_14020a0e0(32, 11, kFile, file_hash, 145);
    if (mth_opts) {
        *static_cast<const void**>(mth_opts) = &kBgsMethodOptsVtbl_1428b83c0;
        std::memset(static_cast<std::uint8_t*>(mth_opts) + 16, 0, 11);
    }
    g_bgs_method_opts_default_14329ce28 = mth_opts;

    void* reg = pb_ext_registry_1422494a0();
    pb_reg_msg_ext_142223ee0(reg, 90000, 11, false, false, g_bgs_svc_opts_default_14329ce20);
    reg = pb_ext_registry_1422494a0();
    pb_reg_msg_ext_142223ee0(reg, 90001, 11, false, false, g_bgs_method_opts_default_14329ce28);

    std::uint8_t* ext0 = static_cast<std::uint8_t*>(blz_alloc_tagged_14020a0e0(16, 11, kFile, file_hash, 154));
    if (ext0) {
        std::int32_t tag = 90000;
        std::memcpy(ext0, &tag, 4);
        std::memcpy(ext0 + 8, &g_bgs_svc_opts_default_14329ce20, 8);
    }
    g_bgs_svc_ext_14329ce30 = ext0;

    std::uint8_t* ext1 = static_cast<std::uint8_t*>(blz_alloc_tagged_14020a0e0(16, 11, kFile, file_hash, 155));
    if (ext1) {
        std::int32_t tag = 90001;
        std::memcpy(ext1, &tag, 4);
        std::memcpy(ext1 + 8, &g_bgs_method_opts_default_14329ce28, 8);
    }
    g_bgs_method_ext_14329ce38 = ext1;
    pb_atexit_reg_1403cd570(&pb_svc_opts_shutdown_141f4c620);
}

// 0x141F61380 (571B)
RpcStreamRef* rpc_log_stream_kv_float(RpcStreamRef* stream, const RpcLogKvFloat* kv) {
    void* os = rpc_ostream_write_1402b0160(stream->stream_buf, "|", 1);
    if (kv->key) {
        os = rpc_ostream_write_1402b0160(os, kv->key, std::strlen(kv->key));
    } else {
        os = rpc_ostream_write_1402b0160(os, "(null)", 6);
    }
    os = rpc_ostream_write_1402b0160(os, "=", 1);
    rpc_ostream_put_float_141f609d0(os, *kv->value);
    return stream;
}

} // namespace wow
