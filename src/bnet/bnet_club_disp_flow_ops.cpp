// Tier 1 bnet module: club stream create/convert, flow_control_rules MergeFrom,
// club member role grant, and AuroraDispatcher response handler registration.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetStr61m {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(BnetStr61m) == 40, "BnetStr61m size mismatch");

struct BnetClubStrEntry61m {
    u8          pad00[32];
    BnetStr61m* name;
    u32         kind;
};

struct BnetCreateStreamOpts61m {
    u8          pad00[16];
    u32         hasBits;
    u8          pad14[28];
    BnetStr61m* name;      // +0x30
    BnetStr61m* subject;   // +0x38
};
static_assert(offsetof(BnetCreateStreamOpts61m, name) == 0x30, "name offset");
static_assert(offsetof(BnetCreateStreamOpts61m, subject) == 0x38, "subject offset");

struct BnetFlowRuleMsg61m {
    u8          pad00[8];
    BnetStr61m  tailStr;   // +0x08 (len at +0x10, ptr at +0x08)
    u32         hasBits;   // +0x30 (48)
    u32         pad34;
    BnetStr61m* f38;       // +0x38 (56)
    u64         f40;       // +0x40 (64)
    BnetStr61m* f48;       // +0x48 (72)
    BnetStr61m* f50;       // +0x50 (80)
};
static_assert(offsetof(BnetFlowRuleMsg61m, hasBits) == 48, "hasBits offset");
static_assert(offsetof(BnetFlowRuleMsg61m, f38) == 56, "f38 offset");
static_assert(offsetof(BnetFlowRuleMsg61m, f40) == 64, "f40 offset");
static_assert(offsetof(BnetFlowRuleMsg61m, f48) == 72, "f48 offset");
static_assert(offsetof(BnetFlowRuleMsg61m, f50) == 80, "f50 offset");

struct BnetClubRoleRep61m {
    i32* data;
    i32  size;
    i32  cap;
};

struct BnetClubRoleAssign61m {
    u8                 pad00[16];
    u32                hasBits;
    u32                pad14;
    void*              memberId; // +0x18 (24)
    u64                pad20;
    BnetClubRoleRep61m roles;    // +0x28 (40)
};

struct BnetClubRoleReq61m {
    u8                     pad00[16];
    u32                    hasBits;
    u32                    pad14;
    void*                  entity;     // +0x18 (24)
    u64                    clubId;     // +0x20 (32)
    BnetClubRoleAssign61m* assignment; // +0x28 (40)
};

struct BnetClubSvc61m {
    u8    pad00[24];
    void* handler; // +0x18 (24)
};

struct BnetRespNode61m {
    BnetRespNode61m* next;
    u64              key;
    void*            handler;
};

struct BnetRespMap61m {
    u64               bucketCount;
    BnetRespNode61m** buckets;
    u64               size;
    f32               maxLoad;
};

struct BnetDisp61m {
    u8             pad00[32];
    BnetRespMap61m handlers; // +0x20 (32)
};

struct BnetFnVtbl61m {
    void (*dtor)(void* self, u64 flags);
    void* pad08;
    void (*getSize)(void* self, u64* outSzAlign);
    void* pad18;
    void (*moveConstruct)(void* self, void* dst);
};

struct BnetClubMsgSrc61m {
    u64 v00;
    u64 v08;
    u64 v10[5];
    u64 v38[6];
    u8  flag68;
    u8  pad69[7];
    u64 v70[5];
    u64 v98;
};
static_assert(offsetof(BnetClubMsgSrc61m, flag68) == 104, "flag68 offset");
static_assert(offsetof(BnetClubMsgSrc61m, v98) == 152, "v98 offset");

struct BnetClubMsgProto61m {
    u8    pad00[16];
    u32   hasBits;
    u32   pad14;
    u64   id0;     // +0x18 (24)
    u64   id1;     // +0x20 (32)
    void* body;    // +0x28 (40)
    void* author;  // +0x30 (48)
    void* meta;    // +0x38 (56)
    void* entity;  // +0x40 (64)
    u64   pad48;
    u8    flag50;  // +0x50 (80)
};
static_assert(offsetof(BnetClubMsgProto61m, entity) == 64, "entity offset");
static_assert(offsetof(BnetClubMsgProto61m, flag50) == 80, "flag50 offset");

