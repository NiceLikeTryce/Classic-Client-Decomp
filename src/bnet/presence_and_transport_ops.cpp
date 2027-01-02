#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::bnet {
namespace {

struct AuroraSmallStr {
    char* data;
    std::uint64_t len;
    std::uint64_t cap;
    char inline_buf[16];
};
static_assert(offsetof(AuroraSmallStr, data) == 0x00, "AuroraSmallStr::data");
static_assert(offsetof(AuroraSmallStr, len) == 0x08, "AuroraSmallStr::len");
static_assert(offsetof(AuroraSmallStr, cap) == 0x10, "AuroraSmallStr::cap");
static_assert(offsetof(AuroraSmallStr, inline_buf) == 0x18, "AuroraSmallStr::inline_buf");

struct AuroraKvPair {
    const char* key;
    const void* val;
};

struct AuroraEntityCtx {
    std::uint8_t pad00[0x374];
    std::int32_t state;
    std::uint8_t pad378[0x3F9];
    std::uint8_t active;
};
static_assert(offsetof(AuroraEntityCtx, state) == 0x374, "AuroraEntityCtx::state");
static_assert(offsetof(AuroraEntityCtx, active) == 0x771, "AuroraEntityCtx::active");

struct AuroraPresenceSvc {
    std::uint8_t pad00[0x10];
    void* rpc_client;
};
static_assert(offsetof(AuroraPresenceSvc, rpc_client) == 0x10, "AuroraPresenceSvc::rpc_client");

struct PresenceBoolVal {
    std::uint8_t pad00[0x10];
    std::uint32_t has_bits;
    std::uint8_t pad14[0x44];
    std::uint8_t value;
    std::uint8_t pad59[0x07];
};
static_assert(offsetof(PresenceBoolVal, has_bits) == 0x10, "PresenceBoolVal::has_bits");
static_assert(offsetof(PresenceBoolVal, value) == 0x58, "PresenceBoolVal::value");
static_assert(sizeof(PresenceBoolVal) == 96, "PresenceBoolVal size");

struct PresenceField {
    std::uint8_t pad00[0x10];
    std::uint32_t has_bits;
    std::uint32_t pad14;
    void* key;
    PresenceBoolVal* val;
};
static_assert(offsetof(PresenceField, has_bits) == 0x10, "PresenceField::has_bits");
static_assert(offsetof(PresenceField, key) == 0x18, "PresenceField::key");
static_assert(offsetof(PresenceField, val) == 0x20, "PresenceField::val");
static_assert(sizeof(PresenceField) == 40, "PresenceField size");

struct PresenceFieldOp {
    std::uint8_t pad00[0x10];
    std::uint32_t has_bits;
    std::uint32_t pad14;
    PresenceField* field;
    std::uint8_t pad20[0x08];
};
static_assert(offsetof(PresenceFieldOp, has_bits) == 0x10, "PresenceFieldOp::has_bits");
static_assert(offsetof(PresenceFieldOp, field) == 0x18, "PresenceFieldOp::field");
static_assert(sizeof(PresenceFieldOp) == 40, "PresenceFieldOp size");

struct PresenceUpdateReq {
    std::uint8_t pad00[0x10];
    std::uint32_t has_bits;
    std::uint32_t pad14;
    void* entity_id;
    std::uint8_t pad20[0x38];
};
static_assert(offsetof(PresenceUpdateReq, has_bits) == 0x10, "PresenceUpdateReq::has_bits");
static_assert(offsetof(PresenceUpdateReq, entity_id) == 0x18, "PresenceUpdateReq::entity_id");

struct AuroraCbVtbl {
    void (*destroy)(void* self, std::uint64_t flags);
    void (*on_frame)(void* self, const void* hdr);
};

struct AuroraInlineCb {
    std::uint64_t tag_or_vtbl;
    std::uint64_t q08;
    std::uint64_t q10;
    std::uint64_t q18;
    std::uint64_t q20;
};

struct CurlTransferNode {
    CurlTransferNode* parent;
    CurlTransferNode* left;
    CurlTransferNode* right;
    std::uint8_t pad18[0x10];
    std::uint8_t ctx[0x78];
    void* easy;
    std::uint8_t padA8[0x28];
    void* slist;
};
static_assert(offsetof(CurlTransferNode, easy) == 0xA0, "CurlTransferNode::easy");
static_assert(offsetof(CurlTransferNode, slist) == 0xD0, "CurlTransferNode::slist");

struct CurlRbTree {
    CurlTransferNode* root;
    CurlTransferNode* leftmost;
    CurlTransferNode* rightmost;
    std::uint64_t pad18;
    std::uint64_t count;
};
static_assert(offsetof(CurlRbTree, leftmost) == 0x08, "CurlRbTree::leftmost");
static_assert(offsetof(CurlRbTree, rightmost) == 0x10, "CurlRbTree::rightmost");
static_assert(offsetof(CurlRbTree, count) == 0x20, "CurlRbTree::count");

struct CurlTransferrer {
    std::uint8_t pad00[0x08];
    CurlRbTree tree;
    std::uint8_t pad30[0x58];
    void* multi;
};
static_assert(offsetof(CurlTransferrer, tree) == 0x08, "CurlTransferrer::tree");
static_assert(offsetof(CurlTransferrer, multi) == 0x88, "CurlTransferrer::multi");

struct RpcHeaderInfo {
    std::uint8_t pad00[0x2C];
    std::uint32_t body_size;
};

struct RpcTransportVtbl {
    void* fn00[5];
    std::int32_t (*get_id)(void* self);
};

struct RpcFrameTransport {
    RpcTransportVtbl* vtbl;
    std::uint8_t pad08[0x10];
    char header[208];
    void* read_buf;
    std::uint8_t padF0[0x10];
    std::uint64_t expected_len;
    std::int32_t read_state;
};
static_assert(offsetof(RpcFrameTransport, header) == 0x18, "RpcFrameTransport::header");
static_assert(offsetof(RpcFrameTransport, read_buf) == 0xE8, "RpcFrameTransport::read_buf");
static_assert(offsetof(RpcFrameTransport, expected_len) == 0x100, "RpcFrameTransport::expected_len");
static_assert(offsetof(RpcFrameTransport, read_state) == 0x108, "RpcFrameTransport::read_state");

struct AuroraStreamBufVtbl {
    void* fn00[10];
    std::int64_t (*sputn)(void* self, const void* data, std::int64_t len);
};

struct AuroraStreamBuf {
    AuroraStreamBufVtbl* vtbl;
};

struct AuroraIosBase {
    std::uint8_t pad00[0x08];
    AuroraStreamBuf* rdbuf;
    std::uint32_t state;
};

struct AuroraIosVtbl {
    std::int32_t base_offset;
};

struct AuroraOstream {
    AuroraIosVtbl** vtbl;
};

using PbSmallStr = AuroraSmallStr;
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
using u64 = std::uint64_t;
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern std::int32_t aurora_snprintf_14020c530(char* dst, std::size_t cap, const char* fmt, ...); // 0x14020D130
extern const RpcHeaderInfo* rpc_hdr_info_140228380(const void* hdr); // 0x140228F80
extern void* rpc_ostream_write_1402b0160(void* os, const char* s, std::size_t n); // 0x1402B0D60
extern "C" void* presence_get_ctx_1402babb0(); // 0x1402BB7B0
static inline AuroraEntityCtx* Adapt_presence_get_ctx_1402babb0(char visible, std::uint64_t id) { return reinterpret_cast<AuroraEntityCtx*>(presence_get_ctx_1402babb0()); }
extern void curl_easy_cleanup_1402cde40(void* easy); // 0x1402CEA40
extern void curl_slist_free_1402cec40(void* slist); // 0x1402CF840
extern std::uint32_t curl_multi_cleanup_1402d1dc0(void* multi); // 0x1402D29C0
extern std::int32_t aurora_log_level_1403a9e90(void* logger); // 0x1403AAA90
extern PresenceFieldOp* presence_add_op_141bbca20(PresenceUpdateReq* req); // 0x141BBD620
extern PresenceField* presence_get_field_141bbccc0(PresenceFieldOp* op); // 0x141BBD8C0
extern void* presence_get_key_141bbcd50(PresenceField* f); // 0x141BBD950
extern PresenceBoolVal* presence_get_val_141bbcde0(PresenceField* f); // 0x141BBD9E0
extern void presence_rpc_update_141c0d5b0(void* client, const PresenceUpdateReq* req, AuroraInlineCb* cb); // 0x141C0E1B0
extern bool presence_is_connected_141c193a0(); // 0x141C19FA0
extern void* presence_entity_ctor_141e3bbc0(void* mem); // 0x141E3C7C0
extern void presence_entity_copy_141e3bf70(void* dst, const void* src); // 0x141E3CB70
extern void* aurora_fs_log_kv_141e4d630(void* os, const void* kv); // 0x141E4E230
extern void* aurora_log_kv_i32_141e4d7a0(void* os, const void* kv); // 0x141E4E3A0
extern void* aurora_log_sink_141e4fa70(void* zero); // 0x141E50670
extern PresenceBoolVal* presence_val_ctor_141e52d40(void* mem); // 0x141E53940
extern PresenceField* presence_field_ctor_141e56620(void* mem); // 0x141E57220
extern void* presence_key_ctor_141e566b0(void* mem); // 0x141E572B0
extern void presence_group_dtor_141e569a0(void* grp); // 0x141E575A0
extern void presence_key_set_141e576c0(void* key, void* group); // 0x141E582C0
extern void presence_req_ctor_141e5bb70(PresenceUpdateReq* req); // 0x141E5C770
extern void presence_req_dtor_141e5c050(PresenceUpdateReq* req); // 0x141E5CC50
extern void curl_entry_dtor_141f1d890(void* entry); // 0x141F1E490
extern void curl_tree_erase_141f1f370(CurlRbTree* tree, CurlTransferNode* node); // 0x141F1FF70
extern std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern void aurora_log_hdr_141f2a660(void* log_tail, const AuroraKvPair* kv); // 0x141F2B260
extern void* aurora_fs_log_filename_141f37c70(void* buf, const void* kv); // 0x141F38870
extern bool rpc_read_hdr_body_141f59240(const char* hdr, void* buf, std::uint64_t len); // 0x141F59E40
extern bool rpc_read_hdr_size_141f59270(const char* hdr, void* buf, std::uint64_t len, std::uint16_t* out_sz); // 0x141F59E70
extern bool aurora_fs_delete_141f64190(const char* path); // 0x141F64D90
extern void aurora_fs_cache_dir_141f64260(AuroraSmallStr* out); // 0x141F64E60
extern void* presence_group_a_141f732c0(void* buf, std::uint64_t id); // 0x141F73EC0
extern void* presence_group_b_141f73310(void* buf, std::uint64_t id); // 0x141F73F10
extern void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t lvl, const char* file, std::int32_t line); // 0x141F78380
extern void aurora_fs_log_end_141f77960(void* buf); // 0x141F78560
extern std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t sink); // 0x141F78DE0

} // namespace

