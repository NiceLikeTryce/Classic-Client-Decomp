#include "wow/bnet.h"
#include "wow/types.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct PbSmallStr {
    char* data;
    u64 size;
    u64 cap;
    char inlineBuf[16];
};

struct W95pClubView;
struct W96cLogKv {
    const char* key;
    const void* value;
};
struct W96cNetConn;
struct W96aSmallStr {
    char* data;
    u64 size;
    u64 cap;
    char inlineBuf[16];
};
struct W94mEnvProg;
struct AuroraLogKv {
    const char* key;
    const void* value;
};
struct AuroraStatusMsg {
    u8 opaque[0x30];
};
struct AuroraNetConnBuf;
struct BnetDescPtrVec {
    void** items;
    u64 count;
    u64 cap;
};

struct SmallFuncStorage {
    u64 storage;
    u64 pad08[4];
};

struct AuthOutboundCb {
    void** vtable;
    u64 slotA;
    u64 pad10[4];
    u64 slotB;
    u64 pad38[4];
};

struct RpcHeaderBuf {
    u8 opaque[0x40];
};

struct BnetLogStreamBuf {
    u8 opaque[0x140];
};

struct PbKvMessage {
    u8 pad00[0x30];
    u32 hasBits;
    u32 pad34;
    PbSmallStr* key;
    PbSmallStr* value;
};

struct PbRepeatedKvField {
    PbKvMessage** items;
    i32 curSize;
    i32 totalSize;
    i32 capacity;
    i32 pad14;
};

struct NotifBucketNode {
    NotifBucketNode* next;
    u32 eventId;
    u32 pad0C;
    u8 payload[0x78];
    u64 handlerSlot;
};

struct NotifMap {
    u64 bucketCount;
    NotifBucketNode** buckets;
};

struct RpcMethodCallCtx {
    u8 pad00[0x08];
    u32 methodId;
    u32 pad0C;
    void* service;
};

struct DescBuilderState {
    u8 pad00[0x08];
    u8* fileDesc;
    u8 pad10[0x08];
    u8 symbolTable[0x60];
};

struct DescStrView {
    const char* data;
    u64 size;
};

static constexpr const char kAuthCbFile[] =
    "Battle.net.aurora/src/low/protobuf_api/outbound/authentication_service_outbound_cb.cpp";
static constexpr const char kClubInvitePbFile[] =
    "Battle.net.aurora/include/bgs/low/pb/client/club_invitation.pb.h";
static constexpr const char kRpcConnFile[] =
    "Battle.net.aurora/src/low/rpc/rpc_connection.cpp";
static constexpr const char kBgsLowFile[] =
    "Battle.net.aurora/src/low/core/bgs_low.cpp";
static constexpr const char kRepFieldFile[] =
    "Build-Packages/protobuf_blz/2.6.1.2/include/google/protobuf/repeated_field.h";
static constexpr const char kNotifFile[] =
    "WoW/Source/WowBattleNet/AuroraNotifications.cpp";
static constexpr const char kDescriptorFile[] =
    "Build-Packages/protobuf_blz/2.6.1.2/src/google/protobuf/descriptor.cc";
static constexpr const char kNetConnFile[] =
    "Battle.net.aurora/src/low/network/network_connection.cpp";
static constexpr const char kFreeTag[] = "BnetAurora";
static constexpr u64 kInlineCapFlag = 0x800000000000000FULL;
static constexpr u64 kStaticBit = 0x8000000000000000ULL;

static u32 fnv1a_32(const char* s) noexcept {
    u32 hash = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return hash;
}

