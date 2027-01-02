#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern void* g_field_opt7_vtbl_1428ac298; // 0x1428ACE98
extern void* g_empty_str_142cb0408; // 0x142CB1008
extern void* g_ssl_ctx_14329ccb0; // 0x14329D8B0
extern std::uint8_t g_desc_sentinel_14291bb20[]; // 0x14291C720
extern std::int32_t g_var_t0_14329d148; // 0x14329DD48
extern std::int32_t g_var_t1_14329d14c; // 0x14329DD4C
extern std::int32_t g_var_t2_14329d150; // 0x14329DD50
extern std::int32_t g_var_t3_14329d154; // 0x14329DD54
extern std::int32_t g_var_t4_14329d158; // 0x14329DD58
extern std::int32_t g_var_t5_14329d15c; // 0x14329DD5C
extern std::int32_t g_var_t6_14329d160; // 0x14329DD60
extern std::int32_t g_var_t7_14329d164; // 0x14329DD64
extern std::int32_t g_var_t8_14329d168; // 0x14329DD68
extern std::int32_t g_var_t9_14329d16c; // 0x14329DD6C
extern std::int32_t g_var_t10_14329d170; // 0x14329DD70
extern std::int32_t g_var_t11_14329d174; // 0x14329DD74
extern void* g_var_vtbl_0_1428c10a0; // 0x1428C1CA0
extern void* g_var_vtbl_1_1428c10c8; // 0x1428C1CC8
extern void* g_var_vtbl_2_1428c10f0; // 0x1428C1CF0
extern void* g_var_vtbl_3_1428c1118; // 0x1428C1D18
extern void* g_var_vtbl_4_1428c1140; // 0x1428C1D40
extern void* g_var_vtbl_5_1428c1168; // 0x1428C1D68
extern void* g_var_vtbl_6_1428c1190; // 0x1428C1D90
extern void* g_var_vtbl_7_1428c11b8; // 0x1428C1DB8
extern void* g_var_vtbl_8_1428c11e0; // 0x1428C1DE0
extern void* g_var_vtbl_9_1428c1208; // 0x1428C1E08
extern void* g_var_vtbl_10_1428c1230; // 0x1428C1E30
extern void* g_var_vtbl_11_1428c1258; // 0x1428C1E58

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

struct AuroraKvPair {
    const char* key;
    const char* val;
};

struct AuroraPathPair {
    AuroraSmallStr path;
    std::uint64_t q28;
    std::uint64_t q30;
};
static_assert(offsetof(AuroraPathPair, q28) == 0x28, "AuroraPathPair::q28");
static_assert(offsetof(AuroraPathPair, q30) == 0x30, "AuroraPathPair::q30");

struct FieldOptVtbl {
    void (*destroy)(void* self, std::int32_t del);
};

struct FieldOptMsg {
    std::uint8_t pad00[0x18];
    void* opt7_ptr;
    std::int32_t opt7_case;
    std::uint32_t pad24;
    void* str_ptr;
    std::int32_t str_case;
};
static_assert(offsetof(FieldOptMsg, opt7_ptr) == 0x18, "FieldOptMsg::opt7_ptr");
static_assert(offsetof(FieldOptMsg, opt7_case) == 0x20, "FieldOptMsg::opt7_case");
static_assert(offsetof(FieldOptMsg, str_ptr) == 0x28, "FieldOptMsg::str_ptr");
static_assert(offsetof(FieldOptMsg, str_case) == 0x30, "FieldOptMsg::str_case");

struct FieldOpt7Obj {
    void* vtbl;
    std::uint8_t buf[8];
    std::uint64_t q10;
    std::uint8_t b18;
    std::uint8_t pad19[3];
    std::uint32_t d1c;
};
static_assert(sizeof(FieldOpt7Obj) == 32, "FieldOpt7Obj size");

struct HttpWriteBuf {
    std::uint8_t pad00[0x08];
    char* data;
    std::uint32_t pos;
    std::uint32_t cap;
};
static_assert(offsetof(HttpWriteBuf, data) == 0x08, "HttpWriteBuf::data");
static_assert(offsetof(HttpWriteBuf, pos) == 0x10, "HttpWriteBuf::pos");
static_assert(offsetof(HttpWriteBuf, cap) == 0x14, "HttpWriteBuf::cap");

struct MethodStatsNode {
    MethodStatsNode* next;
    std::int32_t type;
    std::int32_t dir;
    const void* svc_ptr;
    std::uint64_t svc_len;
    std::uint64_t pad20[3];
    const void* method_ptr;
    std::uint64_t method_len;
};
static_assert(offsetof(MethodStatsNode, type) == 0x08, "MethodStatsNode::type");
static_assert(offsetof(MethodStatsNode, dir) == 0x0C, "MethodStatsNode::dir");
static_assert(offsetof(MethodStatsNode, svc_ptr) == 0x10, "MethodStatsNode::svc_ptr");
static_assert(offsetof(MethodStatsNode, method_ptr) == 0x38, "MethodStatsNode::method_ptr");

struct MethodStatsMap {
    std::uint64_t bucket_count;
    MethodStatsNode** buckets;
    std::uint64_t size;
    float max_load;
};
static_assert(offsetof(MethodStatsMap, buckets) == 0x08, "MethodStatsMap::buckets");
static_assert(offsetof(MethodStatsMap, size) == 0x10, "MethodStatsMap::size");
static_assert(offsetof(MethodStatsMap, max_load) == 0x18, "MethodStatsMap::max_load");