extern void* g_presence_svc_143254460; // 0x143255060
extern std::uint8_t g_presence_ent_a_143254390[]; // 0x143254F90
extern std::uint8_t g_presence_ent_b_1432543b8[]; // 0x143254FB8

namespace {

std::uint32_t fnv1a_tail_p(const char* s) {
    std::uint32_t h = 2166136261u;
    std::uint32_t c = 68;
    do {
        ++s;
        h = 16777619u * (h ^ c);
        c = static_cast<std::uint8_t>(s[-1]);
    } while (s[-1] != '\0');
    return h;
}

void write_presence_status_common(char visible, std::uint64_t id, const void* ent_src, bool is_primary) {
    static constexpr const char kSvcFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\presence_service.pb.h";
    static constexpr const char kTypesFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\presence_types.pb.h";
    AuroraEntityCtx* ctx = Adapt_presence_get_ctx_1402babb0(visible, id);
    if (ctx == nullptr || ctx->active == 0 || g_presence_svc_143254460 == nullptr || !presence_is_connected_141c193a0()) {
        return;
    }
    if (ctx->state == 5) {
        return;
    }
    PresenceUpdateReq req{};
    presence_req_ctor_141e5bb70(&req);
    req.has_bits |= 1u;
    if (req.entity_id == nullptr) {
        void* mem = blz_alloc_tagged_14020a0e0(40, 11, kSvcFile, fnv1a_tail_p(kSvcFile + 1), 1307);
        req.entity_id = (mem != nullptr) ? presence_entity_ctor_141e3bbc0(mem) : nullptr;
    }
    presence_entity_copy_141e3bf70(req.entity_id, ent_src);
    PresenceFieldOp* op = presence_add_op_141bbca20(&req);
    op->has_bits |= 1u;
    if (op->field == nullptr) {
        void* mem = blz_alloc_tagged_14020a0e0(40, 11, kTypesFile, fnv1a_tail_p(kTypesFile + 1), 981);
        op->field = (mem != nullptr) ? presence_field_ctor_141e56620(mem) : nullptr;
    }
    PresenceField* f = op->field;
    f->has_bits |= 1u;
    if (f->key == nullptr) {
        void* mem = blz_alloc_tagged_14020a0e0(48, 11, kTypesFile, fnv1a_tail_p(kTypesFile + 1), 895);
        f->key = (mem != nullptr) ? presence_key_ctor_141e566b0(mem) : nullptr;
    }
    std::uint8_t grp[48]{};
    void* gptr = is_primary ? presence_group_a_141f732c0(grp, 11) : presence_group_b_141f73310(grp, 10);
    presence_key_set_141e576c0(f->key, gptr);
    presence_group_dtor_141e569a0(grp);
    f->has_bits |= 2u;
    if (f->val == nullptr) {
        void* mem = blz_alloc_tagged_14020a0e0(96, 11, kTypesFile, fnv1a_tail_p(kTypesFile + 1), 936);
        f->val = (mem != nullptr) ? presence_val_ctor_141e52d40(mem) : nullptr;
    }
    f->val->has_bits |= 1u;
    f->val->value = static_cast<std::uint8_t>(visible);
    if (is_primary && visible != 0) {
        PresenceFieldOp* op2 = presence_add_op_141bbca20(&req);
        PresenceField* f2 = presence_get_field_141bbccc0(op2);
        void* k2 = presence_get_key_141bbcd50(f2);
        std::uint8_t grp2[48]{};
        presence_key_set_141e576c0(k2, presence_group_a_141f732c0(grp2, 7));
        presence_group_dtor_141e569a0(grp2);
        PresenceBoolVal* v2 = presence_get_val_141bbcde0(f2);
        v2->has_bits |= 1u;
        v2->value = 0;
    }
    AuroraInlineCb cb{1, 0, 0, 0, 0};
    presence_rpc_update_141c0d5b0(static_cast<AuroraPresenceSvc*>(g_presence_svc_143254460)->rpc_client, &req, &cb);
    void* cb_obj = ((cb.tag_or_vtbl & 1ULL) != 0) ? reinterpret_cast<void*>(cb.tag_or_vtbl & ~1ULL) : &cb;
    if (cb_obj != nullptr) {
        (*static_cast<AuroraCbVtbl**>(cb_obj))->destroy(cb_obj, 0);
        if ((cb.tag_or_vtbl & 1ULL) != 0) {
            sub_14020B190(cb_obj, nullptr, -6, 0);
        }
    }
    presence_req_dtor_141e5c050(&req);
}

bool log_enabled(void* logger, std::int32_t lvl) {
    if (aurora_log_level_1403a9e90(logger) > lvl) {
        return false;
    }
    const std::uint32_t sink = aurora_get_log_mgr_141f2a110();
    return aurora_log_mgr_level_141f781e0(sink) <= lvl && aurora_get_log_mgr_141f2a110() != 0;
}

} // namespace

