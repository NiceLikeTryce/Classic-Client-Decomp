#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct AuroraShaCtx {
    u8 bytes[0x90];
};

struct PbSmallStr {
    char* ptr;
    u64 len;
    std::int64_t cap;
    char inline_buf[0x10];
};

struct AuroraClubRecord {
    u8 pad00[0x2A0];
    u64 bucket_count;
    void** buckets;
};

struct BnetParseResult {
    u8 is_err;
    u8 pad01[7];
    u64 pos;
    u64 err_code;
};

struct BnetRecordView {
    u8 tag_a;
    u8 tag_b;
    u8 pad02[6];
    const u8* data;
    u64 len;
};

struct BnetTreeMap {
    void* cmp;
    void* head;
    void* tail;
    u8 flag;
    u8 pad19[7];
    void* alloc;
};

struct BnetTreeObj {
    u32 id_a;
    u32 id_b;
    BnetTreeMap map_a;
    BnetTreeObj* child_a;
    BnetTreeMap map_b;
    void* child_b;
};

struct BnetListNode {
    BnetListNode* next;
    u64 key;
    void* val;
};

struct BnetDualList {
    u64 cap_a;
    BnetListNode** buckets_a;
    u64 pad10[2];
    u64 cap_b;
    BnetListNode** buckets_b;
};

struct BnetKey4 {
    u8 pad00[0x18];
    u32 a;
    u32 b;
    u64 c;
    u32 d;
};

struct BnetGuid {
    u64 lo;
    u64 hi;
};

struct BnetMatchEntry {
    u8 pad00[0x10];
    i32 id;
    u32 pad14;
    struct {
        u64 owner_id;
        i32 state;
        u8 pad0C[0x1C];
        u64 guid_hi;
        u8 body[0x5560];
        u8 active;
        u8 pad55A1[7];
        u8 blocked;
    }* data;
    BnetMatchEntry* next;
};

struct BnetMatchList {
    u8 pad00[0x20];
    BnetMatchEntry head_sentinel;
};

struct BnetClubNotifyCtx {
    u8 pad00[0x20];
    u64 club_id;
    struct {
        u8 pad00[0x20];
        u64 key;
    }* member;
};

struct BnetClubNode {
    BnetClubNode* next;
    u64 key;
    u8 payload[0x48];
};

extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void CloneDataTaggedHandle(u64 dst[2], const u64 src[2]); // 0x1402250A0
extern void bnl_cert_c_copy_14027d160(PbSmallStr* dst, PbSmallStr* src); // 0x14027DD60
extern void w97y_ev_post_1402bcd10(void* pkt); // 0x1402BD910
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern void* bnet_ctx_get_1419349f0(); // 0x1419349F0
extern void* w95n_cl_svc_141bb3330(); // 0x141BB3330
extern AuroraClubRecord* aurora_club_state_find_141bec400(void* state, std::uint64_t club_id); // 0x141BED000
extern void aurora_sha_digest_1420f84b0(AuroraShaCtx* ctx, std::uint8_t* out32); // 0x1420F90B0
extern void aurora_sha_update_n_1420f8660(AuroraShaCtx* ctx, const void* data, std::uint64_t len); // 0x1420F9260
extern void aurora_sha_init_1420f88e0(AuroraShaCtx* ctx); // 0x1420F94E0

extern bool bnet_pb_hdr_valid_142263670(const u8** cur); // 0x142263670
extern u64 bnet_pb_hdr_skip_142263560(const u8** cur); // 0x142263560
extern u64 bnet_pb_rec_len_142263610(const u8** cur); // 0x142263610
extern u32 bnet_pb_rec_flags_1422635b0(const u8** cur); // 0x1422635B0
extern void bnet_pb_rec_decode_1422634d0(const u8* dst, const u8* end, const u8* src, u32 flags); // 0x1422634D0
extern u8 bnet_pb_rec_tag_a_1422635a0(const u8** cur); // 0x1422635A0
extern u8 bnet_pb_rec_tag_b_142263600(const u8** cur); // 0x142263600

