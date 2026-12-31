#include "wow/bnet.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::bnet {
namespace {

struct PbRuntimeStr {
    char* data;
    std::uint64_t len;
    std::uint64_t cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(PbRuntimeStr) == 0x28, "PbRuntimeStr size");

struct PbRuntimeWStr {
    wchar_t* data;
    std::uint64_t len;
    std::uint64_t cap_flags;
    wchar_t inline_buf[8];
};
static_assert(sizeof(PbRuntimeWStr) == 0x28, "PbRuntimeWStr size");

struct PbRuntimeSlice {
    const char* ptr;
    std::uint64_t len;
};

struct RpcNameNode {
    RpcNameNode* next;
    std::uint32_t id;
    std::uint32_t pad0c;
    std::uint64_t pad10;
    const char* name_ptr;
    std::uint64_t name_len;
};
static_assert(offsetof(RpcNameNode, id) == 0x08, "RpcNameNode::id");
static_assert(offsetof(RpcNameNode, name_ptr) == 0x18, "RpcNameNode::name_ptr");
static_assert(offsetof(RpcNameNode, name_len) == 0x20, "RpcNameNode::name_len");

struct RpcNameMap {
    std::uint64_t pad00;
    std::uint64_t bucket_count;
    RpcNameNode** buckets;
};

struct JamRealmPacket {
    std::uint32_t f00;
    std::uint32_t f04;
    std::uint32_t str_len;
    char str_buf[256];
    std::uint8_t pad10c;
    std::uint32_t f10c;
    std::uint32_t f110;
    std::uint32_t f114;
    std::uint32_t f118;
    std::uint32_t f11c;
    std::uint32_t f120[4];
    std::uint32_t f130;
    std::uint32_t f134;
};

struct PbTokenizerState {
    std::int32_t type;
    std::int32_t pad04;
    const char* text_ptr;
    std::uint64_t text_len;
    std::uint8_t pad18[0x18];
    std::int32_t line;
    std::int32_t col;
};
static_assert(offsetof(PbTokenizerState, type) == 0x00, "PbTokenizerState::type");
static_assert(offsetof(PbTokenizerState, text_ptr) == 0x08, "PbTokenizerState::text_ptr");
static_assert(offsetof(PbTokenizerState, text_len) == 0x10, "PbTokenizerState::text_len");
static_assert(offsetof(PbTokenizerState, line) == 0x30, "PbTokenizerState::line");
static_assert(offsetof(PbTokenizerState, col) == 0x34, "PbTokenizerState::col");

struct PbTextParser {
    std::uint8_t pad00[0x28];
    PbTokenizerState tok;
};
static_assert(offsetof(PbTextParser, tok) == 0x28, "PbTextParser::tok");

struct PbShutdownVec {
    void (**data)();
    std::uint64_t count;
    std::uint64_t cap_flags;
};

struct PbOnceClosure {
    void* vtbl;
    void (*fn)();
    std::uint8_t flag;
};

struct PbChannelDesc {
    std::uint8_t pad00[0x08];
    std::uint8_t ext[0x28];
    std::uint8_t unknown_fields[0x08];
    std::uint32_t has_bits;
    std::uint32_t pad3c;
    std::uint32_t f40;
    std::uint32_t f44;
    std::uint8_t rep_a[0x18];
    void** rep_b_data;
    std::int32_t rep_b_size;
    std::int32_t rep_b_cap;
    std::uint8_t pad70[0x08];
    std::uint32_t f78;
    std::uint32_t f7c;
    PbRuntimeStr* str_a;
    PbRuntimeStr* str_b;
    std::uint32_t f90;
    std::uint8_t f94;
};
static_assert(offsetof(PbChannelDesc, ext) == 0x08, "PbChannelDesc::ext");
static_assert(offsetof(PbChannelDesc, unknown_fields) == 0x30, "PbChannelDesc::unknown_fields");
static_assert(offsetof(PbChannelDesc, has_bits) == 0x38, "PbChannelDesc::has_bits");
static_assert(offsetof(PbChannelDesc, f40) == 0x40, "PbChannelDesc::f40");
static_assert(offsetof(PbChannelDesc, rep_a) == 0x48, "PbChannelDesc::rep_a");
static_assert(offsetof(PbChannelDesc, rep_b_data) == 0x60, "PbChannelDesc::rep_b_data");
static_assert(offsetof(PbChannelDesc, f78) == 0x78, "PbChannelDesc::f78");
static_assert(offsetof(PbChannelDesc, str_a) == 0x80, "PbChannelDesc::str_a");
static_assert(offsetof(PbChannelDesc, str_b) == 0x88, "PbChannelDesc::str_b");
static_assert(offsetof(PbChannelDesc, f90) == 0x90, "PbChannelDesc::f90");
static_assert(offsetof(PbChannelDesc, f94) == 0x94, "PbChannelDesc::f94");

struct PbStreamVtbl {
    void* fn00[10];
    std::int64_t (*xsputn)(void* self, const void* s, std::int64_t n);
};

struct PbIosBase {
    const std::int32_t* vbptr;
    void* streambuf;
    std::uint32_t rdstate;
};

struct PbSslLogSink {
    std::uint8_t pad00[0xA0];
    std::uint8_t stream[0x60];
};

struct PbSslKv {
    const char* key;
    const PbRuntimeSlice* value;
};

struct PbClubBanProto {
    void* vtbl;
    std::uint8_t unknown[0x10];
    void* ext_a;
    void* ext_b;
    std::uint64_t f28;
    std::uint64_t f30;
    std::uint64_t f38;
    std::uint32_t f40;
};

using u64 = std::uint64_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;
using PbSmallStr = PbRuntimeStr;

extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern void tact_str_assign_140200320(void* s, const char* p, std::size_t n); // 0x140200F20
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void* w57a_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 zero); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
extern std::int32_t pb_fmt_double_140366770(char* dst, std::size_t cap, const char* fmt, ...); // 0x140367370
extern std::uint32_t* sort_u32_med3_140366b30(std::uint32_t* a, std::uint32_t* b, std::uint8_t pred); // 0x140367730
extern void sort_u32_heap_140366d40(std::uint32_t* first, std::uint32_t* last, std::uint8_t pred); // 0x140367940
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void* pb_log_append_1403cd170(void* stream, const char* msg); // 0x1403CDD70
extern void pb_shutdown_once_cb_1403cd400(); // 0x1403CE000
extern bool pb_startup_complete_1403cd540(); // 0x1403CE140
extern bool pb_startup_started_1403cd550(); // 0x1403CE150
extern void pb_verify_version_1403cd950(std::int32_t a, std::int32_t b, const char* file); // 0x1403CE550
extern void pb_once_init_1403d0db0(std::int64_t* token, void* closure, void* extra); // 0x1403D19B0
extern PbRuntimeWStr* ssl_wstr_from_cwstr_14049eb50(PbRuntimeWStr* out, const wchar_t* src, std::uint64_t* tmp); // 0x14049F750
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern double crt_strtod_1405265c0(const char* s, char** endptr); // 0x1405271C0
extern const wchar_t* crt_wgetenv_140548eb0(const wchar_t* name); // 0x140549AB0
extern void jam_read_u32_1405b9120(void* ds, std::uint32_t* out); // 0x1405B9D20
extern void jam_read_u8_1405b9080(void* ds, std::uint8_t* out); // 0x1405B9C80
extern void jam_read_bytes_1405b97b0(void* ds, void* dst, std::uint32_t len); // 0x1405BA3B0
extern void jam_read_realm_addr_140a8a250(void* out, void* ds, std::uint8_t flag); // 0x140A8AE50
extern void* club_ban_dep1_141d905e0(); // 0x141D911E0
extern void* club_ban_dep2_141d9bd20(); // 0x141D9C920
extern void club_ban_init1_141d9cd60(); // 0x141D9D960
extern void club_ban_init2_141dc3800(); // 0x141DC4400
extern void club_ban_shared_ctor_a_141e6bcd0(void* obj); // 0x141E6C8D0
extern void club_ban_shared_ctor_b_141e6bd40(void* obj); // 0x141E6C940
extern void club_ban_assign_desc_141e6c7c0(); // 0x141E6D3C0
extern void club_ban_shutdown_141e6c830(); // 0x141E6D430
extern void pb_rep_merge_ext_141eab560(void* dst, const void* src); // 0x141EAC160
extern void pb_channel_sub_merge_141ecdf50(void* dst, const void* src); // 0x141ECEB50
extern void club_ban_init3_141f1b210(); // 0x141F1BE10
extern void* pb_rep_add_slot_141f39270(void* rep); // 0x141F39E70
extern void pb_rep_reserve_1403cdfb0(void* rep); // 0x1403CEBB0
extern bool ssl_utf16_to_utf8_141f79550(const PbRuntimeWStr* src, char* dst, std::uint64_t* out_len, std::int32_t a, std::int32_t b); // 0x141F7A150
extern void pb_add_generated_file_142200b70(const void* data, std::int32_t size); // 0x142201770
extern void pb_register_desc_cb_14220e950(const char* name, void (*cb)()); // 0x14220F550
using PbUnknownFieldSet = void;
extern void pb_unknown_merge_from_142210620(PbUnknownFieldSet* dst, const PbUnknownFieldSet* src); // 0x142211220
extern void pb_ext_merge_1422211e0(void* dst, const void* src); // 0x142221DE0
extern bool pb_text_parse_u64_14222bb70(PbTextParser* p, std::uint64_t* out, std::uint64_t max_val); // 0x14222C770
extern void pb_text_parser_error_14222ec70(PbTextParser* p, std::int32_t line, std::int32_t col, const PbSmallStr* msg); // 0x14222F870
extern void pb_tok_next_142256030(void* tok); // 0x142256C30
extern void pb_delocalize_radix_142259ce0(char* s); // 0x14225A8E0
extern void pb_atexit_reg_1403cd570(void (*fn)()); // 0x1403CE170

} // namespace