static __forceinline u32 w61m_fnv1a_tail(const char* srcFilePath) noexcept {
    u32 h = 0x811c9dc5u;
    const char* p = srcFilePath + 1;
    u32 c = static_cast<u8>(srcFilePath[0]);
    do {
        ++p;
        h = 16777619u * (h ^ c);
        c = static_cast<u8>(*(p - 1));
    } while (*(p - 1));
    return h;
}

static __forceinline u32 w61m_fnv1a_full(const char* s) noexcept {
    u32 h = 0x811c9dc5u;
    for (const char* p = s; *p; ++p) h = 16777619u * (h ^ static_cast<u8>(*p));
    return h;
}

extern "C" {
    void* w61m_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;            // 0x14020ACE0
    void* w61m_smem_alloc25(size_t sz, u32 tag, const char* file, u32 hash, int line, u32 z) noexcept;   // 0x14020BCA0
    void  w61m_smem_free(void* p, const char* tag, u32 lineTag) noexcept;                                // 0x14020BD90
    void  w61m_str_reserve(BnetStr61m* s, u64 len) noexcept;                                             // 0x1401FF710
    void  w61m_str_assign(BnetStr61m* dst, const char* src, u64 len) noexcept;                           // 0x140200F20
    void  w61m_memmove(void* dst, const void* src, u64 sz) noexcept;                                     // 0x1404FFE30
    void* w61m_log_ctor(void* buf, i32 level, const char* file, i32 line) noexcept;                      // 0x1403CD540
    void* w61m_log_stream(void* msg, const char* text) noexcept;                                         // 0x1403CDD70
    void  w61m_log_finish(i32* flag, void* msg) noexcept;                                                // 0x1403CD730
    void  w61m_log_dtor(void* buf) noexcept;                                                             // 0x1403CD670

    BnetClubStrEntry61m* w61m_get_club_ctx() noexcept;                                                   // 0x141926D20
    bool  w61m_feature_on(void* flag) noexcept;                                                          // 0x1409946F0
    u64   w61m_emit_err(u8 kind, u8 code, u8 scope) noexcept;                                            // 0x141099780
    void* w61m_get_bnet_svc() noexcept;                                                                  // 0x141BB3330
    void  w61m_get_acct_id(void* svc, u32* outId, u64 clubId) noexcept;                                  // 0x141BD97C0
    i32   w61m_validate_str(i32 a1, u8 scope, i32 strId, BnetStr61m* out, i32 kind) noexcept;            // 0x141931750
    void  w61m_create_opts_ctor(BnetCreateStreamOpts61m* opts) noexcept;                                 // 0x141DC7210
    void  w61m_create_opts_dtor(BnetCreateStreamOpts61m* opts) noexcept;                                 // 0x141DC7CA0
    void* w61m_get_access_proto(BnetCreateStreamOpts61m* opts) noexcept;                                 // 0x141931F50
    void  w61m_set_access(u8 val, void* accessProto) noexcept;                                           // 0x14191FE60
    void* w61m_make_entity(u32* acctId) noexcept;                                                        // 0x141BC6B00
    void  w61m_send_create_stream(void* svc, void* ent, u64 clubId, u8 scope, BnetCreateStreamOpts61m* opts) noexcept; // 0x141BE0A90

    void  w61m_role_req_ctor(BnetClubRoleReq61m* req) noexcept;                                          // 0x141E01B10
    void  w61m_role_req_dtor(BnetClubRoleReq61m* req) noexcept;                                          // 0x141E04800
    void* w61m_entity_ctor(void* p) noexcept;                                                            // 0x141D909C0
    void  w61m_entity_assign(void* dst, const void* src) noexcept;                                       // 0x141D90BA0
    void* w61m_assign_ctor(void* p) noexcept;                                                            // 0x141D92480
    void  w61m_rep_reserve(BnetClubRoleRep61m* rep, i32 minCap) noexcept;                                // 0x1403D1C20
    u32   w61m_handler_add_role(void* tbl, u64 hash, BnetClubRoleReq61m* req, u64* cb) noexcept;         // 0x141BCA3B0

    void  w61m_map_rehash(BnetRespMap61m* map, u64 newBuckets) noexcept;                                 // 0x141C071B0

    void  w61m_msg_proto_ctor(BnetClubMsgProto61m* dst) noexcept;                                        // 0x141DC7640
    void* w61m_msg_body_ctor(void* p) noexcept;                                                          // 0x141DC0FD0
    void  w61m_msg_body_assign(void* dst, const void* src) noexcept;                                     // 0x141DC1100
    void* w61m_msg_author_cvt(const void* src, void* scratch) noexcept;                                  // 0x141BC57C0
    void* w61m_msg_author_ctor(void* p) noexcept;                                                        // 0x141D91F70
    void  w61m_msg_author_assign(void* dst, const void* src) noexcept;                                   // 0x141D94C00
    void  w61m_msg_author_dtor(void* p) noexcept;                                                        // 0x141D92820
    void* w61m_msg_meta_ctor(void* p) noexcept;                                                          // 0x141E66440
    void  w61m_msg_meta_assign(void* dst, const void* src) noexcept;                                     // 0x141E66500
    void* w61m_msg_ent_cvt(const void* src, void* scratch) noexcept;                                     // 0x141BC5A00
    void  w61m_msg_ent_dtor(void* p) noexcept;                                                           // 0x141D90A00

    extern u8                w61m_feature_flag[]; // 0x142BBF288
    extern BnetStr61m* const w61m_empty_str;      // 0x142CB0408
    extern const char        w61m_tag_d[];        // 0x142BE49A0
    extern void*             w61m_role_cb_vt;     // 0x142834EB8
    extern void*             w61m_resp_vt;        // 0x142837768
    extern const char        w61m_node_tag[];     // 0x142C498F0
}