struct AuroraVarVtbl {
    void* fn00;
    std::int32_t (*get_type)(void* self);
};

struct AuroraVarBase {
    AuroraVarVtbl* vtbl;
    std::uint8_t pad08[0x38];
    std::uint64_t val_lo;
    std::uint64_t val_hi;
};
static_assert(offsetof(AuroraVarBase, val_lo) == 0x40, "AuroraVarBase::val_lo");
static_assert(offsetof(AuroraVarBase, val_hi) == 0x48, "AuroraVarBase::val_hi");

struct RbIntNode {
    RbIntNode* parent;
    RbIntNode* left;
    RbIntNode* right;
    std::uint8_t color;
    std::uint8_t pad19[7];
    std::int32_t key;
    std::uint32_t pad24;
};
static_assert(offsetof(RbIntNode, key) == 0x20, "RbIntNode::key");
static_assert(sizeof(RbIntNode) == 40, "RbIntNode size");

struct RbIntTree {
    RbIntNode* root;
    RbIntNode* leftmost;
    RbIntNode* rightmost;
    std::uint64_t pad18;
    std::uint64_t count;
};

struct RbIntIter {
    RbIntTree* tree;
    RbIntNode* node;
};

struct PbTokenizer {
    std::uint8_t pad00[0x28];
    std::uint8_t tok_hdr[8];
    const char* tok_ptr;
    std::uint64_t tok_len;
};
static_assert(offsetof(PbTokenizer, tok_hdr) == 0x28, "PbTokenizer::tok_hdr");
static_assert(offsetof(PbTokenizer, tok_ptr) == 0x30, "PbTokenizer::tok_ptr");
static_assert(offsetof(PbTokenizer, tok_len) == 0x38, "PbTokenizer::tok_len");

struct DiscountInput {
    std::uint8_t pad00[0x10];
    std::uint32_t has_bits;
    std::uint8_t pad14[0x20];
    std::int32_t base_price;
    std::int32_t alt_price;
    float discount_flag;
};
static_assert(offsetof(DiscountInput, has_bits) == 0x10, "DiscountInput::has_bits");
static_assert(offsetof(DiscountInput, base_price) == 0x34, "DiscountInput::base_price");
static_assert(offsetof(DiscountInput, alt_price) == 0x38, "DiscountInput::alt_price");
static_assert(offsetof(DiscountInput, discount_flag) == 0x3C, "DiscountInput::discount_flag");

struct DiscountResult {
    std::uint64_t map_buckets;
    void* map_ptr;
    std::uint64_t map_size;
    float load_factor;
    std::uint32_t pad1c;
    float final_price;
};
static_assert(offsetof(DiscountResult, final_price) == 0x20, "DiscountResult::final_price");

struct PbExtNodeVtbl {
    void* fn00[12];
    void (*serialize)(void* self, std::int32_t num, void* stream);
};

struct PbExtNode {
    PbExtNode* parent;
    PbExtNode* left;
    PbExtNode* right;
    std::uint64_t pad18;
    std::uint32_t field_num;
    std::uint32_t pad24;
    void* value;
    std::uint8_t type;
    std::uint8_t is_repeated;
    std::uint8_t flags;
};
static_assert(offsetof(PbExtNode, field_num) == 0x20, "PbExtNode::field_num");
static_assert(offsetof(PbExtNode, value) == 0x28, "PbExtNode::value");
static_assert(offsetof(PbExtNode, type) == 0x30, "PbExtNode::type");
static_assert(offsetof(PbExtNode, is_repeated) == 0x31, "PbExtNode::is_repeated");
static_assert(offsetof(PbExtNode, flags) == 0x32, "PbExtNode::flags");

struct PbIntVec {
    std::int32_t* data;
    std::uint64_t len;
    std::uint64_t cap;
};

struct PbDescOwner {
    std::uint8_t pad00[0x40];
    std::uint8_t* base;
};

struct PbDescField {
    std::uint8_t pad00[0x10];
    PbDescOwner* owner;
};

struct ClubMemberSrc {
    std::uint64_t q00;
    const char* name_ptr;
    std::uint64_t name_len;
};

struct ClubMemberDst {
    std::uint8_t pad00[0x10];
    std::uint32_t has_bits;
    std::uint32_t pad14;
    void* id_msg;
    AuroraSmallStr* name_msg;
};
static_assert(offsetof(ClubMemberDst, has_bits) == 0x10, "ClubMemberDst::has_bits");
static_assert(offsetof(ClubMemberDst, id_msg) == 0x18, "ClubMemberDst::id_msg");
static_assert(offsetof(ClubMemberDst, name_msg) == 0x20, "ClubMemberDst::name_msg");

struct MeterEntryVtbl {
    void* fn00[2];
    void* (*clone_empty)(void* self);
    void* fn18[9];
    void (*merge_from)(void* self, const void* src);
};

struct MeterEntry {
    std::int32_t service_hash;
    std::int32_t method_id;
    void* req;
    void* resp;
};
static_assert(sizeof(MeterEntry) == 24, "MeterEntry size");