static u64 fmix64(u64 k) noexcept {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

static PbSmallStr* g_pbEmptyDefaultString = nullptr; // 0x142CB1008
static void* g_authCbVtable = nullptr; // 0x1428A0C38
static void* g_authRespVtable = nullptr; // 0x1428A0C48
static void* g_clubInviteTag = nullptr; // 0x142BBFE98
static void* g_bgsNotifLogSink = nullptr; // 0x1432553B0
static void* g_rpcLogSinkA = nullptr; // 0x14329D878
static i32 g_rpcLogInitFlagA = 0; // 0x14329D888
static void* g_rpcLogSinkB = nullptr; // 0x14329D880
static i32 g_rpcLogInitFlagB = 0; // 0x14329D88C
static u32 g_bgsLogTlsIndex = 0; // 0x142CBB0E0
static void* g_bgsLogSink = nullptr; // 0x14329BE08
static i32 g_bgsLogInitFlag = 0; // 0x14329BE18
static u32 g_clubNameHash = 0; // 0x1428BC93C

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern int MemCmpBytes(const void* a, const void* b, u64 len); // 0x140500C70
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern void pb_rep_reserve_1403cdfb0(void* rep); // 0x1403CEBB0
extern void* tel_metric_kv_ctor_1403b6a70(void* raw); // 0x1403B7670
extern void w92b_handle_fn_copy_140372570(void* out, void* src); // 0x140372570
extern void w95n_gu_cb_ctor_141eb2920(void* mem, void* src); // 0x141EB2920
extern u32 w95n_gu_send_141ee22d0(void* svc, void* cb); // 0x141EE22D0
extern void w95n_gu_hdr_init_141e6e230(void* h); // 0x141E6E230
extern void w95n_gu_hdr_dtor_141e6e6b0(void* h); // 0x141E6E6B0
extern void w95n_gu_prep_141f50d60(u32 tok, void* vtbl, u64 a4, void* hdr); // 0x141F50D60
extern void w95n_gu_hdr_bind_141f50ef0(i32 svcId, void* hdr, void* ctx); // 0x141F50EF0
extern const W95pClubView* w95n_cl_cur_141926d20(void* ctx, void* club_id); // 0x141926D20
extern std::uint8_t w95n_cl_ok_1409946f0(const void* tag); // 0x1409946F0
extern void* w95n_cl_svc_141bb3330(); // 0x141BB3330
extern void w95n_cl_wrap_141bd97c0(void* svc, void* out, std::uint64_t id); // 0x141BD97C0
extern void club_invite_init_141de92f0(void* msg); // 0x141DE92F0
extern void club_invite_dtor_141de9720(void* msg); // 0x141DE9720
extern void* aurora_get_club_member_info_141bc5f00(const void* id_ptr); // 0x141BC6B00
extern void* club_get_invite_cache_141934b30(); // 0x141934B30
extern bool club_invite_exists_14193f260(void* cache, const u32* id); // 0x14193F260
extern void* club_id_ctor_141d8fdc0(void* mem); // 0x141D909C0
extern void club_id_copy_141d8ffa0(void* dst, const void* src); // 0x141D90BA0
struct W95pInviteExt;
extern W95pInviteExt* w95p_ci_ext_init_141de9030(void* mem); // 0x141DE9030
extern void* club_make_role_req_1419398a0(const u32* id, u8 flag, u32 zero); // 0x1419398A0
extern void club_send_invite_rpc_141be3320(void* svc, void* memberInfo, const void* inviteId, void* msg, void* roleReq, const void* viewTail); // 0x141BE3320
extern u8 w95n_cl_ret_141099780(u8 a, u8 b, u8 c); // 0x141099780
extern std::int32_t aurora_log_level_1403a9e90(void* sink); // 0x1403AAA90
extern std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t mgr); // 0x141F78DE0
extern void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t lvl, const char* file, std::int32_t line); // 0x141F78380
extern void aurora_fs_log_end_141f77960(void* buf); // 0x141F78560
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
extern void* w96c_log_kv_hdr2_141e4ddd0(void* os, const W96cLogKv* kv); // 0x141E4DDD0
extern void* aurora_fs_log_kv_141e4d630(void* os, const void* kv); // 0x141E4E230
extern void* aurora_log_kv_i32_141e4d7a0(void* msg, const void* kv); // 0x141E4E3A0
extern void* w96c_log_kv_u32_141e4dd00(void* os, const W96cLogKv* kv); // 0x141E4DD00
extern void* w96h_bgs_conn_mgr_141f34cd0(); // 0x141F358D0
extern void* w96h_bgs_log_sink_141e4f9e0(u32 id); // 0x141E505E0
extern bool bgs_service_dispatch_141e50c60(void* svc, const void* req); // 0x141E50C60
extern bool bgs_fallback_dispatch_141ee2070(void* sub, const void* req); // 0x141EE2070
extern void bgs_status_init_141f213a0(void* out); // 0x141F213A0
extern AuroraStatusMsg* aurora_make_status_141ee0c70(AuroraStatusMsg* out, std::uint32_t code); // 0x141EE1870
extern bool aurora_log_enabled_141c5ab10(void* sink, std::int32_t a, std::int32_t b); // 0x141C5B710
extern void aurora_log_kv_start_141c48630(void* buf, void* sink, std::int32_t a, std::int32_t b, const char* file, std::int32_t line, std::int32_t c); // 0x141C49230
extern void aurora_log_kv_flush_141c5a6f0(void* buf); // 0x141C5B2F0
extern void* aurora_log_append_u32_140a035b0(void* dst, const AuroraLogKv* kv); // 0x140A041B0
extern void* aurora_log_append_i32_141bb0cd0(void* dst, const AuroraLogKv* kv); // 0x141BB18D0
extern void* w97a_rpc_log_sink_141f2fdd0(std::int32_t id); // 0x141F2FDD0
extern void w97e_os_write_u32_141baba40(void* os, std::uint32_t val); // 0x141BAC640
extern void* w96d_file_opts_ctor_142235fd0(void* mem); // 0x142235FD0
extern void ReserveDescGroupVec(BnetDescPtrVec* vec, std::size_t minCap); // 0x14220E120
extern void w94m_env_copy_1403cf8a0(W94mEnvProg* msg, void* out); // 0x1403CF8A0
extern u8 w96a_prof_parse_1403cf5f0(void*, const W96aSmallStr*); // 0x1403CF5F0
extern void desc_symtab_insert_14220cc10(void* symtab, const void* entry); // 0x14220CC10
extern void* aurora_log_sink_141e4fa70(void* zero); // 0x141E50670
extern u8 w96c_net_dl_cert_141f6aa50(W96cNetConn* conn, u32 code); // 0x141F6AA50
extern void aurora_net_on_err_141f67c20(AuroraNetConnBuf* conn, std::uint32_t err); // 0x141F68820
extern void _Init_thread_header(i32* flag); // 0x1404FEC3C
extern void _Init_thread_footer(i32* flag); // 0x1404FEBDC
extern void w96c_log_init_140b85d70(void* obj, const void* name, i32 flag); // 0x140B85D70
extern int atexit(void (*fn)()); // 0x1404FE934