// 0x141BBBCD4 (228B)
void PresenceUpdateStatus(char visible, std::uint64_t id) {
    write_presence_status_common(visible, id, g_presence_ent_a_143254390, true);
}

// 0x141BBBF04 (315B)
void PresenceUpdateSecondaryStatus(char visible, std::uint64_t id) {
    write_presence_status_common(visible, id, g_presence_ent_b_1432543b8, false);
}

// 0x141F1FD4A (280B)
bool CurlTransferrerCleanup(CurlTransferrer* tr) {
    static constexpr const char kNodeTag[] =
        ".?AU?$rb_node@U?$pair@$$CBIUTransferContext@CURLTransferrer@url@bgs@@@blz@@@blz@@";
    CurlRbTree* tree = &tr->tree;
    auto* sentinel = reinterpret_cast<CurlTransferNode*>(tree);
    CurlTransferNode* cur = tree->leftmost;
    while (cur != sentinel) {
        if (cur->easy != nullptr) {
            curl_easy_cleanup_1402cde40(cur->easy);
            cur->easy = nullptr;
        }
        if (cur->slist != nullptr) {
            curl_slist_free_1402cec40(cur->slist);
            cur->slist = nullptr;
        }
        if (cur->right != nullptr) {
            cur = cur->right;
            while (cur->left != nullptr) {
                cur = cur->left;
            }
        } else {
            CurlTransferNode* p = cur->parent;
            if (cur == p->right) {
                do {
                    cur = p;
                    p = p->parent;
                } while (cur == p->right);
            }
            if (cur->right != p) {
                cur = p;
            }
        }
    }
    CurlTransferNode* node = tree->root;
    while (node != nullptr) {
        curl_tree_erase_141f1f370(tree, node->left);
        CurlTransferNode* right = node->right;
        curl_entry_dtor_141f1d890(node->ctx);
        sub_14020B190(node, kNodeTag, -6, 0);
        node = right;
    }
    tree->root = nullptr;
    tree->leftmost = sentinel;
    tree->rightmost = sentinel;
    tree->count = 0;
    const bool ok = (curl_multi_cleanup_1402d1dc0(tr->multi) == 0);
    tr->multi = nullptr;
    return ok;
}