extern void bnet_tree_map_copy_a_141c3b870(BnetTreeMap* dst, const BnetTreeMap* src); // 0x141C3B870
extern void bnet_tree_map_copy_b_141c3ba30(BnetTreeMap* dst, const BnetTreeMap* src); // 0x141C3BA30
extern void* bnet_tree_child_b_copy_141c3ae10(void* mem, const void* src); // 0x141C3AE10
extern bool bnet_buf_transform_141c4e3a0(u8* dst, u64 len, const u8* src, u64 src_len, void* key); // 0x141C4E3A0
extern u64 bnet_list_item_size_141c0ad40(void* item); // 0x141C0AD40
extern bool bnet_match_filter_141c58b20(BnetMatchList* list, void* data, i32 a, i32 b, i32 c); // 0x141C58B20
extern void bnet_match_pkt_init_140a54a70(void* pkt); // 0x140A54A70
extern bool bnet_club_allowed_14192a4f0(void* ctx, u64 club_id, const void* info); // 0x14192A4F0
extern void bnet_club_emit_141099870(void* target, const void* val); // 0x141099870
extern void* bnet_club_find_member_141924850(void* map, const void* key); // 0x141924850
extern PbSmallStr* bnet_club_fmt_name_141bed7b0(AuroraClubRecord* rec, PbSmallStr* out, const void* info); // 0x141BED7B0

extern const char g_bnet_tree_tag_142838e50[]; // 0x142838E50
extern const u8 g_bnet_hmac_salt_142851678[16]; // 0x142851678
extern const char g_bnet_buf_tag_142be55a0[]; // 0x142BE55A0
extern PbSmallStr g_bnet_global_buf_143255008; // 0x143255008
extern const u8* g_bnet_default_member_14329c330; // 0x14329C330
extern const u8* g_bnet_default_info_14329ae20; // 0x14329AE20

static u64 bnet_hash_u64(u64 x) {
    x = (x ^ (x >> 33)) * 0xFF51AFD7ED558CCDULL;
    x = (x ^ (x >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    return x ^ (x >> 33);
}

static u64 bnet_hash_u32_val(u32 v) {
    u64 x = static_cast<u64>(v) * 0xFF51AFD7ED558CCDULL;
    x = (x ^ (x >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    return x ^ (x >> 33);
}

static u32 bnet_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s++)) * 0x1000193u;
    }
    return h;
}

// 0x14225EF40 (real 0x14225FB40, 350B)
BnetParseResult* bnet_pb_parse_records_14225EF40(
    void*,
    BnetParseResult* out,
    void* user,
    const u8* data,
    u64 data_len,
    bool (*cb)(void* user, const BnetRecordView* rec)) {
    if (cb == nullptr) {
        out->is_err = 0u;
        out->pos = 0u;
        out->err_code = 0u;
        return out;
    }
    const u8* cur = data;
    const u8* end = data + data_len;
    u64 err = 2u;
    while (static_cast<u64>(end - cur) >= 2u) {
        u64 rem = static_cast<u64>(end - cur);
        const u8* probe = cur;
        if (!bnet_pb_hdr_valid_142263670(&probe)) {
            out->is_err = 0u;
            out->pos = static_cast<u64>(cur - data);
            out->err_code = 0u;
            return out;
        }
        u64 need = bnet_pb_hdr_skip_142263560(&probe) + 2u;
        if (rem < need) {
            break;
        }
        u64 rlen = bnet_pb_rec_len_142263610(&probe);
        need += rlen;
        if (rem < need) {
            break;
        }
        const u8* payload = cur + bnet_pb_hdr_skip_142263560(&probe) + 2u;
        cur = payload + rlen;
        bnet_pb_rec_decode_1422634d0(payload, cur, payload, bnet_pb_rec_flags_1422635b0(&probe));
        BnetRecordView rec{};
        rec.tag_a = bnet_pb_rec_tag_a_1422635a0(&probe);
        rec.tag_b = bnet_pb_rec_tag_b_142263600(&probe);
        rec.data = payload;
        rec.len = rlen;
        if (!cb(user, &rec)) {
            break;
        }
    }
    out->is_err = 1u;
    out->pos = static_cast<u64>(cur - data);
    out->err_code = err;
    return out;
}

// 0x141C39FD0 (real 0x141C3ABD0, 321B)
BnetTreeObj* bnet_tree_copy_ctor_141C39FD0(BnetTreeObj* dst, const BnetTreeObj* src) {
    dst->id_a = src->id_a;
    dst->id_b = src->id_b;
    dst->map_a.cmp = nullptr;
    dst->map_a.head = &dst->map_a.head;
    dst->map_a.tail = &dst->map_a.head;
    dst->map_a.flag = 0u;
    dst->map_a.alloc = nullptr;
    bnet_tree_map_copy_a_141c3b870(&dst->map_a, &src->map_a);

    dst->child_a = nullptr;
    dst->map_b.cmp = nullptr;
    dst->map_b.head = &dst->map_b.head;
    dst->map_b.tail = &dst->map_b.head;
    dst->map_b.flag = 0u;
    dst->map_b.alloc = nullptr;
    bnet_tree_map_copy_b_141c3ba30(&dst->map_b, &src->map_b);

    dst->child_b = nullptr;
    u32 hash = bnet_fnv1a(g_bnet_tree_tag_142838e50);
    if (src->child_a != nullptr) {
        void* mem = w57a_AllocTagged(0x68u, 0x22u, g_bnet_tree_tag_142838e50, hash, 0x11C, 0u);
        dst->child_a = bnet_tree_copy_ctor_141C39FD0(static_cast<BnetTreeObj*>(mem), src->child_a);
    }
    if (src->child_b != nullptr) {
        void* mem = w57a_AllocTagged(0x38u, 0x22u, g_bnet_tree_tag_142838e50, hash, 0x121, 0u);
        dst->child_b = bnet_tree_child_b_copy_141c3ae10(mem, src->child_b);
    }
    return dst;
}