static void destroy_small_func(u64* slot) noexcept {
    u64* target = ((*slot & 1u) != 0) ? reinterpret_cast<u64*>(*slot & ~1ULL) : slot;
    if (target != nullptr) {
        using DtorFn = void (*)(void*, i32);
        reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(target))[0])(target, 0);
        if ((*slot & 1u) != 0) {
            w57a_SMemFree(reinterpret_cast<void*>(*slot & ~1ULL), nullptr, -6);
        }
    }
    *slot = 1;
}

static void move_small_func(u64* dstSlot, u64* srcSlot) noexcept {
    *dstSlot = 1;
    u64* src = ((*srcSlot & 1u) != 0) ? reinterpret_cast<u64*>(*srcSlot & ~1ULL) : srcSlot;
    if (src == nullptr) {
        return;
    }
    u64 info[3]{};
    using InfoFn = void (*)(void*, void*);
    reinterpret_cast<InfoFn>((*reinterpret_cast<void***>(src))[2])(src, info);
    u64* target = dstSlot;
    if (info[2] == 0 || info[0] > 0x28 || info[1] > 8) {
        target = static_cast<u64*>(w57a_AllocTagged(info[0], 0x0Bu, nullptr, 0, -6, 0));
        if (target != dstSlot) {
            *dstSlot = reinterpret_cast<u64>(target) | 1ULL;
        }
    }
    using MoveFn = void (*)(void*, void*);
    reinterpret_cast<MoveFn>((*reinterpret_cast<void***>(src))[4])(src, target);
}

