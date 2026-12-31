#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::bnet {
namespace {

struct AuroraSmallStr {
    char* data;
    std::uint64_t len;
    std::uint64_t cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(AuroraSmallStr) == 0x28, "AuroraSmallStr size");

struct AuroraStrSlice {
    const char* ptr;
    std::uint64_t len;
};

struct AuroraHashNode {
    AuroraHashNode* next;
    std::uint64_t key;
    std::uint64_t fn_tag;
};
static_assert(offsetof(AuroraHashNode, fn_tag) == 0x10, "AuroraHashNode::fn_tag");

struct AuroraPendingMaps {
    std::uint64_t bucket_count_a;
    AuroraHashNode** buckets_a;
    std::uint64_t pad10[2];
    std::uint64_t bucket_count_b;
    AuroraHashNode** buckets_b;
};
static_assert(offsetof(AuroraPendingMaps, bucket_count_a) == 0x00, "AuroraPendingMaps::bucket_count_a");
static_assert(offsetof(AuroraPendingMaps, buckets_a) == 0x08, "AuroraPendingMaps::buckets_a");
static_assert(offsetof(AuroraPendingMaps, bucket_count_b) == 0x20, "AuroraPendingMaps::bucket_count_b");
static_assert(offsetof(AuroraPendingMaps, buckets_b) == 0x28, "AuroraPendingMaps::buckets_b");

struct AuroraFnVtbl {
    void (*destroy)(void* self, std::int32_t del);
    void (*invoke_a)(void* self, void* a, void* b, void* c, void* d);
};

struct AuroraBackResponse {
    std::uint8_t pad00[0x20];
    std::uint32_t bnet_status;
    std::uint32_t pad24;
    std::uint64_t method_type;
    std::uint64_t header;
    std::uint32_t token;
    std::uint32_t pad3c;
    std::uint8_t proto[0x18];
    std::uint32_t proto_size;
};
static_assert(offsetof(AuroraBackResponse, bnet_status) == 0x20, "AuroraBackResponse::bnet_status");
static_assert(offsetof(AuroraBackResponse, method_type) == 0x28, "AuroraBackResponse::method_type");
static_assert(offsetof(AuroraBackResponse, token) == 0x38, "AuroraBackResponse::token");
static_assert(offsetof(AuroraBackResponse, proto) == 0x40, "AuroraBackResponse::proto");
static_assert(offsetof(AuroraBackResponse, proto_size) == 0x58, "AuroraBackResponse::proto_size");

struct AuroraLogKv {
    const char* key;
    const void* val;
};

struct AuroraBackLogBuf {
    std::uint8_t hdr[0x18];
    std::uint8_t primary[0x90];
    std::uint8_t fallback[0x94];
    std::int32_t use_primary;
    std::uint8_t pad1b0[0x30];
};
static_assert(offsetof(AuroraBackLogBuf, primary) == 0x18, "AuroraBackLogBuf::primary");
static_assert(offsetof(AuroraBackLogBuf, fallback) == 0xA8, "AuroraBackLogBuf::fallback");
static_assert(offsetof(AuroraBackLogBuf, use_primary) == 0x13C, "AuroraBackLogBuf::use_primary");

struct AuroraRpcHeader {
    std::uint8_t pad00[0x10];
    std::uint32_t has_bits;
    std::uint8_t pad14[0x34];
    std::uint32_t status;
    std::uint8_t pad4c[0x74];
    AuroraStrSlice* err_msg;
};
static_assert(offsetof(AuroraRpcHeader, has_bits) == 0x10, "AuroraRpcHeader::has_bits");
static_assert(offsetof(AuroraRpcHeader, status) == 0x48, "AuroraRpcHeader::status");
static_assert(offsetof(AuroraRpcHeader, err_msg) == 0xC0, "AuroraRpcHeader::err_msg");

struct AuroraOutboundMsg {
    std::uint64_t pad00;
    AuroraRpcHeader* header;
    std::uint64_t pad10;
    std::uint64_t token;
};
static_assert(offsetof(AuroraOutboundMsg, header) == 0x08, "AuroraOutboundMsg::header");
static_assert(offsetof(AuroraOutboundMsg, token) == 0x18, "AuroraOutboundMsg::token");

struct AuroraStatusMsg {
    std::int32_t status;
    std::int32_t pad04;
    AuroraSmallStr detail;
};
static_assert(offsetof(AuroraStatusMsg, detail) == 0x08, "AuroraStatusMsg::detail");

struct AuroraCbVtbl {
    void* fn00;
    bool (*call_pred)(void* self, const std::uint64_t* token, void* ctx);
};

struct AuroraErrVtbl {
    void* fn00;
    void (*call_err)(void* self, const AuroraStatusMsg* err, void* ctx);
};

struct AuroraStreamCbVtbl {
    void* fn00;
    void (*call_cb)(void* self, void* id, void* payload, std::int32_t* status, void* ctx);
};

struct AuroraOutboundCb {
    std::uint64_t pad00;
    std::uint64_t err_cb_slot;
    std::uint8_t pad10[0x20];
    std::uint64_t pred_cb_slot;
};
static_assert(offsetof(AuroraOutboundCb, err_cb_slot) == 0x08, "AuroraOutboundCb::err_cb_slot");
static_assert(offsetof(AuroraOutboundCb, pred_cb_slot) == 0x30, "AuroraOutboundCb::pred_cb_slot");

struct AuroraClubStreamCb {
    std::uint64_t pad00;
    std::uint64_t id_slot;
    std::uint64_t fn_slot;
};
static_assert(offsetof(AuroraClubStreamCb, id_slot) == 0x08, "AuroraClubStreamCb::id_slot");
static_assert(offsetof(AuroraClubStreamCb, fn_slot) == 0x10, "AuroraClubStreamCb::fn_slot");

struct AuroraRsaCtx {
    void* vtbl;
    std::uint64_t pad08;
    std::uint8_t pub_a[0x20];
    std::uint8_t pub_b[0x20];
};
static_assert(offsetof(AuroraRsaCtx, pub_a) == 0x10, "AuroraRsaCtx::pub_a");
static_assert(offsetof(AuroraRsaCtx, pub_b) == 0x30, "AuroraRsaCtx::pub_b");

struct AuroraShaCtx {
    std::uint64_t words[14];
};

struct AuroraFsLogCtx {
    std::uint8_t pad00[0xA0];
    std::uint8_t stream[0x60];
};
static_assert(offsetof(AuroraFsLogCtx, stream) == 0xA0, "AuroraFsLogCtx::stream");

struct AuroraStreamVtbl {
    void* fn00[10];
    std::int64_t (*xsputn)(void* self, const void* s, std::int64_t n);
};

struct AuroraIosBase {
    const std::int32_t* vbptr;
    void* streambuf;
    std::uint32_t rdstate;
};

struct AuroraClubIdMap {
    std::uint64_t bucket_count;
    std::uint64_t** buckets;
};

struct AuroraClubRecord {
    std::uint8_t pad00[0x220];
    AuroraClubIdMap member_ids;
};
static_assert(offsetof(AuroraClubRecord, member_ids) == 0x220, "AuroraClubRecord::member_ids");

struct AuroraClubService {
    std::uint64_t pad00;
    void* state;
    void* tracker;
    std::uint64_t pad18;
    std::uint8_t counters[0x30];
};
static_assert(offsetof(AuroraClubService, state) == 0x08, "AuroraClubService::state");
static_assert(offsetof(AuroraClubService, tracker) == 0x10, "AuroraClubService::tracker");
static_assert(offsetof(AuroraClubService, counters) == 0x20, "AuroraClubService::counters");

struct AuroraClubCountNode {
    AuroraClubCountNode* next;
    std::uint32_t key;
    std::int32_t count;
};

struct AuroraClubCountMap {
    std::uint64_t bucket_count;
    AuroraClubCountNode** buckets;
    std::uint64_t count;
    float max_load;
};

struct AuroraMemberRole {
    std::uint8_t pad00[0x18];
    std::uint32_t role_id;
};
static_assert(offsetof(AuroraMemberRole, role_id) == 0x18, "AuroraMemberRole::role_id");

struct AuroraMemberInfo {
    std::uint8_t pad00[0x18];
    void* role;
};
static_assert(offsetof(AuroraMemberInfo, role) == 0x18, "AuroraMemberInfo::role");

struct AuroraClubMemberNode {
    AuroraClubMemberNode* next;
    std::uint64_t pad08;
    std::uint64_t id_word;
    std::uint8_t pad18[0x5D];
    std::uint8_t is_active;
};
static_assert(offsetof(AuroraClubMemberNode, id_word) == 0x10, "AuroraClubMemberNode::id_word");
static_assert(offsetof(AuroraClubMemberNode, is_active) == 0x75, "AuroraClubMemberNode::is_active");

using u64 = std::uint64_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;
using PbSmallStr = AuroraSmallStr;

extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern void* w57a_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 zero); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern std::int32_t aurora_snprintf_14020c530(char* dst, std::size_t cap, const char* fmt, ...); // 0x14020D130
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
extern AuroraSmallStr* telemetry_str_from_cstr_140382be0(AuroraSmallStr* out, const char* s); // 0x1403837E0
extern std::int32_t aurora_log_level_1403a9e90(void* sink); // 0x1403AAA90
extern void* aurora_log_append_u32_140a035b0(void* dst, const AuroraLogKv* kv); // 0x140A041B0
extern void* aurora_log_append_u64_141bb0d40(void* dst, const AuroraLogKv* kv); // 0x141BB1940
extern void* aurora_log_append_i32_141bb0cd0(void* dst, const AuroraLogKv* kv); // 0x141BB18D0
extern void* aurora_get_club_member_info_141bc5f00(const void* id_ptr); // 0x141BC6B00
extern std::int32_t* aurora_count_map_get_141bd2fb0(AuroraClubCountMap* map, const std::uint32_t* key); // 0x141BD3BB0
extern void aurora_club_state_remove_141bedc00(void* state, std::uint64_t club_id); // 0x141BEE800
extern AuroraClubRecord* aurora_club_state_find_141bec400(void* state, std::uint64_t club_id); // 0x141BED000
extern void aurora_log_kv_start_141c48630(void* buf, void* sink, std::int32_t a, std::int32_t b, const char* file, std::int32_t line, std::int32_t c); // 0x141C49230
extern void aurora_log_kv_flush_141c5a6f0(void* buf); // 0x141C5B2F0
extern bool aurora_log_enabled_141c5ab10(void* sink, std::int32_t a, std::int32_t b); // 0x141C5B710
extern void aurora_club_counters_sub_141c2cf80(void* counters, std::uint64_t club_id, const AuroraClubCountMap* map); // 0x141C2DB80
extern bool aurora_club_counters_has_141c2d070(const void* counters, std::uint64_t club_id); // 0x141C2DC70
extern void aurora_stream_ctx_init_141e02270(void* ctx); // 0x141E02E70
extern void aurora_stream_ctx_dtor_141e04810(void* ctx); // 0x141E05410
extern void aurora_auth_ctx_init_141e3dba0(void* ctx); // 0x141E3E7A0
extern void aurora_auth_ctx_dtor_141e3e510(void* ctx); // 0x141E3F110
extern void* aurora_fs_log_kv_141e4d630(void* buf, const void* kv); // 0x141E4E230
extern void* aurora_log_sink_141e4fa70(void* zero); // 0x141E50670
extern AuroraStatusMsg* aurora_make_status_141ee0c70(AuroraStatusMsg* out, std::uint32_t code); // 0x141EE1870
extern void aurora_gu_ctx_init_141f06e70(void* ctx); // 0x141F07A70
extern void aurora_gu_ctx_dtor_141f07530(void* ctx); // 0x141F08130
extern std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern void* aurora_fs_log_filename_141f37c70(void* buf, const void* kv); // 0x141F38870
extern bool aurora_fs_save_impl_141f6f9d0(const AuroraSmallStr* path, const void* data, std::uint64_t size); // 0x141F705D0
extern bool aurora_fs_read_impl_141f638b0(const AuroraSmallStr* path, void* out); // 0x141F644B0
extern void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t lvl, const char* file, std::int32_t line); // 0x141F78380
extern void aurora_fs_log_end_141f77960(void* buf); // 0x141F78560
extern std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t mgr); // 0x141F78DE0
extern void aurora_sha_digest_1420f84b0(AuroraShaCtx* ctx, std::uint8_t* out32); // 0x1420F90B0
extern void aurora_sha_update_1420f8640(AuroraShaCtx* ctx, const char* data); // 0x1420F9240
extern void aurora_sha_update_n_1420f8660(AuroraShaCtx* ctx, const void* data, std::uint64_t len); // 0x1420F9260
extern void aurora_sha_init_1420f88e0(AuroraShaCtx* ctx); // 0x1420F94E0
extern void aurora_rsa_key_dtor_1420f95b0(void* part); // 0x1420FA1B0
extern std::uint32_t aurora_rsa_sig_params_1420f9ea0(void* params); // 0x1420FAAA0
extern void aurora_rsa_pub_init_1420fa1c0(AuroraRsaCtx* ctx, const void* mod, std::int32_t bits, const void* exp, std::uint64_t exp_len); // 0x1420FADC0
extern bool aurora_rsa_verify_1420faab0(AuroraRsaCtx* ctx, const std::uint8_t* digest, std::int32_t digest_len, std::uint32_t params, const void* sig); // 0x1420FB6B0
extern std::int32_t aurora_rpc_dispatch_142541210(void* disp, std::uint64_t method, const void* req, std::uint32_t status, const void* proto); // 0x142541E10
extern bool aurora_stream_parse_142541480(const void* payload, void* ctx); // 0x142542080

} // namespace

