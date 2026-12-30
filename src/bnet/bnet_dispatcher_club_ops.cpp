// Tier 1 bnet module: AuroraDispatcher, AuroraBackInterface, and club creation helpers.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetSmallStr {
    char* ptr;     // +0x00
    u64   len;     // +0x08
    u64   capBits; // +0x10
    char  sso[16]; // +0x18
};
static_assert(sizeof(BnetSmallStr) == 40, "BnetSmallStr size mismatch");

struct BnetHashTableHdr {
    u64   bucketCount; // +0x00
    void* buckets;     // +0x08
    u64   size;        // +0x10
    f32   maxLoad;     // +0x18
    u32   pad1C;       // +0x1C
};
static_assert(sizeof(BnetHashTableHdr) == 32, "BnetHashTableHdr size mismatch");

struct BnetFriendsObj {
    BnetHashTableHdr table0; // +0x00
    BnetHashTableHdr table1; // +0x20
    u8               pad40[24]; // +0x40
    BnetHashTableHdr table2; // +0x58
};
static_assert(sizeof(BnetFriendsObj) == 120, "BnetFriendsObj size mismatch");
static_assert(offsetof(BnetFriendsObj, table2) == 0x58, "BnetFriendsObj::table2 offset mismatch");

struct BnetBackServices {
    void* clubs;         // +0x00
    void* friends;       // +0x08
    void* dispatcher;    // +0x10
    void* notifications; // +0x18
    void* service4;      // +0x20
    void* strings;       // +0x28
    void* service6;      // +0x30
    void* service7;      // +0x38
    void* reports;       // +0x40
    void* service9;      // +0x48
};
static_assert(sizeof(BnetBackServices) == 80, "BnetBackServices size mismatch");

struct BnetFuncStorage {
    void* vftableOrPtr; // +0x00
    void* fn;           // +0x08
    void* selfA;        // +0x10
    void* selfB;        // +0x18
};
static_assert(sizeof(BnetFuncStorage) == 32, "BnetFuncStorage size mismatch");

struct BnetInviteCandidate {
    u32          memberId; // +0x00
    u32          pad04;    // +0x04
    BnetSmallStr name;     // +0x08
    u32          role;     // +0x30
    u8           status;   // +0x34
    u8           pad35[3]; // +0x35
};
static_assert(sizeof(BnetInviteCandidate) == 56, "BnetInviteCandidate size mismatch");

struct BnetInviteVec {
    BnetInviteCandidate* data;    // +0x00
    u64                  count;   // +0x08
    u64                  capBits; // +0x10
};
static_assert(sizeof(BnetInviteVec) == 24, "BnetInviteVec size mismatch");

struct BnetClubOptStr {
    char* ptr;     // +0x00
    u64   len;     // +0x08
    u64   capBits; // +0x10
    u8    pad18[16]; // +0x18
    bool  hasVal;  // +0x28
    u8    pad29[7]; // +0x29
};
static_assert(offsetof(BnetClubOptStr, hasVal) == 40, "BnetClubOptStr::hasVal offset mismatch");

struct BnetOptU32 {
    u32  val;    // +0x00
    bool hasVal; // +0x04
};
static_assert(offsetof(BnetOptU32, hasVal) == 4, "BnetOptU32::hasVal offset mismatch");

struct BnetOptBool {
    bool val;    // +0x00
    bool hasVal; // +0x01
};

struct BnetPbAccIdMsg {
    u8  pad00[16]; // +0x00
    u32 hasBits;   // +0x10
    u32 pad14;     // +0x14
    i32 accountId; // +0x18
    u32 pad1C;     // +0x1C
};
static_assert(sizeof(BnetPbAccIdMsg) == 32, "BnetPbAccIdMsg size mismatch");

struct BnetPbMemberIdMsg {
    u8              pad00[16]; // +0x00
    u32             hasBits;   // +0x10
    u32             pad14;     // +0x14
    BnetPbAccIdMsg* accId;     // +0x18
    u8              pad20[16]; // +0x20
};
static_assert(sizeof(BnetPbMemberIdMsg) == 48, "BnetPbMemberIdMsg size mismatch");

struct BnetPbClubTypeMsg {
    u8            pad00[16]; // +0x00
    u32           hasBits;   // +0x10
    u32           pad14;     // +0x14
    BnetSmallStr* name;      // +0x18
    u32           uniqueId;  // +0x20
    u32           pad24;     // +0x24
};
static_assert(sizeof(BnetPbClubTypeMsg) == 40, "BnetPbClubTypeMsg size mismatch");

struct BnetPbAvatarAttrMsg {
    u8  pad00[16]; // +0x00
    u32 hasBits;   // +0x10
    u32 pad14;     // +0x14
    i32 avatarId;  // +0x18
    u32 pad1C;     // +0x1C
};
static_assert(sizeof(BnetPbAvatarAttrMsg) == 32, "BnetPbAvatarAttrMsg size mismatch");