struct ParseRegVtbl {
    void* fn00;
    std::uint32_t (*get_id)(void* self);
};

struct ParseNode {
    ParseNode* next;
    std::uint32_t id;
    std::uint32_t pad0c;
    void* handler;
};
static_assert(offsetof(ParseNode, handler) == 0x10, "ParseNode::handler");
static_assert(sizeof(ParseNode) == 24, "ParseNode size");

struct ParseRegistry {
    std::uint8_t pad00[0x40];
    std::uint64_t bucket_count;
    ParseNode** buckets;
    std::uint64_t size;
    float max_load;
    std::uint32_t pad5c;
    std::uint64_t iface_tag;
};
static_assert(offsetof(ParseRegistry, bucket_count) == 0x40, "ParseRegistry::bucket_count");
static_assert(offsetof(ParseRegistry, buckets) == 0x48, "ParseRegistry::buckets");
static_assert(offsetof(ParseRegistry, size) == 0x50, "ParseRegistry::size");
static_assert(offsetof(ParseRegistry, max_load) == 0x58, "ParseRegistry::max_load");
static_assert(offsetof(ParseRegistry, iface_tag) == 0x60, "ParseRegistry::iface_tag");

struct ClubCbVtbl {
    void* fn00;
    void (*invoke)(void* self, void* ctx, std::uint64_t arg, std::int32_t* err, void* msg);
};

struct ClubCbWrap {
    std::uint64_t pad00;
    std::uint64_t ctx;
    std::uint64_t fn_tag;
};

struct TagRpcPacketInfo {
    const std::uint8_t* raw;
    const std::uint8_t* opt_ptr;
    const std::uint8_t* payload_ptr;
    std::uint64_t payload_len;
    std::uint64_t type_val;
    const std::uint8_t* ext_ptr;
    std::uint64_t ext_len;
};

using PbSmallStr = AuroraSmallStr;
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void atl_buf_mgr_ctor_140210770(void* buf); // 0x140211370
extern bool ssl_bundle_loaded_14022a910(std::uint8_t* obj); // 0x14022B510
extern void* rpc_ostream_write_1402b0160(void* os, const char* s, std::size_t n); // 0x1402B0D60
extern AuroraSmallStr* tag_rpc_name_140366410(AuroraSmallStr* out, const std::uint8_t* raw); // 0x140367010
extern void conn_log_140366590(const char* fmt, ...); // 0x140367190
extern void tact_rb_rebalance_14036e720(void* tree, void* node); // 0x14036F320
extern std::int32_t aurora_log_level_1403a9e90(void* logger); // 0x1403AAA90
extern void pb_write_varint32_1403d0ac0(void* stream, std::uint32_t v); // 0x1403D16C0
extern void pb_write_msg_1403d1aa0(std::int32_t num, const void* msg, void* stream); // 0x1403D26A0
extern void pb_write_u32_1403d1d30(std::int32_t num, std::uint32_t v, void* stream); // 0x1403D2930
extern void aurora_hash_str_1404e9710(std::uint64_t* out, const void* data, std::uint64_t len, std::uint64_t seed); // 0x1404EA310
extern void pb_int_vec_reserve_1407094b0(PbIntVec* vec, std::uint64_t cap); // 0x14070A0B0
extern void* club_id_extract_141bc4e00(void* src, void* tmp); // 0x141BC5A00
extern void http_buf_flush_141c42d80(HttpWriteBuf* buf); // 0x141C43980
extern void* club_id_ctor_141d8fdc0(void* mem); // 0x141D909C0
extern void club_id_dtor_141d8fe00(void* tmp); // 0x141D90A00
extern void club_id_copy_141d8ffa0(void* dst, const void* src); // 0x141D90BA0
extern void club_member_clear_141d91370(ClubMemberDst* dst); // 0x141D91F70
extern void club_msg_ctor_141e02710(void* msg); // 0x141E03310
extern void club_msg_dtor_141e04b10(void* msg); // 0x141E05710
extern void* aurora_fs_log_kv_141e4d630(void* os, const void* kv); // 0x141E4E230
extern void* aurora_log_sink_141e4fa70(void* zero); // 0x141E50670
extern void meter_copy_req_141e6f290(void* dst, const void* src); // 0x141E6FE90
extern void parse_reg_rehash_141ee1b40(std::uint64_t* buckets, std::uint64_t new_cap); // 0x141EE2740
extern void* str_restrict_ctor_141f13e40(void* mem); // 0x141F14A40
extern std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern MeterEntry*** meter_map_get_141f620d0(void* map, std::uint64_t* key); // 0x141F62CD0
extern MeterEntry** meter_map_push_141f62840(void* bucket); // 0x141F63440
extern void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t lvl, const char* file, std::int32_t line); // 0x141F78380
extern void aurora_fs_log_end_141f77960(void* buf); // 0x141F78560
extern std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t sink); // 0x141F78DE0
extern void aurora_var_copy_141f7f7b0(void* dst, const void* src); // 0x141F803B0
extern void pb_desc_add_parent_1421ff630(PbDescOwner* owner, PbIntVec* out, std::uint64_t ctx); // 0x142200230
extern void pb_ext_serialize_1422242f0(void** val, std::uint32_t num, void* stream); // 0x142224EF0
using PbTextParser = PbTokenizer;
extern bool pb_text_consume_lit_142228240(PbTextParser* p, const PbSmallStr* lit); // 0x142228E40
extern bool pb_tok_skip_field_14222f0b0(PbTokenizer* tok); // 0x14222FCB0
extern void pb_rb_find_slot_142251ea0(RbIntTree* tree, RbIntNode** out_parent, RbIntNode* hint, const std::int32_t* key); // 0x142252AA0
extern void pb_tok_next_142256030(void* hdr); // 0x142256C30
extern bool aurora_stream_parse_142541480(const void* payload, void* ctx); // 0x142542080

} // namespace

