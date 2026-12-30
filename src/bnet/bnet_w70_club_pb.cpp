// Wave 70 Tier 1 bnet Aurora Club / Presence / Protobuf rebuilds.
// 7 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct BnetSmallVec70 {
    void*        data;
    u64          count;
    std::int64_t capBits;
};

struct BnetPbRepeated70 {
    void* data;
    i32   size;
    i32   total;
};

struct BnetChainedNode70 {
    BnetChainedNode70* next;
    u32                key;
};

struct BnetRefCtrl70 {
    void**        vtbl;
    volatile long uses;
    volatile long weaks;
};

struct BnetShared70 {
    void*          ptr;
    BnetRefCtrl70* ctrl;
};

struct BnetClubState70 {
    u8              pad00[8];
    void*           info;
    u8              pad10[528];
    u64             bucketCount;
    BnetChainedNode70** buckets;
    u8              pad230[376];
    BnetShared70    pendingReq;
};
static_assert(offsetof(BnetClubState70, bucketCount) == 544, "bucketCount mismatch");
static_assert(offsetof(BnetClubState70, buckets) == 552, "buckets mismatch");
static_assert(offsetof(BnetClubState70, pendingReq) == 936, "pendingReq mismatch");

struct BnetClubPending70 {
    u8  pad00[48];
    u8* items;
    u64 count;
    u64 pad40;
    u32 retryCount;
};
static_assert(offsetof(BnetClubPending70, items) == 48, "items mismatch");
static_assert(offsetof(BnetClubPending70, count) == 56, "count mismatch");
static_assert(offsetof(BnetClubPending70, retryCount) == 72, "retryCount mismatch");

struct BnetClubClient70 {
    u8    pad00[8];
    void* cache;
    void* state;
    void* service;
    void* quota;
};

struct BnetAuroraClubInfo70 {
    u8              pad00[40];
    u8              sub40[40];
    u8              map80[24];
    u8              flag68;
    u8              pad69[7];
    BnetSmallVec70  roles;
    BnetPbRepeated70 ids;
    u64             ts;
    u8              flagA0;
};
static_assert(offsetof(BnetAuroraClubInfo70, roles) == 112, "roles mismatch");
static_assert(offsetof(BnetAuroraClubInfo70, ids) == 136, "ids mismatch");
static_assert(offsetof(BnetAuroraClubInfo70, ts) == 152, "ts mismatch");
static_assert(offsetof(BnetAuroraClubInfo70, flagA0) == 160, "flagA0 mismatch");

struct BnetSortItem70 {
    u8  pad00[40];
    i32 key;
};
static_assert(offsetof(BnetSortItem70, key) == 40, "key mismatch");

struct BnetPbAssignReq70 {
    u8    pad00[16];
    u32   hasBits;
    u32   pad14;
    void* idMsg;
    u64   clubId;
    void* optMsg;
};

struct BnetPbInv70 {
    u8    pad00[16];
    u32   hasBits;
    u32   pad14;
    u64   pad18;
    void* inviter;
    void* invitee;
    void* club;
    void* slot;
    u8    extra[8];
};

struct BnetPbPresReq70 {
    u8    pad00[16];
    u32   hasBits;
    u32   pad14;
    void* entityId;
};

struct BnetPresVal70 {
    u8  pad00[16];
    u32 hasBits;
    u8  pad14[68];
    u8  flag88;
};
static_assert(offsetof(BnetPresVal70, hasBits) == 16, "val hasBits mismatch");
static_assert(offsetof(BnetPresVal70, flag88) == 88, "val flag88 mismatch");

struct BnetPresFld70 {
    u8             pad00[16];
    u32            hasBits;
    u32            pad14;
    void*          key;
    BnetPresVal70* val;
};
static_assert(offsetof(BnetPresFld70, key) == 24, "fld key mismatch");
static_assert(offsetof(BnetPresFld70, val) == 32, "fld val mismatch");

struct BnetPresOp70 {
    u8             pad00[16];
    u32            hasBits;
    u32            pad14;
    BnetPresFld70* fld;
};
static_assert(offsetof(BnetPresOp70, fld) == 24, "op fld mismatch");