struct BnetPbStreamOptMsg {
    u8            pad00[16]; // +0x00
    u32           hasBits;   // +0x10
    u8            pad14[28]; // +0x14
    BnetSmallStr  name;      // +0x30
};
static_assert(offsetof(BnetPbStreamOptMsg, name) == 48, "BnetPbStreamOptMsg::name offset mismatch");

struct BnetPbRoleIdsMsg {
    u8   pad00[24]; // +0x00
    u32* data;      // +0x18
    i32  size;      // +0x20
    i32  cap;       // +0x24
    u8   pad28[8];  // +0x28
};
static_assert(sizeof(BnetPbRoleIdsMsg) == 48, "BnetPbRoleIdsMsg size mismatch");

struct BnetPbRoleAssignMsg {
    u8                pad00[16]; // +0x00
    u32               hasBits;   // +0x10
    u8                pad14[44]; // +0x14
    BnetPbRoleIdsMsg* roleIds;   // +0x40
    u8                pad48[8];  // +0x48
};
static_assert(sizeof(BnetPbRoleAssignMsg) == 80, "BnetPbRoleAssignMsg size mismatch");

struct BnetPbCreateOptsMsg {
    u8                   pad00[16];  // +0x00
    u32                  hasBits;    // +0x10
    u32                  pad14;      // +0x14
    BnetPbClubTypeMsg*   clubType;   // +0x18
    u8                   pad20[24];  // +0x20
    BnetSmallStr*        name;       // +0x38
    BnetSmallStr*        desc;       // +0x40
    BnetPbAvatarAttrMsg* avatar;     // +0x48
    BnetSmallStr*        shortName;  // +0x50
    u8                   pad58[8];   // +0x58
    BnetPbRoleAssignMsg* roleAssign; // +0x60
    u8                   pad68[24];  // +0x68
};
static_assert(sizeof(BnetPbCreateOptsMsg) == 128, "BnetPbCreateOptsMsg size mismatch");

struct BnetPbRoleEntry {
    u8  pad00[40]; // +0x00
    u32 roleId;    // +0x28
};
static_assert(offsetof(BnetPbRoleEntry, roleId) == 40, "BnetPbRoleEntry::roleId offset mismatch");

struct BnetPbRoleSetMsg {
    u8                pad00[24]; // +0x00
    BnetPbRoleEntry** roles;     // +0x18
    i32               count;     // +0x20
};
static_assert(offsetof(BnetPbRoleSetMsg, count) == 32, "BnetPbRoleSetMsg::count offset mismatch");

struct BnetClubMgrHdr {
    u8    pad00[8]; // +0x00
    void* roleCtx;  // +0x08
};

struct BnetClubDescHdr {
    u8  pad00[32]; // +0x00
    u32 magic;     // +0x20
    u8  pad24[28]; // +0x24
};
static_assert(sizeof(BnetClubDescHdr) == 64, "BnetClubDescHdr size mismatch");

struct BnetClubMemberNode {
    BnetClubMemberNode* next; // +0x00
    u32                 key;  // +0x08
    u32                 padC; // +0x0C
};

struct BnetClubInviteNode {
    BnetClubInviteNode* next;      // +0x00
    u8                  pad08[64]; // +0x08
    u32                 key;       // +0x48
    u32                 pad4C;     // +0x4C
};
static_assert(offsetof(BnetClubInviteNode, key) == 72, "BnetClubInviteNode::key offset mismatch");

struct BnetClubRecord {
    u8                   pad00[8];        // +0x00
    u8                   descData[536];   // +0x08
    u64                  memberBucketsN;  // +0x220
    BnetClubMemberNode** memberBuckets;   // +0x228
    u8                   pad230[16];      // +0x230
    u64                  inviteBucketsN;  // +0x240
    BnetClubInviteNode** inviteBuckets;   // +0x248
};
static_assert(offsetof(BnetClubRecord, memberBuckets) == 552, "BnetClubRecord::memberBuckets offset mismatch");
static_assert(offsetof(BnetClubRecord, inviteBuckets) == 584, "BnetClubRecord::inviteBuckets offset mismatch");