namespace {

std::uint32_t fnv1a_tail_f(const char* s) {
    std::uint32_t h = 2166136261u;
    std::uint32_t c = 68;
    do {
        ++s;
        h = 16777619u * (h ^ c);
        c = static_cast<std::uint8_t>(s[-1]);
    } while (s[-1] != '\0');
    return h;
}

std::uint32_t fnv1a_full_f(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s++));
    }
    return h;
}

std::uint64_t fmix64_f(std::uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

void sstr_init_char(AuroraSmallStr* s, char ch) {
    s->data = s->inline_buf;
    s->len = 0;
    s->cap = 0x800000000000000FULL;
    s->inline_buf[0] = '\0';
    pb_str_reserve_1401feb10(s, 1);
    s->data[0] = ch;
    s->data[1] = '\0';
    s->len = 1;
}

void sstr_free(AuroraSmallStr* s) {
    if (static_cast<std::int64_t>(s->cap) >= 0) {
        sub_14020B190(s->data, ".D", -6, 0);
    }
}

bool tok_matches_char(const PbTokenizer* tok, char ch) {
    if (tok->tok_len != 1) {
        return false;
    }
    return tok->tok_ptr[0] == ch;
}

const std::uint8_t* read_var_tag(const std::uint8_t* p, std::uint64_t* out) {
    const std::uint8_t b = *p++;
    if (b == 254) {
        std::uint16_t v = 0;
        std::memcpy(&v, p, 2);
        *out = v;
        return p + 2;
    }
    if (b == 255) {
        std::uint32_t v = 0;
        std::memcpy(&v, p, 4);
        *out = v;
        return p + 4;
    }
    *out = b;
    return p;
}

} // namespace

// 0x141F1AE20 (220B)
void* FieldOptionsMutableStringRestriction(FieldOptMsg* msg) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\global_extensions\\field_options.pb.h";
    if (msg->str_case == 8) {
        return msg->str_ptr;
    }
    if (msg->str_case >= 3 && msg->str_case <= 8 && msg->str_ptr != nullptr) {
        (*static_cast<FieldOptVtbl**>(msg->str_ptr))->destroy(msg->str_ptr, 1);
    }
    msg->str_case = 8;
    void* mem = blz_alloc_tagged_14020a0e0(56, 11, kFile, fnv1a_tail_f(kFile + 1), 2001);
    void* obj = (mem != nullptr) ? str_restrict_ctor_141f13e40(mem) : nullptr;
    msg->str_ptr = obj;
    return obj;
}

// 0x141C40B50 (220B)
char* HttpProtocolWriteCstr(HttpWriteBuf* buf, const char* s) {
    char* dst = nullptr;
    char* end = nullptr;
    do {
        if (buf->pos + 1024u > buf->cap) {
            http_buf_flush_141c42d80(buf);
        }
        char* start = buf->data + buf->pos;
        dst = start;
        end = start + (buf->cap - buf->pos);
        while (*s != '\0' && dst != end) {
            *dst++ = *s++;
        }
        buf->pos += static_cast<std::uint32_t>(dst - start);
    } while (dst == end);
    return dst;
}

// 0x141F384C9 (217B)
void RpcMethodStatsRehash(MethodStatsMap* map, std::uint64_t min_buckets) {
    static constexpr const char kTag[] =
        ".PEAU?$chained_hash_node@U?$pair@$$CBV?$tuple@V?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V12@W4Direction@MethodStats@rpc@bgs@@W4Type@456@@blz@@UMethodStats@rpc@bgs@@@blz@@@blz@@";
    const float sz_f = static_cast<float>(map->size);
    const std::uint64_t want = static_cast<std::uint64_t>(sz_f / map->max_load);
    const std::uint64_t target = (sz_f <= static_cast<float>(want) * map->max_load) ? want : (want + 1);
    const std::uint64_t eff = (target < min_buckets) ? min_buckets : target;
    std::uint64_t cap = 8;
    while (cap < eff) {
        cap *= 2;
    }
    if (cap == map->bucket_count && map->buckets != nullptr) {
        return;
    }
    auto** next_b = static_cast<MethodStatsNode**>(
        sub_14020B0A0(static_cast<std::int32_t>(cap * sizeof(void*)), 11, kTag, fnv1a_full_f(kTag), -6, 0));
    std::memset(next_b, 0, cap * sizeof(void*));
    if (map->buckets != nullptr) {
        for (std::uint64_t i = 0; i < map->bucket_count; ++i) {
            MethodStatsNode* cur = map->buckets[i];
            while (cur != nullptr) {
                std::uint64_t h1 = 0;
                std::uint64_t h2 = 0;
                aurora_hash_str_1404e9710(&h1, cur->method_ptr, cur->method_len, 0);
                aurora_hash_str_1404e9710(&h2, cur->svc_ptr, cur->svc_len, 0);
                const std::uint64_t seed = h1 + 2654435769ULL;
                const std::uint64_t m1 = ((seed >> 2) + 2654435769ULL + h2 + (seed << 6)) ^ seed;
                const std::uint64_t m2 = (static_cast<std::uint64_t>(cur->dir) + (m1 << 6) + 2654435769ULL + (m1 >> 2)) ^ m1;
                const std::uint64_t slot = (cap - 1) & (m2 ^ (static_cast<std::uint64_t>(cur->type) + (m2 >> 2) + (m2 << 6) + 2654435769ULL));
                MethodStatsNode* nxt = cur->next;
                cur->next = next_b[slot];
                next_b[slot] = cur;
                cur = nxt;
            }
        }
    }
    sub_14020B190(map->buckets, kTag, -6, 0);
    map->buckets = next_b;
    map->bucket_count = cap;
}