struct BnetPresCtx70 {
    u8  pad00[884];
    u32 state;
    u8  pad378[1017];
    u8  ready;
};
static_assert(offsetof(BnetPresCtx70, state) == 884, "ctx state mismatch");
static_assert(offsetof(BnetPresCtx70, ready) == 1905, "ctx ready mismatch");

struct BnetPresSvc70 {
    u8    pad00[16];
    void* channel;
};

struct BnetDefaultDesc70 {
    u8  pad00[40];
    u64 srcId;
    u64 pad30;
    u64 desc;
    u64 member;
};
static_assert(offsetof(BnetDefaultDesc70, srcId) == 40, "srcId mismatch");
static_assert(offsetof(BnetDefaultDesc70, desc) == 56, "desc mismatch");
static_assert(offsetof(BnetDefaultDesc70, member) == 64, "member mismatch");

struct BnetFnSlot70 {
    u64 tag;
    u64 pad08[4];
};

struct BnetClubOp70 {
    u8  pad00[16];
    u32 flags;
    u32 pad14;
    u8** members;
    i32 memberCount;
    u32 pad24;
    u64 pad28;
    u64 extra;
};

extern "C" {
    void* w70b_alloc(u64 sz, i32 align, const char* file, u32 hash, i32 line);
    void  w70b_free(void* ptr, const char* file, std::int64_t line);
    void  w70b_free_raw(void* ptr);
    BnetClubState70* w70b_club_find(void* cache, u64 clubId);
    void  w70b_club_cancel_pending(BnetShared70* slot);
    void  w70b_club_notify_fail(BnetClubClient70* self, u64 clubId);
    u8    w70b_club_has_quota(void* quota, u64 clubId);
    void  w70b_club_quota_reserve(void* map, u64 cap);
    void* w70b_club_member_wrap(void* buf, void* raw);
    void  w70b_club_member_init(void* dst, void* src);
    void  w70b_club_member_dtor(void* p);
    u64   w70b_hash_member(void* p);
    void* w70b_club_member_insert(void* map, void* key);
    void  w70b_club_member_assign(void* dst, void* src);
    void* w70b_u32_map_get(void* map, i32* key);
    void  w70b_club_quota_commit(void* quota, u64 clubId, void* map);
    void  w70b_club_apply_0(BnetClubClient70* c, void* e);
    void  w70b_club_apply_1(BnetClubClient70* c, void* e);
    void  w70b_club_apply_2(BnetClubClient70* c, void* e);
    void  w70b_club_apply_3(BnetClubClient70* c, void* e);
    void  w70b_club_apply_4(BnetClubClient70* c, void* e);
    u8    w70b_club_is_local(void* info);
    void  w70b_club_refresh_a(BnetClubClient70* c, BnetClubState70* s);
    void  w70b_club_refresh_b(BnetClubClient70* c, u64 clubId);
    void* w70b_club_id_wrap(void* buf, void* id);
    void  w70b_club_state_update(void* st, void* idWrap, u64 clubId);
    void  w70b_club_finish(BnetClubClient70* c, void* id, u64 clubId);
    void  w70b_club_req_init(void* req);
    void* w70b_club_req_id(void* req);
    void  w70b_club_id_copy(void* dst, void* src);
    void  w70b_club_req_dtor(void* req);
    void  w70b_club_cb_build(void* out, void* args);
    u32   w70b_service_call(void* svc, u64 hash, void* req, void* cb);
    void  w70b_club_req_dtor_b(void* req);
    void* w70b_club_id_alloc(void* mem);
    void* w70b_club_opt_alloc(void* mem);
    void  w70b_club_opt_copy(void* dst, void* src);
    void* w70b_club_cb_vtbl;
    u32   w70b_service_call_b(void* svc, u64 hash, void* req, void* cb);
    void  w70b_club_clear_state(BnetClubClient70* c, u64 clubId);
    void  w70b_club_desc_copy(void* dst, void* src);
    void  w70b_club_desc_dtor(void* p);
    void  w70b_club_sub_a(void* st, void* src);
    void  w70b_club_sub_b(void* st, u64 clubId);
    void  w70b_club_misc_dtor_1(void* p);
    void  w70b_club_misc_dtor_2(void* p);
    void  w70b_club_misc_dtor_3(void* p);
    void  w70b_club_misc_dtor_4(void* p);
    void  w70b_club_misc_dtor_5(void* p);
    void  w70b_club_misc_dtor_6(void* p);
    void* w70b_club_local_id();
    void* w70b_club_unwrap(void* p);
    i32*  w70b_club_get_type(void* u, u64 clubId);
    void* w70b_club_wrap_type(i32* t);
    char  w70b_club_emit_type(BnetClubClient70* c, void* wrapped, u64 clubId);
    void  w70b_str_copy(void* dst, const void* src);
    void  w70b_map_copy(void* dst, const void* src);
    void* w70b_vec_alloc(void* v, u64 n);
    void  w70b_pb_reserve(BnetPbRepeated70* r, i32 n);
    void* w70b_pres_ctx(void* a, void* b);
    u8    w70b_pres_ready();
    void  w70b_pres_req_init(void* req);
    void* w70b_pres_ent_alloc(void* mem);
    void  w70b_pres_ent_copy(void* dst, void* src);
    void* w70b_pres_add_field(void* req);
    void* w70b_pres_key_alloc(void* mem);
    void* w70b_pres_id_alloc(void* mem);
    void* w70b_pres_field_key(void* buf, i32 k);
    void  w70b_pres_key_copy(void* dst, void* src);
    void  w70b_pres_key_dtor(void* p);
    void* w70b_pres_val_alloc(void* mem);
    void  w70b_pres_send(void* svc, void* req, void* cb);
    void  w70b_pres_req_dtor(void* req);
    void  w70b_inv_init(void* dst);
    void* w70b_inv_mem_alloc(void* mem);
    void* w70b_inv_mem_wrap(void* src, void* buf);
    void  w70b_inv_mem_copy(void* dst, void* src);
    void  w70b_inv_mem_dtor(void* p);
    void* w70b_inv_desc_wrap(void* src, void* buf);
    void* w70b_inv_desc_alloc(void* mem);
    void  w70b_inv_desc_copy(void* dst, void* src);
    void  w70b_inv_desc_dtor(void* p);
    void* w70b_inv_slot_alloc(void* mem);
    void  w70b_inv_slot_copy(void* dst, void* src);
    void  w70b_inv_tail_copy(void* dst, void* src);
    BnetSortItem70** w70b_sort_pivot(BnetSortItem70** first, BnetSortItem70** last, u8 flag);
    void  w70b_sort_heap(BnetSortItem70** first, BnetSortItem70** last, u8 flag);
    extern u32 g_w70b_max_retries;
    extern u8* g_w70b_default_member_a;
    extern u8* g_w70b_default_member_b;
    extern BnetDefaultDesc70* g_w70b_default_desc;
    extern BnetPresSvc70*     g_w70b_pres_svc;
    extern u8  g_w70b_pres_ent_id;
}