static __forceinline u32 w58c_fnv1a_tail(const char* srcFilePath) noexcept {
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

extern "C" {
    void* w58c_smem_alloc_25(size_t sz, u32 tag, const char* file, u32 hash, int line, u32 z) noexcept; // 0x14020BCA0
    void* w58c_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;            // 0x14020ACE0
    void  w58c_smem_free_tag(void* p, const char* typeTag, u32 lineTag) noexcept;                        // 0x14020BD90
    void  w58c_smem_free_sized(void* p, size_t sz) noexcept;                                             // 0x14020AE60
    void* w58c_func_alloc(void* slot, u64 sz, u64 align, bool small) noexcept;                           // 0x140A05730
    void  w58c_str_reserve(void* s, u64 len) noexcept;                                                   // 0x1401FF710
    void  w58c_str_assign(void* s, const char* src, u64 len) noexcept;                                   // 0x140200F20
    void  w58c_memcpy(void* dst, const void* src, u64 len) noexcept;                                     // 0x1404FFE30
    u32   w58c_hash_u32(const u32* key) noexcept;                                                        // 0x1401FF830

    // AuroraFriends / AuroraDispatcher helpers
    void* w58c_hm_get_rpc(void* map, const u64* key) noexcept;                                           // 0x141C05380
    void* w58c_hm_get_notif(void* map, const u64* key) noexcept;                                         // 0x141BD5140
    void  w58c_disp_reg_1(void* disp, u64 id, void* fn) noexcept;                                        // 0x141C044C0
    void  w58c_disp_reg_2(void* disp, u64 id, void* fn) noexcept;                                        // 0x141C04910
    void  w58c_disp_reg_3(void* disp, u64 id, void* fn) noexcept;                                        // 0x141C047D0

    // AuroraBackInterface helpers
    void  w58c_clear_all_handlers(void* client) noexcept;                                                // 0x142541B10
    void  w58c_clubs_dtor(void* p) noexcept;                                                             // 0x141BD2B80
    void  w58c_friends_free_nodes(void* p) noexcept;                                                     // 0x141C19AF0
    void  w58c_friends_dtor(void* p) noexcept;                                                           // 0x141BF2940
    void  w58c_disp_dtor(void* p) noexcept;                                                              // 0x141C0C840
    void  w58c_notif_free_nodes(void* p) noexcept;                                                       // 0x141C19C00
    void  w58c_notif_item_dtor(void* p) noexcept;                                                        // 0x141EE34C0
    void  w58c_svc4_dtor(void* p) noexcept;                                                              // 0x141C19770
    void  w58c_str_free_nodes(void* p) noexcept;                                                         // 0x141C19E50
    void  w58c_svc7_dtor(void* p) noexcept;                                                              // 0x141C195A0
    void  w58c_rpt_free_nodes(void* p) noexcept;                                                         // 0x141C19D40
    void  w58c_svc9_dtor(void* p) noexcept;                                                              // 0x141C16420
    void  w58c_svc6_dtor(void* p) noexcept;                                                              // 0x141C14730

    void* w58c_clubs_ctor(void* mem, void* client) noexcept;                                             // 0x141BCE490
    void* w58c_disp_ctor(void* mem, void* client) noexcept;                                              // 0x141C0BFF0
    void* w58c_notif_ctor(void* mem, void* client) noexcept;                                             // 0x141C10710
    void* w58c_svc4_ctor(void* mem, void* client) noexcept;                                              // 0x141C330D0
    void* w58c_str_ctor(void* mem, void* client) noexcept;                                               // 0x141C13180
    void* w58c_svc7_ctor(void* mem, void* client) noexcept;                                              // 0x141C34890
    void* w58c_rpt_ctor(void* mem, void* client) noexcept;                                               // 0x141C17360
    void* w58c_svc9_ctor(void* mem) noexcept;                                                            // 0x141C16290
    void* w58c_svc6_ctor(void* mem) noexcept;                                                            // 0x141C14540

    // Club create & invite candidates helpers
    bool  w58c_cvar_enabled(void* cvar) noexcept;                                                        // 0x1409946F0
    bool  w58c_clubs_ready() noexcept;                                                                   // 0x141BC1300
    void  w58c_member_id_ctor(void* msg) noexcept;                                                       // 0x141D909C0
    void  w58c_member_id_dtor(void* msg) noexcept;                                                       // 0x141D90A00
    void* w58c_acc_id_ctor(void* mem) noexcept;                                                          // 0x141DA1A60
    void* w58c_get_auth_state() noexcept;                                                                // 0x141BB4130
    bool  w58c_check_acc_id(void* state, void* accId) noexcept;                                          // 0x141DF7930
    int   w58c_validate_club_text(int a, int b, const void* inStr, void* outStr, int mode) noexcept;     // 0x141931750
    void  w58c_create_opts_ctor(void* opts) noexcept;                                                    // 0x141DD8640
    void  w58c_create_opts_dtor(void* opts) noexcept;                                                    // 0x141DD9B20
    void* w58c_club_attr_ctor(void* mem) noexcept;                                                       // 0x141DD8C40
    void* w58c_club_type_ctor(void* mem) noexcept;                                                       // 0x141DD8470
    const char* w58c_loc_str(const char* key) noexcept;                                                  // 0x141635910
    void* w58c_add_stream_opt(void* opts) noexcept;                                                      // 0x141932190
    void  w58c_pb_str_set_cstr(void* pbStr, const char* cstr) noexcept;                                  // 0x140296350
    void* w58c_get_club_mgr() noexcept;                                                                  // 0x141BB3330
    void* w58c_get_role_set(void* mgr, void* clubType) noexcept;                                         // 0x141BEDCD0
    void* w58c_role_assign_ctor(void* mem) noexcept;                                                     // 0x141DC7210
    void* w58c_role_ids_ctor(void* mem) noexcept;                                                        // 0x141DC73F0
    void  w58c_rep_u32_reserve(void* rep, i32 sz) noexcept;                                              // 0x1403D1C20
    void  w58c_club_send_create(void* mgr, void* creator, int zero, void* opts) noexcept;                // 0x141BE1290

    void* w58c_find_club(u64 clubId, u64 unk) noexcept;                                                  // 0x141926D20
    void  w58c_club_desc_ctor(void* dst, void* src) noexcept;                                            // 0x141DD8BF0
    void  w58c_club_desc_dtor(void* dst) noexcept;                                                       // 0x141DD97A0
    void  w58c_invite_vec_move(BnetInviteVec* dst, BnetInviteVec* src) noexcept;                         // 0x14191DBA0
    void  w58c_invite_vec_grow(BnetInviteVec* vec, u64 newCap) noexcept;                                 // 0x141933D10
    void* w58c_get_friend_mgr() noexcept;                                                                // 0x141BB3CF0
    void  w58c_get_friend_ids(void* mgr, void* outVec) noexcept;                                         // 0x141BF3430
    void* w58c_get_friend_name(const i32* id, u64 a, u64 b) noexcept;                                    // 0x1419398A0
    bool  w58c_match_filter(const char* filter, const char* name, u32 minLen, bool flag) noexcept;       // 0x141668D60
    void  w58c_make_member_key(u32* outKey, const void* memberId) noexcept;                              // 0x141BC28E0

    // Globals & vtables
    extern u8    g_w58c_back_ready;                                                                      // 0x143255430
    extern u8    g_w58c_client[8];                                                                       // 0x143255470
    extern void* g_w58c_empty_pb_str;                                                                    // 0x142CB1008
    extern u8    g_w58c_cvar_club_create[8];                                                             // 0x142BBFE88
    extern void* g_w58c_vt_fn_base;                                                                      // 0x142836AC0
    extern void* g_w58c_vt_rpc1;                                                                         // 0x142836A70
    extern void* g_w58c_vt_rpc2;                                                                         // 0x142836A80
    extern void* g_w58c_vt_notif;                                                                        // 0x142836AB0
    extern void* g_w58c_vt_reg;                                                                          // 0x14281FF20
    extern void* g_w58c_vt_disp_wrap;                                                                    // 0x14275F1A0
    extern void  w58c_cb_rpc1() noexcept;                                                                // 0x141C050B0
    extern void  w58c_cb_rpc2() noexcept;                                                                // 0x141C05270
    extern void  w58c_cb_reg1() noexcept;                                                                // 0x141C05C80
    extern void  w58c_cb_reg2() noexcept;                                                                // 0x141C05B00
    extern void  w58c_cb_d1_a() noexcept;                                                                // 0x141C04F30
    extern void  w58c_cb_d1_b() noexcept;                                                                // 0x141C04FA0
    extern void  w58c_cb_d2_a() noexcept;                                                                // 0x141C04E80
    extern void  w58c_cb_d2_b() noexcept;                                                                // 0x141C04FF0
    extern void  w58c_cb_notif() noexcept;                                                               // 0x141C051A0
}

static __forceinline void w58c_destroy_func(BnetFuncStorage* fn) noexcept {
    void* target = (reinterpret_cast<uintptr_t>(fn->vftableOrPtr) & 1u)
        ? reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(fn->vftableOrPtr) & ~uintptr_t(1))
        : fn;
    if (!target) return;
    auto** vtbl = *reinterpret_cast<void***>(target);
    reinterpret_cast<void(*)(void*, u32)>(vtbl[0])(target, 0);
    if (reinterpret_cast<uintptr_t>(fn->vftableOrPtr) & 1u)
        w58c_smem_free_tag(target, nullptr, 0xFFFFFFFAu);
}