static PbSmallStr* ensure_mutable_pb_str(PbSmallStr** slot, i32 line) noexcept {
    if (*slot == g_pbEmptyDefaultString) {
        auto* str = static_cast<PbSmallStr*>(
            blz_alloc_tagged_14020a0e0(0x28, 0x0B, kRepFieldFile, fnv1a_32(kRepFieldFile), line));
        if (str != nullptr) {
            str->size = 0;
            str->data = str->inlineBuf;
            str->cap = kInlineCapFlag;
            str->inlineBuf[0] = '\0';
        }
        *slot = str;
    }
    return *slot;
}

static void populate_kv_range(PbRepeatedKvField* rep, const char* const* begin, const char* const* end) {
    for (const char* const* it = begin; it + 1 < end; it += 2) {
        PbKvMessage* kv = nullptr;
        if (rep->curSize < rep->totalSize) {
            kv = rep->items[rep->curSize++];
        } else {
            if (rep->totalSize == rep->capacity) {
                pb_rep_reserve_1403cdfb0(rep);
            }
            void* mem = blz_alloc_tagged_14020a0e0(0x48, 0x0B, kRepFieldFile, fnv1a_32(kRepFieldFile), 0x16C);
            kv = mem ? static_cast<PbKvMessage*>(tel_metric_kv_ctor_1403b6a70(mem)) : nullptr;
            rep->items[rep->curSize++] = kv;
            ++rep->totalSize;
        }
        kv->hasBits |= 1u;
        PbSmallStr* k = ensure_mutable_pb_str(&kv->key, 0x29A);
        tact_str_assign_140200320(k, it[0], std::strlen(it[0]));
        kv->hasBits |= 2u;
        PbSmallStr* v = ensure_mutable_pb_str(&kv->value, 0x2E6);
        tact_str_assign_140200320(v, it[1], std::strlen(it[1]));
    }
}

// 0x141EB37FC (821B) - Battle.net.aurora/src/low/protobuf_api/outbound/authentication_service_outbound_cb.cpp
void bnet_auth_send_outbound_cb_141eb37fc(void* svc, void* reqFn, i32 svcId, void* ctx, u64 userTag) {
    auto* cb = static_cast<AuthOutboundCb*>(
        blz_alloc_tagged_14020a0e0(0x58, 0x0B, kAuthCbFile, fnv1a_32(kAuthCbFile), 0xB5));
    if (cb != nullptr) {
        u64 tmpA = 1;
        u64 movedA = 1;
        w92b_handle_fn_copy_140372570(&tmpA, reqFn);
        if ((tmpA & ~1ULL) != 0) {
            void* heapCopy = w57a_AllocTagged(0x30, 0x0Bu, nullptr, 0, -6, 0);
            if (heapCopy != nullptr) {
                movedA = reinterpret_cast<u64>(heapCopy) | 1ULL;
                w95n_gu_cb_ctor_141eb2920(heapCopy, &tmpA);
            }
        }
        destroy_small_func(&tmpA);

        u64 tmpB = 1;
        cb->vtable = static_cast<void**>(g_authCbVtable);
        move_small_func(&cb->slotA, &movedA);
        move_small_func(&cb->slotB, &tmpB);
        destroy_small_func(&tmpB);
        destroy_small_func(&movedA);
    }

    const u32 tok = w95n_gu_send_141ee22d0(svc, cb);
    RpcHeaderBuf hdr{};
    w95n_gu_hdr_init_141e6e230(&hdr);
    w95n_gu_prep_141f50d60(tok, g_authRespVtable, userTag, &hdr);
    w95n_gu_hdr_bind_141f50ef0(svcId, &hdr, ctx);
    w95n_gu_hdr_dtor_141e6e6b0(&hdr);
}