extern const wchar_t* g_ssl_log_env_name_142bdd388; // 0x142BDDF88
extern const char* g_ssl_log_env_suffix_142bdd390; // 0x142BDDF90
extern void* g_pb_once_vtbl_1426a9788; // 0x1426AA388
extern std::int64_t g_pb_shutdown_once_142cb0448; // 0x142CB1048
extern void** g_pb_shutdown_lock_142cb0440; // 0x142CB1040
extern void* g_pb_shutdown_vec_142cb0438; // 0x142CB1038
extern void* g_pb_empty_str_142cb0408; // 0x142CB1008
extern void* g_pb_chan_def_str_14329cce8; // 0x14329D8E8
extern std::uint8_t g_club_ban_init_14329b578; // 0x14329C178
extern std::uint8_t g_club_ban_desc_142899110[]; // 0x142899D10
extern void* g_club_ban_vtbl_a_142898f30; // 0x142899B30
extern void* g_club_ban_vtbl_b_142898fc8; // 0x142899BC8
extern void* g_club_ban_proto_a_14329b528; // 0x14329C128
extern void* g_club_ban_proto_b_14329b530; // 0x14329C130

namespace {

std::uint32_t fnv1a_cstr(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s));
        ++s;
    }
    return h;
}

std::uint32_t fnv1a_tail_d(const char* s) {
    std::uint32_t h = 2166136261u;
    std::uint32_t c = 68;
    do {
        ++s;
        h = 16777619u * (h ^ c);
        c = static_cast<std::uint8_t>(s[-1]);
    } while (s[-1] != '\0');
    return h;
}