static __forceinline void w58c_install_rpc_node(void* map, u64 id, BnetFuncStorage* fn, void* vt, const char* file, int line) noexcept {
    auto* node = static_cast<u64*>(w58c_smem_alloc_25(56, 25, file, w58c_fnv1a_tail(file), line, 0));
    node[0] = reinterpret_cast<u64>(vt);
    node[1] = id;
    node[2] = 1;
    void* src = (reinterpret_cast<uintptr_t>(fn->vftableOrPtr) & 1u)
        ? reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(fn->vftableOrPtr) & ~uintptr_t(1))
        : fn;
    if (src) {
        auto** vtbl = *reinterpret_cast<void***>(src);
        u64 sz = 0;
        reinterpret_cast<void(*)(void*, u64*)>(vtbl[2])(src, &sz);
        void* dst = (sz <= 40) ? &node[2] : w58c_smem_alloc_25(sz, 11, nullptr, 0, -6, 0);
        if (dst != &node[2]) node[2] = reinterpret_cast<u64>(dst) | 1u;
        reinterpret_cast<void(*)(void*, void*)>(vtbl[4])(src, dst);
    }
    auto** slot = static_cast<void**>(w58c_hm_get_rpc(map, &id));
    void* old = *slot;
    *slot = node;
    if (old) {
        auto** ovt = *reinterpret_cast<void***>(old);
        reinterpret_cast<void(*)(void*, u32)>(ovt[0])(old, 1);
    }
}