extern void* g_aurora_back_disp_143254870; // 0x143255470
extern std::uint8_t g_aurora_back_log_143254850[]; // 0x143255450
extern void* g_aurora_rsa_vtbl_142779d98; // 0x14277A998
extern std::uint8_t g_cert_bundle_mod_1428ba860[]; // 0x1428BB460
extern std::uint8_t g_cert_bundle_exp_1428ba960[]; // 0x1428BB560
extern void* g_aurora_default_role_143299ba0; // 0x14329A7A0

namespace {

std::uint32_t fnv1a_cstr(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s));
        ++s;
    }
    return h;
}

void clear_pending_bucket_table(AuroraHashNode** buckets, std::uint64_t count, const char* node_tag, const char* table_tag) {
    if (buckets == nullptr) {
        return;
    }
    for (std::uint64_t i = 0; i < count; ++i) {
        for (AuroraHashNode* node = buckets[i]; node != nullptr; ) {
            AuroraHashNode* next = node->next;
            void* fn_obj = ((node->fn_tag & 1ULL) != 0)
                               ? reinterpret_cast<void*>(node->fn_tag & ~1ULL)
                               : &node->fn_tag;
            if (fn_obj != nullptr && node->fn_tag != 1ULL) {
                auto* vtbl = *static_cast<AuroraFnVtbl**>(fn_obj);
                vtbl->destroy(fn_obj, 0);
                if ((node->fn_tag & 1ULL) != 0) {
                    w57a_SMemFree(fn_obj, nullptr, static_cast<std::int32_t>(0xFFFFFFFAu));
                }
                node->fn_tag = 1ULL;
            }
            w57a_SMemFree(node, node_tag, static_cast<std::int32_t>(0xFFFFFFFAu));
            node = next;
        }
    }
    w57a_SMemFree(buckets, table_tag, static_cast<std::int32_t>(0xFFFFFFFAu));
}