static __forceinline BnetStr61m* w61m_alloc_str(const char* src, i32 line) noexcept {
    void* mem = w61m_smem_alloc(40, 11, src, w61m_fnv1a_tail(src), line);
    if (!mem) return nullptr;
    auto* s = static_cast<BnetStr61m*>(mem);
    s->ptr = s->sso;
    s->len = 0;
    s->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    s->sso[0] = 0;
    return s;
}

static __forceinline void w61m_str_free(BnetStr61m* s) noexcept {
    if (s->capBits >= 0) w61m_smem_free(s->ptr, w61m_tag_d, 0xFFFFFFFAu);
}

// 0x141922B60 (1011B)
u64 BnetClubCreateStream(i32 a1, u64 clubId, i32 nameId, i32 subjId, u8 accessVal) noexcept {
    static const char* const kHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_stream.pb.h";

    BnetClubStrEntry61m* ctx = w61m_get_club_ctx();
    u8 scope = 0;
    if (!ctx) return w61m_emit_err(15, 1, 0);
    if (ctx->kind == 16974 && ctx->name->len == 5 && std::memcmp(ctx->name->ptr, "group", 5) == 0) {
        scope = 0;
    } else {
        scope = 3;
    }
    if (!w61m_feature_on(w61m_feature_flag)) return w61m_emit_err(15, 1, scope);

    u32 acctId = 0;
    w61m_get_acct_id(w61m_get_bnet_svc(), &acctId, clubId);

    struct BigStr {
        char*        ptr;
        u64          len;
        std::int64_t capBits;
        char         buf[1024];
    } nameBuf{}, subjBuf{};
    nameBuf.ptr = nameBuf.buf;
    nameBuf.capBits = static_cast<std::int64_t>(0x80000000000003FFuLL);
    subjBuf.ptr = subjBuf.buf;
    subjBuf.capBits = static_cast<std::int64_t>(0x80000000000003FFuLL);

    u64 ret = 0;
    if (w61m_validate_str(a1, scope, nameId, reinterpret_cast<BnetStr61m*>(&nameBuf), 4) ||
        w61m_validate_str(a1, scope, subjId, reinterpret_cast<BnetStr61m*>(&subjBuf), 5)) {
        ret = w61m_emit_err(15, 12, scope);
    } else {
        BnetCreateStreamOpts61m opts{};
        w61m_create_opts_ctor(&opts);
        opts.hasBits |= 2u;
        if (opts.name == w61m_empty_str) opts.name = w61m_alloc_str(kHdr, 2235);
        if (opts.name != reinterpret_cast<BnetStr61m*>(&nameBuf)) {
            w61m_str_reserve(opts.name, nameBuf.len);
            if (nameBuf.len) w61m_memmove(opts.name->ptr, nameBuf.ptr, nameBuf.len);
            opts.name->ptr[nameBuf.len] = 0;
            opts.name->len = nameBuf.len;
        }
        opts.hasBits |= 4u;
        if (opts.subject == w61m_empty_str) opts.subject = w61m_alloc_str(kHdr, 2311);
        if (opts.subject != reinterpret_cast<BnetStr61m*>(&subjBuf)) {
            w61m_str_reserve(opts.subject, subjBuf.len);
            if (subjBuf.len) w61m_memmove(opts.subject->ptr, subjBuf.ptr, subjBuf.len);
            opts.subject->ptr[subjBuf.len] = 0;
            opts.subject->len = subjBuf.len;
        }
        w61m_set_access(accessVal, w61m_get_access_proto(&opts));
        void* svc = w61m_get_bnet_svc();
        void* ent = w61m_make_entity(&acctId);
        w61m_send_create_stream(svc, ent, clubId, scope, &opts);
        w61m_create_opts_dtor(&opts);
    }

    if (subjBuf.capBits >= 0) w61m_smem_free(subjBuf.ptr, w61m_tag_d, 0xFFFFFFFAu);
    if (nameBuf.capBits >= 0) w61m_smem_free(nameBuf.ptr, w61m_tag_d, 0xFFFFFFFAu);
    return ret;
}