void init_str(PbRuntimeStr* s) {
    s->data = s->inline_buf;
    s->len = 0;
    s->cap_flags = 0x800000000000000FULL;
    s->inline_buf[0] = '\0';
}

void free_str(PbRuntimeStr* s) {
    if (static_cast<std::int64_t>(s->cap_flags) >= 0) {
        w57a_SMemFree(s->data, ".D", static_cast<std::int32_t>(0xFFFFFFFAu));
    }
}

void write_streambuf(void* os, const char* data, std::int64_t len) {
    if (len <= 0) {
        return;
    }
    auto* ios = reinterpret_cast<PbIosBase*>(
        reinterpret_cast<std::uint8_t*>(os) + reinterpret_cast<const PbIosBase*>(os)->vbptr[1]);
    if (ios->rdstate != 0) {
        ios->rdstate |= 1u;
    } else if ((*static_cast<PbStreamVtbl**>(ios->streambuf))->xsputn(ios->streambuf, data, len) != len) {
        ios->rdstate |= 1u;
    }
}

void pb_check_log(const char* file, std::int32_t line, const char* msg) {
    std::uint8_t buf[64]{};
    std::int32_t sentinel = 0;
    void* stream = pb_log_begin_1403cc940(buf, 3, file, line);
    stream = pb_log_append_1403cd170(stream, msg);
    pb_log_finish_1403ccb30(&sentinel, stream);
    pb_log_dtor_1403cca70(buf);
}

