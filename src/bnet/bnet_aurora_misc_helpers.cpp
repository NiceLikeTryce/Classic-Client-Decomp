#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct AuroraLogKv {
    const char* key;
    const void* value;
};
struct BgsQueuedPacket;

struct AuroraCbHolder {
    std::uint64_t tagged;
};

struct RegQueryBuf {
    std::uint32_t size;
    std::uint32_t pad4;
    void* data;
};

struct HttpBaseObj {
    void* vtbl;
    void* body_buf;
    std::uint64_t pad10;
    std::uint8_t* pool_buf;
    std::uint8_t* link_next;
    std::uint64_t link_prev_tagged;
};

struct ClubOptMsg {
    std::uint8_t pad0[0x10];
    std::uint32_t src_has;
    std::uint32_t pad14;
    void* src_sub;
    std::uint8_t pad20[0x20];
    std::uint32_t dst_has;
    std::uint32_t pad44;
    void* dst_sub;
};

struct DescOptMsg {
    std::uint8_t pad0[0x10];
    std::uint32_t has_bits;
    std::uint8_t pad14[0x84];
    void* src_sub;
    std::uint8_t padA0[0x28];
    void* dst_sub;
};

struct BgsQueueItem {
    std::uint32_t kind;
    std::uint32_t pad4;
    std::uint64_t data;
};

struct AuroraFrontHolder {
    std::uint8_t pad0[0xF8];
    void* service;
    std::uint8_t pad100[0x78];
    std::uint8_t ready;
};

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
extern void pb_atexit_reg_1403cd570(void (*fn)()); // 0x1403CE170
extern void tact_lock_init_1404e0d20(void* lock); // 0x1404E1920
extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
extern void pool_free_slot_1411f7040(std::uint32_t pool_id, std::uint32_t idx); // 0x1411F7C40
extern void* aurora_log_append_i32_141bb0cd0(void* dst, const AuroraLogKv* kv); // 0x141BB18D0
extern void BnetNotifySessionStart(void* sessionSub); // 0x141BB1FA0
extern void BnetLogText(const char* fmt); // 0x141BB3340
extern void AuroraFrontServiceInit(void* svc); // 0x141BF6730
extern void AuroraFrontServiceDtor(void* svc); // 0x141BF7420
extern void aurora_svc_a_dtor_141c03470(void* obj); // 0x141C03470
extern void aurora_svc_b_dtor_141c19480(void* obj); // 0x141C19480
extern void w96c_bgs_shut_b_141c392d0(void (*fn)()); // 0x141C392D0
extern void w96c_bgs_shut_a_141c392e0(void (*fn)()); // 0x141C392E0
extern void aurora_log_kv_start_141c48630(void* buf, void* sink, std::int32_t a, std::int32_t b, const char* file, std::int32_t line, std::int32_t c); // 0x141C49230
extern void http_proto_inner_dtor_141c52c10(void* inner); // 0x141C52C10
extern void aurora_log_kv_flush_141c5a6f0(void* buf); // 0x141C5B2F0
extern bool aurora_log_enabled_141c5ab10(void* sink, std::int32_t a, std::int32_t b); // 0x141C5B710
extern void pb_club_sub_clear_141dca890(void* sub); // 0x141DCA890
extern void* pb_club_sub_ctor_141df16b0(void* mem); // 0x141DF16B0
extern void pb_club_sub_merge_141df2bb0(void* dst, const void* src); // 0x141DF2BB0
extern void aurora_reset_sessions_141e4d8c0(); // 0x141E4D8C0
extern void aurora_shut_hook_a_141e531e0(); // 0x141E531E0
extern void aurora_shut_hook_b_141e65140(); // 0x141E65140
extern void aurora_shut_hook_c_141f74690(); // 0x141F74690
extern void InitDescGroupObj(void* obj); // 0x142236420
extern void pb_desc_sub_merge_14223b960(void* dst, const void* src); // 0x14223B960
extern void* pb_desc_default_sub_14224a0d0(); // 0x14224A0D0
extern BgsQueuedPacket** bgs_queue_push_slot_142546010(void* list); // 0x142546010