// 0x141C4DD40 (real 0x141C4E940, 314B)
bool bnet_hmac_sha256_tag_141C4DD40(u8 out32[32], const u8 key16[16], u8 tag) {
    u8 ipad[64];
    u8 opad[64];
    std::memset(ipad, 0x36, sizeof(ipad));
    std::memset(opad, 0x5C, sizeof(opad));
    for (int i = 0; i < 16; ++i) {
        ipad[i] ^= key16[i];
        opad[i] ^= key16[i];
    }
    u8 inner[32]{};
    AuroraShaCtx ctx{};
    std::memset(&ctx, 0xFF, 8);
    aurora_sha_init_1420f88e0(&ctx);
    aurora_sha_update_n_1420f8660(&ctx, ipad, sizeof(ipad));
    aurora_sha_update_n_1420f8660(&ctx, &tag, 1u);
    aurora_sha_update_n_1420f8660(&ctx, g_bnet_hmac_salt_142851678, sizeof(g_bnet_hmac_salt_142851678));
    aurora_sha_digest_1420f84b0(&ctx, inner);

    std::memset(&ctx, 0xFF, 8);
    aurora_sha_init_1420f88e0(&ctx);
    aurora_sha_update_n_1420f8660(&ctx, opad, sizeof(opad));
    aurora_sha_update_n_1420f8660(&ctx, inner, sizeof(inner));
    aurora_sha_digest_1420f84b0(&ctx, out32);
    return true;
}

// 0x141BB2A40 (real 0x141BB3640, 303B)
bool bnet_buf_copy_and_store_141BB2A40(const u8* src, u64 len, void* key) {
    auto* tmp = static_cast<u8*>(w57a_AllocTagged(len, 0xBu, g_bnet_buf_tag_142be55a0, bnet_fnv1a(g_bnet_buf_tag_142be55a0), -6, 0u));
    w92_memmove_1404ffe30(tmp, src, len);
    bool ok = bnet_buf_transform_141c4e3a0(tmp, len, reinterpret_cast<const u8*>(g_bnet_global_buf_143255008.ptr), g_bnet_global_buf_143255008.len, key);
    if (ok) {
        u64 rel = static_cast<u64>(tmp - reinterpret_cast<const u8*>(g_bnet_global_buf_143255008.ptr));
        pb_str_reserve_1401feb10(&g_bnet_global_buf_143255008, len);
        if (len != 0u) {
            const u8* copy_src = (rel < g_bnet_global_buf_143255008.len)
                ? (reinterpret_cast<const u8*>(g_bnet_global_buf_143255008.ptr) + rel)
                : tmp;
            w92_memmove_1404ffe30(g_bnet_global_buf_143255008.ptr, copy_src, len);
        }
        g_bnet_global_buf_143255008.ptr[len] = '\0';
        g_bnet_global_buf_143255008.len = len;
    }
    w57a_SMemFree(tmp, nullptr, -6);
    return ok;
}

// 0x141C0A210 (real 0x141C0AE10, 294B)
u64 bnet_map_sum_counts_141C0A210(const BnetDualList* lists) {
    u64 sum_a = 0u;
    if (lists->buckets_a != nullptr) {
        for (u64 i = 0; i < lists->cap_a; ++i) {
            for (BnetListNode* n = lists->buckets_a[i]; n != nullptr; n = n->next) {
                sum_a += bnet_list_item_size_141c0ad40(n->val);
            }
        }
    }
    u64 sum_b = 0u;
    if (lists->buckets_b != nullptr) {
        for (u64 i = 0; i < lists->cap_b; ++i) {
            for (BnetListNode* n = lists->buckets_b[i]; n != nullptr; n = n->next) {
                sum_b += bnet_list_item_size_141c0ad40(n->val);
            }
        }
    }
    return sum_a + sum_b;
}

