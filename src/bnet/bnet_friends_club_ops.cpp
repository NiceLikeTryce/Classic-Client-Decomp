// Tier 1 bnet module: AuroraDispatcher registration, friends service requests,
// club invitation/member protobuf converters.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetSmallStr5 {
    char* ptr;     // +0x00
    u64   len;     // +0x08
    u64   capBits; // +0x10
    char  sso[16]; // +0x18
};
static_assert(sizeof(BnetSmallStr5) == 40, "BnetSmallStr5 size mismatch");

struct BnetStrView5 {
    const char* data; // +0x00
    u64         len;  // +0x08
};

struct BnetHashTbl5 {
    u64   bucketsN; // +0x00
    void* buckets;  // +0x08
    u64   count;    // +0x10
    f32   maxLoad;  // +0x18
    u32   pad1C;    // +0x1C
};
static_assert(sizeof(BnetHashTbl5) == 32, "BnetHashTbl5 size mismatch");

struct BnetDispObj5 {
    u8           pad00[64]; // +0x00
    void*        inner;     // +0x40
    BnetHashTbl5 tbl0;      // +0x48
    BnetHashTbl5 tbl1;      // +0x68
    BnetHashTbl5 tbl2;      // +0x88
};
static_assert(sizeof(BnetDispObj5) == 168, "BnetDispObj5 size mismatch");

struct BnetFuncSlot5 {
    void* vftableOrTag; // +0x00
    void* fn;           // +0x08
    void* ctxA;         // +0x10
    void* ctxB;         // +0x18
    u64   pad20;        // +0x20
};
static_assert(sizeof(BnetFuncSlot5) == 40, "BnetFuncSlot5 size mismatch");

struct BnetFuncMetrics5 {
    u64 size;     // +0x00
    u64 align;    // +0x08
    u8  isTriv;   // +0x10
    u8  pad11[7]; // +0x11
};

struct BnetPendingFofNode {
    BnetPendingFofNode* next;  // +0x00
    u32                 key;   // +0x08
    u32                 pad0C; // +0x0C
    i32                 argId; // +0x10
    u32                 pad14; // +0x14
    BnetFuncSlot5       cb;    // +0x18
};
static_assert(sizeof(BnetPendingFofNode) == 64, "BnetPendingFofNode size mismatch");

struct BnetFriendsSvc5 {
    u8                   pad00[88]; // +0x00
    u64                  bucketsN;  // +0x58
    BnetPendingFofNode** buckets;   // +0x60
    u64                  count;     // +0x68
    f32                  maxLoad;   // +0x70
    u32                  pad74;     // +0x74
};
static_assert(offsetof(BnetFriendsSvc5, maxLoad) == 0x70, "BnetFriendsSvc5::maxLoad offset mismatch");

struct BnetClubInvSrc {
    BnetStrView5  idStr;      // +0x00
    u8            pad10[24];  // +0x10
    u8            inviter[48]; // +0x28
    u8            club[208];  // +0x58
    u8            slotInfo[40]; // +0x128
    u8            attrs[24];  // +0x150
    u32           statusA;    // +0x168
    u32           statusB;    // +0x16C
    u64           createTime; // +0x170
    u64           expireTime; // +0x178
};
static_assert(offsetof(BnetClubInvSrc, statusA) == 360, "BnetClubInvSrc::statusA offset mismatch");

struct BnetClubInvDst {
    u8             pad00[16];  // +0x00
    u32            hasBits;    // +0x10
    u32            pad14;      // +0x14
    BnetSmallStr5* idStr;      // +0x18
    void*          inviter;    // +0x20
    void*          club;       // +0x28
    void*          slotInfo;   // +0x30
    u8             attrs[24];  // +0x38
    u32            statusA;    // +0x50
    u32            statusB;    // +0x54
    u64            createTime; // +0x58
    u64            expireTime; // +0x60
};
static_assert(offsetof(BnetClubInvDst, expireTime) == 96, "BnetClubInvDst::expireTime offset mismatch");

struct BnetRepU32_5 {
    u32* data; // +0x00
    i32  size; // +0x08
    i32  cap;  // +0x0C
};