// 0x14192FD60 (651B) - Battle.net.aurora/include/bgs/low/pb/client/club_invitation.pb.h
u8 bnet_club_send_invitation_14192fd60(void* ctx, void* clubId, u32 inviteId) {
    struct ClubViewLayout {
        u8 pad00[0x20];
        const DescStrView* nameView;
        u32 nameHash;
        u8 pad2C[0x1C];
        u8 tail[1];
    };
    struct MemberRoleLayout {
        u8 pad00[0x18];
        u32 roleId;
    };
    struct MemberInfoLayout {
        u8 pad00[0x18];
        const MemberRoleLayout* role;
    };
    struct InviteOptLayout {
        u8 pad00[0x10];
        u32 hasBits;
        u8 pad14[0x0C];
        u32 mode;
    };
    struct InviteMsgLayout {
        u8 pad00[0x10];
        u32 hasBits;
        u32 pad14;
        void* clubIdPtr;
        InviteOptLayout* optsPtr;
    };
    const auto* view = w95n_cl_cur_141926d20(ctx, clubId);
    u8 errCode = 3;
    if (view != nullptr) {
        const auto* vlay = reinterpret_cast<const ClubViewLayout*>(view);
        if (vlay->nameHash == g_clubNameHash && vlay->nameView->size == 5 &&
            MemCmpBytes(vlay->nameView->data, "GUILD", 5) == 0) {
            errCode = 0;
        }
        if (w95n_cl_ok_1409946f0(g_clubInviteTag) != 0 && errCode == 0) {
            void* svc = w95n_cl_svc_141bb3330();
            u32 outToken = 0;
            w95n_cl_wrap_141bd97c0(svc, &outToken, reinterpret_cast<u64>(clubId));

            InviteMsgLayout inviteMsg{};
            club_invite_init_141de92f0(&inviteMsg);
            auto* member = static_cast<MemberInfoLayout*>(aurora_get_club_member_info_141bc5f00(&inviteId));
            void* cache = club_get_invite_cache_141934b30();
            const u32 roleId = member->role->roleId;
            if (!club_invite_exists_14193f260(cache, &roleId)) {
                club_invite_dtor_141de9720(&inviteMsg);
            } else {
                inviteMsg.hasBits |= 3u;
                if (inviteMsg.clubIdPtr == nullptr) {
                    void* mem = blz_alloc_tagged_14020a0e0(0x28, 0x0B, kClubInvitePbFile, fnv1a_32(kClubInvitePbFile), 0x41C);
                    inviteMsg.clubIdPtr = mem ? club_id_ctor_141d8fdc0(mem) : nullptr;
                }
                club_id_copy_141d8ffa0(inviteMsg.clubIdPtr, member);

                if (inviteMsg.optsPtr == nullptr) {
                    void* mem = blz_alloc_tagged_14020a0e0(0x28, 0x0B, kClubInvitePbFile, fnv1a_32(kClubInvitePbFile), 0x445);
                    if (mem != nullptr) w95p_ci_ext_init_141de9030(mem);
                    inviteMsg.optsPtr = static_cast<InviteOptLayout*>(mem);
                }
                inviteMsg.optsPtr->hasBits |= 1u;
                inviteMsg.optsPtr->mode = 4u;

                void* roleReq = club_make_role_req_1419398a0(&roleId, 1, 0);
                void* memberInfo = aurora_get_club_member_info_141bc5f00(&outToken);
                club_send_invite_rpc_141be3320(w95n_cl_svc_141bb3330(), memberInfo, clubId, &inviteMsg, roleReq, vlay->tail);
                club_invite_dtor_141de9720(&inviteMsg);
                return w95n_cl_ret_141099780(0x12, 1, errCode);
            }
        }
    } else {
        errCode = 0;
    }
    return w95n_cl_ret_141099780(0x12, 1, errCode);
}