// 0x141F38E40 (222B)
bool SslDeleteCertBundleFromCache() {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\ssl\\ssl_system.cpp";
    static constexpr const char kName[] = "web_cert_bundle";
    std::uint8_t log_buf[160]{};
    std::uint8_t stream_buf[144]{};
    if (!aurora_fs_available_14020a9a0()) {
        void* logger = aurora_log_sink_141e4fa70(nullptr);
        if (log_enabled(logger, 3)) {
            aurora_fs_log_begin_141f77780(log_buf, aurora_get_log_mgr_141f2a110(), logger, 3, kFile, 213);
            const AuroraKvPair k1{"event", "filesystem_is_not_available"};
            void* l1 = aurora_fs_log_kv_141e4d630(log_buf, &k1);
            const AuroraKvPair k2{"method", "ssl:DeleteCertBundleFromCache"};
            aurora_fs_log_kv_141e4d630(l1, &k2);
            aurora_fs_log_end_141f77960(log_buf);
        }
        return false;
    }
    AuroraSmallStr path{};
    aurora_fs_cache_dir_141f64260(&path);
    const std::ptrdiff_t diff = kName - path.data;
    const std::uint64_t new_len = path.len + 15;
    pb_str_reserve_1401feb10(&path, new_len);
    const char* src = (static_cast<std::uint64_t>(diff) >= path.len) ? kName : (path.data + diff);
    std::memmove(path.data + path.len, src, 15);
    path.data[new_len] = '\0';
    path.len = new_len;
    void* logger = aurora_log_sink_141e4fa70(nullptr);
    bool ok = false;
    if (aurora_fs_delete_141f64190(path.data)) {
        if (log_enabled(logger, 2)) {
            aurora_fs_log_begin_141f77780(log_buf, aurora_get_log_mgr_141f2a110(), logger, 2, kFile, 231);
            void* os = stream_buf;
            os = rpc_ostream_write_1402b0160(os, "|", 1);
            os = rpc_ostream_write_1402b0160(os, "event", 5);
            os = rpc_ostream_write_1402b0160(os, "=", 1);
            rpc_ostream_write_1402b0160(os, "cert_bundle_from_cached_is_deleted", 34);
            const AuroraKvPair kf{"filename", &path};
            aurora_fs_log_filename_141f37c70(log_buf, &kf);
            aurora_fs_log_end_141f77960(log_buf);
        }
        ok = true;
    } else if (log_enabled(logger, 1)) {
        aurora_fs_log_begin_141f77780(log_buf, aurora_get_log_mgr_141f2a110(), logger, 1, kFile, 226);
        void* os = stream_buf;
        os = rpc_ostream_write_1402b0160(os, "|", 1);
        os = rpc_ostream_write_1402b0160(os, "event", 5);
        os = rpc_ostream_write_1402b0160(os, "=", 1);
        rpc_ostream_write_1402b0160(os, "failed_to_delete_file", 21);
        const AuroraKvPair km{"method", "ssl:DeleteCertBundleFromCache"};
        void* l1 = aurora_fs_log_kv_141e4d630(log_buf, &km);
        const AuroraKvPair kf{"filename", &path};
        aurora_fs_log_filename_141f37c70(l1, &kf);
        aurora_fs_log_end_141f77960(log_buf);
    }
    if (static_cast<std::int64_t>(path.cap) >= 0) {
        sub_14020B190(path.data, ".D", -6, 0);
    }
    return ok;
}