bool consume_minus(PbTextParser* p) {
    PbRuntimeStr dash{};
    init_str(&dash);
    pb_str_reserve_1401feb10(&dash, 1);
    dash.data[0] = '-';
    dash.data[1] = '\0';
    dash.len = 1;
    bool hit = false;
    if (p->tok.text_len == 1 && std::memcmp(p->tok.text_ptr, dash.data, 1) == 0) {
        pb_tok_next_142256030(&p->tok);
        hit = true;
    }
    free_str(&dash);
    return hit;
}

PbRuntimeStr* ensure_chan_str(PbRuntimeStr** slot, void* sentinel, const char* file, std::int32_t line) {
    PbRuntimeStr* s = *slot;
    if (s == sentinel) {
        auto* raw = static_cast<PbRuntimeStr*>(
            blz_alloc_tagged_14020a0e0(sizeof(PbRuntimeStr), 11, file, fnv1a_tail_d(file + 1), line));
        if (raw != nullptr) {
            init_str(raw);
        }
        s = raw;
        *slot = raw;
    }
    return s;
}

} // namespace

// 0x141F6FF30 (280B)
PbRuntimeStr* SslLogGetEnvPath(PbRuntimeStr* out) {
    PbRuntimeStr tmp{};
    init_str(&tmp);
    const wchar_t* env = crt_wgetenv_140548eb0(g_ssl_log_env_name_142bdd388);
    if (env == nullptr) {
        init_str(out);
        pb_str_reserve_1401feb10(out, 0);
        out->data[0] = '\0';
        out->len = 0;
        free_str(&tmp);
        return out;
    }
    std::uint64_t out_len = 0;
    PbRuntimeWStr wval{};
    ssl_wstr_from_cwstr_14049eb50(&wval, env, &out_len);
    const std::uint64_t max_bytes = wval.len * 4;
    pb_str_reserve_1401feb10(&tmp, max_bytes);
    if (max_bytes != 0) {
        std::memset(tmp.data, 0, max_bytes);
    }
    tmp.data[max_bytes] = '\0';
    tmp.len = max_bytes;
    out_len = 0;
    if (ssl_utf16_to_utf8_141f79550(&wval, tmp.data, &out_len, 1, 63)) {
        if (out_len > tmp.len) {
            const std::uint64_t add = out_len - tmp.len;
            pb_str_reserve_1401feb10(&tmp, out_len);
            std::memset(tmp.data + tmp.len, 0, add);
        }
        tmp.data[out_len] = '\0';
        tmp.len = out_len;
    }
    if (static_cast<std::int64_t>(wval.cap_flags) >= 0) {
        w57a_SMemFree(wval.data, "._W", static_cast<std::int32_t>(0xFFFFFFFAu));
    }
    const char* suf = g_ssl_log_env_suffix_142bdd390;
    const std::size_t slen = std::strlen(suf);
    const std::uint64_t old_len = tmp.len;
    const std::uint64_t total = old_len + slen;
    pb_str_reserve_1401feb10(&tmp, total);
    if (slen != 0) {
        std::memmove(tmp.data + old_len, suf, slen);
    }
    tmp.data[total] = '\0';
    tmp.len = total;
    pb_str_ctor_len_140200210(out, tmp.data, tmp.len);
    free_str(&tmp);
    return out;
}