// 0x141F638C4 (217B)
AuroraPathPair* AuroraPathPairInit(AuroraPathPair* out) {
    out->path.data = out->path.inline_buf;
    out->path.len = 0;
    out->path.cap = 0x800000000000000FULL;
    out->path.inline_buf[0] = '\0';
    out->q28 = 0;
    out->q30 = 0;
    return out;
}

// 0x141F7C80F (214B)
void* AuroraVarDataClone(AuroraVarBase* src) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\common\\var\\var_data.cpp";
    const std::int32_t kind = src->vtbl->get_type(src);
    std::size_t sz = 72;
    std::int32_t line = 0;
    void* vtbl = nullptr;
    std::size_t copy_bytes = 0;
    if (kind == g_var_t0_14329d148) { line = 36; vtbl = g_var_vtbl_0_1428c10a0; copy_bytes = 1; }
    else if (kind == g_var_t1_14329d14c) { sz = 104; line = 42; vtbl = g_var_vtbl_1_1428c10c8; copy_bytes = 100; }
    else if (kind == g_var_t2_14329d150) { line = 47; vtbl = g_var_vtbl_2_1428c10f0; copy_bytes = 1; }
    else if (kind == g_var_t3_14329d154) { line = 52; vtbl = g_var_vtbl_3_1428c1118; copy_bytes = 2; }
    else if (kind == g_var_t4_14329d158) { line = 57; vtbl = g_var_vtbl_4_1428c1140; copy_bytes = 4; }
    else if (kind == g_var_t5_14329d15c) { line = 62; vtbl = g_var_vtbl_5_1428c1168; copy_bytes = 8; }
    else if (kind == g_var_t6_14329d160) { line = 67; vtbl = g_var_vtbl_6_1428c1190; copy_bytes = 1; }
    else if (kind == g_var_t7_14329d164) { line = 72; vtbl = g_var_vtbl_7_1428c11b8; copy_bytes = 2; }
    else if (kind == g_var_t8_14329d168) { line = 77; vtbl = g_var_vtbl_8_1428c11e0; copy_bytes = 4; }
    else if (kind == g_var_t9_14329d16c) { line = 82; vtbl = g_var_vtbl_9_1428c1208; copy_bytes = 8; }
    else if (kind == g_var_t10_14329d170) { line = 87; vtbl = g_var_vtbl_10_1428c1230; copy_bytes = 4; }
    else if (kind == g_var_t11_14329d174) { line = 92; vtbl = g_var_vtbl_11_1428c1258; copy_bytes = 8; }
    else { return nullptr; }
    auto* dst = static_cast<AuroraVarBase*>(
        blz_alloc_tagged_14020a0e0(sz, 11, kFile, fnv1a_tail_f(kFile + 1), line));
    if (dst == nullptr) {
        return nullptr;
    }
    aurora_var_copy_141f7f7b0(dst, src);
    dst->vtbl = static_cast<AuroraVarVtbl*>(vtbl);
    if (copy_bytes == 100) {
        pb_str_ctor_len_140200210(reinterpret_cast<AuroraSmallStr*>(&dst->val_lo),
                                  reinterpret_cast<const char*>(src->val_lo), src->val_hi);
    } else {
        std::memcpy(&dst->val_lo, &src->val_lo, copy_bytes);
    }
    return dst;
}

// 0x141F1AF00 (212B)
void* FieldOptionsMutableOpt7(FieldOptMsg* msg) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\global_extensions\\field_options.pb.h";
    if (msg->opt7_case == 7) {
        return msg->opt7_ptr;
    }
    if (msg->opt7_case >= 1 && msg->opt7_case <= 8 && msg->opt7_ptr != nullptr) {
        (*static_cast<FieldOptVtbl**>(msg->opt7_ptr))->destroy(msg->opt7_ptr, 1);
    }
    msg->opt7_case = 7;
    auto* obj = static_cast<FieldOpt7Obj*>(
        blz_alloc_tagged_14020a0e0(sizeof(FieldOpt7Obj), 11, kFile, fnv1a_tail_f(kFile + 1), 1622));
    if (obj == nullptr) {
        msg->opt7_ptr = nullptr;
        return nullptr;
    }
    obj->vtbl = g_field_opt7_vtbl_1428ac298;
    atl_buf_mgr_ctor_140210770(obj->buf);
    obj->q10 = 0;
    obj->b18 = 0;
    obj->d1c = 0;
    msg->opt7_ptr = obj;
    return obj;
}