// 0x141C58620 (real 0x141C59220, 287B)
void bnet_match_post_event_141C58620(
    BnetMatchList* list,
    i32 match_id,
    const BnetGuid* guid,
    i32 a,
    i32 b,
    i32 c) {
    BnetMatchEntry* sentinel = &list->head_sentinel;
    for (BnetMatchEntry* cur = sentinel->next; cur != sentinel; cur = cur->next) {
        if (cur->id != match_id) {
            continue;
        }
        auto* d = cur->data;
        if (d->blocked != 0u || d->active == 0u) {
            return;
        }
        bool ready = (d->state == 1 && (d->guid_hi >> 58) == 0u) || (d->state == 2);
        if (!ready) {
            return;
        }
        if (!bnet_match_filter_141c58b20(list, d->body, a, b, c)) {
            return;
        }
        u8 pkt[0x60]{};
        bnet_match_pkt_init_140a54a70(pkt);
        BnetGuid out_g = *guid;
        if (((out_g.hi >> 58) & 0xFDu) != 0u) {
            u64 zero[2]{ 0u, 0u };
            CloneDataTaggedHandle(reinterpret_cast<u64*>(&out_g), zero);
        }
        std::memcpy(pkt + 0x28, &d->owner_id, sizeof(u64));
        std::memcpy(pkt + 0x30, &a, sizeof(i32));
        std::memcpy(pkt + 0x38, &out_g, sizeof(out_g));
        w97y_ev_post_1402bcd10(pkt);
        return;
    }
}

// 0x141C1DF60 (real 0x141C1EB60, 282B)
void bnet_club_notify_141C1DF60(BnetClubNotifyCtx* ctx) {
    auto* svc = static_cast<BnetClubNode*>(w95n_cl_svc_141bb3330());
    AuroraClubRecord* rec = aurora_club_state_find_141bec400(svc->key ? reinterpret_cast<void*>(svc->key) : nullptr, ctx->club_id);
    if (rec == nullptr || rec->buckets == nullptr) {
        return;
    }
    const u8* member = ctx->member != nullptr ? reinterpret_cast<const u8*>(ctx->member) : g_bnet_default_member_14329c330;
    u64 key = *reinterpret_cast<const u64*>(member + 0x20);
    u64 slot = bnet_hash_u64(key) & (rec->bucket_count - 1u);
    auto* n = static_cast<BnetClubNode*>(rec->buckets[slot]);
    while (n != nullptr && n->key != key) {
        n = n->next;
    }
    if (n == nullptr) {
        return;
    }
    const void* info = *reinterpret_cast<const void* const*>(n->payload + 0x40);
    if (info == nullptr) {
        info = *reinterpret_cast<const void* const*>(g_bnet_default_info_14329ae20 + 0x50);
    }
    if (bnet_club_allowed_14192a4f0(bnet_ctx_get_1419349f0(), ctx->club_id, info)) {
        bnet_club_emit_141099870(*reinterpret_cast<void**>(rec), n->payload + 0x10);
    }
}

// 0x141C077D0 (real 0x141C083D0, 263B)
u64 bnet_key4_hash_141C077D0(void*, const BnetKey4* k) {
    constexpr u64 kSalt = 0x282C15E7F9ULL;
    constexpr u64 kGolden = 0x9E3779B9ULL;
    u64 h = bnet_hash_u32_val(k->a) + kGolden;
    h ^= bnet_hash_u32_val(k->b) + kSalt + (h << 6) + (h >> 2);
    h ^= bnet_hash_u32_val(k->d) + kGolden + (h << 6) + (h >> 2);
    h ^= bnet_hash_u64(k->c) + kGolden + (h << 6) + (h >> 2);
    return h;
}

// 0x141BED3D0 (real 0x141BEDFD0, 230B)
PbSmallStr* bnet_club_get_name_141BED3D0(AuroraClubRecord* rec, PbSmallStr* out, const void* key) {
    void* entry = bnet_club_find_member_141924850(&rec->bucket_count, key);
    if (entry != nullptr) {
        const u8* info = *reinterpret_cast<const u8* const*>(static_cast<const u8*>(entry) + 0x50);
        if (info == nullptr) {
            info = g_bnet_default_info_14329ae20;
        }
        PbSmallStr tmp{};
        bnet_club_fmt_name_141bed7b0(rec, &tmp, info + 0x18);
        bnl_cert_c_copy_14027d160(out, &tmp);
        if (tmp.cap >= 0) {
            w57a_SMemFree(tmp.ptr, nullptr, -6);
        }
        return out;
    }
    PbSmallStr empty{};
    empty.ptr = empty.inline_buf;
    empty.len = 0u;
    empty.cap = static_cast<std::int64_t>(0x800000000000000FULL);
    empty.inline_buf[0] = '\0';
    bnl_cert_c_copy_14027d160(out, &empty);
    if (empty.cap >= 0) {
        w57a_SMemFree(empty.ptr, nullptr, -6);
    }
    return out;
}