struct BnetClubMemSrc {
    u8           idSrc[8];     // +0x00
    BnetStrView5 battleTag;    // +0x08
    u8           pad18[24];    // +0x18
    BnetRepU32_5 roles;        // +0x30
    u8           attrs[24];    // +0x40
    u64          joinTime;     // +0x58
    u32          presenceLvl;  // +0x60
    bool         modMute;      // +0x64
    bool         voiceFlag;    // +0x65
    bool         hasVoice;     // +0x66
    u8           pad67;        // +0x67
    void*        voiceState;   // +0x68
    u32          activeSlot;   // +0x70
};
static_assert(offsetof(BnetClubMemSrc, activeSlot) == 112, "BnetClubMemSrc::activeSlot offset mismatch");

struct BnetClubMemDst {
    u8             pad00[16];    // +0x00
    u32            hasBits;      // +0x10
    u32            pad14;        // +0x14
    void*          memberId;     // +0x18
    BnetSmallStr5* battleTag;    // +0x20
    BnetRepU32_5   roles;        // +0x28
    u8             pad38[8];     // +0x38
    u8             attrs[24];    // +0x40
    u64            joinTime;     // +0x58
    u32            presenceLvl;  // +0x60
    u32            activeSlot;   // +0x64
    u8             pad68[8];     // +0x68
    void*          voiceState;   // +0x70
    bool           modMute;      // +0x78
    bool           voiceFlag;    // +0x79
};
static_assert(offsetof(BnetClubMemDst, voiceFlag) == 121, "BnetClubMemDst::voiceFlag offset mismatch");

struct BnetFriendsReqMsg {
    u8    pad00[16]; // +0x00
    u32   hasBits;   // +0x10
    u32   pad14;     // +0x14
    u8    pad18[8];  // +0x18
    void* targetEnt; // +0x20
};
static_assert(offsetof(BnetFriendsReqMsg, targetEnt) == 32, "BnetFriendsReqMsg::targetEnt offset mismatch");

struct BnetInviteReqMsg {
    u8    pad00[16];  // +0x00
    u32   hasBits;    // +0x10
    u32   pad14;      // +0x14
    u8    pad18[8];   // +0x18
    void* targetEnt;  // +0x20
    void* inviteOpts; // +0x28
};
static_assert(offsetof(BnetInviteReqMsg, inviteOpts) == 40, "BnetInviteReqMsg::inviteOpts offset mismatch");

struct BnetInviteOptsMsg {
    u8             pad00[16]; // +0x00
    u32            hasBits;   // +0x10
    u32            pad14;     // +0x14
    BnetSmallStr5* email;     // +0x18
    BnetSmallStr5* battleTag; // +0x20
    u8             roles[40]; // +0x28
};
static_assert(offsetof(BnetInviteOptsMsg, roles) == 40, "BnetInviteOptsMsg::roles offset mismatch");

struct BnetRpcCtx5 {
    u8  base[32]; // +0x00
    u64 svcHash;  // +0x20
    u64 pad28;    // +0x28
    u32 token;    // +0x30
};
static_assert(offsetof(BnetRpcCtx5, token) == 48, "BnetRpcCtx5::token offset mismatch");