// 0x141F2FCB0 (272B)
std::uint32_t RpcConnMapFindByName(const RpcNameMap* map, const PbRuntimeSlice* name) {
    if (map->buckets == nullptr) {
        return 0;
    }
    for (std::uint64_t i = 0; i < map->bucket_count; ++i) {
        for (const RpcNameNode* node = map->buckets[i]; node != nullptr; node = node->next) {
            const std::uint64_t cmp = (name->len < node->name_len) ? name->len : node->name_len;
            if ((cmp == 0 || std::memcmp(node->name_ptr, name->ptr, cmp) == 0) &&
                static_cast<std::uint32_t>(node->name_len) == static_cast<std::uint32_t>(name->len)) {
                return node->id;
            }
        }
    }
    return 0;
}

// 0x140AAA580 (272B)
void JamRealmListReadPacket(JamRealmPacket* pkt, void* ds, std::uint8_t flag) {
    std::uint32_t v = 0;
    jam_read_u32_1405b9120(ds, &v);
    pkt->f00 = v;
    v = 0;
    jam_read_u32_1405b9120(ds, &v);
    pkt->f04 = v;
    v = 0;
    jam_read_u32_1405b9120(ds, &v);
    pkt->f10c = v;
    v = 0;
    jam_read_u32_1405b9120(ds, &v);
    pkt->f110 = v;
    v = 0;
    jam_read_u32_1405b9120(ds, &v);
    pkt->f114 = v;
    v = 0;
    jam_read_u32_1405b9120(ds, &v);
    pkt->f118 = v;
    v = 0;
    jam_read_u32_1405b9120(ds, &v);
    pkt->f11c = v;
    jam_read_realm_addr_140a8a250(pkt->f120, ds, flag);
    v = 0;
    jam_read_u32_1405b9120(ds, &v);
    pkt->f130 = v;
    v = 0;
    jam_read_u32_1405b9120(ds, &v);
    pkt->f134 = v;
    std::uint8_t hi = 0;
    std::uint8_t lo = 0;
    jam_read_u8_1405b9080(ds, &hi);
    jam_read_u8_1405b9080(ds, &lo);
    const std::uint32_t len = (static_cast<std::uint32_t>(hi) << 1) | (lo >> 7);
    pkt->str_len = len;
    jam_read_bytes_1405b97b0(ds, &pkt->str_len, len);
    pkt->str_buf[len - 4] = '\0';
}

// 0x140367590 (272B)
void TagIntrosortUint32(std::uint32_t* first, std::uint32_t* last, std::int64_t depth, std::uint8_t pred) {
    while ((last - first) > 32 && depth > 0) {
        std::uint32_t* mid = sort_u32_med3_140366b30(first, last, pred);
        std::uint32_t pivot = *mid;
        *mid = *(last - 1);
        *(last - 1) = pivot;
        std::uint32_t* lo = first;
        std::uint32_t* hi = last - 1;
        std::uint32_t* eq_lo = first;
        std::uint32_t* eq_hi = last - 1;
        for (;;) {
            while (*lo < pivot) {
                ++lo;
            }
            do {
                --hi;
            } while (pivot < *hi && hi != first);
            if (lo >= hi) {
                break;
            }
            const std::uint32_t tmp = *lo;
            *lo = *hi;
            *hi = tmp;
            if (*lo == pivot) {
                const std::uint32_t t = *eq_lo;
                *eq_lo++ = *lo;
                *lo = t;
            }
            if (*hi == pivot) {
                --eq_hi;
                const std::uint32_t t = *hi;
                *hi = *eq_hi;
                *eq_hi = t;
            }
            ++lo;
        }
        std::uint32_t* p_left = lo - 1;
        std::uint32_t* p_right = lo + 1;
        *lo = *(last - 1);
        *(last - 1) = *lo;
        for (std::uint32_t* i = first; i + 1 < eq_lo; ++i, --p_left) {
            const std::uint32_t t = *i;
            *i = *p_left;
            *p_left = t;
        }
        for (std::uint32_t* j = last - 2; j > eq_hi; --j, ++p_right) {
            const std::uint32_t t = *p_right;
            *p_right = *j;
            *j = t;
        }
        depth >>= 1;
        TagIntrosortUint32(first, p_left + 1, depth, pred);
        first = p_right;
    }
    if ((last - first) > 32) {
        sort_u32_heap_140366d40(first, last, pred);
        return;
    }
    for (std::uint32_t* cur = first + 1; cur < last; ++cur) {
        const std::uint32_t val = *cur;
        std::uint32_t* dst = cur;
        while (dst != first && val < *(dst - 1)) {
            *dst = *(dst - 1);
            --dst;
        }
        *dst = val;
    }
}