extern "C" {

// 0x141C03FC0 (1980B)
BnetFriendsObj* BnetAuroraFriendsConstruct(BnetFriendsObj* self, u8* client) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraDispatcher.h";
    self->table0 = {8, nullptr, 0, 1.0f, 0};
    self->table1 = {8, nullptr, 0, 1.0f, 0};
    self->table2 = {8, nullptr, 0, 1.0f, 0};

    BnetFuncStorage fn{};
    fn.vftableOrPtr = &g_w58c_vt_fn_base;
    fn.fn = reinterpret_cast<void*>(&w58c_cb_rpc1);
    fn.selfB = self;
    w58c_install_rpc_node(client + 32, 0xA3DDB1BD00000001ULL, &fn, &g_w58c_vt_rpc1, kFile, 319);
    w58c_destroy_func(&fn);

    fn.vftableOrPtr = &g_w58c_vt_reg;
    fn.fn = reinterpret_cast<void*>(&w58c_cb_reg1);
    fn.selfB = self;
    w58c_disp_reg_1(client, 0xA3DDB1BD00000002ULL, &fn);
    w58c_destroy_func(&fn);

    fn.vftableOrPtr = &g_w58c_vt_reg;
    fn.fn = reinterpret_cast<void*>(&w58c_cb_reg2);
    fn.selfB = self;
    w58c_disp_reg_1(client, 0xA3DDB1BD00000003ULL, &fn);
    w58c_destroy_func(&fn);

    fn.vftableOrPtr = &g_w58c_vt_fn_base;
    fn.fn = reinterpret_cast<void*>(&w58c_cb_rpc2);
    fn.selfB = self;
    w58c_install_rpc_node(client + 32, 0xA3DDB1BD00000009ULL, &fn, &g_w58c_vt_rpc2, kFile, 319);
    w58c_destroy_func(&fn);

    auto regSmall = [&](void (*regFn)(void*, u64, void*), u64 id, void (*cb)()) {
        BnetFuncStorage st{reinterpret_cast<void*>(1), nullptr, nullptr, nullptr};
        auto* p = static_cast<BnetFuncStorage*>(w58c_func_alloc(&st, 32, 8, true));
        if (p) {
            p->vftableOrPtr = &g_w58c_vt_disp_wrap;
            p->fn = reinterpret_cast<void*>(cb);
            p->selfB = self;
        }
        regFn(client, id, &st);
        w58c_destroy_func(&st);
    };
    regSmall(w58c_disp_reg_2, 0x6F259A1380000003ULL, w58c_cb_d1_a);
    regSmall(w58c_disp_reg_2, 0x6F259A1380000004ULL, w58c_cb_d1_b);
    regSmall(w58c_disp_reg_3, 0x6F259A1380000001ULL, w58c_cb_d2_a);
    regSmall(w58c_disp_reg_3, 0x6F259A1380000002ULL, w58c_cb_d2_b);

    BnetFuncStorage nfn{reinterpret_cast<void*>(1), nullptr, nullptr, nullptr};
    auto* np = static_cast<BnetFuncStorage*>(w58c_func_alloc(&nfn, 32, 8, true));
    if (np) {
        np->vftableOrPtr = &g_w58c_vt_disp_wrap;
        np->fn = reinterpret_cast<void*>(&w58c_cb_notif);
        np->selfB = self;
    }
    u64 nid = 0x6F259A1380000007ULL;
    auto* node = static_cast<u64*>(w58c_smem_alloc_25(56, 25, kFile, w58c_fnv1a_tail(kFile), 295, 0));
    node[0] = reinterpret_cast<u64>(&g_w58c_vt_notif);
    node[1] = nid;
    node[2] = 1;
    void* src = (reinterpret_cast<uintptr_t>(nfn.vftableOrPtr) & 1u)
        ? reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(nfn.vftableOrPtr) & ~uintptr_t(1))
        : &nfn;
    if (src) {
        auto** vtbl = *reinterpret_cast<void***>(src);
        u64 sz = 0;
        reinterpret_cast<void(*)(void*, u64*)>(vtbl[2])(src, &sz);
        void* dst = w58c_func_alloc(&node[2], sz, 8, true);
        reinterpret_cast<void(*)(void*, void*)>(vtbl[4])(src, dst);
    }
    auto** slot = static_cast<void**>(w58c_hm_get_notif(client, &nid));
    void* old = *slot;
    *slot = node;
    if (old) {
        auto** ovt = *reinterpret_cast<void***>(old);
        reinterpret_cast<void(*)(void*, u32)>(ovt[0])(old, 1);
    }
    w58c_destroy_func(&nfn);
    return self;
}