void dispatch_outbound_cb(AuroraOutboundCb* cb, const AuroraOutboundMsg* msg, void* ctx) {
    void* err_obj = ((cb->err_cb_slot & 1ULL) != 0)
                        ? reinterpret_cast<void*>(cb->err_cb_slot & ~1ULL)
                        : &cb->err_cb_slot;
    void* pred_obj = ((cb->pred_cb_slot & 1ULL) != 0)
                         ? reinterpret_cast<void*>(cb->pred_cb_slot & ~1ULL)
                         : &cb->pred_cb_slot;
    const AuroraRpcHeader* hdr = msg->header;
    if (hdr->status == 0) {
        const std::uint64_t tok = msg->token;
        auto* pred_vtbl = *static_cast<AuroraCbVtbl**>(pred_obj);
        if (!pred_vtbl->call_pred(pred_obj, &tok, ctx)) {
            AuroraStatusMsg err{};
            aurora_make_status_141ee0c70(&err, 3008);
            auto* err_vtbl = *static_cast<AuroraErrVtbl**>(err_obj);
            err_vtbl->call_err(err_obj, &err, ctx);
            if (static_cast<std::int64_t>(err.detail.cap_flags) >= 0) {
                w57a_SMemFree(err.detail.data, ".D", static_cast<std::int32_t>(0xFFFFFFFAu));
            }
            return;
        }
    }
    AuroraStatusMsg err{};
    aurora_make_status_141ee0c70(&err, hdr->status);
    if ((hdr->has_bits & 0x40000u) != 0 && hdr->err_msg != nullptr) {
        pb_str_reserve_1401feb10(&err.detail, hdr->err_msg->len);
        if (hdr->err_msg->len != 0) {
            std::memmove(err.detail.data, hdr->err_msg->ptr, hdr->err_msg->len);
        }
        err.detail.data[hdr->err_msg->len] = '\0';
        err.detail.len = hdr->err_msg->len;
    }
    struct OutboundErrPair {
        std::int32_t status;
        std::int32_t pad04;
        AuroraSmallStr detail;
    } copy{};
    copy.status = err.status;
    pb_str_ctor_len_140200210(&copy.detail, err.detail.data, err.detail.len);
    auto* err_vtbl = *static_cast<AuroraErrVtbl**>(err_obj);
    err_vtbl->call_err(err_obj, reinterpret_cast<const AuroraStatusMsg*>(&copy), ctx);
    if (static_cast<std::int64_t>(copy.detail.cap_flags) >= 0) {
        w57a_SMemFree(copy.detail.data, ".D", static_cast<std::int32_t>(0xFFFFFFFAu));
    }
    if (static_cast<std::int64_t>(err.detail.cap_flags) >= 0) {
        w57a_SMemFree(err.detail.data, ".D", static_cast<std::int32_t>(0xFFFFFFFAu));
    }
}