// 0x14222C50A (281B)
bool PbTextParseSignedInt64(PbTextParser* parser, std::int64_t* out, std::uint64_t max_val) {
    const bool neg = consume_minus(parser);
    std::uint64_t val = 0;
    if (!pb_text_parse_u64_14222bb70(parser, &val, neg ? max_val + 1 : max_val)) {
        return false;
    }
    *out = neg ? -static_cast<std::int64_t>(val) : static_cast<std::int64_t>(val);
    return true;
}

// 0x142230890 (285B)
bool PbTextSkipFloatToken(PbTextParser* parser) {
    if (parser->tok.type == 5) {
        do {
            pb_tok_next_142256030(&parser->tok);
        } while (parser->tok.type == 5);
        return true;
    }
    const bool neg = consume_minus(parser);
    const std::int32_t ty = parser->tok.type;
    if (static_cast<std::uint32_t>(ty - 2) > 2u) {
        return false;
    }
    if (!neg || ty != 2) {
        pb_tok_next_142256030(&parser->tok);
        return true;
    }
    PbRuntimeStr lower{};
    init_str(&lower);
    pb_str_reserve_1401feb10(&lower, parser->tok.text_len);
    if (parser->tok.text_len != 0) {
        std::memmove(lower.data, parser->tok.text_ptr, parser->tok.text_len);
    }
    lower.data[parser->tok.text_len] = '\0';
    lower.len = parser->tok.text_len;
    for (std::uint64_t i = 0; i < lower.len; ++i) {
        if (static_cast<unsigned char>(lower.data[i] - 'A') <= 25u) {
            lower.data[i] = static_cast<char>(lower.data[i] + 32);
        }
    }
    const bool valid =
        (lower.len == 3 && std::memcmp(lower.data, "inf", 3) == 0) ||
        (lower.len == 8 && std::memcmp(lower.data, "infinity", 8) == 0) ||
        (lower.len == 3 && std::memcmp(lower.data, "nan", 3) == 0);
    if (valid) {
        free_str(&lower);
        pb_tok_next_142256030(&parser->tok);
        return true;
    }
    PbRuntimeStr msg{};
    init_str(&msg);
    pb_str_ctor_len_140200210(&msg, "Invalid float number: ", 22);
    const std::uint64_t total = 22 + lower.len;
    pb_str_reserve_1401feb10(&msg, total);
    std::memmove(msg.data + 22, lower.data, lower.len);
    msg.data[total] = '\0';
    msg.len = total;
    pb_text_parser_error_14222ec70(parser, parser->tok.line, parser->tok.col, &msg);
    free_str(&msg);
    free_str(&lower);
    return false;
}