// 0x1403A8FC0 (752B)
char* BnetFlowControlRuleMergeFrom(BnetFlowRuleMsg61m* self, const BnetFlowRuleMsg61m* from) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\ProtoBufAutoCode\\telemetry\\telemetry-sdk-cpp\\proto\\internal\\flow_control_rules.pb.cc";
    static const char* const kHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\ProtoBufAutoCode\\telemetry\\telemetry-sdk-cpp\\proto\\internal\\flow_control_rules.pb.h";

    if (from == self) {
        i32 flag = 0;
        u8 buf[104]{};
        void* l1 = w61m_log_ctor(buf, 3, kSrc, 314);
        void* l2 = w61m_log_stream(l1, "CHECK failed: (&from) != (this): ");
        w61m_log_finish(&flag, l2);
        w61m_log_dtor(buf);
    }

    if (from->hasBits & 0xFFu) {
        if (from->hasBits & 1u) {
            self->hasBits |= 1u;
            if (self->f38 == w61m_empty_str) self->f38 = w61m_alloc_str(kHdr, 197);
            if (self->f38 != from->f38) w61m_str_assign(self->f38, from->f38->ptr, from->f38->len);
        }
        if (from->hasBits & 2u) {
            self->hasBits |= 2u;
            self->f40 = from->f40;
        }
        if (from->hasBits & 4u) {
            self->hasBits |= 4u;
            if (self->f48 == w61m_empty_str) self->f48 = w61m_alloc_str(kHdr, 297);
            if (self->f48 != from->f48) w61m_str_assign(self->f48, from->f48->ptr, from->f48->len);
        }
        if (from->hasBits & 8u) {
            self->hasBits |= 8u;
            if (self->f50 == w61m_empty_str) self->f50 = w61m_alloc_str(kHdr, 373);
            if (self->f50 != from->f50) w61m_str_assign(self->f50, from->f50->ptr, from->f50->len);
        }
    }

    u64 newLen = self->tailStr.len + from->tailStr.len;
    w61m_str_reserve(&self->tailStr, newLen);
    if (from->tailStr.len) w61m_memmove(self->tailStr.ptr + self->tailStr.len, from->tailStr.ptr, from->tailStr.len);
    self->tailStr.ptr[newLen] = 0;
    self->tailStr.len = newLen;
    return self->tailStr.ptr;
}