// 0x141C1A5A0 (2287B)
void BnetAuroraBackInterfaceReset(BnetBackServices* svc) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraBackInterface.cpp";
    g_w58c_back_ready = 0;
    w58c_clear_all_handlers(g_w58c_client);

    auto drop = [](void*& slot, void (*dtor)(void*), size_t sz) {
        void* old = slot;
        slot = nullptr;
        if (old) { dtor(old); w58c_smem_free_sized(old, sz); }
    };
    auto dropNode = [](void*& slot, void (*freeFn)(void*)) {
        void* old = slot;
        slot = nullptr;
        if (old) freeFn(&slot);
    };

    drop(svc->clubs, w58c_clubs_dtor, 240);
    dropNode(svc->friends, w58c_friends_free_nodes);
    drop(svc->dispatcher, w58c_disp_dtor, 168);
    dropNode(svc->notifications, w58c_notif_free_nodes);
    drop(svc->service4, w58c_svc4_dtor, 64);
    dropNode(svc->strings, w58c_str_free_nodes);
    drop(svc->service7, w58c_svc7_dtor, 64);
    dropNode(svc->reports, w58c_rpt_free_nodes);
    drop(svc->service9, w58c_svc9_dtor, 136);
    drop(svc->service6, w58c_svc6_dtor, 72);

    const u32 h = w58c_fnv1a_tail(kFile);
    auto replace = [&](void*& slot, size_t sz, int line, void* (*ctor)(void*, void*), void (*dtor)(void*)) {
        void* old = slot;
        slot = ctor(w58c_smem_alloc_25(sz, 25, kFile, h, line, 0), g_w58c_client);
        if (old) { dtor(old); w58c_smem_free_sized(old, sz); }
    };
    replace(svc->clubs, 240, 132, w58c_clubs_ctor, w58c_clubs_dtor);
    {
        void* old = svc->friends;
        svc->friends = BnetAuroraFriendsConstruct(static_cast<BnetFriendsObj*>(w58c_smem_alloc_25(120, 25, kFile, h, 133, 0)), g_w58c_client);
        if (old) { w58c_friends_free_nodes(&old); w58c_friends_dtor(old); w58c_smem_free_sized(old, 120); }
    }
    replace(svc->dispatcher, 168, 134, w58c_disp_ctor, w58c_disp_dtor);
    {
        void* old = svc->notifications;
        svc->notifications = w58c_notif_ctor(w58c_smem_alloc_25(32, 25, kFile, h, 135, 0), g_w58c_client);
        if (old) { w58c_notif_free_nodes(&old); w58c_smem_free_sized(old, 32); }
    }
    replace(svc->service4, 64, 136, w58c_svc4_ctor, w58c_svc4_dtor);
    {
        void* old = svc->strings;
        svc->strings = w58c_str_ctor(w58c_smem_alloc_25(32, 25, kFile, h, 137, 0), g_w58c_client);
        if (old) { w58c_str_free_nodes(&old); w58c_smem_free_sized(old, 32); }
    }
    replace(svc->service7, 64, 138, w58c_svc7_ctor, w58c_svc7_dtor);
    {
        void* old = svc->reports;
        svc->reports = w58c_rpt_ctor(w58c_smem_alloc_25(32, 25, kFile, h, 139, 0), g_w58c_client);
        if (old) { w58c_rpt_free_nodes(&old); w58c_smem_free_sized(old, 32); }
    }
    {
        void* old = svc->service9;
        svc->service9 = w58c_svc9_ctor(w58c_smem_alloc_25(136, 25, kFile, h, 140, 0));
        if (old) { w58c_svc9_dtor(old); w58c_smem_free_sized(old, 136); }
    }
    {
        void* old = svc->service6;
        svc->service6 = w58c_svc6_ctor(w58c_smem_alloc_25(72, 25, kFile, h, 141, 0));
        if (old) { w58c_svc6_dtor(old); w58c_smem_free_sized(old, 72); }
    }
}