// 0x14224E080 (206B)
RbIntIter* RbTreeIntInsertRange(RbIntIter* out, const std::int32_t* begin, const std::int32_t* end, RbIntIter* iter) {
    static constexpr const char kTag[] = ".?AU?$rb_node@H@blz@@";
    for (const std::int32_t* p = begin; p != end; ++p) {
        RbIntTree* tree = iter->tree;
        RbIntNode* parent = nullptr;
        RbIntNode* slot = nullptr;
        pb_rb_find_slot_142251ea0(tree, &parent, iter->node, p);
        RbIntNode* node = nullptr;
        if (slot == nullptr) {
            node = static_cast<RbIntNode*>(
                sub_14020B0A0(sizeof(RbIntNode), 11, kTag, fnv1a_full_f(kTag), -6, 0));
            if (node != nullptr) {
                node->key = *p;
            }
            ++tree->count;
            node->parent = parent;
            node->left = nullptr;
            node->right = nullptr;
            node->color = 0;
            auto* sentinel = reinterpret_cast<RbIntNode*>(tree);
            if (parent == sentinel) {
                tree->root = node;
                tree->leftmost = node;
                tree->rightmost = node;
            } else if (parent == tree->leftmost) {
                parent->left = node;
                tree->leftmost = node;
            } else {
                parent->right = node;
                if (parent == tree->rightmost) {
                    tree->rightmost = node;
                }
            }
            tact_rb_rebalance_14036e720(tree, node);
        } else {
            node = slot;
        }
        RbIntNode* next = node->right;
        if (next != nullptr) {
            while (next->left != nullptr) {
                next = next->left;
            }
        } else {
            RbIntNode* cur = node;
            RbIntNode* up = cur->parent;
            while (cur == up->right) {
                cur = up;
                up = up->parent;
            }
            next = (cur->right != up) ? up : cur;
        }
        iter->node = next;
    }
    *out = *iter;
    return out;
}

// 0x141F39320 (205B)
bool SslIsCertBundleLoaded() {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\ssl\\ssl_system.cpp";
    if (g_ssl_ctx_14329ccb0 != nullptr) {
        return ssl_bundle_loaded_14022a910(static_cast<std::uint8_t*>(g_ssl_ctx_14329ccb0) + 32);
    }
    void* logger = aurora_log_sink_141e4fa70(nullptr);
    if (aurora_log_level_1403a9e90(logger) <= 3) {
        const std::uint32_t sink = aurora_get_log_mgr_141f2a110();
        if (aurora_log_mgr_level_141f781e0(sink) <= 3 && aurora_get_log_mgr_141f2a110() != 0) {
            std::uint8_t buf[304]{};
            aurora_fs_log_begin_141f77780(buf, aurora_get_log_mgr_141f2a110(), logger, 3, kFile, 146);
            const AuroraKvPair kv{"event", "ssl_module_is_not_initialized"};
            auto* next = static_cast<std::uint8_t*>(aurora_fs_log_kv_141e4d630(buf, &kv));
            void* os = next + 160;
            os = rpc_ostream_write_1402b0160(os, "|", 1);
            os = rpc_ostream_write_1402b0160(os, "method", 6);
            os = rpc_ostream_write_1402b0160(os, "=", 1);
            rpc_ostream_write_1402b0160(os, "ssl:IsCertBundleLoaded", 22);
            aurora_fs_log_end_141f77960(buf);
        }
    }
    return false;
}

// 0x1422304E0 (205B)
bool PbTextFormatSkipMessage(PbTokenizer* tok) {
    AuroraSmallStr close_tok{};
    close_tok.data = close_tok.inline_buf;
    close_tok.len = 0;
    close_tok.cap = 0x800000000000000FULL;
    close_tok.inline_buf[0] = '\0';
    bool ok = false;
    if (tok_matches_char(tok, '<')) {
        pb_tok_next_142256030(tok->tok_hdr);
        sstr_init_char(&close_tok, '>');
    } else {
        AuroraSmallStr brace{};
        sstr_init_char(&brace, '{');
        const bool is_brace = pb_text_consume_lit_142228240(tok, &brace);
        sstr_free(&brace);
        if (!is_brace) {
            sstr_free(&close_tok);
            return false;
        }
        sstr_init_char(&close_tok, '}');
    }
    while (!tok_matches_char(tok, '>') && !tok_matches_char(tok, '}')) {
        if (!pb_tok_skip_field_14222f0b0(tok)) {
            sstr_free(&close_tok);
            return false;
        }
    }
    ok = pb_text_consume_lit_142228240(tok, &close_tok);
    sstr_free(&close_tok);
    return ok;
}

// 0x141F6F500 (205B)
DiscountResult* AuroraCalcDiscountPrice(DiscountResult* out, const DiscountInput* in, std::uint32_t pct) {
    out->map_buckets = 8;
    out->map_ptr = nullptr;
    out->map_size = 0;
    out->load_factor = 1.0f;
    out->final_price = 0.0f;
    if ((in->has_bits & 4u) != 0) {
        const float base = static_cast<float>(in->base_price);
        out->final_price = base;
        float eff = base;
        if ((in->has_bits & 0x10u) != 0 && in->discount_flag <= 0.0f && (in->has_bits & 8u) != 0) {
            const float alt = static_cast<float>(in->alt_price);
            eff = (base > alt) ? alt : base;
        }
        const std::uint32_t capped = (pct < 100u) ? pct : 100u;
        out->final_price = eff - (static_cast<float>(capped) * 0.01f) * eff;
    }
    return out;
}