bool verify_cert_bundle_tail(const void* data, std::uint64_t size, const void* mod, std::uint64_t mod_bits,
                             const void* exp, std::uint64_t exp_len, const char* label) {
    AuroraRsaCtx rsa{};
    aurora_rsa_pub_init_1420fa1c0(&rsa, mod, static_cast<std::int32_t>(mod_bits), exp, exp_len);
    bool ok = false;
    if (size >= 0x104) {
        const std::uint64_t body_len = size - 260;
        const auto* bytes = static_cast<const std::uint8_t*>(data);
        std::uint32_t magic = 0;
        std::memcpy(&magic, bytes + body_len, sizeof(magic));
        if (magic == 1397311310u) {
            AuroraShaCtx sha{};
            sha.words[0] = static_cast<std::uint64_t>(-1);
            aurora_sha_init_1420f88e0(&sha);
            aurora_sha_update_n_1420f8660(&sha, bytes, body_len);
            aurora_sha_update_1420f8640(&sha, label ? label : "Blizzard Certificate Bundle");
            std::uint8_t digest[32]{};
            aurora_sha_digest_1420f84b0(&sha, digest);
            std::uint8_t params[16]{};
            const std::uint32_t p = aurora_rsa_sig_params_1420f9ea0(params);
            ok = aurora_rsa_verify_1420faab0(&rsa, digest, 32, p, bytes + body_len + 4);
        }
    }
    rsa.vtbl = &g_aurora_rsa_vtbl_142779d98;
    aurora_rsa_key_dtor_1420f95b0(rsa.pub_b);
    aurora_rsa_key_dtor_1420f95b0(rsa.pub_a);
    return ok;
}

} // namespace