// 0x14192A600 (2503B)
u8 BnetClubCreateCommunity(int a1, int a2, const BnetClubOptStr* shortName, int a4, u8 skipCheck, int avatarId) noexcept {
    static const char kMidFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_member_id.pb.h";
    static const char kCoreFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_core.pb.h";
    static const char kStrmFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_stream.pb.h";

    if (!w58c_cvar_enabled(g_w58c_cvar_club_create) || skipCheck || !w58c_clubs_ready())
        return 1;

    BnetPbMemberIdMsg memberId{};
    w58c_member_id_ctor(&memberId);
    memberId.hasBits |= 1u;
    if (!memberId.accId) {
        void* raw = w58c_smem_alloc(32, 11, kMidFile, w58c_fnv1a_tail(kMidFile), 167);
        memberId.accId = raw ? static_cast<BnetPbAccIdMsg*>(w58c_acc_id_ctor(raw)) : nullptr;
    }
    if (!w58c_check_acc_id(w58c_get_auth_state(), memberId.accId)) {
        w58c_member_id_dtor(&memberId);
        return 1;
    }

    char outBuf1[1024]{}, outBuf2[1024]{}, outBuf3[1024]{};
    BnetSmallStr outName{outBuf1, 0, 0x80000000000003FFULL, {}};
    BnetSmallStr outDesc{outBuf2, 0, 0x80000000000003FFULL, {}};
    BnetSmallStr outShort{outBuf3, 0, 0x80000000000003FFULL, {}};

    int err = w58c_validate_club_text(a1, 0, reinterpret_cast<const void*>(static_cast<uintptr_t>(a2)), &outName, 0);
    if (!err) err = w58c_validate_club_text(a1, 0, reinterpret_cast<const void*>(static_cast<uintptr_t>(a4)), &outDesc, 2);
    if (!err) {
        BnetSmallStr tmp{nullptr, 0, 0x800000000000000FULL, {}};
        tmp.ptr = tmp.sso;
        if (shortName->hasVal) {
            w58c_str_reserve(&tmp, shortName->len);
            if (shortName->len) w58c_memcpy(tmp.ptr, shortName->ptr, shortName->len);
            tmp.ptr[shortName->len] = '\0';
            tmp.len = shortName->len;
        }
        err = w58c_validate_club_text(a1, 0, &tmp, &outShort, 1);
        if (static_cast<std::int64_t>(tmp.capBits) >= 0) w58c_smem_free_tag(tmp.ptr, ".D", 0xFFFFFFFAu);
    }

    u8 ret = 1;
    if (err) {
        ret = (err == 7) ? 12 : 1;
    } else {
        BnetPbCreateOptsMsg opts{};
        w58c_create_opts_ctor(&opts);
        auto ensureStr = [&](BnetSmallStr*& slot, int line) -> BnetSmallStr* {
            if (slot == g_w58c_empty_pb_str) {
                auto* s = static_cast<BnetSmallStr*>(w58c_smem_alloc(40, 11, kCoreFile, w58c_fnv1a_tail(kCoreFile), line));
                if (s) { s->len = 0; s->ptr = s->sso; s->capBits = 0x800000000000000FULL; s->sso[0] = '\0'; }
                slot = s;
            }
            return slot;
        };
        opts.hasBits |= 0x0Du;
        w58c_str_assign(ensureStr(opts.name, 2356), outName.ptr, outName.len);
        w58c_str_assign(ensureStr(opts.desc, 2432), outDesc.ptr, outDesc.len);
        if (outShort.len) {
            opts.hasBits |= 0x40u;
            w58c_str_assign(ensureStr(opts.shortName, 2582), outShort.ptr, std::strlen(outShort.ptr));
        }
        if (!opts.clubType) {
            opts.clubType = static_cast<BnetPbClubTypeMsg*>(
                w58c_club_type_ctor(w58c_smem_alloc(40, 11, kCoreFile, w58c_fnv1a_tail(kCoreFile), 2282)));
        }
        if (avatarId) {
            opts.hasBits |= 0x10u;
            if (!opts.avatar) {
                opts.avatar = static_cast<BnetPbAvatarAttrMsg*>(
                    w58c_club_attr_ctor(w58c_smem_alloc(32, 11, kCoreFile, w58c_fnv1a_tail(kCoreFile), 2505)));
            }
            opts.avatar->hasBits |= 1u;
            opts.avatar->avatarId = avatarId;
        }
        opts.clubType->hasBits |= 3u;
        opts.clubType->uniqueId = 16974;
        w58c_str_assign(ensureStr(opts.clubType->name, 2213), "group", 5);
        auto* strm = static_cast<BnetPbStreamOptMsg*>(w58c_add_stream_opt(&opts));
        strm->hasBits |= 2u;
        w58c_pb_str_set_cstr(&strm->name, w58c_loc_str("COMMUNITIES_DEFAULT_CHANNEL_NAME"));

        auto* mgr = static_cast<BnetClubMgrHdr*>(w58c_get_club_mgr());
        auto* roles = static_cast<BnetPbRoleSetMsg*>(w58c_get_role_set(mgr->roleCtx, opts.clubType));
        if (roles) {
            if (!opts.roleAssign) {
                opts.roleAssign = static_cast<BnetPbRoleAssignMsg*>(
                    w58c_role_assign_ctor(w58c_smem_alloc(80, 11, kCoreFile, w58c_fnv1a_tail(kCoreFile), 2688)));
            }
            for (i32 i = 0; i < roles->count; ++i) {
                opts.roleAssign->hasBits |= 8u;
                if (!opts.roleAssign->roleIds) {
                    opts.roleAssign->roleIds = static_cast<BnetPbRoleIdsMsg*>(
                        w58c_role_ids_ctor(w58c_smem_alloc(48, 11, kStrmFile, w58c_fnv1a_tail(kStrmFile), 2384)));
                }
                BnetPbRoleIdsMsg* ids = opts.roleAssign->roleIds;
                if (ids->size == ids->cap) w58c_rep_u32_reserve(&ids->data, ids->cap + 1);
                ids->data[ids->size++] = roles->roles[i]->roleId;
            }
            w58c_club_send_create(w58c_get_club_mgr(), &memberId, 0, &opts);
            ret = 0;
        }
        w58c_create_opts_dtor(&opts);
    }

    if (static_cast<std::int64_t>(outShort.capBits) >= 0) w58c_smem_free_tag(outShort.ptr, ".D", 0xFFFFFFFAu);
    if (static_cast<std::int64_t>(outDesc.capBits) >= 0) w58c_smem_free_tag(outDesc.ptr, ".D", 0xFFFFFFFAu);
    if (static_cast<std::int64_t>(outName.capBits) >= 0) w58c_smem_free_tag(outName.ptr, ".D", 0xFFFFFFFAu);
    w58c_member_id_dtor(&memberId);
    return ret;
}