// 0x141BE01E0 (686B)
bool BnetClubAssignMemberRole(BnetClubSvc61m* self, const void* entity, u64 clubId, const void* memberId, i32 role, u8 flag) noexcept {
    static const char* const kReqHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_request.pb.h";
    static const char* const kMemHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_member.pb.h";

    BnetClubRoleReq61m req{};
    w61m_role_req_ctor(&req);
    req.hasBits |= 1u;
    if (!req.entity) {
        void* mem = w61m_smem_alloc(40, 11, kReqHdr, w61m_fnv1a_tail(kReqHdr), 10139);
        req.entity = mem ? w61m_entity_ctor(mem) : nullptr;
    }
    w61m_entity_assign(req.entity, entity);

    req.hasBits |= 6u;
    req.clubId = clubId;
    if (!req.assignment) {
        void* mem = w61m_smem_alloc(56, 11, kReqHdr, w61m_fnv1a_tail(kReqHdr), 10204);
        req.assignment = static_cast<BnetClubRoleAssign61m*>(mem ? w61m_assign_ctor(mem) : nullptr);
    }
    req.assignment->hasBits |= 1u;
    if (!req.assignment->memberId) {
        void* mem = w61m_smem_alloc(40, 11, kMemHdr, w61m_fnv1a_tail(kMemHdr), 2825);
        req.assignment->memberId = mem ? w61m_entity_ctor(mem) : nullptr;
    }
    w61m_entity_assign(req.assignment->memberId, memberId);

    req.hasBits |= 4u;
    BnetClubRoleRep61m* roles = &req.assignment->roles;
    if (roles->size == roles->cap) w61m_rep_reserve(roles, roles->cap + 1);
    roles->data[roles->size++] = role;

    struct {
        u64 vtbl;
        u8  flag;
        u8  pad[31];
    } cb{};
    cb.vtbl = reinterpret_cast<u64>(&w61m_role_cb_vt);
    cb.flag = flag;
    bool ok = w61m_handler_add_role(self->handler, 0xE273DE0E40000025uLL, &req, &cb.vtbl) != 0;

    if (cb.vtbl & 1u) {
        void* p = reinterpret_cast<void*>(cb.vtbl & ~1uLL);
        if (p) {
            (*static_cast<BnetFnVtbl61m**>(p))->dtor(p, 0);
            w61m_smem_free(p, nullptr, 0xFFFFFFFAu);
        }
    } else {
        (*reinterpret_cast<BnetFnVtbl61m*>(&cb.vtbl)).dtor(&cb, 0);
    }
    w61m_role_req_dtor(&req);
    return ok;
}