// 0x141C195A0 (327B)
void AuroraGameUtilitiesClearPendingMaps(AuroraPendingMaps* maps) {
    static constexpr const char kNodeA[] =
        ".?AU?$chained_hash_node@U?$pair@$$CBIUPendingGetAllValuesForAttributeRequest@AuroraGameUtilities@@@blz@@@blz@@";
    static constexpr const char kTblA[] =
        ".PEAU?$chained_hash_node@U?$pair@$$CBIUPendingGetAllValuesForAttributeRequest@AuroraGameUtilities@@@blz@@@blz@@";
    static constexpr const char kNodeB[] =
        ".?AU?$chained_hash_node@U?$pair@$$CBIUPendingProcessClientRequest@AuroraGameUtilities@@@blz@@@blz@@";
    static constexpr const char kTblB[] =
        ".PEAU?$chained_hash_node@U?$pair@$$CBIUPendingProcessClientRequest@AuroraGameUtilities@@@blz@@@blz@@";
    clear_pending_bucket_table(maps->buckets_b, maps->bucket_count_b, kNodeA, kTblA);
    maps->buckets_b = nullptr;
    clear_pending_bucket_table(maps->buckets_a, maps->bucket_count_a, kNodeB, kTblB);
    maps->buckets_a = nullptr;
}