// 0x142233080 (204B)
void PbExtensionSetSerializeMessageSet(PbExtNode* head, void* stream) {
    PbExtNode* cur = head->left;
    while (cur != head) {
        const std::uint32_t num = cur->field_num;
        if (cur->type != 11 || cur->is_repeated != 0) {
            pb_ext_serialize_1422242f0(&cur->value, num, stream);
        } else if ((cur->flags & 0x0Fu) == 0) {
            pb_write_varint32_1403d0ac0(stream, 0xBu);
            pb_write_u32_1403d1d30(2, num, stream);
            if ((cur->flags & 0xF0u) != 0) {
                (*static_cast<PbExtNodeVtbl**>(cur->value))->serialize(cur->value, 3, stream);
            } else {
                pb_write_msg_1403d1aa0(3, cur->value, stream);
            }
            pb_write_varint32_1403d0ac0(stream, 0xCu);
        }
        if (cur->right != nullptr) {
            cur = cur->right;
            while (cur->left != nullptr) {
                cur = cur->left;
            }
        } else {
            PbExtNode* p = cur->parent;
            while (cur == p->right) {
                cur = p;
                p = p->parent;
            }
            if (cur->right != p) {
                cur = p;
            }
        }
    }
}

// 0x1422008C0 (204B)
void PbDescriptorAppendFieldIds(const PbDescField* field, PbIntVec* out, std::uint64_t ctx) {
    pb_desc_add_parent_1421ff630(field->owner, out, ctx);
    const std::uint64_t cap0 = out->cap & 0x7FFFFFFFFFFFFFFFULL;
    if (out->len == cap0) {
        pb_int_vec_reserve_1407094b0(out, cap0 + 1);
    }
    const auto sentinel_idx = static_cast<std::uint64_t>(
        (reinterpret_cast<const std::int32_t*>(g_desc_sentinel_14291bb20) - out->data));
    out->data[out->len] = (sentinel_idx >= out->len) ? 8 : out->data[sentinel_idx];
    ++out->len;
    const auto rel_idx = static_cast<std::int32_t>(
        (reinterpret_cast<const std::uint8_t*>(field) - field->owner->base) / 40);
    const std::uint64_t cap1 = out->cap & 0x7FFFFFFFFFFFFFFFULL;
    if (out->len == cap1) {
        pb_int_vec_reserve_1407094b0(out, cap1 + 1);
    }
    out->data[out->len++] = rel_idx;
}

// 0x141BC57CB (204B)
ClubMemberDst* ClubMemberProtoBuild(const ClubMemberSrc* src, ClubMemberDst* dst) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_member.pb.h";
    club_member_clear_141d91370(dst);
    std::uint8_t tmp_id[64]{};
    void* id_src = club_id_extract_141bc4e00(const_cast<ClubMemberSrc*>(src), tmp_id);
    dst->has_bits |= 1u;
    if (dst->id_msg == nullptr) {
        void* mem = blz_alloc_tagged_14020a0e0(40, 11, kFile, fnv1a_tail_f(kFile + 1), 2704);
        dst->id_msg = (mem != nullptr) ? club_id_ctor_141d8fdc0(mem) : nullptr;
    }
    club_id_copy_141d8ffa0(dst->id_msg, id_src);
    club_id_dtor_141d8fe00(tmp_id);
    AuroraSmallStr name{};
    name.data = name.inline_buf;
    name.len = 0;
    name.cap = 0x800000000000000FULL;
    name.inline_buf[0] = '\0';
    pb_str_reserve_1401feb10(&name, src->name_len);
    if (src->name_len != 0) {
        std::memmove(name.data, src->name_ptr, src->name_len);
    }
    name.data[src->name_len] = '\0';
    name.len = src->name_len;
    dst->has_bits |= 2u;
    if (dst->name_msg == static_cast<AuroraSmallStr*>(g_empty_str_142cb0408)) {
        auto* s = static_cast<AuroraSmallStr*>(
            blz_alloc_tagged_14020a0e0(sizeof(AuroraSmallStr), 11, kFile, fnv1a_tail_f(kFile + 1), 2748));
        if (s != nullptr) {
            s->data = s->inline_buf;
            s->len = 0;
            s->cap = 0x800000000000000FULL;
            s->inline_buf[0] = '\0';
        }
        dst->name_msg = s;
    }
    AuroraSmallStr* target = dst->name_msg;
    if (target != &name) {
        const std::ptrdiff_t diff = name.data - target->data;
        pb_str_reserve_1401feb10(target, name.len);
        if (name.len != 0) {
            const char* p = (static_cast<std::uint64_t>(diff) >= target->len) ? name.data : (target->data + diff);
            std::memmove(target->data, p, name.len);
        }
        target->data[name.len] = '\0';
        target->len = name.len;
    }
    sstr_free(&name);
    return dst;
}

