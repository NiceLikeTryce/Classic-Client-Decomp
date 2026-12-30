// Wave 70 Tier 1 bnet Telemetry flow rules, account callbacks, club member protobuf rebuilds.
// 6 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct BnetStr70 {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(BnetStr70) == 40, "BnetStr70 size mismatch");

struct BnetRefCtrlEx70 {
    void**        vtbl;
    volatile long uses;
    volatile long weaks;
};

struct BnetSharedEx70 {
    void*            ptr;
    BnetRefCtrlEx70* ctrl;
};

struct BnetRuleNode70 {
    BnetRuleNode70* parent;
    BnetRuleNode70* left;
    BnetRuleNode70* right;
    u8              isBlack;
    u8              pad19[7];
    BnetStr70       keyA;
    BnetStr70       keyB;
    BnetSharedEx70  rule;
};
static_assert(sizeof(BnetRuleNode70) == 128, "BnetRuleNode70 size mismatch");

struct BnetRuleMap70 {
    BnetRuleNode70* root;
    BnetRuleNode70* leftmost;
    BnetRuleNode70* rightmost;
    u8              pad18[8];
    u64             size;
};

struct BnetRuleResult70 {
    u8            ok;
    u8            pad01[7];
    BnetRuleMap70 map;
};

struct BnetPbCodedIn70 {
    u64  pad00;
    u8*  cur;
    u8*  end;
    i32  totalBytes;
    i32  pad1C;
    i32  lastTag;
    u8   atEnd;
    u8   pad25[3];
    i32  limit;
    i32  overflow;
};

struct BnetPbRepU32_70 {
    u32* data;
    i32  size;
    i32  total;
};

struct BnetPbClubMember70 {
    u64             pad00;
    u8              unknown[24];
    BnetPbRepU32_70 roles;
};
static_assert(offsetof(BnetPbClubMember70, roles) == 32, "roles mismatch");

struct BnetPbClubMemInfo70 {
    u8    pad00[16];
    u32   hasBits;
    u32   pad14;
    void* idMsg;
    BnetStr70* name;
};

struct BnetClubIdNode70 {
    BnetClubIdNode70* next;
    u64               id;
};

struct BnetClubTimerCtx70 {
    u8                 pad00[200];
    u64                bucketCount;
    BnetClubIdNode70** buckets;
    u64                size;
    u64                padE0;
    u32                timerId;
    u8                 stopped;
};
static_assert(offsetof(BnetClubTimerCtx70, bucketCount) == 200, "bucketCount mismatch");
static_assert(offsetof(BnetClubTimerCtx70, timerId) == 232, "timerId mismatch");
static_assert(offsetof(BnetClubTimerCtx70, stopped) == 236, "stopped mismatch");

struct BnetAcctRespMeta70 {
    u8    pad00[16];
    u32   hasBits;
    u8    pad14[52];
    u32   status;
    u8    pad4C[116];
    BnetStr70** errMsg;
};
static_assert(offsetof(BnetAcctRespMeta70, status) == 72, "status mismatch");
static_assert(offsetof(BnetAcctRespMeta70, errMsg) == 192, "errMsg mismatch");

struct BnetAcctCbResp70 {
    u64                 pad00;
    BnetAcctRespMeta70* meta;
    u64                 pad10;
    u64                 token;
};

struct BnetAcctCb70 {
    u64 pad00;
    u64 onDoneTag;
    u64 pad10[4];
    u64 filterTag;
};

struct BnetGroupTag70 {
    u8         pad00[24];
    BnetStr70* tag;
    u32        kind;
};