static __forceinline u32 w59d_fnv1a_tail(const char* srcFilePath) noexcept {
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

static __forceinline u32 w59d_fnv1a_full(const char* s) noexcept {
    u32 h = 0x811c9dc5u;
    while (u8 c = static_cast<u8>(*s++)) h = 16777619u * (h ^ c);
    return h;
}

static __forceinline u64 w59d_mix_u32(u32 x) noexcept {
    u64 h = 0xFF51AFD7ED558CCDULL * x;
    h = 0xC4CEB9FE1A85EC53ULL * (h ^ (h >> 33));
    return (h >> 33) ^ h;
}

extern "C" {
    void* w59d_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;           // 0x14020ACE0
    void* w59d_smem_alloc_25(size_t sz, u32 tag, const char* file, u32 hash, int line, u32 z) noexcept; // 0x14020BCA0
    void  w59d_smem_free_tag(void* p, const char* typeTag, u32 lineTag) noexcept;                       // 0x14020BD90
    void  w59d_str_reserve(void* s, u64 len) noexcept;                                                  // 0x1401FF710
    void  w59d_str_assign(void* s, const char* src, u64 len) noexcept;                                  // 0x140200F20
    void  w59d_memcpy(void* dst, const void* src, u64 len) noexcept;                                    // 0x1404FFE30
    void  w59d_rep_u32_reserve(void* rep, i32 sz) noexcept;                                             // 0x1403D1C20

    // AuroraDispatcher helpers
    void  w59d_disp_base_ctor() noexcept;                                                               // 0x141C07F60
    u32   w59d_disp_get_flags() noexcept;                                                               // 0x1402B9190
    void* w59d_disp_inner_ctor(void* mem, void* self, u32 flags) noexcept;                              // 0x141C30DB0
    void* w59d_hm_get_notif(void* disp, const u64* key) noexcept;                                       // 0x141BD5140
    void  w59d_disp_reg_notif(void* disp, u64 id, void* cb) noexcept;                                   // 0x142542320
    void* w59d_inner_ref(void* inner) noexcept;                                                         // 0x140518E20
    void  w59d_inner_subscribe(void* ref, void* cb, u32 kind) noexcept;                                 // 0x141C0DDF0
    void  w59d_disp_init_finish(void* self) noexcept;                                                   // 0x141C0D460
    void  w59d_cb_d1() noexcept;                                                                        // 0x141C0D890
    void  w59d_cb_d2() noexcept;                                                                        // 0x141C0DC80
    void  w59d_cb_d3() noexcept;                                                                        // 0x141C0E4E0

    // Friends helpers
    u32   w59d_next_token() noexcept;                                                                   // 0x142541FD0
    void  w59d_rpc_ctx_ctor(void* ctx) noexcept;                                                        // 0x140A55010
    void  w59d_rpc_ctx_dtor(void* ctx) noexcept;                                                        // 0x1409BCED0
    void  w59d_acct_id_ctor(void* msg) noexcept;                                                        // 0x141DA1A60
    void  w59d_acct_id_dtor(void* msg) noexcept;                                                        // 0x141DA2E40
    void  w59d_entity_ctor(void* msg) noexcept;                                                         // 0x141E3C7C0
    void  w59d_entity_dtor(void* msg) noexcept;                                                         // 0x141E3C890
    bool  w59d_entity_from_acct(const void* acct, void* ent) noexcept;                                  // 0x141DF7910
    void  w59d_entity_copy(void* dst, const void* src) noexcept;                                        // 0x141E3CB70
    void  w59d_fof_req_ctor(void* msg) noexcept;                                                        // 0x141ED1720
    void  w59d_fof_req_dtor(void* msg) noexcept;                                                        // 0x141ED1EC0
    bool  w59d_send_rpc(void* req, void* out) noexcept;                                                 // 0x141C52960
    void  w59d_rpc_res_dtor(void* res) noexcept;                                                        // 0x1402BDA90
    void  w59d_copy_func_obj(void* dst, const void* src) noexcept;                                      // 0x1402BF930
    void  w59d_fof_map_rehash(void* map, u64 newBuckets) noexcept;                                      // 0x141C06FA0
    void  w59d_inv_req_ctor(void* msg) noexcept;                                                        // 0x141ED1320
    void  w59d_inv_req_dtor(void* msg) noexcept;                                                        // 0x141ED1BF0
    void* w59d_inv_opts_ctor(void* mem) noexcept;                                                       // 0x141ECE160
    void* w59d_ext_default() noexcept;                                                                  // 0x141EB12D0
    void* w59d_ext_mut_msg(void* extSet, i32 tag, u8 fieldType, const void* def, void* fd) noexcept;    // 0x142222BE0
    i32   w59d_friends_get_role(void* svc, const char* key) noexcept;                                   // 0x141BF38B0
    void  w59d_inv_set_meta(void* opts, const void* meta) noexcept;                                     // 0x141C07560
    void  w59d_inv_add_role(void* roles, const i32* role) noexcept;                                     // 0x141C04D20

    // Club conversion helpers
    void  w59d_club_inv_ctor(void* msg) noexcept;                                                       // 0x141DE91A0
    void* w59d_conv_member_id(const void* src, void* out) noexcept;                                     // 0x141BC57C0
    void* w59d_pb_mid_ctor(void* mem) noexcept;                                                         // 0x141D91F70
    void  w59d_pb_mid_copy(void* dst, const void* src) noexcept;                                        // 0x141D94C00
    void  w59d_pb_mid_dtor(void* msg) noexcept;                                                         // 0x141D92820
    void* w59d_conv_club_desc(const void* src, void* out) noexcept;                                     // 0x141BC51A0
    void* w59d_pb_cdesc_ctor(void* mem) noexcept;                                                       // 0x141DD86E0
    void  w59d_pb_cdesc_copy(void* dst, const void* src) noexcept;                                      // 0x141DDC150
    void  w59d_pb_cdesc_dtor(void* msg) noexcept;                                                       // 0x141DD90B0
    void* w59d_pb_slot_ctor(void* mem) noexcept;                                                        // 0x141DE9030
    void  w59d_pb_slot_copy(void* dst, const void* src) noexcept;                                       // 0x141DEAC00
    void  w59d_conv_attrs(void* dst, const void* src) noexcept;                                         // 0x14191B760
    void  w59d_pb_cmem_ctor(void* msg) noexcept;                                                        // 0x141D91E30
    void* w59d_conv_cmem_id(const void* src, void* out) noexcept;                                       // 0x141BC5A00
    void* w59d_pb_cmid_ctor(void* mem) noexcept;                                                        // 0x141D909C0
    void  w59d_pb_cmid_copy(void* dst, const void* src) noexcept;                                       // 0x141D90BA0
    void  w59d_pb_cmid_dtor(void* msg) noexcept;                                                        // 0x141D90A00
    void* w59d_pb_voice_ctor(void* mem) noexcept;                                                       // 0x141D922E0
    void  w59d_pb_voice_copy(void* dst, const void* src) noexcept;                                      // 0x141D94D80

    extern void* g_w59d_empty_pb_str;                                                                   // 0x142CB1008
    extern void* g_w59d_vt_disp_fn;                                                                     // 0x14275F1A0
    extern void* g_w59d_vt_disp_n1;                                                                     // 0x142836C88
    extern void* g_w59d_vt_disp_n2;                                                                     // 0x142836C98
    extern void* g_w59d_vt_disp_n3;                                                                     // 0x142836CA8
    extern void* g_w59d_vt_disp_sub;                                                                    // 0x14277E738
    extern u32*  g_w59d_ext_tag_ptr;                                                                    // 0x14329C850
    extern const char* g_w59d_inv_key_email;                                                            // 0x142BDE108
    extern const char* g_w59d_inv_key_btag;                                                             // 0x142BDE100
    extern u8    g_w59d_empty_voice[8];                                                                 // 0x143255188
}

static __forceinline void w59d_destroy_fn(BnetFuncSlot5* fn) noexcept {
    uintptr_t raw = reinterpret_cast<uintptr_t>(fn->vftableOrTag);
    void* target = (raw & 1u) ? reinterpret_cast<void*>(raw & ~uintptr_t(1)) : fn;
    if (!target) return;
    auto** vt = *reinterpret_cast<void***>(target);
    reinterpret_cast<void(*)(void*, u32)>(vt[0])(target, 0);
    if (raw & 1u) w59d_smem_free_tag(target, nullptr, 0xFFFFFFFAu);
    fn->vftableOrTag = reinterpret_cast<void*>(1);
}

static __forceinline void w59d_copy_fn_to_slot(BnetFuncSlot5* dst, BnetFuncSlot5* src) noexcept {
    dst->vftableOrTag = reinterpret_cast<void*>(1);
    uintptr_t raw = reinterpret_cast<uintptr_t>(src->vftableOrTag);
    void* target = (raw & 1u) ? reinterpret_cast<void*>(raw & ~uintptr_t(1)) : src;
    if (!target) return;
    auto** vt = *reinterpret_cast<void***>(target);
    BnetFuncMetrics5 m{};
    reinterpret_cast<void(*)(void*, BnetFuncMetrics5*)>(vt[2])(target, &m);
    void* out = (m.isTriv && m.size <= 40 && m.align <= 8)
        ? dst
        : w59d_smem_alloc_25(m.size, 11, nullptr, 0, -6, 0);
    if (out != dst) dst->vftableOrTag = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(out) | 1u);
    reinterpret_cast<void(*)(void*, void*)>(vt[4])(target, out);
}