// 0x141F3270F (633B) - Battle.net.aurora/src/low/rpc/rpc_connection.cpp
i32 rpc_connection_log_timeout_141f3270f() {
    if (g_rpcLogInitFlagA == 0) {
        _Init_thread_header(&g_rpcLogInitFlagA);
        if (g_rpcLogInitFlagA == -1) {
            w96c_log_init_140b85d70(&g_rpcLogSinkA, const_cast<char*>("rpc"), 1);
            atexit(nullptr);
            _Init_thread_footer(&g_rpcLogInitFlagA);
        }
    }
    if (aurora_log_level_1403a9e90(&g_rpcLogSinkA) <= 1) {
        const u32 mgr = aurora_get_log_mgr_141f2a110();
        if (aurora_log_mgr_level_141f781e0(mgr) <= 1 && mgr != 0) {
            BnetLogStreamBuf buf{};
            aurora_fs_log_begin_141f77780(&buf, mgr, &g_rpcLogSinkA, 1, kRpcConnFile, 0x3AF);
            void* os = rpc_ostream_write_1402b0160(&buf, "event", 5);
            os = rpc_ostream_write_1402b0160(os, "connection_timeout", 0x12);
            os = rpc_ostream_write_1402b0160(os, "state", 5);
            os = rpc_ostream_write_1402b0160(os, "rpc_established", 0x0F);
            os = rpc_ostream_write_1402b0160(os, "reason", 6);
            rpc_ostream_write_1402b0160(os, "keep_alive_0", 0x0C);
            const W96cLogKv kv{ "error", nullptr };
            w96c_log_kv_hdr2_141e4ddd0(os, &kv);
            aurora_fs_log_end_141f77960(&buf);
        }
    }
    return 7;
}

// 0x141E51840 (624B) - Battle.net.aurora/src/low/core/bgs_low.cpp
void bgs_low_dispatch_message_141e51840(const RpcMethodCallCtx* req, u64* handlerSlot) {
    void* connMgr = w96h_bgs_conn_mgr_141f34cd0();
    using LookupSvcFn = void* (*)(void*, u32);
    void* svc = reinterpret_cast<LookupSvcFn>((*reinterpret_cast<void***>(connMgr))[2])(connMgr, req->methodId);
    if (svc == nullptr) {
        if (aurora_log_level_1403a9e90(&g_bgsLogSink) <= 1) {
            const u32 mgr = aurora_get_log_mgr_141f2a110();
            if (aurora_log_mgr_level_141f781e0(mgr) <= 1 && mgr != 0) {
                BnetLogStreamBuf buf{};
                aurora_fs_log_begin_141f77780(&buf, mgr, w96h_bgs_log_sink_141e4f9e0(0), 1, kBgsLowFile, 0x18D);
                const W96cLogKv kv1{ "event", "dispatch_missing" };
                const W96cLogKv kv2{ "layer", "bgs_low" };
                const W96cLogKv kv3{ "req", req };
                void* os = aurora_fs_log_kv_141e4d630(&buf, &kv1);
                os = aurora_fs_log_kv_141e4d630(os, &kv2);
                aurora_log_kv_i32_141e4d7a0(os, &kv3);
                aurora_fs_log_end_141f77960(&buf);
            }
        }
        void* cb = ((*handlerSlot & 1u) != 0) ? reinterpret_cast<void*>(*handlerSlot & ~1ULL) : handlerSlot;
        using DispatchFn = u8 (*)(void*, const void*);
        reinterpret_cast<DispatchFn>((*reinterpret_cast<void***>(cb))[1])(cb, req);
        return;
    }

    if (bgs_service_dispatch_141e50c60(svc, req)) {
        return;
    }
    using GetSubFn = void* (*)(void*);
    void* sub = reinterpret_cast<GetSubFn>((*reinterpret_cast<void***>(svc))[0])(svc);
    if (sub != nullptr && bgs_fallback_dispatch_141ee2070(sub, req)) {
        return;
    }
    void* cb = ((*handlerSlot & 1u) != 0) ? reinterpret_cast<void*>(*handlerSlot & ~1ULL) : handlerSlot;
    using DispatchFn = u8 (*)(void*, const void*);
    reinterpret_cast<DispatchFn>((*reinterpret_cast<void***>(cb))[1])(cb, req);
    u8 statusBuf[0x20]{};
    bgs_status_init_141f213a0(statusBuf);
    (void)aurora_log_level_1403a9e90(svc);
}