// 0x141C1A180 (314B)
void AuroraBackInterfaceDispatchResponse(AuroraBackResponse* resp) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraBackInterface.cpp";
    struct DispatchReq {
        std::uint32_t token;
        std::uint32_t pad04;
        std::uint64_t header;
    } req{resp->token, 0, resp->header};
    const std::int32_t status =
        aurora_rpc_dispatch_142541210(g_aurora_back_disp_143254870, resp->method_type, &req, resp->bnet_status, resp->proto);
    if (status != 0 && status != static_cast<std::int32_t>(0x80000140u) &&
        aurora_log_enabled_141c5ab10(g_aurora_back_log_143254850, 0, 0)) {
        AuroraBackLogBuf buf{};
        aurora_log_kv_start_141c48630(&buf, g_aurora_back_log_143254850, 0, 0, kFile, 162, 0);
        rpc_ostream_write_1402b0160(buf.fallback, "Failed to dispatch Battle.net response.", 39);
        void* dst = buf.use_primary ? static_cast<void*>(buf.primary) : static_cast<void*>(buf.fallback);
        AuroraLogKv kv{"methodType", &resp->method_type};
        aurora_log_append_u64_141bb0d40(dst, &kv);
        dst = buf.use_primary ? static_cast<void*>(buf.primary) : static_cast<void*>(buf.fallback);
        kv = {"bnetStatus", &resp->bnet_status};
        aurora_log_append_u32_140a035b0(dst, &kv);
        dst = buf.use_primary ? static_cast<void*>(buf.primary) : static_cast<void*>(buf.fallback);
        kv = {"token", &resp->token};
        aurora_log_append_i32_141bb0cd0(dst, &kv);
        dst = buf.use_primary ? static_cast<void*>(buf.primary) : static_cast<void*>(buf.fallback);
        std::int32_t sz = static_cast<std::int32_t>(resp->proto_size);
        kv = {"protoSize", &sz};
        aurora_log_append_i32_141bb0cd0(dst, &kv);
        aurora_log_kv_flush_141c5a6f0(&buf);
    }
}

// 0x141EB40E0 (295B)
void GameUtilitiesOutboundCallback(AuroraOutboundCb* cb, const AuroraOutboundMsg* msg) {
    std::uint8_t ctx[64]{};
    aurora_gu_ctx_init_141f06e70(ctx);
    dispatch_outbound_cb(cb, msg, ctx);
    aurora_gu_ctx_dtor_141f07530(ctx);
}

// 0x141EB2F60 (286B)
void AuthServiceOutboundCallback(AuroraOutboundCb* cb, const AuroraOutboundMsg* msg) {
    std::uint8_t ctx[32]{};
    aurora_auth_ctx_init_141e3dba0(ctx);
    dispatch_outbound_cb(cb, msg, ctx);
    aurora_auth_ctx_dtor_141e3e510(ctx);
}

// 0x141F63B40 (302B)
bool CertBundleVerifySignature(const AuroraStrSlice* mod, const AuroraStrSlice* bundle, const char* label) {
    return verify_cert_bundle_tail(bundle->ptr, bundle->len, mod->ptr, 256, mod->ptr + 256, 4, label);
}