namespace {

std::uint8_t g_bnet_misc_log_sink[8]{};
void* g_bnet_svc_a = nullptr;
void* g_bnet_svc_b = nullptr;
void* g_bnet_session_owner = nullptr;
std::uint8_t g_bnet_initialized = 0;
void** g_pb_global_mutex = nullptr;
AuroraCbHolder g_bnet_cb_a{};
AuroraCbHolder g_bnet_cb_b{};
void* g_http_base_vtbl = nullptr;
void* g_http_base_pool_mgr = nullptr;
void* g_club_default_msg = nullptr;

using RegQueryFn = std::int32_t (*)(void*, const char*, void*, void*, void*, std::uint32_t*);
RegQueryFn g_reg_query_value_ex = nullptr;

std::uint32_t fnv1a_bnet_misc(const char* s) {
    std::uint32_t h = 0x811c9dc5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

void pb_global_mutex_cleanup() {}

void dispatch_or_log_cb(AuroraCbHolder* holder, const void* arg, const char* msg, std::size_t len, std::int32_t line) {
    const std::uint64_t raw = holder->tagged;
    void* target = nullptr;
    if ((raw & 1u) == 0) {
        target = holder;
    } else if ((raw & ~1ULL) != 0) {
        target = reinterpret_cast<void*>(raw & ~1ULL);
    }

    if (target == nullptr) {
        if (aurora_log_enabled_141c5ab10(g_bnet_misc_log_sink, 0, 0)) {
            std::uint8_t buf[0x140]{};
            aurora_log_kv_start_141c48630(buf, g_bnet_misc_log_sink, 0, 0, "IBattleNet.cpp", line, 0);
            rpc_ostream_write_1402b0160(buf + 0xA8, msg, len);
            aurora_log_kv_flush_141c5a6f0(buf);
        }
        return;
    }

    using NotifyFn = void (*)(void*, const void*);
    void** vtbl = *reinterpret_cast<void***>(target);
    reinterpret_cast<NotifyFn>(vtbl[1])(target, arg);
}

} // namespace

// 0x141BBCCD0 (232B) - IBattleNet.cpp: shut down Battle.net client services
void BnetClientShutdown() {
    if (aurora_log_enabled_141c5ab10(g_bnet_misc_log_sink, 0, 0)) {
        std::uint8_t buf[0x140]{};
        aurora_log_kv_start_141c48630(buf, g_bnet_misc_log_sink, 0, 0, "IBattleNet.cpp", 0x199, 0);
        rpc_ostream_write_1402b0160(buf + 0xA8, "BnetShutdown", 0x0D);
        aurora_log_kv_flush_141c5a6f0(buf);
    }

    if (g_bnet_svc_a != nullptr) {
        aurora_svc_a_dtor_141c03470(g_bnet_svc_a);
        blz_free_sized_14020a260(g_bnet_svc_a, 0x180);
    }
    if (g_bnet_svc_b != nullptr) {
        aurora_svc_b_dtor_141c19480(g_bnet_svc_b);
        blz_free_sized_14020a260(g_bnet_svc_b, 0x50);
    }

    aurora_shut_hook_b_141e65140();
    aurora_shut_hook_a_141e531e0();
    aurora_reset_sessions_141e4d8c0();
    aurora_shut_hook_c_141f74690();
    g_bnet_initialized = 0;
    w96c_bgs_shut_a_141c392e0(nullptr);
    w96c_bgs_shut_b_141c392d0(nullptr);
}

// 0x141BB6510 (222B) - IBattleNet.cpp: log session notification and dispatch start
void BnetLogAndNotifySession(std::int32_t code) {
    BnetLogText("BnetSessionStart");
    if (aurora_log_enabled_141c5ab10(g_bnet_misc_log_sink, 0, 0)) {
        std::uint8_t buf[0x140]{};
        aurora_log_kv_start_141c48630(buf, g_bnet_misc_log_sink, 0, 0, "IBattleNet.cpp", 0x2CC, 0);
        rpc_ostream_write_1402b0160(buf + 0xA8, "Session started...", 0x13);
        AuroraLogKv kv{"code", &code};
        aurora_log_append_i32_141bb0cd0(buf + 0xA8, &kv);
        aurora_log_kv_flush_141c5a6f0(buf);
    }
    BnetNotifySessionStart(static_cast<std::uint8_t*>(g_bnet_session_owner) + 0xA0);
}

// 0x1403CDED0 (217B) - common.cc: allocate global protobuf mutex and register shutdown
void PbInitGlobalMutex() {
    const char* kFile = "common.cc";
    const std::uint32_t hash = fnv1a_bnet_misc(kFile);
    auto** holder = static_cast<void**>(blz_alloc_tagged_14020a0e0(sizeof(void*), 0x0B, kFile, hash, 0x7D));
    if (holder != nullptr) {
        void* lock = blz_alloc_tagged_14020a0e0(8, 0x0B, kFile, hash, 0xF1);
        *holder = lock;
        tact_lock_init_1404e0d20(lock);
    }
    g_pb_global_mutex = holder;
    pb_atexit_reg_1403cd570(pb_global_mutex_cleanup);
}

// 0x141E655C0 (206B) - registry.cpp: query Win32 registry value with retry on ERROR_MORE_DATA
void AuroraRegQueryValue(void* key, const char* value_name, RegQueryBuf* out, std::uint32_t* out_type) {
    out->data = reinterpret_cast<void*>(1);
    constexpr std::int32_t kErrorMoreData = 0xEA;
    const std::int32_t status = g_reg_query_value_ex(
        key, value_name, nullptr, out_type, reinterpret_cast<void*>(1), &out->size);
    if (status == kErrorMoreData) {
        void* buf = blz_alloc_tagged_14020a0e0(
            out->size, 0x0B, "registry.cpp", fnv1a_bnet_misc("registry.cpp"), 0x3C);
        out->data = buf;
        g_reg_query_value_ex(key, value_name, nullptr, out_type, buf, &out->size);
        return;
    }
    out->data = nullptr;
}

// 0x141BF14E0 (196B) - club_membership_types.pb.h: copy optional submessage field
void PbClubMembershipCopyOpt(ClubOptMsg* dst, const ClubOptMsg* src) {
    if ((src->src_has & 1u) == 0) {
        if (dst->dst_sub != nullptr) {
            pb_club_sub_clear_141dca890(dst->dst_sub);
        }
        dst->dst_has &= ~1u;
        return;
    }

    dst->dst_has |= 1u;
    if (dst->dst_sub == nullptr) {
        const char* kFile = "club_membership_types.pb.h";
        void* mem = blz_alloc_tagged_14020a0e0(0x30, 0x0B, kFile, fnv1a_bnet_misc(kFile), 0x515);
        dst->dst_sub = (mem != nullptr) ? pb_club_sub_ctor_141df16b0(mem) : nullptr;
    }

    const void* src_sub = src->src_sub;
    if (src_sub == nullptr) {
        src_sub = *reinterpret_cast<void* const*>(static_cast<const std::uint8_t*>(g_club_default_msg) + 0x18);
    }
    pb_club_sub_merge_141df2bb0(dst->dst_sub, src_sub);
}

// 0x141BB3AB0 (191B) - IBattleNet.cpp: dispatch callback A or log missing handler
void BnetDispatchCallbackA(const void* arg) {
    dispatch_or_log_cb(&g_bnet_cb_a, arg, "Bnet callback handler A is not registered.", 0x2A, 0xB12);
}

// 0x141BB3B70 (191B) - IBattleNet.cpp: dispatch callback B or log missing handler
void BnetDispatchCallbackB(const void* arg) {
    dispatch_or_log_cb(&g_bnet_cb_b, arg, "Bnet callback handler B is not registered", 0x28, 0xB07);
}

// 0x141C3FDE0 (181B) - HTTPProtocol.cpp: release pool buffer and unlink HTTP base object
void HttpBaseDtor(HttpBaseObj* self) {
    self->vtbl = g_http_base_vtbl;
    if (self->pool_buf != nullptr) {
        auto* mgr = static_cast<std::uint8_t*>(g_http_base_pool_mgr);
        const std::uint32_t bias = *reinterpret_cast<const std::uint32_t*>(mgr + 8);
        const std::uint32_t idx = *reinterpret_cast<const std::uint32_t*>(self->pool_buf + bias - 4);
        const std::uint32_t pool_id = *reinterpret_cast<const std::uint32_t*>(mgr + 0x28);
        pool_free_slot_1411f7040(pool_id, idx);
    } else if (self->body_buf != nullptr) {
        w57a_SMemFree(self->body_buf, "HTTPProtocol.cpp", 0xA6);
    }

    if (self->link_next != nullptr) {
        const std::uint64_t raw = self->link_prev_tagged;
        auto** prev_slot = reinterpret_cast<std::uint8_t**>(raw & ~1ULL);
        *prev_slot = self->link_next;
        *reinterpret_cast<std::uint64_t*>(self->link_next + 8) = raw;
        self->link_next = nullptr;
        self->link_prev_tagged = 0;
    }

    http_proto_inner_dtor_141c52c10(self);
}

// 0x1421F62E0 (174B) - descriptor.pb.h: merge non-default optional submessage at +0xC8
void PbDescProtoMergeSubC8(const DescOptMsg* src, DescOptMsg* dst) {
    if (src->src_sub == pb_desc_default_sub_14224a0d0()) {
        return;
    }
    dst->has_bits |= 0x400u;
    if (dst->dst_sub == nullptr) {
        const char* kFile = "descriptor.pb.h";
        void* mem = blz_alloc_tagged_14020a0e0(0x30, 0x0B, kFile, fnv1a_bnet_misc(kFile), 0xD2C);
        if (mem != nullptr) {
            InitDescGroupObj(mem);
        }
        dst->dst_sub = mem;
    }
    pb_desc_sub_merge_14223b960(dst->dst_sub, src->src_sub);
}

// 0x141C039F0 (161B) - AuroraFrontInterface.cpp: recreate Aurora front service instance
void AuroraFrontResetService(AuroraFrontHolder* self) {
    self->ready = 0;
    const char* kFile = "AuroraFrontInterface.cpp";
    void* fresh = w57a_AllocTagged(0x628, 0x19, kFile, fnv1a_bnet_misc(kFile), 0x54, 0);
    AuroraFrontServiceInit(fresh);

    void* old = self->service;
    self->service = fresh;
    if (old != nullptr) {
        AuroraFrontServiceDtor(old);
        blz_free_sized_14020a260(old, 0x628);
    }
}

// 0x142545D30 (160B) - WowBGSConnection.cpp: enqueue connection state marker packet
void WowBgsEnqueueMarker(std::uint8_t* conn) {
    const char* kFile = "WowBGSConnection.cpp";
    auto* item = static_cast<BgsQueueItem*>(
        w57a_AllocTagged(0x18, 0x19, kFile, fnv1a_bnet_misc(kFile), 0x1D0, 0));
    item->kind = 1;
    item->data = 0;

    dx12_desc_lock_1404e1320(conn + 0x18);
    BgsQueuedPacket** slot = bgs_queue_push_slot_142546010(conn + 0x40);
    *slot = reinterpret_cast<BgsQueuedPacket*>(item);
    dx12_desc_unlock_1404e1360(conn + 0x18);
}

} // namespace wow