// 0x140396BE8 (589B) - Build-Packages/protobuf_blz/2.6.1.2/include/google/protobuf/repeated_field.h
void pb_repeated_kv_append_range_a_140396be8(PbRepeatedKvField* rep, const char* const* begin, const char* const* end) {
    populate_kv_range(rep, begin, end);
}

// 0x1403973A3 (570B) - Build-Packages/protobuf_blz/2.6.1.2/include/google/protobuf/repeated_field.h
void pb_repeated_kv_append_range_b_1403973a3(PbRepeatedKvField* rep, const char* const* begin, const char* const* end) {
    populate_kv_range(rep, begin, end);
}

// 0x141C112C0 (525B) - WoW/Source/WowBattleNet/AuroraNotifications.cpp
void aurora_dispatch_notification_141c112c0(NotifMap* map, u64 unused, const u32* eventIdPtr, u32 statusCode) {
    (void)unused;
    if (map->buckets != nullptr) {
        const u32 eventId = *eventIdPtr;
        const u64 idx = fmix64(eventId) & (map->bucketCount - 1u);
        NotifBucketNode* node = map->buckets[idx];
        while (node != nullptr && node->eventId != eventId) {
            node = node->next;
        }
        if (node != nullptr) {
            u64* slot = &node->handlerSlot;
            void* handler = ((*slot & 1u) != 0) ? reinterpret_cast<void*>(*slot & ~1ULL) : slot;
            if (handler != nullptr) {
                AuroraStatusMsg status{};
                aurora_make_status_141ee0c70(&status, statusCode);
                using InvokeFn = void (*)(void*, const AuroraStatusMsg*, const void*);
                reinterpret_cast<InvokeFn>((*reinterpret_cast<void***>(handler))[1])(handler, &status, node->payload);
            }
            return;
        }
    }

    if (aurora_log_enabled_141c5ab10(&g_bgsNotifLogSink, 0, 0)) {
        u8 logBuf[0x140]{};
        aurora_log_kv_start_141c48630(logBuf, &g_bgsNotifLogSink, 0, 0, kNotifFile, 0xF8, 0);
        void* os = rpc_ostream_write_1402b0160(logBuf + 0xA8, "unhandled_notification", 0x16);
        const AuroraLogKv kvStatus{ "status", &statusCode };
        const AuroraLogKv kvEvent{ "event_id", eventIdPtr };
        aurora_log_append_u32_140a035b0(os, &kvStatus);
        aurora_log_append_i32_141bb0cd0(os, &kvEvent);
        aurora_log_kv_flush_141c5a6f0(logBuf);
    }
}

// 0x141F2E0D5 (506B) - Battle.net.aurora/src/low/rpc/rpc_connection.cpp
void rpc_connection_log_call_141f2e0d5(const RpcMethodCallCtx* ctx) {
    void* sink = w97a_rpc_log_sink_141f2fdd0(0);
    const u32 mgr = aurora_get_log_mgr_141f2a110();
    BnetLogStreamBuf buf{};
    aurora_fs_log_begin_141f77780(&buf, mgr, sink, 1, kRpcConnFile, 0x164);
    void* os = rpc_ostream_write_1402b0160(&buf, "rpc_call_metrics", 0x10);
    os = rpc_ostream_write_1402b0160(os, "reason", 6);
    os = rpc_ostream_write_1402b0160(os, "method_dispatch", 0x0F);
    const W96cLogKv kvEvt{ "event", "send" };
    void* next = aurora_fs_log_kv_141e4d630(&buf, &kvEvt);
    u32 methodId = ctx->methodId;
    const W96cLogKv kvMethod{ "method", &methodId };
    w96c_log_kv_u32_141e4dd00(static_cast<u8*>(next) + 0xA0, &kvMethod);
    using IdFn = u32 (*)(void*);
    u32 svcId = reinterpret_cast<IdFn>((*reinterpret_cast<void***>(ctx->service))[5])(ctx->service);
    const W96cLogKv kvSvc{ "service", &svcId };
    void* tail = aurora_log_kv_i32_141e4d7a0(next, &kvSvc);
    u32 token = reinterpret_cast<IdFn>((*reinterpret_cast<void***>(ctx->service))[7])(ctx->service);
    w97e_os_write_u32_141baba40(static_cast<u8*>(tail) + 0xA0, token);
    aurora_fs_log_end_141f77960(&buf);
}