extern "C" {
    void* w70e_alloc(u64 sz, i32 align, const char* file, u32 hash, i32 line);
    void* w70e_alloc_tag(u64 sz, i32 flags, const char* tag, u32 hash, i32 line, i32 zero);
    void  w70e_free(void* ptr, const char* file, std::int64_t line);
    void  w70e_str_ctor(BnetStr70* s, const char* ptr, u64 len);
    void  w70e_str_reserve(BnetStr70* s, u64 len);
    void  w70e_rule_create(BnetSharedEx70* out, i32 arg, std::int64_t z, u32 flags);
    void  w70e_rb_rebalance(BnetRuleNode70** root, BnetRuleNode70* node);
    u8    w70e_rule_cmp(void* dummy, const BnetStr70* a, const BnetStr70* b);
    BnetRuleNode70* w70e_rb_clone(BnetRuleNode70** root, BnetRuleNode70* src, BnetRuleNode70* parent);
    void  w70e_rb_destroy(BnetRuleNode70** root, BnetRuleNode70* node);
    void  w70e_rule_dtor(void* p);
    void  w70e_acct_ctx_init(void* ctx);
    void  w70e_acct_ctx_dtor(void* ctx);
    void  w70e_acct_err_init(void* out, u32 code);
    void  w70e_club_mem_init(void* dst);
    void* w70e_club_mem_id(u8* src, void* buf);
    void* w70e_club_mem_id_alloc(void* mem);
    void  w70e_club_mem_id_copy(void* dst, void* src);
    void  w70e_club_mem_id_dtor(void* buf);
    void  w70e_timer_cancel(u32 id);
    u32   w70e_timer_start(u64 ns, void* cb, BnetClubTimerCtx70* ctx);
    void  w70e_timer_cb();
    void* w70e_get_empty_ctx();
    void  w70e_notify_idle(void* ctx);
    void  w70e_umap_clear(void* map);
    u32   w70e_pb_read_tag(BnetPbCodedIn70* in);
    u8    w70e_pb_read_varint32(BnetPbCodedIn70* in, u32* out);
    i32   w70e_pb_push_limit(BnetPbCodedIn70* in, u32 len);
    i32   w70e_pb_bytes_left(BnetPbCodedIn70* in);
    void  w70e_pb_pop_limit(BnetPbCodedIn70* in, i32 oldLim);
    void* w70e_pb_add_sub(BnetPbClubMember70* msg);
    u8    w70e_pb_read_sub(BnetPbCodedIn70* in, void* sub);
    u8    w70e_pb_read_rep_prim(i32 f1, i32 f2, BnetPbCodedIn70* in, BnetPbRepU32_70* rep);
    u8    w70e_pb_skip_field(BnetPbCodedIn70* in, u32 tag, void* unk);
    void  w70e_pb_reserve(BnetPbRepU32_70* rep, i32 n);
    char  w70e_check_group_tail(const void* data, const void* str, u64 len);
    extern BnetStr70* g_w70e_empty_str;
}