static __forceinline BnetSmallStr5* w59d_alloc_str(BnetSmallStr5*& slot, const char* file, int line) noexcept {
    if (slot == g_w59d_empty_pb_str) {
        auto* s = static_cast<BnetSmallStr5*>(w59d_smem_alloc(sizeof(BnetSmallStr5), 11, file, w59d_fnv1a_tail(file), line));
        if (s) { s->len = 0; s->ptr = s->sso; s->capBits = 0x800000000000000FULL; s->sso[0] = '\0'; }
        slot = s;
    }
    return slot;
}

extern "C" {

// 0x141C0BFF0 (1237B)
BnetDispObj5* BnetAuroraDispatcherInit(BnetDispObj5* self, void* client) noexcept {
    static const char kMemFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
    static const char kDispFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraDispatcher.h";

    w59d_disp_base_ctor();
    u32 flags = w59d_disp_get_flags();
    void* raw = w59d_smem_alloc(112, 11, kMemFile, w59d_fnv1a_tail(kMemFile), 487);
    self->inner = raw ? w59d_disp_inner_ctor(raw, self, flags) : nullptr;
    self->tbl0 = {8, nullptr, 0, 1.0f, 0};
    self->tbl1 = {8, nullptr, 0, 1.0f, 0};
    self->tbl2 = {8, nullptr, 0, 1.0f, 0};

    auto installNotif = [&](u64 id, void* nodeVt) {
        BnetFuncSlot5 cb{&g_w59d_vt_disp_fn, reinterpret_cast<void*>(&w59d_cb_d1), nullptr, self, 0};
        struct NotifNode { void* vt; u64 id; BnetFuncSlot5 fn; };
        auto* node = static_cast<NotifNode*>(w59d_smem_alloc_25(sizeof(NotifNode), 25, kDispFile, w59d_fnv1a_tail(kDispFile), 295, 0));
        node->vt = nodeVt;
        node->id = id;
        w59d_copy_fn_to_slot(&node->fn, &cb);
        auto** slot = static_cast<void**>(w59d_hm_get_notif(client, &id));
        void* old = *slot;
        *slot = node;
        if (old) {
            auto** vt = *reinterpret_cast<void***>(old);
            reinterpret_cast<void(*)(void*, u32)>(vt[0])(old, 1);
        }
        w59d_destroy_fn(&cb);
    };

    installNotif(0x890AB85F80000001ULL, &g_w59d_vt_disp_n1);
    installNotif(0x890AB85F80000002ULL, &g_w59d_vt_disp_n2);

    BnetFuncSlot5 cb2{&g_w59d_vt_disp_n3, reinterpret_cast<void*>(&w59d_cb_d2), nullptr, self, 0};
    w59d_disp_reg_notif(client, 0xFA0796FF00000003ULL, &cb2);
    w59d_destroy_fn(&cb2);

    BnetFuncSlot5 cb3{&g_w59d_vt_disp_sub, reinterpret_cast<void*>(&w59d_cb_d3), nullptr, self, 0};
    w59d_inner_subscribe(w59d_inner_ref(self->inner), &cb3, 3);
    w59d_destroy_fn(&cb3);

    w59d_disp_init_finish(self);
    return self;
}

// 0x141C06190 (1100B)
bool BnetFriendsRequestList(BnetFriendsSvc5* self, i32 targetAcctId, const BnetFuncSlot5* userCb) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\friends_service.pb.h";
    static const char kNodeTag[] =
        ".?AU?$chained_hash_node@U?$pair@$$CBIUSPendingFriendsOfFriendRequest@AuroraFriends@@@blz@@@blz@@";

    BnetRpcCtx5 ctx{};
    w59d_rpc_ctx_ctor(&ctx);
    ctx.svcHash = 0xA3DDB1BD00000009ULL;
    ctx.token = w59d_next_token();

    struct { u8 pad[16]; u32 hasBits; u32 pad14; i32 id; } acct{};
    w59d_acct_id_ctor(&acct);
    acct.hasBits |= 1u;
    acct.id = targetAcctId;

    u8 ent[48]{};
    w59d_entity_ctor(ent);
    bool ok = false;
    if (w59d_entity_from_acct(&acct, ent)) {
        BnetFriendsReqMsg req{};
        w59d_fof_req_ctor(&req);
        req.hasBits |= 2u;
        if (!req.targetEnt) {
            void* mem = w59d_smem_alloc(40, 11, kFile, w59d_fnv1a_tail(kFile), 2722);
            if (mem) w59d_entity_ctor(mem);
            req.targetEnt = mem;
        }
        w59d_entity_copy(req.targetEnt, ent);
        u8 res[56]{};
        if (w59d_send_rpc(&req, res)) {
            BnetFuncSlot5 copyCb{reinterpret_cast<void*>(1), nullptr, nullptr, nullptr, 0};
            if (userCb != &copyCb) w59d_copy_func_obj(&copyCb, userCb);
            if (!self->buckets) w59d_fof_map_rehash(&self->bucketsN, self->bucketsN);
            u64 idx = w59d_mix_u32(ctx.token) & (self->bucketsN - 1);
            BnetPendingFofNode* cur = self->buckets[idx];
            while (cur && cur->key != ctx.token) cur = cur->next;
            if (!cur) {
                cur = static_cast<BnetPendingFofNode*>(
                    w59d_smem_alloc_25(sizeof(BnetPendingFofNode), 11, kNodeTag, w59d_fnv1a_full(kNodeTag), -6, 0));
                if (cur) {
                    cur->next = self->buckets[idx];
                    cur->key = ctx.token;
                    cur->argId = 0;
                    cur->cb = {reinterpret_cast<void*>(1), nullptr, nullptr, nullptr, 0};
                }
                self->buckets[idx] = cur;
                ++self->count;
                if (static_cast<f32>(self->count) / static_cast<f32>(self->bucketsN) > self->maxLoad)
                    w59d_fof_map_rehash(&self->bucketsN, self->bucketsN * 2);
            }
            cur->argId = targetAcctId;
            if (&copyCb != &cur->cb) {
                w59d_destroy_fn(&cur->cb);
                w59d_copy_fn_to_slot(&cur->cb, &copyCb);
            }
            w59d_rpc_ctx_dtor(&ctx);
            w59d_destroy_fn(&copyCb);
            ok = true;
        }
        w59d_fof_req_dtor(&req);
        w59d_rpc_res_dtor(res);
    }
    w59d_entity_dtor(ent);
    w59d_acct_id_dtor(&acct);
    return ok;
}

