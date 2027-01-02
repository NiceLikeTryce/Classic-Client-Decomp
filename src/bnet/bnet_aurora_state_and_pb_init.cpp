#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct AuroraLogKv {
    const char* key;
    const void* value;
};

struct BnetLoginErrArgs {
    std::uint32_t code;
};

struct PbSmallStr;
struct PbStr;

struct PbTokenSlice {
    const char* data;
    std::size_t len;
};

struct HttpProtocolObj {
    std::uint8_t pad0[0x30];
    void* inner_vtbl;
    void* body_buf;
    std::uint8_t pad40[8];
    std::uint8_t* pool_buf;
    std::uint8_t* link_node;
    std::uint64_t link_tag;
    void* hdr_a;
    void* hdr_b;
    void* hdr_c;
    void* slots[0x16];
};

struct HttpPoolMgr {
    std::uint64_t pad0;
    std::uint32_t bias;
    std::uint8_t padC[0x1C];
    std::uint32_t pool_id;
};

struct FriendsEntryMsg {
    std::uint8_t pad0[0x10];
    std::uint32_t has_bits;
    std::uint32_t pad14;
    std::uint32_t target_id;
    std::uint8_t pad1C[0x14];
};

struct FriendsReqMsg {
    std::uint8_t pad0[0x10];
    std::uint32_t has_bits;
    std::uint8_t pad14[0x0C];
    void* entity;
    std::uint8_t pad28[0x08];
};

struct AuroraBackEvent {
    std::uint8_t pad0[0x20];
    std::uint32_t mode;
    std::uint8_t flag;
};

extern bool pb_startup_started_1403cd550(); // 0x1403CE150
extern bool pb_startup_complete_1403cd540(); // 0x1403CE140
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
extern void* pb_log_append_str_1403ccbf0(void* stream, const void* s); // 0x1403CD7F0
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void pb_verify_version_1403cd950(std::int32_t a, std::int32_t b, const char* file); // 0x1403CE550
extern void pb_add_generated_file_142200b70(const void* data, std::int32_t size); // 0x142201770
extern void pb_register_desc_cb_14220e950(const char* name, void (*cb)()); // 0x14220F550
extern void pb_atexit_reg_1403cd570(void (*fn)()); // 0x1403CE170
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void atl_buf_mgr_ctor_140210770(void* buf); // 0x140211370
extern void content_handle_init_141f06ef0(void* obj); // 0x141F06EF0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void pool_free_slot_1411f7040(std::uint32_t pool_id, std::uint32_t idx); // 0x1411F7C40
extern void http_proto_inner_dtor_141c52c10(void* inner); // 0x141C52C10
extern void http_proto_base_dtor_141c3fde0(void* obj); // 0x141C3FDE0
extern bool aurora_log_enabled_141c5ab10(void* sink, std::int32_t a, std::int32_t b); // 0x141C5B710
extern void aurora_log_kv_start_141c48630(void* buf, void* sink, std::int32_t a, std::int32_t b, const char* file, std::int32_t line, std::int32_t c); // 0x141C49230
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
extern void aurora_log_kv_flush_141c5a6f0(void* buf); // 0x141C5B2F0
extern void* EventMgr_Get_141BB42C0(void); // 0x141BB42C0
extern void aurora_signal_state_141c19900(void* mgr_slot, std::uint8_t flag); // 0x141C19900
extern void aurora_reset_sessions_141e4d8c0(); // 0x141E4D8C0
extern void aurora_reset_channels_141e4d810(); // 0x141E4D810
extern void* w96b_gu_front_141bb3e20(); // 0x141BB3E20
extern void aurora_clear_front_141c1a5a0(void* front); // 0x141C1A5A0
extern void w96c_bgs_back_init_141c24100(); // 0x141C24100
extern void BnetLogText(const char* fmt); // 0x141BB3340
extern void* aurora_log_append_i32_141bb0cd0(void* dst, const AuroraLogKv* kv); // 0x141BB18D0
extern void aurora_log_append_err_140a04260(void* dst, const AuroraLogKv* kv); // 0x140A04260
extern void w55d_NotifyLoginError(const BnetLoginErrArgs* args); // 0x141BB3B70
extern void bnet_queue_login_error_141bb2170(void* queue, const BnetLoginErrArgs* args); // 0x141BB2170
extern void tact_lock_init_1404e0d20(void* lock); // 0x1404E1920
extern double pb_strtod_no_exp_142254a50(const char* s, const char** end_out); // 0x142254A50
struct W95pSmallStr;
extern void w95p_pb_escape_14225a4e0(W95pSmallStr* out, const W95pSmallStr* s); // 0x14225A4E0
extern void w95n_fr_hdr_140a55010(void* h); // 0x140A55010
extern u32 w95n_fr_seq_142541fd0(); // 0x142541FD0
extern void* w95n_fr_ent_init_141da1a60(void* p); // 0x141DA1A60
extern void w95n_fr_ent_dtor_141da2e40(void* p); // 0x141DA2E40
extern u8 w95n_fr_bind_141df7910(void* a, void* b); // 0x141DF7910
extern void* presence_entity_ctor_141e3bbc0(void* mem); // 0x141E3C7C0
extern void w96a_rpt_ent_dtor_141e3c890(void* p); // 0x141E3C890
extern void presence_entity_copy_141e3bf70(void* dst, const void* src); // 0x141E3CB70
extern void friends_req_ctor_141ed1180(void* req); // 0x141ED1180
extern void friends_req_dtor_141ed1af0(void* req); // 0x141ED1AF0
extern u8 w95n_fr_send_141c52960(void* req, void* out); // 0x141C52960
extern void w90c_cal_scratch_commit_1409bc2d0(void* p); // 0x1409BCED0
extern void w95n_fr_out_dtor_1402bda90(void* p); // 0x1402BDA90