static inline u32 BnetFnv1aEx70(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

static inline i32 BnetStrCmp70(const BnetStr70* a, const BnetStr70* b) noexcept {
    const u64 minLen = (a->len < b->len) ? a->len : b->len;
    if (minLen) {
        const i32 c = std::memcmp(a->ptr, b->ptr, static_cast<std::size_t>(minLen));
        if (c != 0) return c;
    }
    return static_cast<i32>(a->len) - static_cast<i32>(b->len);
}

static inline void BnetSharedRelease70(BnetSharedEx70* s) noexcept {
    BnetRefCtrlEx70* ctrl = s->ctrl;
    if (ctrl && _InterlockedExchangeAdd(&ctrl->uses, -1) == 1) {
        reinterpret_cast<void (__fastcall*)(BnetRefCtrlEx70*)>(ctrl->vtbl[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weaks, -1) == 1)
            reinterpret_cast<void (__fastcall*)(BnetRefCtrlEx70*)>(ctrl->vtbl[3])(ctrl);
    }
}

static inline u64 BnetHashU64_70(u64 k) noexcept {
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDuLL;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53uLL;
    return k ^ (k >> 33);
}

static inline void BnetStrAssign70(BnetStr70* dst, const char* src, u64 len) noexcept {
    if (!src) return;
    w70e_str_reserve(dst, len);
    if (len) std::memcpy(dst->ptr, src, static_cast<std::size_t>(len));
    dst->ptr[len] = '\0';
    dst->len = len;
}

extern "C" {

// 0x1403A8436 (531B) telemetry flow_control_rules map copy/build
BnetRuleResult70* __fastcall TelemetryBuildFlowRules70(BnetRuleResult70* out, BnetRuleNode70* head, u32 flags) {
    BnetRuleMap70 tmp{};
    tmp.leftmost = reinterpret_cast<BnetRuleNode70*>(&tmp.root);
    tmp.rightmost = reinterpret_cast<BnetRuleNode70*>(&tmp.root);
    bool allOk = true;
    for (BnetRuleNode70* cur = head->left; cur != head;) {
        BnetStr70 kA, kB;
        w70e_str_ctor(&kA, cur->keyA.ptr, cur->keyA.len);
        w70e_str_ctor(&kB, cur->keyB.ptr, cur->keyB.len);
        BnetSharedEx70 created{};
        w70e_rule_create(&created, static_cast<i32>(cur->rule.ctrl ? 1 : 0), 0, flags);
        if (!created.ptr) {
            allOk = false;
            BnetSharedRelease70(&created);
            if (kB.capBits >= 0) w70e_free(kB.ptr, ".D", -6);
            if (kA.capBits >= 0) w70e_free(kA.ptr, ".D", -6);
            break;
        }
        BnetRuleNode70* parent = reinterpret_cast<BnetRuleNode70*>(&tmp.root);
        BnetRuleNode70* n = tmp.root;
        bool goLeft = true;
        while (n) {
            parent = n;
            const i32 ca = BnetStrCmp70(&kA, &n->keyA);
            if (ca < 0) { n = n->left; goLeft = true; }
            else if (ca > 0) { n = n->right; goLeft = false; }
            else if (BnetStrCmp70(&kB, &n->keyB) < 0) { n = n->left; goLeft = true; }
            else { n = n->right; goLeft = false; }
        }
        BnetRuleNode70* slot = nullptr;
        if (goLeft && parent != tmp.leftmost) {
            u8 dummy[8]{};
            BnetRuleNode70* prev = parent->left ? parent->left : parent->parent;
            if (w70e_rule_cmp(dummy, &prev->keyA, &kA))
                slot = parent;
        } else if (goLeft) {
            slot = parent;
        } else {
            const i32 ca = BnetStrCmp70(&kA, &parent->keyA);
            if (ca == 0 && BnetStrCmp70(&kB, &parent->keyB) == 0)
                slot = parent;
        }
        if (!slot) {
            slot = static_cast<BnetRuleNode70*>(w70e_alloc_tag(sizeof(BnetRuleNode70), 11, "rb_node", BnetFnv1aEx70("rb_node"), -6, 0));
            if (slot) {
                w70e_str_ctor(&slot->keyA, kA.ptr, kA.len);
                w70e_str_ctor(&slot->keyB, kB.ptr, kB.len);
                slot->rule = {};
                slot->parent = parent;
                slot->left = nullptr;
                slot->right = nullptr;
                slot->isBlack = 0;
                ++tmp.size;
                if (parent == reinterpret_cast<BnetRuleNode70*>(&tmp.root)) {
                    tmp.root = tmp.leftmost = tmp.rightmost = slot;
                } else if (goLeft) {
                    parent->left = slot;
                    if (parent == tmp.leftmost) tmp.leftmost = slot;
                } else {
                    parent->right = slot;
                    if (parent == tmp.rightmost) tmp.rightmost = slot;
                }
                w70e_rb_rebalance(&tmp.root, slot);
            }
        }
        if (slot) {
            BnetSharedRelease70(&slot->rule);
            if (created.ctrl) _InterlockedIncrement(&created.ctrl->uses);
            slot->rule = created;
        }
        BnetSharedRelease70(&created);
        if (kB.capBits >= 0) w70e_free(kB.ptr, ".D", -6);
        if (kA.capBits >= 0) w70e_free(kA.ptr, ".D", -6);
        if (cur->right) {
            cur = cur->right;
            while (cur->left) cur = cur->left;
        } else {
            BnetRuleNode70* p = cur->parent;
            while (cur == p->right) { cur = p; p = p->parent; }
            if (cur->right != p) cur = p;
        }
    }
    out->ok = allOk ? 1 : 0;
    out->map = {};
    out->map.leftmost = reinterpret_cast<BnetRuleNode70*>(&out->map.root);
    out->map.rightmost = reinterpret_cast<BnetRuleNode70*>(&out->map.root);
    if (tmp.root) {
        out->map.root = w70e_rb_clone(&out->map.root, tmp.root, reinterpret_cast<BnetRuleNode70*>(&out->map.root));
        out->map.size = tmp.size;
        BnetRuleNode70* mn = out->map.root;
        while (mn->left) mn = mn->left;
        out->map.leftmost = mn;
        BnetRuleNode70* mx = out->map.root;
        while (mx->right) mx = mx->right;
        out->map.rightmost = mx;
        w70e_rb_destroy(&tmp.root, tmp.root);
    }
    return out;
}

// 0x141EC98CC (372B) account_service_outbound_cb response handler
void __fastcall BnetAccountOutboundCb70(BnetAcctCb70* self, const BnetAcctCbResp70* resp) {
    u8 ctx[64]{};
    w70e_acct_ctx_init(ctx);
    u64 fTarget = (self->filterTag & 1uLL) ? (self->filterTag & ~1uLL) : reinterpret_cast<u64>(&self->filterTag);
    u64 tok = resp->token;
    bool pass = (resp->meta->status != 0);
    if (!pass) {
        void** vtbl = *reinterpret_cast<void***>(fTarget);
        pass = reinterpret_cast<u8 (__fastcall*)(u64, u64*, u8*)>(vtbl[1])(fTarget, &tok, ctx) != 0;
    }
    u64 dTarget = (self->onDoneTag & 1uLL) ? (self->onDoneTag & ~1uLL) : reinterpret_cast<u64>(&self->onDoneTag);
    void** dVtbl = *reinterpret_cast<void***>(dTarget);
    if (!pass) {
        struct { i32 code; u32 pad; BnetStr70 msg; } err{};
        w70e_acct_err_init(&err, 3008);
        reinterpret_cast<void (__fastcall*)(u64, void*, u8*)>(dVtbl[1])(dTarget, &err, ctx);
        if (err.msg.capBits >= 0) w70e_free(err.msg.ptr, ".D", -6);
    } else {
        struct { i32 code; u32 pad; BnetStr70 msg; } err{};
        w70e_acct_err_init(&err.code, resp->meta->status);
        if (resp->meta->hasBits & 0x40000u)
            BnetStrAssign70(&err.msg, (*resp->meta->errMsg)->ptr, (*resp->meta->errMsg)->len);
        reinterpret_cast<void (__fastcall*)(u64, void*, u8*)>(dVtbl[1])(dTarget, &err, ctx);
        if (err.msg.capBits >= 0) w70e_free(err.msg.ptr, ".D", -6);
    }
    w70e_acct_ctx_dtor(ctx);
}

// 0x141BC5940 (368B) club_member.pb.h build MemberId/name proto
BnetPbClubMemInfo70* __fastcall BnetClubMemberToProto70(u8* src, BnetPbClubMemInfo70* dst) {
    static const char* kFile = "club_member.pb.h";
    w70e_club_mem_init(dst);
    u8 idBuf[40];
    void* idSrc = w70e_club_mem_id(src, idBuf);
    dst->hasBits |= 1u;
    if (!dst->idMsg) {
        void* m = w70e_alloc(40, 11, kFile, BnetFnv1aEx70(kFile), 2704);
        dst->idMsg = m ? w70e_club_mem_id_alloc(m) : nullptr;
    }
    w70e_club_mem_id_copy(dst->idMsg, idSrc);
    w70e_club_mem_id_dtor(idBuf);
    dst->hasBits |= 2u;
    if (dst->name == g_w70e_empty_str) {
        BnetStr70* m = static_cast<BnetStr70*>(w70e_alloc(sizeof(BnetStr70), 11, kFile, BnetFnv1aEx70(kFile), 2748));
        if (m) {
            m->ptr = m->sso;
            m->len = 0;
            m->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
            m->sso[0] = '\0';
        }
        dst->name = m;
    }
    const char* namePtr = *reinterpret_cast<const char**>(src + 8);
    const u64 nameLen = *reinterpret_cast<const u64*>(src + 16);
    BnetStrAssign70(dst->name, namePtr, nameLen);
    return dst;
}

// 0x141BDF9E0 (367B) club_request pending club timer erase/reschedule
void __fastcall BnetClubRemovePending70(BnetClubTimerCtx70* ctx, u64 clubId) {
    if (!ctx->buckets) return;
    const u64 slot = BnetHashU64_70(clubId) & (ctx->bucketCount - 1);
    BnetClubIdNode70** link = &ctx->buckets[slot];
    while (*link && (*link)->id != clubId)
        link = &(*link)->next;
    if (!*link) return;
    BnetClubIdNode70* victim = *link;
    *link = victim->next;
    w70e_free(victim, "chained_hash_node", -6);
    --ctx->size;
    if (ctx->timerId) {
        w70e_timer_cancel(ctx->timerId);
        ctx->timerId = w70e_timer_start(10000000000uLL, reinterpret_cast<void*>(&w70e_timer_cb), ctx);
    }
    if (!ctx->size) {
        ctx->stopped = 1;
        w70e_notify_idle(w70e_get_empty_ctx());
        w70e_umap_clear(&ctx->bucketCount);
        if (ctx->timerId) {
            w70e_timer_cancel(ctx->timerId);
            ctx->timerId = 0;
        }
    }
}

// 0x141D992E0 (366B) club_member.pb.cc MergePartialFromCodedStream
char __fastcall BnetClubMemberParse70(BnetPbClubMember70* self, BnetPbCodedIn70* in) {
    for (;;) {
        u32 tag = 0;
        if (in->cur < in->end && static_cast<std::int8_t>(*in->cur) > 0) {
            tag = *in->cur++;
            in->lastTag = static_cast<i32>(tag);
        } else {
            tag = w70e_pb_read_tag(in);
            in->lastTag = static_cast<i32>(tag);
        }
        if ((tag >> 3) == 1 && tag == 10) {
            if (!w70e_pb_read_sub(in, w70e_pb_add_sub(self))) return 0;
            continue;
        }
        if ((tag >> 3) == 2 && tag == 18) {
            u32 len = 0;
            if (in->cur < in->end && *in->cur < 0x80u) len = *in->cur++;
            else if (!w70e_pb_read_varint32(in, &len)) return 0;
            const i32 lim = w70e_pb_push_limit(in, len);
            while (w70e_pb_bytes_left(in) > 0) {
                u32 v = 0;
                if (in->cur < in->end && *in->cur < 0x80u) v = *in->cur++;
                else if (!w70e_pb_read_varint32(in, &v)) return 0;
                if (self->roles.size == self->roles.total)
                    w70e_pb_reserve(&self->roles, self->roles.total + 1);
                self->roles.data[self->roles.size++] = v;
            }
            w70e_pb_pop_limit(in, lim);
        } else if ((tag >> 3) == 2 && tag == 16) {
            if (!w70e_pb_read_rep_prim(1, 18, in, &self->roles)) return 0;
        } else if (!tag || (tag & 7u) == 4u) {
            return 1;
        } else {
            if (!w70e_pb_skip_field(in, tag, self->unknown)) return 0;
        }
        if (in->cur == in->end && (in->limit || in->totalBytes == in->overflow)) {
            in->lastTag = 0;
            in->atEnd = 1;
            return 1;
        }
    }
}

// 0x141931470 (366B) club_membership_types check "group" tag
char __fastcall BnetIsGroupTag70(const BnetGroupTag70* obj) {
    if (obj->kind != 16974u) return 0;
    const u64 n = obj->tag->len;
    const u64 cmpLen = (n > 5) ? 5 : n;
    if (cmpLen && std::memcmp(obj->tag->ptr, "group", static_cast<std::size_t>(cmpLen)) != 0)
        return 0;
    if (static_cast<u32>(n) == 5)
        return w70e_check_group_tail(obj->tag->ptr, obj->tag, cmpLen);
    return 0;
}

} // extern "C"

} // namespace wow