// 0x141BC6540 (898B)
BnetClubInvDst* BnetClubInvitationToProto(const BnetClubInvSrc* src, BnetClubInvDst* dst) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_invitation.pb.h";
    w59d_club_inv_ctor(dst);
    dst->hasBits |= 1u;
    BnetSmallStr5* idStr = w59d_alloc_str(dst->idStr, kFile, 1974);
    w59d_str_assign(idStr, src->idStr.data, src->idStr.len);

    u8 mid[48]{};
    void* convMid = w59d_conv_member_id(src->inviter, mid);
    dst->hasBits |= 2u;
    if (!dst->inviter) {
        void* mem = w59d_smem_alloc(40, 11, kFile, w59d_fnv1a_tail(kFile), 2047);
        dst->inviter = mem ? w59d_pb_mid_ctor(mem) : nullptr;
    }
    w59d_pb_mid_copy(dst->inviter, convMid);
    w59d_pb_mid_dtor(mid);

    u8 cdesc[120]{};
    void* convClub = w59d_conv_club_desc(src->club, cdesc);
    dst->hasBits |= 4u;
    if (!dst->club) {
        void* mem = w59d_smem_alloc(112, 11, kFile, w59d_fnv1a_tail(kFile), 2088);
        dst->club = mem ? w59d_pb_cdesc_ctor(mem) : nullptr;
    }
    w59d_pb_cdesc_copy(dst->club, convClub);
    w59d_pb_cdesc_dtor(cdesc);

    dst->hasBits |= 8u;
    if (!dst->slotInfo) {
        void* mem = w59d_smem_alloc(40, 11, kFile, w59d_fnv1a_tail(kFile), 2129);
        dst->slotInfo = mem ? w59d_pb_slot_ctor(mem) : nullptr;
    }
    w59d_pb_slot_copy(dst->slotInfo, src->slotInfo);
    w59d_conv_attrs(dst->attrs, src->attrs);

    dst->statusA = src->statusA;
    dst->statusB = src->statusB;
    dst->createTime = src->createTime;
    dst->expireTime = src->expireTime;
    dst->hasBits |= 0x1E0u;
    return dst;
}