// 0x1421EBCD0 (492B) - Build-Packages/protobuf_blz/2.6.1.2/src/google/protobuf/descriptor.cc
void pb_descriptor_build_file_opts_1421ebcd0(
    DescBuilderState* builder,
    const DescStrView* name,
    const DescStrView* pkg,
    W94mEnvProg* proto,
    void* outTarget) {
    void* mem = blz_alloc_tagged_14020a0e0(0x80, 0x0B, kDescriptorFile, fnv1a_32(kDescriptorFile), 0x36B);
    void* opts = mem ? w96d_file_opts_ctor_142235fd0(mem) : nullptr;
    auto* vec = reinterpret_cast<BnetDescPtrVec*>(builder->fileDesc + 0x90);
    const u64 cap = vec->cap & 0x7FFFFFFFFFFFFFFFULL;
    if (vec->count == cap) {
        ReserveDescGroupVec(vec, cap + 1u);
    }
    vec->items[vec->count++] = opts;

    W96aSmallStr serialized{};
    w94m_env_copy_1403cf8a0(proto, &serialized);
    w96a_prof_parse_1403cf5f0(opts, &serialized);
    if ((serialized.cap & kStaticBit) == 0) {
        w57a_SMemFree(serialized.data, kFreeTag, -6);
    }

    *reinterpret_cast<void**>(static_cast<u8*>(outTarget) + 0x88) = opts;
    if (*reinterpret_cast<const i32*>(static_cast<u8*>(opts) + 0x68) > 0) {
        PbSmallStr nameStr{};
        PbSmallStr pkgStr{};
        pb_str_ctor_len_140200210(&nameStr, name->data, static_cast<std::size_t>(name->size));
        pb_str_ctor_len_140200210(&pkgStr, pkg->data, static_cast<std::size_t>(pkg->size));
        struct SymEntry {
            PbSmallStr name;
            PbSmallStr pkg;
            void* proto;
            void* opts;
        } entry{ nameStr, pkgStr, proto, opts };
        desc_symtab_insert_14220cc10(builder->symbolTable, &entry);
        if ((pkgStr.cap & kStaticBit) == 0) w57a_SMemFree(pkgStr.data, kFreeTag, -6);
        if ((nameStr.cap & kStaticBit) == 0) w57a_SMemFree(nameStr.data, kFreeTag, -6);
    }
}

// 0x141F69050 (478B) - Battle.net.aurora/src/low/network/network_connection.cpp
void network_connection_handle_connect_141f69050(W96cNetConn* conn, u32 errCode) {
    void* sink = aurora_log_sink_141e4fa70(nullptr);
    if (aurora_log_level_1403a9e90(sink) <= 2) {
        const u32 mgr = aurora_get_log_mgr_141f2a110();
        if (aurora_log_mgr_level_141f781e0(mgr) <= 2 && mgr != 0) {
            BnetLogStreamBuf buf{};
            aurora_fs_log_begin_141f77780(&buf, mgr, sink, 2, kNetConnFile, 0x48C);
            void* os = rpc_ostream_write_1402b0160(&buf, "event", 5);
            rpc_ostream_write_1402b0160(os, "network_connection_certificate_verification", 0x2A);
            aurora_fs_log_end_141f77960(&buf);
        }
    }
    if (w96c_net_dl_cert_141f6aa50(conn, errCode) == 0) {
        aurora_net_on_err_141f67c20(reinterpret_cast<AuroraNetConnBuf*>(conn), errCode);
    }
}

} // namespace