// 0x141927680 (1563B)
BnetInviteVec* BnetClubListInviteCandidates(
    u64 a1,
    BnetInviteVec* outVec,
    BnetClubOptStr* filter,
    BnetOptU32* maxCount,
    BnetOptU32* flags,
    BnetOptBool* exactMatch,
    u64 clubId) noexcept
{
    static const char kMidFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_member_id.pb.h";
    BnetInviteVec list{};
    auto* club = static_cast<BnetClubRecord*>(w58c_find_club(a1, clubId));
    if (club) {
        BnetClubDescHdr desc{};
        w58c_club_desc_ctor(&desc, club->descData);
        if (desc.magic != 5730135u) {
            struct { i32* data; u64 count; std::int64_t capBits; } ids{};
            w58c_get_friend_ids(w58c_get_friend_mgr(), &ids);
            for (u64 i = 0; i < ids.count; ++i) {
                auto* fname = static_cast<BnetSmallStr*>(w58c_get_friend_name(&ids.data[i], 0, 0));
                if (filter->hasVal) {
                    bool ex = exactMatch->hasVal && exactMatch->val;
                    u32 fl = flags->hasVal ? flags->val : 0u;
                    if (!w58c_match_filter(filter->ptr, fname->ptr, fl, ex)) continue;
                }
                u64 cap = list.capBits & 0x7FFFFFFFFFFFFFFFULL;
                if (list.count == cap) w58c_invite_vec_grow(&list, cap + 1);
                BnetInviteCandidate* item = &list.data[list.count++];
                item->memberId = 0;
                item->name.len = 0;
                item->name.capBits = 0x800000000000000FULL;
                item->name.ptr = item->name.sso;
                item->name.sso[0] = '\0';
                item->role = 0;

                BnetPbMemberIdMsg mid{};
                w58c_member_id_ctor(&mid);
                mid.hasBits |= 1u;
                if (!mid.accId) {
                    void* raw = w58c_smem_alloc(32, 11, kMidFile, w58c_fnv1a_tail(kMidFile), 167);
                    mid.accId = raw ? static_cast<BnetPbAccIdMsg*>(w58c_acc_id_ctor(raw)) : nullptr;
                }
                mid.accId->hasBits |= 1u;
                mid.accId->accountId = ids.data[i];
                u32 key = 0;
                w58c_make_member_key(&key, &mid);
                item->memberId = key;
                w58c_str_assign(&item->name, fname->ptr, fname->len);
                item->role = 4;

                bool foundMember = false;
                if (club->memberBuckets) {
                    u64 mask = club->memberBucketsN - 1;
                    for (BnetClubMemberNode* n = club->memberBuckets[w58c_hash_u32(&key) & mask]; n; n = n->next) {
                        if (n->key == key) { foundMember = true; break; }
                    }
                }
                if (foundMember) {
                    item->status = 2;
                } else {
                    bool invited = false;
                    for (u64 bi = 0; bi < club->inviteBucketsN && !invited; ++bi) {
                        for (BnetClubInviteNode* n = club->inviteBuckets[bi]; n; n = n->next) {
                            if (n->key == key) { invited = true; break; }
                        }
                    }
                    item->status = invited ? 1 : 0;
                }
                w58c_member_id_dtor(&mid);
                if (maxCount->hasVal && list.count >= maxCount->val) break;
            }
            if (ids.capBits >= 0) w58c_smem_free_tag(ids.data, ".I", 0xFFFFFFFAu);
        }
        w58c_club_desc_dtor(&desc);
    }

    w58c_invite_vec_move(outVec, &list);
    for (u64 i = 0; i < list.count; ++i) {
        if (static_cast<std::int64_t>(list.data[i].name.capBits) >= 0)
            w58c_smem_free_tag(list.data[i].name.ptr, ".D", 0xFFFFFFFAu);
    }
    if (static_cast<std::int64_t>(list.capBits) >= 0)
        w58c_smem_free_tag(list.data, ".?AUClubInvitationCandidateInfo@@", 0xFFFFFFFAu);
    if (filter->hasVal && static_cast<std::int64_t>(filter->capBits) >= 0)
        w58c_smem_free_tag(filter->ptr, ".D", 0xFFFFFFFAu);
    filter->hasVal = false;
    maxCount->hasVal = false;
    flags->hasVal = false;
    exactMatch->hasVal = false;
    return outVec;
}

} // extern "C"
} // namespace wow