// 0x141BC5AB0 (868B)
BnetClubMemDst* BnetClubMemberToProto(const BnetClubMemSrc* src, BnetClubMemDst* dst) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_member.pb.h";
    w59d_pb_cmem_ctor(dst);

    u8 mid[48]{};
    void* convMid = w59d_conv_cmem_id(src->idSrc, mid);
    dst->hasBits |= 1u;
    if (!dst->memberId) {
        void* mem = w59d_smem_alloc(40, 11, kFile, w59d_fnv1a_tail(kFile), 1722);
        dst->memberId = mem ? w59d_pb_cmid_ctor(mem) : nullptr;
    }
    w59d_pb_cmid_copy(dst->memberId, convMid);
    w59d_pb_cmid_dtor(mid);

    dst->hasBits |= 2u;
    BnetSmallStr5* btag = w59d_alloc_str(dst->battleTag, kFile, 1766);
    w59d_str_assign(btag, src->battleTag.data, src->battleTag.len);

    if (&src->roles != &dst->roles) {
        dst->roles.size = 0;
        if (src->roles.size) {
            w59d_rep_u32_reserve(&dst->roles, src->roles.size);
            w59d_memcpy(dst->roles.data, src->roles.data, 4ULL * src->roles.size);
            dst->roles.size = src->roles.size;
        }
    }
    w59d_conv_attrs(dst->attrs, src->attrs);

    dst->joinTime = src->joinTime;
    dst->presenceLvl = src->presenceLvl;
    dst->modMute = src->modMute;
    dst->voiceFlag = src->voiceFlag;
    dst->activeSlot = src->activeSlot;
    dst->hasBits |= 0x2F0u;

    if (src->hasVoice) {
        dst->hasBits |= 0x400u;
        if (!dst->voiceState) {
            void* mem = w59d_smem_alloc(48, 11, kFile, w59d_fnv1a_tail(kFile), 2097);
            dst->voiceState = mem ? w59d_pb_voice_ctor(mem) : nullptr;
        }
        w59d_pb_voice_copy(dst->voiceState, src->voiceState ? src->voiceState : g_w59d_empty_voice);
    }
    return dst;
}