// 0x141F63900 (274B)
AuroraSmallStr* SmallStrAssignRange(AuroraSmallStr* dst, const char* begin, const char* end) {
    const std::uint64_t len = static_cast<std::uint64_t>(end - begin);
    char sso[16]{};
    char* tmp = sso;
    bool heap_tmp = false;
    if (len >= 16) {
        tmp = static_cast<char*>(
            w57a_AllocTagged(static_cast<std::uint32_t>(len) + 1u, 11, ".D", fnv1a_cstr(".D"),
                             static_cast<std::int32_t>(0xFFFFFFFAu), 0));
        heap_tmp = true;
    }
    std::memmove(tmp, begin, len);
    tmp[len] = '\0';
    pb_str_reserve_1401feb10(dst, len);
    if (len != 0) {
        std::memmove(dst->data, tmp, len);
    }
    dst->data[len] = '\0';
    dst->len = len;
    if (heap_tmp) {
        w57a_SMemFree(tmp, ".D", static_cast<std::int32_t>(0xFFFFFFFAu));
    }
    return dst;
}

// 0x141F63C70 (274B)
bool CertBundleVerifyAndExtract(const AuroraStrSlice* bundle, AuroraSmallStr* out_body) {
    if (!verify_cert_bundle_tail(bundle->ptr, bundle->len, g_cert_bundle_mod_1428ba860, 256,
                                 g_cert_bundle_exp_1428ba960, 4, "Blizzard Certificate Bundle")) {
        return false;
    }
    SmallStrAssignRange(out_body, bundle->ptr, bundle->ptr + bundle->len - 260);
    return true;
}

// 0x141F64AD0 (301B)
bool FilesystemSaveFile(const AuroraSmallStr* path, const void* data, std::uint64_t size) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\storage\\filesystem\\filesystem.cpp";
    if (path->len == 0) {
        void* sink = aurora_log_sink_141e4fa70(nullptr);
        if (aurora_log_level_1403a9e90(sink) <= 1) {
            const std::uint32_t mgr = aurora_get_log_mgr_141f2a110();
            if (mgr != 0 && aurora_log_mgr_level_141f781e0(mgr) <= 1) {
                std::uint8_t buf[312]{};
                aurora_fs_log_begin_141f77780(buf, mgr, sink, 1, kFile, 171);
                AuroraLogKv kv{"event", "path_is_empty"};
                void* next = aurora_fs_log_kv_141e4d630(buf, &kv);
                kv = {"method", "filesystem::SaveFile"};
                aurora_fs_log_kv_141e4d630(next, &kv);
                aurora_fs_log_end_141f77960(buf);
            }
        }
        return false;
    }
    if (size > 0xFFFFFFFFULL) {
        void* sink = aurora_log_sink_141e4fa70(nullptr);
        if (aurora_log_level_1403a9e90(sink) <= 1) {
            const std::uint32_t mgr = aurora_get_log_mgr_141f2a110();
            if (mgr != 0 && aurora_log_mgr_level_141f781e0(mgr) <= 1) {
                std::uint8_t buf[312]{};
                aurora_fs_log_begin_141f77780(buf, mgr, sink, 1, kFile, 180);
                AuroraLogKv kv{"event", "failed_to_save_file"};
                void* s = aurora_fs_log_kv_141e4d630(buf, &kv);
                kv = {"method", "filesystem::SaveFile"};
                s = aurora_fs_log_kv_141e4d630(s, &kv);
                kv = {"filename", path};
                auto* log_ctx = static_cast<AuroraFsLogCtx*>(aurora_fs_log_filename_141f37c70(s, &kv));
                void* os = rpc_ostream_write_1402b0160(log_ctx->stream, "|", 1);
                os = rpc_ostream_write_1402b0160(os, "size larger than uint32", 23);
                os = rpc_ostream_write_1402b0160(os, "=", 1);
                char num[24]{};
                const std::int32_t n = aurora_snprintf_14020c530(num, sizeof(num), "%llu", size);
                if (n > 0) {
                    auto* ios = reinterpret_cast<AuroraIosBase*>(
                        reinterpret_cast<std::uint8_t*>(os) + reinterpret_cast<const AuroraIosBase*>(os)->vbptr[1]);
                    if (ios->rdstate != 0) {
                        ios->rdstate |= 1u;
                    } else if ((*static_cast<AuroraStreamVtbl**>(ios->streambuf))->xsputn(ios->streambuf, num, n) != n) {
                        ios->rdstate |= 1u;
                    }
                }
                aurora_fs_log_end_141f77960(buf);
            }
        }
        return false;
    }
    return aurora_fs_save_impl_141f6f9d0(path, data, size);
}