// 0x1403CE1B0 (296B)
void PbOnShutdownRegister(void (*fn)()) {
    if (g_pb_shutdown_once_142cb0448 != 2) {
        PbOnceClosure closure{&g_pb_once_vtbl_1426a9788, &pb_shutdown_once_cb_1403cd400, 0};
        pb_once_init_1403d0db0(&g_pb_shutdown_once_142cb0448, &closure, nullptr);
    }
    void* lock = *g_pb_shutdown_lock_142cb0440;
    tact_mutex_lock_1404e0d10(lock);
    PbShutdownVec* vec = static_cast<PbShutdownVec*>(g_pb_shutdown_vec_142cb0438);
    const std::uint64_t cap = vec->cap_flags & 0x7FFFFFFFFFFFFFFFULL;
    if (vec->count == cap) {
        static constexpr const char kTag[] = ".P6AXXZ";
        const std::uint64_t half = (vec->cap_flags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        const std::uint64_t next_cap = cap + ((half >= 1) ? half : 1);
        auto** mem = static_cast<void (**)()>(
            w57a_AllocTagged(static_cast<std::uint32_t>(next_cap) * 8u, 11, kTag, fnv1a_cstr(kTag),
                             static_cast<std::int32_t>(0xFFFFFFFAu), 0));
        if (vec->count != 0) {
            std::memcpy(mem, vec->data, vec->count * sizeof(void (*)()));
        }
        if (static_cast<std::int64_t>(vec->cap_flags) >= 0 && vec->data != nullptr) {
            w57a_SMemFree(vec->data, kTag, static_cast<std::int32_t>(0xFFFFFFFAu));
        }
        vec->data = mem;
        vec->cap_flags = next_cap;
    }
    vec->data[vec->count++] = fn;
    tact_mutex_unlock_1404e0d40(lock);
}

// 0x141F3D710 (269B)
void ChannelDescMergeFrom(PbChannelDesc* dst, const PbChannelDesc* src) {
    static constexpr const char kCcFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\channel_types.pb.cc";
    static constexpr const char kRepFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";
    static constexpr const char kHdrFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\channel_types.pb.h";
    if (src == dst) {
        pb_check_log(kCcFile, 2331, "CHECK failed: (&from) != (this): ");
    }
    pb_rep_merge_ext_141eab560(dst->rep_a, src->rep_a);
    if (&src->rep_b_data == &dst->rep_b_data) {
        pb_check_log(kRepFile, 931, "CHECK failed: (&other) != (this): ");
    }
    pb_rep_reserve_1403cdfb0(&dst->rep_b_data);
    for (std::int32_t i = 0; i < src->rep_b_size; ++i) {
        void* slot = pb_rep_add_slot_141f39270(&dst->rep_b_data);
        pb_channel_sub_merge_141ecdf50(slot, src->rep_b_data[i]);
    }
    if ((src->has_bits & 0xFFu) != 0) {
        if ((src->has_bits & 1u) != 0) {
            dst->has_bits |= 1u;
            dst->f40 = src->f40;
        }
        if ((src->has_bits & 2u) != 0) {
            dst->has_bits |= 2u;
            dst->f44 = src->f44;
        }
        if ((src->has_bits & 0x10u) != 0) {
            dst->has_bits |= 0x10u;
            dst->f78 = src->f78;
        }
        if ((src->has_bits & 0x20u) != 0) {
            dst->has_bits |= 0x20u;
            dst->f7c = src->f7c;
        }
        if ((src->has_bits & 0x40u) != 0) {
            dst->has_bits |= 0x40u;
            PbRuntimeStr* s = ensure_chan_str(&dst->str_a, g_pb_empty_str_142cb0408, kHdrFile, 1863);
            if (s != src->str_a) {
                tact_str_assign_140200320(s, src->str_a->data, src->str_a->len);
            }
        }
        if ((src->has_bits & 0x80u) != 0) {
            dst->has_bits |= 0x80u;
            PbRuntimeStr* s = ensure_chan_str(&dst->str_b, g_pb_chan_def_str_14329cce8, kHdrFile, 1939);
            if (s != src->str_b) {
                tact_str_assign_140200320(s, src->str_b->data, src->str_b->len);
            }
        }
    }
    if ((src->has_bits & 0xFF00u) != 0) {
        if ((src->has_bits & 0x100u) != 0) {
            dst->has_bits |= 0x100u;
            dst->f90 = src->f90;
        }
        if ((src->has_bits & 0x200u) != 0) {
            dst->has_bits |= 0x200u;
            dst->f94 = src->f94;
        }
    }
    pb_ext_merge_1422211e0(dst->ext, src->ext);
    pb_unknown_merge_from_142210620(dst->unknown_fields, src->unknown_fields);
}

// 0x14225B470 (265B)
PbRuntimeStr* PbFormatDouble(PbRuntimeStr* out, double value) {
    char buf[32]{};
    if (std::isinf(value) && value > 0.0) {
        std::strcpy(buf, "inf");
    } else if (std::isinf(value) && value < 0.0) {
        std::strcpy(buf, "-inf");
    } else {
        pb_fmt_double_140366770(buf, sizeof(buf), "%.*g", 15, value);
        if (crt_strtod_1405265c0(buf, nullptr) != value) {
            pb_fmt_double_140366770(buf, sizeof(buf), "%.*g", 17, value);
        }
        pb_delocalize_radix_142259ce0(buf);
    }
    pb_str_ctor_len_140200210(out, buf, std::strlen(buf));
    return out;
}

// 0x141F3893F (265B)
PbSslLogSink* SslLogAppendKv(PbSslLogSink* sink, const PbSslKv* kv) {
    void* os = rpc_ostream_write_1402b0160(sink->stream, "|", 1);
    if (kv->key != nullptr) {
        os = rpc_ostream_write_1402b0160(os, kv->key, std::strlen(kv->key));
    } else {
        write_streambuf(os, "(null)", 6);
    }
    os = rpc_ostream_write_1402b0160(os, "=", 1);
    if (kv->value != nullptr && kv->value->len > 0) {
        write_streambuf(os, kv->value->ptr, static_cast<std::int64_t>(kv->value->len));
    }
    return sink;
}

// 0x141E6CEEA (280B)
void PbAddDescClubBan() {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_ban.pb.cc";
    if (g_club_ban_init_14329b578 != 0) {
        return;
    }
    g_club_ban_init_14329b578 = 1;
    if (!pb_startup_started_1403cd550()) {
        pb_check_log(kFile, 116, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ");
    }
    if (pb_startup_complete_1403cd540()) {
        pb_check_log(kFile, 117, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ");
    }
    pb_verify_version_1403cd950(2006001, 2006000, kFile);
    club_ban_init3_141f1b210();
    club_ban_init1_141d9cd60();
    club_ban_init2_141dc3800();
    pb_add_generated_file_142200b70(g_club_ban_desc_142899110, 565);
    pb_register_desc_cb_14220e950("bgs/low/pb/client/club_ban.proto", &club_ban_assign_desc_141e6c7c0);
    auto* a = static_cast<PbClubBanProto*>(
        blz_alloc_tagged_14020a0e0(64, 11, kFile, fnv1a_tail_d(kFile + 1), 141));
    if (a != nullptr) {
        std::memset(a, 0, sizeof(*a));
        a->vtbl = &g_club_ban_vtbl_a_142898f30;
        club_ban_shared_ctor_a_141e6bcd0(a);
    }
    g_club_ban_proto_a_14329b528 = a;
    auto* b = static_cast<PbClubBanProto*>(
        blz_alloc_tagged_14020a0e0(88, 11, kFile, fnv1a_tail_d(kFile + 1), 142));
    if (b != nullptr) {
        std::memset(b, 0, sizeof(*b));
        b->vtbl = &g_club_ban_vtbl_b_142898fc8;
        club_ban_shared_ctor_b_141e6bd40(b);
    }
    g_club_ban_proto_b_14329b530 = b;
    static_cast<PbClubBanProto*>(g_club_ban_proto_a_14329b528)->ext_a = club_ban_dep1_141d905e0();
    static_cast<PbClubBanProto*>(g_club_ban_proto_b_14329b530)->ext_a = club_ban_dep1_141d905e0();
    static_cast<PbClubBanProto*>(g_club_ban_proto_b_14329b530)->ext_b = club_ban_dep2_141d9bd20();
    pb_atexit_reg_1403cd570(&club_ban_shutdown_141e6c830);
}

} // namespace wow::bnet