static inline u32 BnetFnv1a70(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

static inline void BnetDestroyFnSlot70(BnetFnSlot70* fn) noexcept {
    void* target = (fn->tag & 1uLL) ? reinterpret_cast<void*>(fn->tag & ~1uLL) : fn;
    if (!target) return;
    void** vtbl = *reinterpret_cast<void***>(target);
    reinterpret_cast<void (__fastcall*)(void*, i32)>(vtbl[0])(target, 0);
    if (fn->tag & 1uLL)
        w70b_free(target, ".D", -6);
}

extern "C" {

// 0x142212870 (412B) protobuf repeated_field pointer introsort by +40 i32 field
std::int64_t __fastcall PbSortPtrByField40_70(BnetSortItem70** first, BnetSortItem70** last, std::int64_t depth, u8 flag) {
    while (last - first > 32) {
        if (depth <= 0) break;
        BnetSortItem70** mid = w70b_sort_pivot(first, last, flag);
        BnetSortItem70* pivot = *mid;
        *mid = last[-1];
        last[-1] = pivot;
        BnetSortItem70** lo = first;
        BnetSortItem70** hi = last - 1;
        BnetSortItem70** eqLo = first;
        BnetSortItem70** eqHi = last - 1;
        for (;;) {
            while ((*lo)->key < pivot->key) ++lo;
            do { --hi; } while (pivot->key < (*hi)->key && hi != first);
            if (lo >= hi) break;
            BnetSortItem70* tmp = *lo;
            *lo = *hi;
            *hi = tmp;
            pivot = last[-1];
            if ((*lo)->key == pivot->key) {
                BnetSortItem70* t2 = *eqLo;
                *eqLo++ = *lo;
                *lo = t2;
            }
            if ((*hi)->key == pivot->key) {
                --eqHi;
                BnetSortItem70* t2 = *eqHi;
                *eqHi = *hi;
                *hi = t2;
            }
            ++lo;
        }
        BnetSortItem70* saved = *lo;
        *lo = last[-1];
        last[-1] = saved;
        BnetSortItem70** leftEnd = lo - 1;
        BnetSortItem70** rightStart = lo + 1;
        for (BnetSortItem70** i = first; first + 1 < eqLo && i < eqLo; ++i, --leftEnd) {
            if (i + 1 >= eqLo) break;
            BnetSortItem70* tmp = *i;
            *i = *leftEnd;
            *leftEnd = tmp;
        }
        for (BnetSortItem70** j = last - 2; j > eqHi; --j, ++rightStart) {
            BnetSortItem70* tmp = *rightStart;
            *rightStart = *j;
            *j = tmp;
        }
        depth >>= 1;
        PbSortPtrByField40_70(first, leftEnd + 1, depth, flag);
        first = rightStart;
    }
    if (last - first > 32) {
        w70b_sort_heap(first, last, flag);
        return (last - first) * 8;
    }
    for (BnetSortItem70** cur = first + 1; cur < last; ++cur) {
        BnetSortItem70* val = *cur;
        BnetSortItem70** pos = cur;
        while (pos != first && val->key < pos[-1]->key) {
            *pos = pos[-1];
            --pos;
        }
        *pos = val;
    }
    return (last - first) * 8;
}

// 0x141BC2020 (382B) AuroraClubTypes copy/move constructor
BnetAuroraClubInfo70* __fastcall AuroraClubInfoCtor70(BnetAuroraClubInfo70* self, BnetAuroraClubInfo70* src) {
    w70b_str_copy(self, src);
    w70b_str_copy(self->sub40, src->sub40);
    std::memset(self->map80, 0, 20);
    w70b_map_copy(self->map80, src->map80);
    self->flag68 = src->flag68;
    self->roles.data = nullptr;
    self->roles.count = 0;
    self->roles.capBits = 0;
    if (src->roles.capBits < 0) {
        const u64 n = src->roles.count;
        u32* dst = static_cast<u32*>(w70b_vec_alloc(&self->roles, n));
        self->roles.data = dst;
        self->roles.capBits = static_cast<std::int64_t>(n & 0x7FFFFFFFFFFFFFFFuLL);
        const u32* s = static_cast<const u32*>(src->roles.data);
        for (u64 i = 0; i < n; ++i) dst[i] = s[i];
        self->roles.count = n;
    } else {
        self->roles.data = src->roles.data;
        self->roles.count = src->roles.count;
        self->roles.capBits = static_cast<std::int64_t>(static_cast<u64>(src->roles.capBits) & 0x7FFFFFFFFFFFFFFFuLL);
        src->roles.capBits = static_cast<std::int64_t>(static_cast<u64>(src->roles.capBits) & 0x8000000000000000uLL);
        src->roles.data = nullptr;
        src->roles.count = 0;
    }
    self->ids.data = nullptr;
    self->ids.size = 0;
    self->ids.total = 0;
    if (&src->ids != &self->ids && src->ids.size > 0) {
        w70b_pb_reserve(&self->ids, src->ids.size);
        std::memcpy(static_cast<u8*>(self->ids.data) + 4 * self->ids.size, src->ids.data, static_cast<std::size_t>(src->ids.size) * 4);
        self->ids.size += src->ids.size;
    }
    self->ts = src->ts;
    self->flagA0 = src->flagA0;
    return self;
}

// 0x141BDF300 (398B) club_request send leave/action RPC
bool __fastcall BnetClubSendActionRpc70(BnetClubClient70* self, void* clubId, u64 targetId, char flag, void* opt) {
    static const char* kFile = "club_request.pb.h";
    BnetPbAssignReq70 req{};
    w70b_club_req_init(&req);
    req.hasBits |= 1u;
    if (!req.idMsg) {
        void* m = w70b_alloc(40, 11, kFile, BnetFnv1a70(kFile), 12360);
        req.idMsg = m ? w70b_club_id_alloc(m) : nullptr;
    }
    w70b_club_id_copy(req.idMsg, clubId);
    req.hasBits |= 6u;
    req.clubId = targetId;
    if (!req.optMsg) {
        void* m = w70b_alloc(64, 11, kFile, BnetFnv1a70(kFile), 12425);
        req.optMsg = m ? w70b_club_opt_alloc(m) : nullptr;
    }
    w70b_club_opt_copy(req.optMsg, opt);
    struct {
        void* vtbl;
        char  flag;
    } cb{ &w70b_club_cb_vtbl, flag };
    const bool ok = w70b_service_call_b(self->service, 0xE273DE0E40000050uLL, &req, &cb) != 0;
    w70b_club_req_dtor_b(&req);
    return ok;
}

// 0x141BDFF50 (384B) club_request apply state update and emit type
char __fastcall BnetClubApplyUpdate70(BnetClubClient70* self, void* /*a2*/, void* /*a3*/, u64* ev) {
    w70b_club_clear_state(self, ev[4]);
    u8* desc = reinterpret_cast<u8*>(ev[7] ? ev[7] : g_w70b_default_desc->desc);
    u8* srcId = reinterpret_cast<u8*>(ev[5] ? ev[5] : g_w70b_default_desc->srcId);
    u8 tmp[40];
    w70b_club_sub_a(self->cache, w70b_club_id_wrap(tmp, srcId));
    w70b_club_misc_dtor_1(tmp);
    w70b_club_misc_dtor_2(tmp);
    w70b_club_misc_dtor_3(tmp);
    w70b_club_misc_dtor_4(tmp);
    w70b_club_misc_dtor_5(tmp);
    w70b_club_misc_dtor_6(tmp);
    BnetClubState70* st = w70b_club_find(self->cache, ev[4]);
    u8* mem = reinterpret_cast<u8*>(ev[8] ? ev[8] : g_w70b_default_desc->member);
    u8 wrapped[168];
    w70b_club_member_init(wrapped, w70b_club_member_wrap(tmp, mem));
    w70b_club_member_dtor(tmp);
    bool exists = false;
    if (st->buckets) {
        const u64 slot = w70b_hash_member(wrapped) & (st->bucketCount - 1);
        for (BnetChainedNode70* n = st->buckets[slot]; n; n = n->next) {
            if (n->key == *reinterpret_cast<const u32*>(wrapped)) { exists = true; break; }
        }
    }
    if (!exists)
        w70b_club_member_assign(w70b_club_member_insert(&st->bucketCount, wrapped), wrapped);
    w70b_club_member_dtor(wrapped);
    w70b_club_sub_b(self->state, ev[4]);
    i32* t = w70b_club_get_type(w70b_club_unwrap(w70b_club_local_id()), ev[4]);
    (void)desc;
    return w70b_club_emit_type(self, w70b_club_wrap_type(t), ev[4]);
}

// 0x141BBC1E0 (382B) IBattleNet send presence update request
void __fastcall BnetSendPresenceUpdate70(u64 a1, u64 a2) {
    static const char* kPresFile = "presence_types.pb.h";
    BnetPresCtx70* ctx = static_cast<BnetPresCtx70*>(w70b_pres_ctx(reinterpret_cast<void*>(a1), reinterpret_cast<void*>(a2)));
    if (!ctx || !ctx->ready || !g_w70b_pres_svc || !w70b_pres_ready()) return;
    if (ctx->state == 5) return;
    BnetPbPresReq70 req{};
    w70b_pres_req_init(&req);
    req.hasBits |= 1u;
    if (!req.entityId) {
        void* m = w70b_alloc(40, 11, "presence_service.pb.h", BnetFnv1a70("presence_service.pb.h"), 1307);
        req.entityId = m ? w70b_pres_ent_alloc(m) : nullptr;
    }
    w70b_pres_ent_copy(req.entityId, &g_w70b_pres_ent_id);
    BnetPresOp70* op = static_cast<BnetPresOp70*>(w70b_pres_add_field(&req));
    op->hasBits |= 1u;
    if (!op->fld) {
        void* m = w70b_alloc(40, 11, kPresFile, BnetFnv1a70(kPresFile), 981);
        op->fld = m ? static_cast<BnetPresFld70*>(w70b_pres_id_alloc(m)) : nullptr;
    }
    op->fld->hasBits |= 1u;
    if (!op->fld->key) {
        void* m = w70b_alloc(48, 11, kPresFile, BnetFnv1a70(kPresFile), 895);
        op->fld->key = m ? w70b_pres_key_alloc(m) : nullptr;
    }
    u8 kbuf[48];
    w70b_pres_key_copy(op->fld->key, w70b_pres_field_key(kbuf, 10));
    w70b_pres_key_dtor(kbuf);
    op->fld->hasBits |= 2u;
    if (!op->fld->val) {
        void* m = w70b_alloc(96, 11, kPresFile, BnetFnv1a70(kPresFile), 936);
        op->fld->val = m ? static_cast<BnetPresVal70*>(w70b_pres_val_alloc(m)) : nullptr;
    }
    op->fld->val->hasBits |= 1u;
    op->fld->val->flag88 = static_cast<u8>(a1);
    BnetFnSlot70 cb{};
    cb.tag = 1;
    w70b_pres_send(g_w70b_pres_svc->channel, &req, &cb);
    BnetDestroyFnSlot70(&cb);
    w70b_pres_req_dtor(&req);
}

// 0x141BC564F (380B) club_invitation convert internal record to proto
BnetPbInv70* __fastcall BnetClubInvToProto70(u8* src, BnetPbInv70* dst) {
    static const char* kFile = "club_invitation.pb.h";
    w70b_inv_init(dst);
    dst->hasBits |= 2u;
    if (!dst->inviter) {
        void* m = w70b_alloc(40, 11, kFile, BnetFnv1a70(kFile), 1192);
        dst->inviter = m ? w70b_inv_mem_alloc(m) : nullptr;
    }
    u8 tmp[40];
    w70b_inv_mem_copy(dst->inviter, w70b_inv_mem_wrap(src + 8, tmp));
    w70b_inv_mem_dtor(tmp);
    dst->hasBits |= 4u;
    if (!dst->invitee) {
        void* m = w70b_alloc(40, 11, kFile, BnetFnv1a70(kFile), 1233);
        dst->invitee = m ? w70b_inv_mem_alloc(m) : nullptr;
    }
    w70b_inv_mem_copy(dst->invitee, w70b_inv_mem_wrap(src + 56, tmp));
    w70b_inv_mem_dtor(tmp);
    u8 dbuf[120];
    void* descWrap = w70b_inv_desc_wrap(src + 104, dbuf);
    dst->hasBits |= 8u;
    if (!dst->club) {
        void* m = w70b_alloc(112, 11, kFile, BnetFnv1a70(kFile), 1274);
        dst->club = m ? w70b_inv_desc_alloc(m) : nullptr;
    }
    w70b_inv_desc_copy(dst->club, descWrap);
    w70b_inv_desc_dtor(dbuf);
    dst->hasBits |= 0x10u;
    if (!dst->slot) {
        void* m = w70b_alloc(40, 11, kFile, BnetFnv1a70(kFile), 1315);
        dst->slot = m ? w70b_inv_slot_alloc(m) : nullptr;
    }
    w70b_inv_slot_copy(dst->slot, src + 312);
    w70b_inv_tail_copy(dst->extra, src + 352);
    return dst;
}

// 0x141BDA510 (519B) club_request batch member fetch & retry handler
void __fastcall BnetClubHandleMembersBatch70(BnetClubClient70* self, u64, u64, i32 failed, BnetClubOp70* op, void* idPtr, u64 clubId) {
    BnetClubState70* st = w70b_club_find(self->cache, clubId);
    if (!st || !st->pendingReq.ptr) return;
    if (failed) {
        w70b_club_cancel_pending(&st->pendingReq);
        w70b_club_notify_fail(self, clubId);
        return;
    }
    u8 quotaMap[40]{};
    const u8 trackQuota = w70b_club_has_quota(self->quota, clubId);
    if (trackQuota && op->memberCount > 0)
        w70b_club_quota_reserve(quotaMap, static_cast<u64>(op->memberCount));
    for (i32 i = 0; i < op->memberCount; ++i) {
        u8* raw = op->members[i];
        u8 wrapBuf[168], keyBuf[16];
        w70b_club_member_init(keyBuf, w70b_club_member_wrap(wrapBuf, raw));
        w70b_club_member_dtor(wrapBuf);
        bool found = false;
        if (st->buckets) {
            const u64 slot = w70b_hash_member(keyBuf) & (st->bucketCount - 1);
            for (BnetChainedNode70* n = st->buckets[slot]; n; n = n->next) {
                if (n->key == *reinterpret_cast<const u32*>(keyBuf)) { found = true; break; }
            }
        }
        if (found) {
            w70b_club_member_dtor(keyBuf);
        } else {
            w70b_club_member_assign(w70b_club_member_insert(&st->bucketCount, keyBuf), keyBuf);
            w70b_club_member_dtor(keyBuf);
            if (trackQuota && raw[121]) {
                u8* p = *reinterpret_cast<u8**>(raw + 24);
                if (!p) p = *reinterpret_cast<u8**>(g_w70b_default_member_a + 24);
                u8* q = *reinterpret_cast<u8**>(p + 24);
                if (!q) q = *reinterpret_cast<u8**>(g_w70b_default_member_b + 24);
                i32 k = *reinterpret_cast<const i32*>(q + 24);
                ++(*static_cast<i32*>(w70b_u32_map_get(quotaMap, &k)));
            }
        }
    }
    if (trackQuota) w70b_club_quota_commit(self->quota, clubId, quotaMap);
    BnetClubPending70* pend = static_cast<BnetClubPending70*>(st->pendingReq.ptr);
    if ((op->flags & 2u) == 0) {
        for (u64 i = 0; i < pend->count; ++i) {
            u8* e = pend->items + i * 360;
            if (e[64]) w70b_club_apply_0(self, e);
            else if (e[136]) w70b_club_apply_1(self, e + 72);
            else if (e[280]) w70b_club_apply_2(self, e + 216);
            else if (e[352]) w70b_club_apply_3(self, e + 288);
            else if (e[208]) w70b_club_apply_4(self, e + 144);
        }
        BnetRefCtrl70* ctrl = st->pendingReq.ctrl;
        st->pendingReq.ptr = nullptr;
        st->pendingReq.ctrl = nullptr;
        if (ctrl && _InterlockedExchangeAdd(&ctrl->uses, -1) == 1) {
            reinterpret_cast<void (__fastcall*)(BnetRefCtrl70*)>(ctrl->vtbl[2])(ctrl);
            if (_InterlockedExchangeAdd(&ctrl->weaks, -1) == 1)
                reinterpret_cast<void (__fastcall*)(BnetRefCtrl70*)>(ctrl->vtbl[3])(ctrl);
        }
        if (w70b_club_is_local(st->info)) w70b_club_refresh_a(self, st);
        else w70b_club_refresh_b(self, clubId);
        u8 idBuf[40];
        w70b_club_state_update(self->state, w70b_club_id_wrap(idBuf, idPtr), clubId);
        w70b_club_finish(self, idPtr, clubId);
        return;
    }
    if (pend->retryCount <= g_w70b_max_retries) {
        u8 req[80]{};
        w70b_club_req_init(req);
        w70b_club_id_copy(w70b_club_req_id(req), idPtr);
        ++pend->retryCount;
        BnetFnSlot70 cb{};
        u64 args[2]{ reinterpret_cast<u64>(&BnetClubHandleMembersBatch70), clubId };
        w70b_club_cb_build(&cb, args);
        const bool needCancel = w70b_service_call(self->service, 0xE273DE0E40000022uLL, req, &cb) == 0;
        BnetDestroyFnSlot70(&cb);
        if (needCancel) w70b_club_cancel_pending(&st->pendingReq);
        w70b_club_req_dtor(req);
    } else {
        w70b_club_cancel_pending(&st->pendingReq);
    }
}

} // extern "C"

} // namespace wow