namespace {

bool g_content_handle_added = false;
void* g_content_handle_default = nullptr;
std::uint8_t g_aurora_log_sink[8]{};
bool g_aurora_connected = false;
void* g_bnet_global_ctx = nullptr;
void* g_bnet_err_owner = nullptr;
void* g_pb_log_list = nullptr;
void** g_pb_log_mutex = nullptr;
void* g_http_pool_mgr = nullptr;

std::uint32_t fnv1a_bn2(const char* s) {
    std::uint32_t h = 0x811c9dc5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

void content_handle_desc_cb() {}
void content_handle_shutdown_cb() {}

void log_aurora_event(const char* msg, std::size_t len, std::int32_t line) {
    if (!aurora_log_enabled_141c5ab10(g_aurora_log_sink, 0, 0)) {
        return;
    }
    std::uint8_t buf[0x140]{};
    aurora_log_kv_start_141c48630(buf, g_aurora_log_sink, 0, 0, "AuroraBackInterface.cpp", line, 0);
    rpc_ostream_write_1402b0160(buf + 0xA8, msg, len);
    aurora_log_kv_flush_141c5a6f0(buf);
}

} // namespace

// 0x141F07120 (405B) - Register protobuf descriptors for content_handle_types.pb.cc
void BnetContentHandleAddDesc() {
    if (g_content_handle_added) {
        return;
    }
    g_content_handle_added = true;
    std::int32_t sentinel = 0;

    if (!pb_startup_started_1403cd550()) {
        std::uint8_t log_buf[0x50]{};
        void* s = pb_log_begin_1403cc940(log_buf, 3, "content_handle_types.pb.cc", 0x58);
        pb_log_finish_1403ccb30(&sentinel, pb_log_append_1403cd170(s, "protobuf not started"));
        pb_log_dtor_1403cca70(log_buf);
    }
    if (pb_startup_complete_1403cd540()) {
        std::uint8_t log_buf[0x50]{};
        void* s = pb_log_begin_1403cc940(log_buf, 3, "content_handle_types.pb.cc", 0x59);
        pb_log_finish_1403ccb30(&sentinel, pb_log_append_1403cd170(s, "protobuf already shut down"));
        pb_log_dtor_1403cca70(log_buf);
    }

    pb_verify_version_1403cd950(0x1E9BF1, 0x1E9BF0, "content_handle_types.pb.cc");
    pb_add_generated_file_142200b70("content_handle_types", 0xB2);
    pb_register_desc_cb_14220e950("content_handle_types.proto", content_handle_desc_cb);

    const char* kFile = "content_handle_types.pb.cc";
    void* mem = blz_alloc_tagged_14020a0e0(0x30, 0x0B, kFile, fnv1a_bn2(kFile), 0x64);
    if (mem != nullptr) {
        atl_buf_mgr_ctor_140210770(static_cast<std::uint8_t*>(mem) + 8);
        content_handle_init_141f06ef0(mem);
    }
    g_content_handle_default = mem;
    pb_atexit_reg_1403cd570(content_handle_shutdown_cb);
}

// 0x141C3FEA0 (333B) - Release HTTP protocol header slots, pool buffer, and intrusive link
void HttpProtocolDtor(HttpProtocolObj* self) {
    for (int i = 0; i < 0x16; ++i) {
        w57a_SMemFree(self->slots[i], "HTTPProtocol.cpp", 0x496);
    }
    w57a_SMemFree(self->hdr_a, "HTTPProtocol.cpp", 0x497);
    w57a_SMemFree(self->hdr_b, "HTTPProtocol.cpp", 0x498);
    w57a_SMemFree(self->hdr_c, "HTTPProtocol.cpp", 0x499);

    if (self->pool_buf != nullptr) {
        auto* mgr = static_cast<const HttpPoolMgr*>(g_http_pool_mgr);
        std::uint32_t idx = 0;
        std::memcpy(&idx, self->pool_buf + mgr->bias - 4, sizeof(idx));
        pool_free_slot_1411f7040(mgr->pool_id, idx);
    } else if (self->body_buf != nullptr) {
        w57a_SMemFree(self->body_buf, "HTTPProtocol.cpp", 0xA6);
    }

    if (self->link_node != nullptr) {
        auto* next = self->link_node;
        const std::uint64_t raw = self->link_tag;
        auto** prev_slot = reinterpret_cast<std::uint8_t**>((raw & 1u) ? (raw & ~1ULL) : raw);
        *prev_slot = next;
        std::memcpy(next + 8, &raw, sizeof(raw));
        self->link_node = nullptr;
        self->link_tag = 0;
    }

    http_proto_inner_dtor_141c52c10(&self->inner_vtbl);
    http_proto_base_dtor_141c3fde0(self);
}

// 0x141C1A360 (327B) - Handle Aurora backend connection state transition event
void AuroraBackOnLoginState(const AuroraBackEvent* ev) {
    g_aurora_connected = (ev->mode == 1);
    if (g_aurora_connected) {
        log_aurora_event("Aurora back interface connected...", 0x24, 0x57);
        auto* mgr = static_cast<std::uint8_t*>(EventMgr_Get_141BB42C0());
        aurora_signal_state_141c19900(mgr + 0x1E0, ev->flag);
        return;
    }
    log_aurora_event("Aurora back interface disconnected", 0x22, 0x5B);
    aurora_reset_sessions_141e4d8c0();
    aurora_reset_channels_141e4d810();
    aurora_clear_front_141c1a5a0(w96b_gu_front_141bb3e20());
    w96c_bgs_back_init_141c24100();
    auto* mgr = static_cast<std::uint8_t*>(EventMgr_Get_141BB42C0());
    aurora_signal_state_141c19900(mgr + 0x208, ev->flag);
}

// 0x141C1AE90 (314B) - Toggle Aurora backend connected flag and notify event manager
void AuroraBackSetConnected(bool connected, std::uint8_t flag) {
    g_aurora_connected = connected;
    if (connected) {
        log_aurora_event("Aurora back interface connected...", 0x24, 0x57);
        auto* mgr = static_cast<std::uint8_t*>(EventMgr_Get_141BB42C0());
        aurora_signal_state_141c19900(mgr + 0x1E0, flag);
        return;
    }
    log_aurora_event("Aurora back interface disconnected", 0x22, 0x5B);
    aurora_reset_sessions_141e4d8c0();
    aurora_reset_channels_141e4d810();
    aurora_clear_front_141c1a5a0(w96b_gu_front_141bb3e20());
    w96c_bgs_back_init_141c24100();
    auto* mgr = static_cast<std::uint8_t*>(EventMgr_Get_141BB42C0());
    aurora_signal_state_141c19900(mgr + 0x208, flag);
}

// 0x141BB63C0 (325B) - Log and dispatch a Battle.net login error notification
void BnetReportLoginError(std::uint32_t source_id, const BnetLoginErrArgs* args) {
    BnetLogText("BnetLoginError");
    if (aurora_log_enabled_141c5ab10(g_aurora_log_sink, 0, 0)) {
        std::uint8_t buf[0x140]{};
        aurora_log_kv_start_141c48630(buf, g_aurora_log_sink, 0, 0, "IBattleNet.cpp", 0x2D8, 0);
        rpc_ostream_write_1402b0160(buf + 0xA8, "Login error source", 0x12);
        AuroraLogKv kv_src{"source", &source_id};
        aurora_log_append_i32_141bb0cd0(buf + 0xA8, &kv_src);
        AuroraLogKv kv_err{"error", args};
        aurora_log_append_err_140a04260(buf + 0xA8, &kv_err);
        aurora_log_kv_flush_141c5a6f0(buf);
    }

    auto* ctx = static_cast<const std::uint8_t*>(g_bnet_global_ctx);
    if (args->code != 0 && (ctx == nullptr || ctx[0x178] == 0)) {
        w55d_NotifyLoginError(args);
        return;
    }
    bnet_queue_login_error_141bb2170(static_cast<std::uint8_t*>(g_bnet_err_owner) + 0xC8, args);
}

// 0x1403CE000 (310B) - Allocate protobuf log handler vector and guarding mutex
void PbInitLogMutex() {
    const char* kFile = "common.cc";
    const std::uint32_t hash = fnv1a_bn2(kFile);
    void* vec = blz_alloc_tagged_14020a0e0(0x18, 0x0B, kFile, hash, 0x15E);
    if (vec != nullptr) {
        std::memset(vec, 0, 0x18);
    }
    g_pb_log_list = vec;

    auto** holder = static_cast<void**>(blz_alloc_tagged_14020a0e0(sizeof(void*), 0x0B, kFile, hash, 0x15F));
    if (holder != nullptr) {
        void* lock = blz_alloc_tagged_14020a0e0(8, 0x0B, kFile, hash, 0xF1);
        *holder = lock;
        tact_lock_init_1404e0d20(lock);
        g_pb_log_mutex = holder;
    } else {
        g_pb_log_mutex = nullptr;
    }
}

// 0x142259080 (318B) - Parse a floating-point literal token in protobuf tokenizer
double PbParseDoubleLiteral(const PbTokenSlice* token) {
    const char* end = nullptr;
    std::int32_t sentinel = 0;
    const double value = pb_strtod_no_exp_142254a50(token->data, &end);

    if ((*end - 'E') == 0 || (*end - 'e') == 0) {
        ++end;
        if (*end == '+' || *end == '-') {
            ++end;
        }
    }
    if (*end == 'F' || *end == 'f') {
        ++end;
    }

    const std::size_t consumed = static_cast<std::size_t>(end - token->data);
    if (consumed != token->len || token->data[0] == '-') {
        std::uint8_t log_buf[0x50]{};
        void* s = pb_log_begin_1403cc940(log_buf, 2, "tokenizer.cc", 0x38B);
        void* s2 = pb_log_append_1403cd170(s, "Failed to parse float literal: ");
        struct LocalStr {
            char* data;
            std::uint64_t len;
            std::int64_t cap;
            char inline_buf[0x10];
        } escaped{};
        w95p_pb_escape_14225a4e0(reinterpret_cast<W95pSmallStr*>(&escaped), reinterpret_cast<const W95pSmallStr*>(token));
        pb_log_finish_1403ccb30(&sentinel, pb_log_append_str_1403ccbf0(s2, &escaped));
        if (escaped.cap >= 0) {
            w57a_SMemFree(escaped.data, "tokenizer.cc", -6);
        }
        pb_log_dtor_1403cca70(log_buf);
    }

    return value;
}

// 0x141C06040 (331B) - Build and send a Battle.net friends invite RPC request
bool BnetFriendsSendInvite(void* /*self*/, std::uint32_t target_id) {
    struct FriendsHdr {
        std::uint8_t raw[0x20];
        std::uint64_t method_pair;
        std::uint64_t pad28;
        std::uint32_t seq;
        std::uint32_t pad34;
        std::uint8_t out[0x30];
    } hdr{};
    w95n_fr_hdr_140a55010(&hdr);
    hdr.method_pair = 0xA3DDB1BD00000008ULL;
    hdr.seq = w95n_fr_seq_142541fd0();

    FriendsEntryMsg entry{};
    w95n_fr_ent_init_141da1a60(&entry);
    entry.has_bits |= 1u;
    entry.target_id = target_id;

    std::uint8_t entity[0x30]{};
    presence_entity_ctor_141e3bbc0(entity);

    bool ok = false;
    if (w95n_fr_bind_141df7910(&entry, entity) != 0) {
        FriendsReqMsg req{};
        friends_req_ctor_141ed1180(&req);
        req.has_bits |= 2u;
        if (req.entity == nullptr) {
            const char* kFile = "friends_service.pb.h";
            void* mem = blz_alloc_tagged_14020a0e0(0x28, 0x0B, kFile, fnv1a_bn2(kFile), 0xA1F);
            if (mem != nullptr) {
                presence_entity_ctor_141e3bbc0(mem);
            }
            req.entity = mem;
        }
        presence_entity_copy_141e3bf70(req.entity, entity);
        if (w95n_fr_send_141c52960(&req, hdr.out) != 0) {
            w90c_cal_scratch_commit_1409bc2d0(&hdr);
            ok = true;
        }
        friends_req_dtor_141ed1af0(&req);
    }

    w96a_rpt_ent_dtor_141e3c890(entity);
    w95n_fr_ent_dtor_141da2e40(&entry);
    w95n_fr_out_dtor_1402bda90(hdr.out);
    return ok;
}

} // namespace wow