// 0x141F57EC0 (262B)
void RpcFrameTransportOnReadComplete(RpcFrameTransport* tr, std::uint64_t cb_val) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\transport_v0\\rpc_frame_transport_default.cpp";
    static constexpr const char kCls[] = "rpc::RPCFrameTransportDefault";
    static constexpr const char kMethod[] = "OnReadComplete";
    std::uint8_t log_buf[160]{};
    std::uint8_t stream_buf[192]{};
    char num_buf[32]{};
    void* logger = aurora_log_sink_141e4fa70(nullptr);
    for (;;) {
        if (log_enabled(logger, 1)) {
            aurora_fs_log_begin_141f77780(log_buf, aurora_get_log_mgr_141f2a110(), logger, 1, kFile, 270);
            void* os = stream_buf;
            os = rpc_ostream_write_1402b0160(os, "|", 1);
            os = rpc_ostream_write_1402b0160(os, "event", 5);
            os = rpc_ostream_write_1402b0160(os, "=", 1);
            rpc_ostream_write_1402b0160(os, "rpc_read_complete", 17);
            os = rpc_ostream_write_1402b0160(os, "|", 1);
            os = rpc_ostream_write_1402b0160(os, "class", 5);
            os = rpc_ostream_write_1402b0160(os, "=", 1);
            rpc_ostream_write_1402b0160(os, kCls, 29);
            os = rpc_ostream_write_1402b0160(os, "|", 1);
            os = rpc_ostream_write_1402b0160(os, "method", 6);
            os = rpc_ostream_write_1402b0160(os, "=", 1);
            rpc_ostream_write_1402b0160(os, kMethod, 14);
            os = rpc_ostream_write_1402b0160(os, "|", 1);
            os = rpc_ostream_write_1402b0160(os, "read_state", 10);
            auto* dst = static_cast<AuroraOstream*>(rpc_ostream_write_1402b0160(os, "=", 1));
            const std::int32_t n = aurora_snprintf_14020c530(num_buf, 24, "%d", tr->read_state);
            if (n > 0) {
                auto* ios = reinterpret_cast<AuroraIosBase*>(reinterpret_cast<char*>(dst) + (*dst->vtbl)->base_offset);
                if (ios->state != 0 || ios->rdbuf->vtbl->sputn(ios->rdbuf, num_buf, n) != n) {
                    ios->state |= 1u;
                }
            }
            aurora_fs_log_end_141f77960(log_buf);
        }
        const std::int32_t st = tr->read_state;
        if (st == 0) {
            std::uint16_t hdr_sz = 0;
            if (log_enabled(logger, 1)) {
                aurora_fs_log_begin_141f77780(log_buf, aurora_get_log_mgr_141f2a110(), logger, 1, kFile, 282);
                const AuroraKvPair k1{"event", "rpc_read_header_size"};
                const AuroraKvPair k2{"class", kCls};
                const AuroraKvPair k3{"method", kMethod};
                std::int32_t tid = tr->vtbl->get_id(tr);
                const AuroraKvPair k4{"transport_id", &tid};
                void* l = aurora_fs_log_kv_141e4d630(log_buf, &k1);
                l = aurora_fs_log_kv_141e4d630(l, &k2);
                l = aurora_fs_log_kv_141e4d630(l, &k3);
                aurora_log_kv_i32_141e4d7a0(l, &k4);
                aurora_fs_log_end_141f77960(log_buf);
            }
            if (rpc_read_hdr_size_141f59270(tr->header, tr->read_buf, tr->expected_len, &hdr_sz)) {
                tr->expected_len = hdr_sz;
                tr->read_state = 1;
            }
            return;
        }
        if (st == 1) {
            if (log_enabled(logger, 1)) {
                aurora_fs_log_begin_141f77780(log_buf, aurora_get_log_mgr_141f2a110(), logger, 1, kFile, 296);
                const AuroraKvPair k1{"event", "rpc_read_header_body"};
                const AuroraKvPair k2{"class", kCls};
                const AuroraKvPair k3{"method", kMethod};
                std::int32_t tid = tr->vtbl->get_id(tr);
                const AuroraKvPair k4{"transport_id", &tid};
                void* l = aurora_fs_log_kv_141e4d630(log_buf, &k1);
                l = aurora_fs_log_kv_141e4d630(l, &k2);
                l = aurora_fs_log_kv_141e4d630(l, &k3);
                aurora_log_kv_i32_141e4d7a0(l, &k4);
                aurora_fs_log_end_141f77960(log_buf);
            }
            if (!rpc_read_hdr_body_141f59240(tr->header, tr->read_buf, tr->expected_len)) {
                return;
            }
            if (log_enabled(logger, 1)) {
                aurora_fs_log_begin_141f77780(log_buf, aurora_get_log_mgr_141f2a110(), logger, 1, kFile, 303);
                void* os = stream_buf;
                os = rpc_ostream_write_1402b0160(os, "|", 1);
                os = rpc_ostream_write_1402b0160(os, "event", 5);
                os = rpc_ostream_write_1402b0160(os, "=", 1);
                rpc_ostream_write_1402b0160(os, "rpc_read_header_body_success", 28);
                const AuroraKvPair k2{"class", kCls};
                const AuroraKvPair k3{"method", kMethod};
                const AuroraKvPair k4{"header", tr->header};
                void* l = aurora_fs_log_kv_141e4d630(log_buf, &k2);
                l = aurora_fs_log_kv_141e4d630(l, &k3);
                aurora_log_hdr_141f2a660(static_cast<std::uint8_t*>(l) + 160, &k4);
                aurora_fs_log_end_141f77960(log_buf);
            }
            const RpcHeaderInfo* info = rpc_hdr_info_140228380(tr->header);
            if (info->body_size >= 0x100000u) {
                return;
            }
            tr->expected_len = info->body_size;
            tr->read_state = 2;
            if (info->body_size != 0) {
                return;
            }
            continue;
        }
        if (st == 2) {
            if (log_enabled(logger, 1)) {
                aurora_fs_log_begin_141f77780(log_buf, aurora_get_log_mgr_141f2a110(), logger, 1, kFile, 324);
                const AuroraKvPair k1{"event", "rpc_read_message_body"};
                const AuroraKvPair k2{"class", kCls};
                const AuroraKvPair k3{"method", kMethod};
                std::int32_t tid = tr->vtbl->get_id(tr);
                const AuroraKvPair k4{"transport_id", &tid};
                void* l = aurora_fs_log_kv_141e4d630(log_buf, &k1);
                l = aurora_fs_log_kv_141e4d630(l, &k2);
                l = aurora_fs_log_kv_141e4d630(l, &k3);
                aurora_log_kv_i32_141e4d7a0(l, &k4);
                aurora_fs_log_end_141f77960(log_buf);
            }
            void* cb_obj = ((*reinterpret_cast<const std::uint64_t*>(cb_val) & 1ULL) != 0)
                               ? reinterpret_cast<void*>(*reinterpret_cast<const std::uint64_t*>(cb_val) & ~1ULL)
                               : reinterpret_cast<void*>(cb_val);
            (*static_cast<AuroraCbVtbl**>(cb_obj))->on_frame(cb_obj, tr->header);
            tr->expected_len = 2;
            tr->read_state = 0;
            return;
        }
        if (log_enabled(logger, 3)) {
            aurora_fs_log_begin_141f77780(log_buf, aurora_get_log_mgr_141f2a110(), logger, 3, kFile, 339);
            void* os = stream_buf;
            os = rpc_ostream_write_1402b0160(os, "|", 1);
            os = rpc_ostream_write_1402b0160(os, "event", 5);
            os = rpc_ostream_write_1402b0160(os, "=", 1);
            rpc_ostream_write_1402b0160(os, "rpc_invalid_read_state", 22);
            const AuroraKvPair k2{"class", kCls};
            const AuroraKvPair k3{"method", kMethod};
            std::int32_t tid = tr->vtbl->get_id(tr);
            const AuroraKvPair k4{"transport_id", &tid};
            void* l = aurora_fs_log_kv_141e4d630(log_buf, &k2);
            l = aurora_fs_log_kv_141e4d630(l, &k3);
            aurora_log_kv_i32_141e4d7a0(l, &k4);
            aurora_fs_log_end_141f77960(log_buf);
        }
        return;
    }
}

} // namespace wow::bnet