// 0x141C32BF0 (675B)
void BnetAuroraDispatcherRegisterHandler(BnetDisp61m* self, u64 key, u64* fnSlot) noexcept {
    static const char* const kHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraDispatcher.h";

    u64* obj = static_cast<u64*>(w61m_smem_alloc25(56, 25, kHdr, w61m_fnv1a_tail(kHdr), 319, 0));
    obj[0] = reinterpret_cast<u64>(&w61m_resp_vt);
    obj[1] = key;
    obj[2] = 1;

    u64 raw = *fnSlot;
    void* srcFn = (raw & 1u) ? reinterpret_cast<void*>(raw & ~1uLL) : static_cast<void*>(fnSlot);
    if (srcFn) {
        struct {
            u64 sz;
            u64 align;
            u8  movable;
        } info{};
        auto* vt = *static_cast<BnetFnVtbl61m**>(srcFn);
        vt->getSize(srcFn, &info.sz);
        void* dst = (info.movable && info.sz <= 40 && info.align <= 8)
                        ? static_cast<void*>(&obj[2])
                        : w61m_smem_alloc25(static_cast<size_t>(info.sz), 11, nullptr, 0, -6, 0);
        if (dst != &obj[2]) obj[2] = reinterpret_cast<u64>(dst) | 1u;
        vt->moveConstruct(srcFn, dst);
    }

    BnetRespMap61m* map = &self->handlers;
    if (!map->buckets) w61m_map_rehash(map, map->bucketCount);

    u64 h = key;
    h ^= h >> 33; h *= 0xFF51AFD7ED558CCDuLL;
    h ^= h >> 33; h *= 0xC4CEB9FE1A85EC53uLL;
    h ^= h >> 33;
    u64 bIdx = (map->bucketCount - 1) & h;
    BnetRespNode61m** head = &map->buckets[bIdx];
    BnetRespNode61m* node = *head;
    while (node && node->key != key) node = node->next;

    if (!node) {
        node = static_cast<BnetRespNode61m*>(
            w61m_smem_alloc25(sizeof(BnetRespNode61m), 11, w61m_node_tag, w61m_fnv1a_full(w61m_node_tag), -6, 0));
        if (node) {
            node->next = *head;
            node->key = key;
            node->handler = nullptr;
        }
        *head = node;
        ++map->size;
        if (static_cast<f32>(map->size) / static_cast<f32>(map->bucketCount) > map->maxLoad) {
            w61m_map_rehash(map, map->bucketCount * 2);
        }
    }

    void* old = node->handler;
    node->handler = obj;
    if (old) (*static_cast<BnetFnVtbl61m**>(old))->dtor(old, 1);
}

// 0x141BC5F80 (580B)
BnetClubMsgProto61m* BnetClubMessageToProto(const BnetClubMsgSrc61m* src, BnetClubMsgProto61m* dst) noexcept {
    static const char* const kHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_stream.pb.h";

    w61m_msg_proto_ctor(dst);
    dst->hasBits |= 1u; dst->id0 = src->v00;
    dst->hasBits |= 6u; dst->id1 = src->v08;

    if (!dst->body) {
        void* mem = w61m_smem_alloc(40, 11, kHdr, w61m_fnv1a_tail(kHdr), 3577);
        dst->body = mem ? w61m_msg_body_ctor(mem) : nullptr;
    }
    w61m_msg_body_assign(dst->body, src->v10);

    u8 scratch[48]{};
    void* tmpAuth = w61m_msg_author_cvt(src->v38, scratch);
    dst->hasBits |= 8u;
    if (!dst->author) {
        void* mem = w61m_smem_alloc(40, 11, kHdr, w61m_fnv1a_tail(kHdr), 3618);
        dst->author = mem ? w61m_msg_author_ctor(mem) : nullptr;
    }
    w61m_msg_author_assign(dst->author, tmpAuth);
    w61m_msg_author_dtor(scratch);

    dst->hasBits |= 0x30u;
    dst->flag50 = src->flag68 != 0;
    if (!dst->meta) {
        void* mem = w61m_smem_alloc(40, 11, kHdr, w61m_fnv1a_tail(kHdr), 3683);
        dst->meta = mem ? w61m_msg_meta_ctor(mem) : nullptr;
    }
    w61m_msg_meta_assign(dst->meta, src->v70);

    void* tmpEnt = w61m_msg_ent_cvt(&src->v98, scratch);
    dst->hasBits |= 0x40u;
    if (!dst->entity) {
        void* mem = w61m_smem_alloc(40, 11, kHdr, w61m_fnv1a_tail(kHdr), 3724);
        dst->entity = mem ? w61m_entity_ctor(mem) : nullptr;
    }
    w61m_entity_assign(dst->entity, tmpEnt);
    w61m_msg_ent_dtor(scratch);
    return dst;
}

} // namespace wow