// 0x141F64F80 (317B)
bool FilesystemReadByCstr(const char* path, void* out) {
    if (path == nullptr) {
        return false;
    }
    AuroraSmallStr s{};
    telemetry_str_from_cstr_140382be0(&s, path);
    const bool ok = aurora_fs_read_impl_141f638b0(&s, out);
    if (static_cast<std::int64_t>(s.cap_flags) >= 0) {
        w57a_SMemFree(s.data, ".D", static_cast<std::int32_t>(0xFFFFFFFAu));
    }
    return ok;
}

// 0x141BDE1B0 (346B)
std::int32_t ClubStreamDispatchCallback(AuroraClubStreamCb* cb, void* payload, std::int32_t status, void* stream) {
    std::uint8_t ctx[64]{};
    aurora_stream_ctx_init_141e02270(ctx);
    if (status == 0 && !aurora_stream_parse_142541480(stream, ctx)) {
        status = static_cast<std::int32_t>(0x80000136u);
    }
    std::int32_t st = status;
    void* fn_obj = ((cb->fn_slot & 1ULL) != 0)
                       ? reinterpret_cast<void*>(cb->fn_slot & ~1ULL)
                       : &cb->fn_slot;
    auto* vtbl = *static_cast<AuroraStreamCbVtbl**>(fn_obj);
    vtbl->call_cb(fn_obj, &cb->id_slot, payload, &st, ctx);
    aurora_stream_ctx_dtor_141e04810(ctx);
    return 0;
}

// 0x141BDF7B0 (324B)
void ClubRemoveMemberCounters(AuroraClubService* svc, std::uint64_t club_id) {
    static constexpr const char kNodeTag[] = ".?AU?$chained_hash_node@U?$pair@$$CBIH@blz@@@blz@@";
    static constexpr const char kTblTag[] = ".PEAU?$chained_hash_node@U?$pair@$$CBIH@blz@@@blz@@";
    if (!aurora_club_counters_has_141c2d070(svc->counters, club_id)) {
        aurora_club_state_remove_141bedc00(svc->state, club_id);
        return;
    }
    AuroraClubRecord* rec = aurora_club_state_find_141bec400(svc->state, club_id);
    if (rec == nullptr) {
        aurora_club_state_remove_141bedc00(svc->state, club_id);
        return;
    }
    AuroraClubCountMap map{8, nullptr, 0, 1.0f};
    if (rec->member_ids.buckets != nullptr) {
        for (std::uint64_t i = 0; i < rec->member_ids.bucket_count; ++i) {
            for (auto* node = reinterpret_cast<AuroraClubMemberNode*>(rec->member_ids.buckets[i]);
                 node != nullptr;
                 node = node->next) {
                if (node->is_active != 0) {
                    const auto* info = static_cast<const AuroraMemberInfo*>(
                        aurora_get_club_member_info_141bc5f00(&node->id_word));
                    const auto* role = static_cast<const AuroraMemberRole*>(
                        info->role ? info->role : static_cast<const AuroraMemberInfo*>(g_aurora_default_role_143299ba0)->role);
                    const std::uint32_t role_id = role->role_id;
                    --(*aurora_count_map_get_141bd2fb0(&map, &role_id));
                }
            }
        }
    }
    aurora_club_counters_sub_141c2cf80(svc->counters, club_id, &map);
    if (map.buckets != nullptr) {
        for (std::uint64_t i = 0; i < map.bucket_count; ++i) {
            for (AuroraClubCountNode* n = map.buckets[i]; n != nullptr; ) {
                AuroraClubCountNode* next = n->next;
                w57a_SMemFree(n, kNodeTag, static_cast<std::int32_t>(0xFFFFFFFAu));
                n = next;
            }
        }
        w57a_SMemFree(map.buckets, kTblTag, static_cast<std::int32_t>(0xFFFFFFFAu));
    }
    aurora_club_state_remove_141bedc00(svc->state, club_id);
}

} // namespace wow::bnet