// 0x141F633C0 (204B)
MeterEntry** RpcMeteringQueueEnqueue(void* map, std::uint64_t key, std::int32_t svc_hash,
                                     std::int32_t method_id, void* req, void* resp) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_metering_queue.cpp";
    auto* entry = static_cast<MeterEntry*>(
        blz_alloc_tagged_14020a0e0(sizeof(MeterEntry), 11, kFile, fnv1a_tail_f(kFile + 1), 43));
    entry->service_hash = svc_hash;
    entry->method_id = method_id;
    entry->req = (*static_cast<MeterEntryVtbl**>(req))->clone_empty(req);
    meter_copy_req_141e6f290(entry->req, req);
    entry->resp = (*static_cast<MeterEntryVtbl**>(resp))->clone_empty(resp);
    (*static_cast<MeterEntryVtbl**>(entry->resp))->merge_from(entry->resp, resp);
    void* bucket = meter_map_get_141f620d0(map, &key);
    MeterEntry** slot = meter_map_push_141f62840(bucket);
    *slot = entry;
    return slot;
}

// 0x141EE22E4 (201B)
std::uint32_t PbParseInterfaceRegister(ParseRegistry* reg, void* handler) {
    static constexpr const char kTag[] =
        ".?AU?$chained_hash_node@U?$pair@$$CBIV?$unique_ptr@VParseInterface@bgs@@U?$default_delete@VParseInterface@bgs@@@blz@@@blz@@@blz@@@blz@@";
    void* iface = ((reg->iface_tag & 1ULL) != 0) ? reinterpret_cast<void*>(reg->iface_tag & ~1ULL) : &reg->iface_tag;
    const std::uint32_t id = (*static_cast<ParseRegVtbl**>(iface))->get_id(iface);
    if (handler != nullptr) {
        if (reg->buckets == nullptr) {
            parse_reg_rehash_141ee1b40(&reg->bucket_count, reg->bucket_count);
        }
        const std::uint64_t slot = (reg->bucket_count - 1) & fmix64_f(id);
        ParseNode* node = reg->buckets[slot];
        while (node != nullptr && node->id != id) {
            node = node->next;
        }
        if (node == nullptr) {
            node = static_cast<ParseNode*>(
                sub_14020B0A0(sizeof(ParseNode), 11, kTag, fnv1a_full_f(kTag), -6, 0));
            if (node != nullptr) {
                node->next = reg->buckets[slot];
                node->id = id;
                node->handler = nullptr;
            }
            reg->buckets[slot] = node;
            ++reg->size;
            if (static_cast<float>(reg->size) / static_cast<float>(reg->bucket_count) > reg->max_load) {
                parse_reg_rehash_141ee1b40(&reg->bucket_count, reg->bucket_count * 2);
            }
        }
        void* old = node->handler;
        node->handler = handler;
        if (old != nullptr) {
            (*static_cast<FieldOptVtbl**>(old))->destroy(old, 1);
        }
    }
    return id;
}

// 0x141BDE354 (201B)
std::int64_t ClubStreamCallbackDispatch(ClubCbWrap* wrap, std::uint64_t arg, std::int32_t err, void* src) {
    std::uint8_t msg[56]{};
    club_msg_ctor_141e02710(msg);
    if (err == 0 && !aurora_stream_parse_142541480(src, msg)) {
        err = static_cast<std::int32_t>(0x80000136u);
    }
    void* cb_obj = ((wrap->fn_tag & 1ULL) != 0) ? reinterpret_cast<void*>(wrap->fn_tag & ~1ULL) : &wrap->fn_tag;
    (*static_cast<ClubCbVtbl**>(cb_obj))->invoke(cb_obj, &wrap->ctx, arg, &err, msg);
    club_msg_dtor_141e04b10(msg);
    return 0;
}

// 0x14036CAD0 (200B)
bool TagRpcParsePacketInfo(const std::uint8_t* data, std::uint64_t len, TagRpcPacketInfo* out) {
    if (len < 12) {
        conn_log_140366590("[ParsePacketInfo]not enough data for rpc header|len=%zu", len);
        return false;
    }
    out->raw = data;
    const std::uint8_t* end = data + len;
    const std::uint8_t* p = data + 12;
    while (p < end) {
        std::uint64_t elem_type = 0;
        std::uint64_t elem_len = 0;
        p = read_var_tag(p, &elem_type);
        p = read_var_tag(p, &elem_len);
        const std::uint8_t* next = p + elem_len;
        if (elem_type == 1) {
            std::uint64_t sub_type = 0;
            const std::uint8_t* payload = read_var_tag(p, &sub_type);
            out->type_val = sub_type;
            out->payload_ptr = payload;
            out->payload_len = static_cast<std::uint64_t>(next - payload);
        } else if (elem_type == 2) {
            out->opt_ptr = p;
        } else if (elem_type == 3) {
            out->ext_ptr = p;
            out->ext_len = elem_len;
        } else {
            AuroraSmallStr name{};
            tag_rpc_name_140366410(&name, out->raw);
            conn_log_140366590("[ParsePacketElement]unknown packet element type|type=%zu|len=%zu|rpc=%s",
                                  elem_type, elem_len, name.data);
            sstr_free(&name);
        }
        p = next;
    }
    return true;
}

} // namespace wow::bnet