// 0x141C06680 (843B)
bool BnetFriendsSendInvitation(void* svc, i32 mode, const BnetStrView5* target, const BnetStrView5* meta) noexcept {
    static const char kSvcFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\friends_service.pb.h";
    static const char kTypFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\friends_types.pb.h";

    BnetInviteReqMsg req{};
    w59d_inv_req_ctor(&req);
    req.hasBits |= 4u;
    if (!req.inviteOpts) {
        void* mem = w59d_smem_alloc(80, 11, kSvcFile, w59d_fnv1a_tail(kSvcFile), 2188);
        req.inviteOpts = mem ? w59d_inv_opts_ctor(mem) : nullptr;
    }
    auto* opts = static_cast<BnetInviteOptsMsg*>(
        w59d_ext_mut_msg(static_cast<u8*>(req.inviteOpts) + 8, static_cast<i32>(*g_w59d_ext_tag_ptr), 11, w59d_ext_default(), nullptr));
    i32 role = 0;
    if (mode == 1) {
        opts->hasBits |= 1u;
        BnetSmallStr5* s = w59d_alloc_str(opts->email, kTypFile, 2157);
        w59d_str_assign(s, target->data, target->len);
        role = w59d_friends_get_role(svc, g_w59d_inv_key_email);
    } else if (mode == 0) {
        opts->hasBits |= 2u;
        BnetSmallStr5* s = w59d_alloc_str(opts->battleTag, kTypFile, 2233);
        w59d_str_assign(s, target->data, target->len);
        role = w59d_friends_get_role(svc, g_w59d_inv_key_btag);
    }
    if (meta->len) w59d_inv_set_meta(req.inviteOpts, meta);
    w59d_inv_add_role(opts->roles, &role);

    BnetRpcCtx5 ctx{};
    w59d_rpc_ctx_ctor(&ctx);
    ctx.svcHash = 0xA3DDB1BD00000002ULL;
    ctx.token = w59d_next_token();
    if (!(req.hasBits & 2u)) {
        u8 ent[40]{};
        w59d_acct_id_ctor(ent);
        req.hasBits |= 2u;
        if (!req.targetEnt) {
            void* mem = w59d_smem_alloc(40, 11, kSvcFile, w59d_fnv1a_tail(kSvcFile), 2147);
            if (mem) w59d_entity_ctor(mem);
            req.targetEnt = mem;
        }
        w59d_entity_from_acct(ent, req.targetEnt);
        w59d_acct_id_dtor(ent);
    }
    u8 res[104]{};
    bool ok = w59d_send_rpc(&req, res);
    if (ok) w59d_rpc_ctx_dtor(&ctx);
    w59d_rpc_res_dtor(res);
    w59d_inv_req_dtor(&req);
    return ok;
}

} // extern "C"
} // namespace wow
