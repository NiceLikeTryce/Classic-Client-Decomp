// Wave 66 Tier 1 Battle.net Aurora / Club / RPC / SSL rebuilds (Batch 3).
// 16 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/bnet.h"
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <intrin.h>

namespace wow {

struct BnetStr66c {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(BnetStr66c) == 40, "BnetStr66c size mismatch");

struct BnetStrView66c {
    const char* ptr;
    u64         len;
};

struct BnetParseErr66c {
    i32 code;
    i32 pad04;
    std::int64_t offset;
    i32 extra;
    i32 pad14;
};

struct BnetParseSlot66c {
    u64 lo;
    u16 w4;
    u16 w5;
    u16 w6;
    u16 tag;
};
static_assert(sizeof(BnetParseSlot66c) == 16, "BnetParseSlot66c size mismatch");

struct BnetParseValue66c {
    BnetParseSlot66c root;      // +0x00
    u8               pad10[16]; // +0x10
    u64              ctxPtr;    // +0x20
    u8               pad28[8];  // +0x28
    BnetParseSlot66c* vecBegin; // +0x30
    BnetParseSlot66c* vecEnd;   // +0x38
    BnetParseSlot66c* vecCap;   // +0x40
    u8               pad48[8];  // +0x48
    BnetParseErr66c  err;       // +0x50
};
static_assert(offsetof(BnetParseValue66c, ctxPtr) == 0x20, "ctxPtr mismatch");
static_assert(offsetof(BnetParseValue66c, vecBegin) == 0x30, "vecBegin mismatch");
static_assert(offsetof(BnetParseValue66c, err) == 0x50, "err mismatch");

struct BnetParseCursor66c {
    char* pos;
    char* start;
};

struct BnetParseState66c {
    u64     ctxPtr;
    u64     buf;
    void*   block[2];
    __m128i initVec;
    i32     errCode;
    i32     errPad;
    std::int64_t errOffset;
    i32     errExtra;
    i32     pad;
};

struct BnetEventVal66c {
    u8               pad00[16];
    u32              hasBits;
    u32              pad14;
    u8               pad18[16];
    BnetStrView66c*  str;
};
static_assert(offsetof(BnetEventVal66c, str) == 40, "str mismatch");

struct BnetEventAttr66c {
    u8               pad00[24];
    BnetStrView66c*  name;
    BnetEventVal66c* val;
};

struct BnetAuroraEvent66c {
    u8                pad00[16];
    u32               hasBits;
    u32               pad14;
    u8                pad18[8];
    void*             entityA;
    BnetStrView66c*   name;
    BnetEventAttr66c** attrs;
    i32               attrCount;
    u32               pad3C;
    u8                pad40[16];
    void*             field80;
};
static_assert(offsetof(BnetAuroraEvent66c, name) == 40, "name mismatch");
static_assert(offsetof(BnetAuroraEvent66c, attrs) == 48, "attrs mismatch");
static_assert(offsetof(BnetAuroraEvent66c, attrCount) == 56, "attrCount mismatch");
static_assert(offsetof(BnetAuroraEvent66c, field80) == 80, "field80 mismatch");

struct BnetEventIdA66c {
    u64 lo;
    i32 hi;
    i32 pad;
};

struct BnetStreamNode66c {
    BnetStreamNode66c* next;
    u64                pad08;
    u8*                data;
    u32                pad18;
    u32                pos;
    u32                end;
    u32                pad24;
};
static_assert(sizeof(BnetStreamNode66c) == 40, "BnetStreamNode66c size mismatch");

struct BnetStreamBuf66c {
    u8                 active;
    u8                 pad01[7];
    u32                threshold;
    u8                 pad0C[20];
    u8*                data;
    u32                capacity;
    u32                readPos;
    u32                writePos;
    u8                 pad34[20];
    BnetStreamNode66c* head;
    u8*                curPtr;
    u32                curAvail;
    u32                consumed;
};
static_assert(offsetof(BnetStreamBuf66c, data) == 32, "data mismatch");
static_assert(offsetof(BnetStreamBuf66c, head) == 72, "head mismatch");
static_assert(offsetof(BnetStreamBuf66c, consumed) == 92, "consumed mismatch");

struct BnetHexParser66c {
    u8  pad00[124];
    i32 errCode;
    char errMsg[1024];
    i32 errState;
};
static_assert(offsetof(BnetHexParser66c, errCode) == 124, "errCode mismatch");
static_assert(offsetof(BnetHexParser66c, errMsg) == 128, "errMsg mismatch");
static_assert(offsetof(BnetHexParser66c, errState) == 1152, "errState mismatch");

struct BnetRefCountObj66c {
    void**        vtable;
    volatile long strong;
    volatile long weak;
};

struct BnetClubHashNode66c {
    BnetClubHashNode66c* next;
    u64                  payload[6];
};

struct BnetClubHashMap66c {
    u64                   bucketCount;
    BnetClubHashNode66c** buckets;
    u64                   size;
};

struct BnetClubState66c {
    u8                  pad00[576];
    BnetClubHashMap66c  invitations; // +576 (qword[72..74])
    u8                  pad258[8];
    BnetClubHashMap66c  tickets;     // +608 (qword[76..78])
    u8                  pad278[8];
    BnetClubHashMap66c  bans;        // +640 (qword[80..82])
    u8                  pad298[272];
    void*               viewPtr;     // +936
    BnetRefCountObj66c* viewCtrl;    // +944
    void*               invPtr;      // +952
    BnetRefCountObj66c* invCtrl;     // +960
    void*               ticketPtr;   // +968
    BnetRefCountObj66c* ticketCtrl;  // +976
    void*               banPtr;      // +984
    BnetRefCountObj66c* banCtrl;     // +992
    void*               memberPtr;   // +1000
    BnetRefCountObj66c* memberCtrl;  // +1008
};
static_assert(offsetof(BnetClubState66c, invitations) == 576, "invitations mismatch");
static_assert(offsetof(BnetClubState66c, tickets) == 608, "tickets mismatch");
static_assert(offsetof(BnetClubState66c, bans) == 640, "bans mismatch");
static_assert(offsetof(BnetClubState66c, viewPtr) == 936, "viewPtr mismatch");
static_assert(offsetof(BnetClubState66c, memberPtr) == 1000, "memberPtr mismatch");

struct BnetClubSvc66c {
    void* vtbl;
    void* clubMgr;
    void* pad10;
    void* handlerTable;
};

struct BnetClubReqBuf66c {
    u8    hdr[16];
    u32   hasBits;
    u32   pad14;
    void* clubId;
    u64   reqId;
    void* extraPtr;
};

struct BnetClubCallbackBuf66c {
    u64 data[5];
};

struct BnetClubBanSrc66c {
    u64        field00;
    u64        field08;
    u8         pad10[40];
    u64        field38;
    u8         pad40[16];
    BnetStr66c reason;   // +0x50 (80)
    u64        creation; // +0x78 (120)
};
static_assert(offsetof(BnetClubBanSrc66c, reason) == 80, "reason mismatch");
static_assert(offsetof(BnetClubBanSrc66c, creation) == 120, "creation mismatch");

struct BnetClubBanDst66c {
    u8          pad00[16];
    u32         hasBits;
    u32         pad14;
    void*       id;
    u8          pad20[8];
    void*       attribute;
    u8          pad30[24];
    BnetStr66c* reason;
    u64         creation;
};
static_assert(offsetof(BnetClubBanDst66c, reason) == 72, "reason mismatch");
static_assert(offsetof(BnetClubBanDst66c, creation) == 80, "creation mismatch");

struct BnetNetVtbl66c {
    u8 pad00[88];
    u32 (*readSome)(void* io, u64 sock, u8* dst, u64 len, u64* outRead);
};

struct BnetNetConn66c {
    u8             pad00[8];
    BnetNetVtbl66c** io;
    u8             pad10[8];
    u64            sock;
    u8             pad20[8];
    u8*            buf;
    u8             pad30[16];
    u64            offset;
};

struct BnetInnerParseMap66c {
    u64   bucketCount;
    void* buckets;
    u64   size;
    u32   loadBits;
    u32   pad1C;
};

struct BnetOuterParseNode66c {
    BnetOuterParseNode66c* next;
    u64                    key;
    BnetInnerParseMap66c   inner;
};
static_assert(sizeof(BnetOuterParseNode66c) == 48, "BnetOuterParseNode66c size mismatch");

struct BnetOuterParseMap66c {
    u64                     bucketCount;
    BnetOuterParseNode66c** buckets;
    u64                     size;
    float                   maxLoad;
    u32                     pad1C;
};

struct BnetClubRoleList66c {
    i32* data;
    i32  size;
    i32  capacity;
};

struct BnetClubMemberOpt66c {
    u8                  pad00[16];
    u32                 hasBits;
    u32                 pad14;
    void*               memberId;
    BnetClubRoleList66c roles;
};

struct BnetClubUpdateRoleReq66c {
    u8                   hdr[16];
    u32                  hasBits;
    u32                  pad14;
    void*                clubId;
    u64                  reqId;
    BnetClubMemberOpt66c* memberOpt;
};

struct BnetClubCbTicketPayload66c {
    void* vtbl;
    u8    action;
    u8    pad09[7];
    void* svc;
    u64   reqId;
    BnetStr66c ticket;
};

struct BnetClubCbInvitePayload66c {
    void*      vtbl;
    BnetStr66c note;
    BnetStr66c tag;
    u8         flag;
    u8         pad59[7];
};

static inline u32 BnetFnv1a32c(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    }
    return h;
}

static inline u64 BnetMix64c(u64 k) noexcept {
    k = 0xFF51AFD7ED558CCDuLL * (k ^ (k >> 33));
    k = 0xC4CEB9FE1A85EC53uLL * (k ^ (k >> 33));
    return k ^ (k >> 33);
}

static inline void BnetReleaseCtrl(BnetRefCountObj66c* ctrl) noexcept {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->strong, -1) == 1) {
        using DtorFn = void (*)(BnetRefCountObj66c*);
        reinterpret_cast<DtorFn>(ctrl->vtable[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weak, -1) == 1) {
            reinterpret_cast<DtorFn>(ctrl->vtable[3])(ctrl);
        }
    }
}

extern "C" {
    void  w66c_parse_body(BnetParseState66c* st, BnetParseCursor66c* cur, BnetParseValue66c* out);
    void  w66c_val_dtor(BnetParseSlot66c* slot);
    void  w66c_crt_free(void* ptr);
    void  w66c_blz_free_sized(void* ptr, u64 size);
    void  w66c_blz_free(void* ptr, const char* tag, i32 align);
    void* w66c_blz_alloc(i32 bytes, i32 heap, const char* tag, u32 hash, i32 align, i32 extra);
    void* w66c_blz_alloc_file(i32 bytes, i32 heap, const char* file, u32 hash, i32 line);
    void  w66c_memmove(void* dst, const void* src, u64 len);
    void  w66c_str_reserve(BnetStr66c* s, u64 need);
    void  w66c_str_assign(BnetStr66c* s, const char* data, u64 len);
    void  w66c_str_ctor(BnetStr66c* s, const char* data, u64 len);

    bool  w66c_evt_parse_id(const void* src, BnetEventIdA66c* out);
    bool  w66c_evt_parse_i32(const void* src, i32* out);
    u8*   w66c_get_aurora();
    void  w66c_broadcast(void* dispatcher, const i32* idB, const BnetEventIdA66c* idA, const BnetStr66c* str);
    void  w66c_queue_pop(BnetStreamNode66c* node);

    BnetClubState66c* w66c_club_find(void* mgr, u64 reqId);
    void* w66c_club_id_ctor(void* mem);
    void  w66c_club_id_copy(void* dst, const void* src);
    void  w66c_club_id_wrap_ctor(void* dst, const void* src);
    void  w66c_club_id_wrap_dtor(void* obj);
    void  w66c_club_cb_wrap(BnetClubCallbackBuf66c* out, const void* src);
    void  w66c_club_shared_ctor(void* dst, const void* src);
    void  w66c_club_clear_req(BnetClubSvc66c* svc, u64 reqId);
    u32   w66c_club_send_rpc(void* table, u64 rpcId, const void* req, const void* cb);
    u32   w66c_club_send_rpc_simple(void* table, u64 rpcId, const void* req);

    void  w66c_req_tickets_init(void* req);
    void  w66c_req_tickets_dtor(void* req);
    u32   w66c_send_tickets(void* table, u64 rpcId, const void* req, const void* cb);
    void  w66c_req_inv_init(void* req);
    void  w66c_req_inv_dtor(void* req);
    u32   w66c_send_inv(void* table, u64 rpcId, const void* req, const void* cb);
    void  w66c_req_bans_init(void* req);
    void  w66c_req_bans_dtor(void* req);
    u32   w66c_send_bans(void* table, u64 rpcId, const void* req, const void* cb);
    void  w66c_req_mem_init(void* req);
    void  w66c_req_mem_dtor(void* req);
    u32   w66c_send_mem(void* table, u64 rpcId, const void* req, const void* cb);
    void  w66c_req_view_init(void* req);
    void  w66c_req_view_dtor(void* req);
    u32   w66c_send_view(void* table, u64 rpcId, const void* req, const void* cb);
    void  w66c_req_tact_init(void* req);
    void  w66c_req_tact_dtor(void* req);
    void  w66c_req_cinv_init(void* req);
    void  w66c_req_cinv_dtor(void* req);
    void  w66c_req_role_init(void* req);
    void  w66c_req_role_dtor(void* req);
    void* w66c_club_attr_ctor(void* mem);
    void  w66c_club_attr_copy(void* dst, const void* src);
    void* w66c_club_memopt_ctor(void* mem);
    void  w66c_club_roles_grow(BnetClubRoleList66c* list, i32 minCap);

    void  w66c_ban_dst_clear(BnetClubBanDst66c* dst);
    void  w66c_ban_extract_id(const void* src, void* out);
    void  w66c_ban_extract_attr(const void* src, void* out);
    void* w66c_ban_attr_ctor(void* mem);
    void  w66c_ban_attr_copy(void* dst, const void* src);
    void  w66c_ban_attr_dtor(void* obj);
    void  w66c_ban_copy_roles(void* dst, const void* src);

    void  w66c_ticket_node_dtor(void* obj);
    void  w66c_inv_node_dtor(void* obj);
    void  w66c_ban_node_dtor(void* obj);

    void  w66c_outer_rehash(BnetOuterParseMap66c* m, u64 newBuckets);
    void** w66c_inner_get(BnetInnerParseMap66c* m, const u64* key);

    u8    w66c_ssl_fs_available();
    void* w66c_ssl_logger(u64 zero);
    i32   w66c_ssl_log_level(void* logger);
    u32   w66c_ssl_mgr();
    i32   w66c_ssl_mgr_level(u32 mgr);
    void  w66c_ssl_cache_dir(BnetStr66c* out);
    u8    w66c_ssl_delete_file(const char* path);
    void  w66c_ssl_log_begin(void* rec, i32 mgr, void* logger, i32 level, const char* file, i32 line);
    void* w66c_ssl_log_append(void* rec, const char* txt, u64 len);
    void* w66c_ssl_log_kv_cstr(void* rec, const void* kv);
    void  w66c_ssl_log_kv_str(void* rec, const void* kv);
    void  w66c_ssl_log_end(void* rec);

    extern const char* g_w66c_evtName;
    extern const char* g_w66c_attrName;
    extern BnetAuroraEvent66c* g_w66c_defaultEvt;
    extern BnetEventAttr66c* g_w66c_defaultAttr;
    extern BnetStr66c* g_w66c_emptyStr;
    extern const __m128i g_w66c_parseInit;
    extern void* g_w66c_ticketVtbl;
    extern void* g_w66c_invVtbl;
    extern void* g_w66c_banVtbl;
    extern void* g_w66c_memVtbl;
    extern void* g_w66c_viewVtbl;
    extern void* g_w66c_cbBaseVtbl;
    extern void* g_w66c_tactCbVtbl;
    extern void* g_w66c_cinvCbVtbl;
    extern void* g_w66c_fnTicketCb;
    extern void* g_w66c_fnInvCb;
    extern void* g_w66c_fnBanCb;
    extern void* g_w66c_fnMemCb;
    extern void* g_w66c_fnViewCb;
}

static inline void BnetStrFreeIfHeap(BnetStr66c* s) noexcept {
    if (s->capBits >= 0) {
        w66c_blz_free(s->ptr, ".D", -6);
    }
}

static inline void BnetCleanupCallback(BnetClubCallbackBuf66c* cb) noexcept {
    void** obj = nullptr;
    if ((cb->data[0] & 1uLL) == 0) {
        obj = reinterpret_cast<void**>(cb->data);
    } else if ((cb->data[0] & ~1uLL) != 0) {
        obj = reinterpret_cast<void**>(cb->data[0] & ~1uLL);
    }
    if (obj) {
        using DtorFn = void (*)(void**, u64);
        auto* vt = static_cast<void**>(*obj);
        reinterpret_cast<DtorFn>(*vt)(obj, 0uLL);
        if ((cb->data[0] & 1uLL) != 0) {
            w66c_blz_free(reinterpret_cast<void*>(cb->data[0] & ~1uLL), nullptr, -6);
        }
    }
}

static inline void BnetClubClearHashMap(BnetClubHashMap66c* map, void (*dtor)(void*), const char* nodeTag) noexcept {
    if (map->buckets) {
        for (u64 i = 0; i < map->bucketCount; ++i) {
            BnetClubHashNode66c* cur = map->buckets[i];
            while (cur) {
                BnetClubHashNode66c* next = cur->next;
                dtor(cur->payload);
                w66c_blz_free(cur, nodeTag, -6);
                cur = next;
            }
            map->buckets[i] = nullptr;
        }
    }
    map->size = 0;
}

static bool BnetClubExecSharedRequest(
    BnetClubSvc66c* svc, const void* clubId, u64 reqId, u64 rpcId,
    void** targetPtr, BnetRefCountObj66c** targetCtrl, void* fnCb,
    void (*reqInit)(void*), void (*reqDtor)(void*),
    u32 (*sendFn)(void*, u64, const void*, const void*),
    void* sharedVtbl, i32 lineNo, BnetClubHashMap66c* mapToClear,
    void (*mapDtor)(void*), const char* mapTag) noexcept
{
    static constexpr const char kReqFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_request.pb.h";
    static constexpr const char kSharedFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";

    if (*targetPtr) {
        return false;
    }
    BnetClubReqBuf66c req{};
    reqInit(&req);
    req.hasBits |= 1u;
    if (!req.clubId) {
        void* mem = w66c_blz_alloc_file(40, 11, kReqFile, BnetFnv1a32c(kReqFile), lineNo);
        req.clubId = mem ? w66c_club_id_ctor(mem) : nullptr;
    }
    w66c_club_id_copy(req.clubId, clubId);
    req.hasBits |= 2u;
    req.reqId = reqId;

    u8 cbSrc[96]{};
    auto** cbFnPtr = reinterpret_cast<void**>(cbSrc);
    cbFnPtr[0] = fnCb;
    cbFnPtr[1] = reinterpret_cast<void*>(reqId);
    w66c_club_id_wrap_ctor(cbSrc + 16, clubId);
    *reinterpret_cast<BnetClubSvc66c**>(cbSrc + 88) = svc;

    BnetClubCallbackBuf66c cb{};
    w66c_club_cb_wrap(&cb, cbSrc);
    bool ok = sendFn(svc->handlerTable, rpcId, &req, &cb) != 0;
    BnetCleanupCallback(&cb);

    if (ok) {
        u8 wrap[48]{};
        w66c_club_id_wrap_ctor(wrap, clubId);
        *reinterpret_cast<u64*>(wrap + 40) = reqId;
        auto* rc = static_cast<BnetRefCountObj66c*>(
            w66c_blz_alloc_file(96, 11, kSharedFile, BnetFnv1a32c(kSharedFile), 920));
        if (rc) {
            rc->strong = 1;
            rc->weak = 1;
            rc->vtable = static_cast<void**>(sharedVtbl);
            w66c_club_shared_ctor(rc + 1, wrap);
        }
        BnetRefCountObj66c* old = *targetCtrl;
        *targetPtr = rc ? static_cast<void*>(rc + 1) : nullptr;
        *targetCtrl = rc;
        BnetReleaseCtrl(old);
        w66c_club_id_wrap_dtor(wrap);
        if (mapToClear) {
            BnetClubClearHashMap(mapToClear, mapDtor, mapTag);
        }
        auto* counter = reinterpret_cast<i32*>(static_cast<u8*>(*targetPtr) + 72);
        ++(*counter);
    } else if (!mapToClear) {
        w66c_club_clear_req(svc, reqId);
    }
    reqDtor(&req);
    return ok;
}

extern "C" {

// 0x141F4481C (1005B)
BnetParseValue66c* BnetRpcParseValue(BnetParseValue66c* out, BnetParseCursor66c* cur) noexcept {
    static constexpr u64 kWsMask = 0x100002600uLL;
    BnetParseState66c st{};
    st.ctxPtr = out->ctxPtr;
    st.buf = 0;
    st.block[0] = nullptr;
    st.block[1] = nullptr;
    st.initVec = _mm_loadu_si128(&g_w66c_parseInit);
    st.errCode = 0;
    st.errOffset = 0;
    st.errExtra = 2;

    char* p = cur->pos;
    while (static_cast<u8>(*p) <= 0x20u && ((kWsMask >> static_cast<u8>(*p)) & 1u)) {
        ++p;
    }
    cur->pos = p;
    if (*p) {
        w66c_parse_body(&st, cur, out);
        if (!st.errCode) {
            char* q = cur->pos;
            while (static_cast<u8>(*q) <= 0x20u && ((kWsMask >> static_cast<u8>(*q)) & 1u)) {
                ++q;
            }
            cur->pos = q;
            if (*q) {
                st.errOffset = q - cur->start;
                st.errCode = 2;
            }
        }
        st.block[1] = st.block[0];
    } else {
        st.errOffset = p - cur->start;
        st.errCode = 1;
    }
    out->err.code = st.errCode;
    out->err.offset = st.errOffset;
    out->err.extra = st.errExtra;

    if (!out->err.code) {
        BnetParseSlot66c* last = --out->vecEnd;
        if (&out->root != last) {
            w66c_val_dtor(&out->root);
            out->root = *last;
            last->tag = 0;
        }
    }
    while (out->vecEnd != out->vecBegin) {
        --out->vecEnd;
        w66c_val_dtor(out->vecEnd);
    }
    w66c_crt_free(out->vecBegin);
    out->vecBegin = nullptr;
    out->vecEnd = nullptr;
    out->vecCap = nullptr;
    w66c_crt_free(st.block[0]);
    w66c_blz_free_sized(reinterpret_cast<void*>(st.buf), 1uLL);
    return out;
}

// 0x141C11980 (995B)
void BnetAuroraDispatcherHandleEvent(void* self, const BnetAuroraEvent66c* ev) noexcept {
    (void)self;
    u64 wantLen = 0;
    while (g_w66c_evtName[wantLen]) ++wantLen;
    u64 gotLen = ev->name->len;
    u64 cmpLen = (wantLen < gotLen) ? wantLen : gotLen;
    if ((cmpLen && std::memcmp(ev->name->ptr, g_w66c_evtName, cmpLen) != 0) ||
        static_cast<u32>(gotLen) != static_cast<u32>(wantLen)) {
        return;
    }
    BnetEventIdA66c idA{};
    i32 idB = 0;
    if ((ev->hasBits >> 1) & 1u) {
        const void* src = ev->entityA ? ev->entityA : g_w66c_defaultEvt->entityA;
        BnetEventIdA66c tmp{};
        if (w66c_evt_parse_id(src, &tmp)) {
            idA = tmp;
        }
    }
    if (ev->hasBits & 0x20u) {
        const void* src = ev->field80 ? ev->field80 : g_w66c_defaultEvt->field80;
        i32 tmp = 0;
        if (w66c_evt_parse_i32(src, &tmp)) {
            idB = tmp;
        }
    }
    u64 attrKeyLen = 0;
    while (g_w66c_attrName[attrKeyLen]) ++attrKeyLen;
    for (i32 i = 0; i < ev->attrCount; ++i) {
        const BnetEventAttr66c* attr = ev->attrs[i];
        u64 aLen = attr->name->len;
        u64 cLen = (attrKeyLen < aLen) ? attrKeyLen : aLen;
        if ((cLen && std::memcmp(attr->name->ptr, g_w66c_attrName, cLen) != 0) ||
            static_cast<u32>(aLen) != static_cast<u32>(attrKeyLen)) {
            continue;
        }
        const BnetEventVal66c* val = attr->val ? attr->val : g_w66c_defaultAttr->val;
        if (!(val->hasBits & 8u)) {
            continue;
        }
        const char* sPtr = val->str->ptr;
        u64 sLen = val->str->len;
        u64 cut = sLen;
        for (u64 k = 0; k < sLen; ++k) {
            if (sPtr[k] == '\r' || sPtr[k] == '\n') {
                cut = k;
                break;
            }
        }
        BnetStr66c tmp{};
        tmp.ptr = tmp.sso;
        tmp.len = 0;
        tmp.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
        tmp.sso[0] = '\0';
        w66c_str_reserve(&tmp, cut);
        if (cut) {
            w66c_memmove(tmp.ptr, sPtr, cut);
        }
        tmp.ptr[cut] = '\0';
        tmp.len = cut;
        if (cut) {
            w66c_broadcast(w66c_get_aurora() + 720, &idB, &idA, &tmp);
        }
        BnetStrFreeIfHeap(&tmp);
    }
}

// 0x141C532D0 (924B)
void BnetStreamBufferCompact(BnetStreamBuf66c* self) noexcept {
    if (!self->active || self->consumed < self->threshold) {
        return;
    }
    self->readPos += self->consumed;
    self->consumed = 0;
    w66c_memmove(self->data, self->data + self->readPos, self->writePos - self->readPos);
    self->writePos -= self->readPos;
    self->readPos = 0;

    BnetStreamNode66c* node = self->head;
    while (node && (reinterpret_cast<u64>(node) & 1uLL) == 0) {
        if (self->writePos == self->capacity) {
            break;
        }
        u32 room = self->capacity - self->writePos;
        u32 avail = node->end - node->pos;
        u32 n = (avail < room) ? avail : room;
        w66c_memmove(self->data + self->writePos, node->data + node->pos, n);
        self->writePos += n;
        node->pos += n;
        if (node->pos != node->end) {
            break;
        }
        w66c_queue_pop(node);
        w66c_blz_free_sized(node, 40uLL);
        node = self->head;
    }
    self->curPtr = self->data + self->readPos;
    self->curAvail = self->writePos - self->readPos;
}

// 0x141C41D70 (881B)
u8 BnetParseHexUint32(BnetHexParser66c* self, const char** pStr, u32* pLen, i32* outVal) noexcept {
    *outVal = 0;
    u32 n = 0;
    i32 val = 0;
    while (n < *pLen) {
        u8 ch = static_cast<u8>((*pStr)[n]);
        i32 digit = -1;
        if (ch >= '0' && ch <= '9') {
            digit = ch - '0';
        } else if (ch >= 'a' && ch <= 'f') {
            digit = ch - 'a' + 10;
        } else if (ch >= 'A' && ch <= 'F') {
            digit = ch - 'A' + 10;
        } else {
            break;
        }
        val = val * 16 + digit;
        *outVal = val;
        ++n;
    }
    if (n) {
        *pStr += n;
        *pLen -= n;
        return 1;
    }
    self->errState = 3;
    self->errCode = 501;
    static constexpr const char kErr[] = "Parse failure.  Expected number";
    std::memcpy(self->errMsg, kErr, sizeof(kErr));
    return 0;
}

// 0x141BE2580 (840B)
bool BnetClubRequestTickets(BnetClubSvc66c* svc, const void* clubId, u64 reqId) noexcept {
    BnetClubState66c* st = w66c_club_find(svc->clubMgr, reqId);
    if (!st) return false;
    return BnetClubExecSharedRequest(
        svc, clubId, reqId, 0xE273DE0E4000004AuLL,
        &st->ticketPtr, &st->ticketCtrl, g_w66c_fnTicketCb,
        w66c_req_tickets_init, w66c_req_tickets_dtor, w66c_send_tickets,
        g_w66c_ticketVtbl, 12209, &st->tickets, w66c_ticket_node_dtor,
        ".?AU?$chained_hash_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@VClubTicketVeiled@bgs@@@blz@@@blz@@");
}

// 0x141BE1CD0 (810B)
bool BnetClubRequestInvitations(BnetClubSvc66c* svc, const void* clubId, u64 reqId) noexcept {
    BnetClubState66c* st = w66c_club_find(svc->clubMgr, reqId);
    if (!st) return false;
    return BnetClubExecSharedRequest(
        svc, clubId, reqId, 0xE273DE0E40000037uLL,
        &st->invPtr, &st->invCtrl, g_w66c_fnInvCb,
        w66c_req_inv_init, w66c_req_inv_dtor, w66c_send_inv,
        g_w66c_invVtbl, 10886, &st->invitations, w66c_inv_node_dtor,
        ".?AU?$chained_hash_node@U?$pair@$$CB_KVClubInvitationVeiled@bgs@@@blz@@@blz@@");
}

// 0x141BE19A0 (810B)
bool BnetClubRequestBans(BnetClubSvc66c* svc, const void* clubId, u64 reqId) noexcept {
    BnetClubState66c* st = w66c_club_find(svc->clubMgr, reqId);
    if (!st) return false;
    return BnetClubExecSharedRequest(
        svc, clubId, reqId, 0xE273DE0E40000053uLL,
        &st->banPtr, &st->banCtrl, g_w66c_fnBanCb,
        w66c_req_bans_init, w66c_req_bans_dtor, w66c_send_bans,
        g_w66c_banVtbl, 12735, &st->bans, w66c_ban_node_dtor,
        ".?AU?$chained_hash_node@U?$pair@$$CBVClubMemberIdVeiled@bgs@@VClubBanVeiled@2@@blz@@@blz@@");
}

// 0x141BC4EB0 (752B)
BnetClubBanDst66c* BnetClubBanToProto(const BnetClubBanSrc66c* src, BnetClubBanDst66c* dst) noexcept {
    static constexpr const char kBanFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_ban.pb.h";
    u32 hash = BnetFnv1a32c(kBanFile);
    w66c_ban_dst_clear(dst);

    u8 tmpId[40]{};
    w66c_ban_extract_id(src, tmpId);
    dst->hasBits |= 1u;
    if (!dst->id) {
        void* mem = w66c_blz_alloc_file(40, 11, kBanFile, hash, 483);
        dst->id = mem ? w66c_club_id_ctor(mem) : nullptr;
    }
    w66c_club_id_copy(dst->id, tmpId);
    w66c_club_id_wrap_dtor(tmpId);

    u8 tmpAttr[40]{};
    w66c_ban_extract_attr(&src->field08, tmpAttr);
    dst->hasBits |= 4u;
    if (!dst->attribute) {
        void* mem = w66c_blz_alloc_file(40, 11, kBanFile, hash, 600);
        dst->attribute = mem ? w66c_ban_attr_ctor(mem) : nullptr;
    }
    w66c_ban_attr_copy(dst->attribute, tmpAttr);
    w66c_ban_attr_dtor(tmpAttr);

    w66c_ban_copy_roles(reinterpret_cast<u8*>(dst) + 48, &src->field38);

    BnetStr66c tmpStr{};
    tmpStr.ptr = tmpStr.sso;
    tmpStr.len = 0;
    tmpStr.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    tmpStr.sso[0] = '\0';
    w66c_str_reserve(&tmpStr, src->reason.len);
    if (src->reason.len) {
        w66c_memmove(tmpStr.ptr, src->reason.ptr, src->reason.len);
    }
    tmpStr.ptr[src->reason.len] = '\0';
    tmpStr.len = src->reason.len;

    dst->hasBits |= 0x10u;
    BnetStr66c* dstStr = dst->reason;
    if (dstStr == g_w66c_emptyStr) {
        dstStr = static_cast<BnetStr66c*>(w66c_blz_alloc_file(40, 11, kBanFile, hash, 674));
        if (dstStr) {
            dstStr->len = 0;
            dstStr->ptr = dstStr->sso;
            dstStr->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
            dstStr->sso[0] = '\0';
        }
        dst->reason = dstStr;
    }
    if (dstStr != &tmpStr) {
        w66c_str_assign(dstStr, tmpStr.ptr, tmpStr.len);
    }
    BnetStrFreeIfHeap(&tmpStr);

    dst->hasBits |= 0x20u;
    dst->creation = src->creation;
    return dst;
}

// 0x141BE22C0 (702B)
bool BnetClubRequestMemberList(BnetClubSvc66c* svc, const void* clubId, u64 reqId) noexcept {
    BnetClubState66c* st = w66c_club_find(svc->clubMgr, reqId);
    if (!st) return false;
    return BnetClubExecSharedRequest(
        svc, clubId, reqId, 0xE273DE0E40000069uLL,
        &st->memberPtr, &st->memberCtrl, g_w66c_fnMemCb,
        w66c_req_mem_init, w66c_req_mem_dtor, w66c_send_mem,
        g_w66c_memVtbl, 13477, nullptr, nullptr, nullptr);
}

// 0x141BE2000 (702B)
bool BnetClubRequestView(BnetClubSvc66c* svc, const void* clubId, u64 reqId) noexcept {
    BnetClubState66c* st = w66c_club_find(svc->clubMgr, reqId);
    if (!st) return false;
    return BnetClubExecSharedRequest(
        svc, clubId, reqId, 0xE273DE0E40000022uLL,
        &st->viewPtr, &st->viewCtrl, g_w66c_fnViewCb,
        w66c_req_view_init, w66c_req_view_dtor, w66c_send_view,
        g_w66c_viewVtbl, 9727, nullptr, nullptr, nullptr);
}

// 0x141BE1400 (655B)
bool BnetClubSendTicketAction(BnetClubSvc66c* svc, const void* clubId, u64 reqId, const BnetStr66c* ticket, u8 action) noexcept {
    static constexpr const char kReqFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_request.pb.h";
    u32 hash = BnetFnv1a32c(kReqFile);
    BnetClubReqBuf66c req{};
    w66c_req_tact_init(&req);
    req.hasBits |= 1u;
    if (!req.clubId) {
        void* mem = w66c_blz_alloc_file(40, 11, kReqFile, hash, 11777);
        req.clubId = mem ? w66c_club_id_ctor(mem) : nullptr;
    }
    w66c_club_id_copy(req.clubId, clubId);
    req.hasBits |= 6u;
    req.reqId = reqId;

    auto* dstStr = static_cast<BnetStr66c*>(req.extraPtr);
    if (dstStr == g_w66c_emptyStr) {
        dstStr = static_cast<BnetStr66c*>(w66c_blz_alloc_file(40, 11, kReqFile, hash, 11845));
        if (dstStr) {
            dstStr->len = 0;
            dstStr->ptr = dstStr->sso;
            dstStr->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
            dstStr->sso[0] = '\0';
        }
        req.extraPtr = dstStr;
    }
    if (dstStr != ticket) {
        w66c_str_assign(dstStr, ticket->ptr, ticket->len);
    }

    BnetStr66c tmp{};
    w66c_str_ctor(&tmp, ticket->ptr, ticket->len);
    BnetClubCallbackBuf66c cb{};
    cb.data[0] = 1uLL;
    auto* payload = static_cast<BnetClubCbTicketPayload66c*>(
        w66c_blz_alloc(72, 11, nullptr, 0, -6, 0));
    if (reinterpret_cast<void*>(payload) != cb.data) {
        cb.data[0] = reinterpret_cast<u64>(payload) | 1uLL;
    }
    if (payload) {
        payload->vtbl = g_w66c_cbBaseVtbl;
        payload->action = action;
        payload->svc = svc;
        payload->reqId = reqId;
        w66c_str_ctor(&payload->ticket, tmp.ptr, tmp.len);
        payload->vtbl = g_w66c_tactCbVtbl;
    }
    BnetStrFreeIfHeap(&tmp);

    bool ok = w66c_club_send_rpc(svc->handlerTable, 0xE273DE0E40000047uLL, &req, &cb) != 0;
    BnetCleanupCallback(&cb);
    w66c_req_tact_dtor(&req);
    return ok;
}

// 0x141BE3320 (650B)
bool BnetClubCreateMemberInvite(
    BnetClubSvc66c* svc, const void* clubId, u64 reqId, u8 flag,
    const void* target, const BnetStr66c* note, const BnetStr66c* tag) noexcept
{
    static constexpr const char kReqFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_request.pb.h";
    u32 hash = BnetFnv1a32c(kReqFile);
    BnetClubReqBuf66c req{};
    w66c_req_cinv_init(&req);
    req.hasBits |= 1u;
    if (!req.clubId) {
        void* mem = w66c_blz_alloc_file(40, 11, kReqFile, hash, 10359);
        req.clubId = mem ? w66c_club_id_ctor(mem) : nullptr;
    }
    w66c_club_id_copy(req.clubId, clubId);
    req.hasBits |= 6u;
    req.reqId = reqId;
    if (!req.extraPtr) {
        void* mem = w66c_blz_alloc_file(64, 11, kReqFile, hash, 10424);
        req.extraPtr = mem ? w66c_club_attr_ctor(mem) : nullptr;
    }
    w66c_club_attr_copy(req.extraPtr, target);

    BnetStr66c tmpNote{};
    BnetStr66c tmpTag{};
    w66c_str_ctor(&tmpNote, note->ptr, note->len);
    w66c_str_ctor(&tmpTag, tag->ptr, tag->len);

    BnetClubCallbackBuf66c cb{};
    cb.data[0] = 1uLL;
    auto* payload = static_cast<BnetClubCbInvitePayload66c*>(
        w66c_blz_alloc(96, 11, nullptr, 0, -6, 0));
    if (reinterpret_cast<void*>(payload) != cb.data) {
        cb.data[0] = reinterpret_cast<u64>(payload) | 1uLL;
    }
    if (payload) {
        payload->vtbl = g_w66c_cbBaseVtbl;
        w66c_str_ctor(&payload->note, tmpNote.ptr, tmpNote.len);
        w66c_str_ctor(&payload->tag, tmpTag.ptr, tmpTag.len);
        payload->flag = flag;
        payload->vtbl = g_w66c_cinvCbVtbl;
    }
    BnetStrFreeIfHeap(&tmpTag);
    BnetStrFreeIfHeap(&tmpNote);

    bool ok = w66c_club_send_rpc(svc->handlerTable, 0xE273DE0E40000032uLL, &req, &cb) != 0;
    BnetCleanupCallback(&cb);
    w66c_req_cinv_dtor(&req);
    return ok;
}

// 0x141F6A44D (638B)
u32 BnetNetConnReadChunk(BnetNetConn66c* self, u64 targetBytes) noexcept {
    u64 nRead = 0;
    u32 rc = (*self->io)->readSome(
        self->io, self->sock,
        self->buf + self->offset, targetBytes - self->offset, &nRead);
    if (rc == 0) {
        self->offset += nRead;
    }
    return rc;
}

// 0x141BE4830 (602B)
bool BnetClubUpdateMemberRole(BnetClubSvc66c* svc, const void* clubId, u64 reqId, const void* memberId, i32 roleId) noexcept {
    static constexpr const char kReqFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_request.pb.h";
    static constexpr const char kMemFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_member.pb.h";
    u32 reqHash = BnetFnv1a32c(kReqFile);
    BnetClubUpdateRoleReq66c req{};
    w66c_req_role_init(&req);
    req.hasBits |= 1u;
    if (!req.clubId) {
        void* mem = w66c_blz_alloc_file(40, 11, kReqFile, reqHash, 10249);
        req.clubId = mem ? w66c_club_id_ctor(mem) : nullptr;
    }
    w66c_club_id_copy(req.clubId, clubId);
    req.hasBits |= 6u;
    req.reqId = reqId;
    if (!req.memberOpt) {
        void* mem = w66c_blz_alloc_file(56, 11, kReqFile, reqHash, 10314);
        req.memberOpt = mem ? static_cast<BnetClubMemberOpt66c*>(w66c_club_memopt_ctor(mem)) : nullptr;
    }
    req.memberOpt->hasBits |= 1u;
    if (!req.memberOpt->memberId) {
        void* mem = w66c_blz_alloc_file(40, 11, kMemFile, BnetFnv1a32c(kMemFile), 2825);
        req.memberOpt->memberId = mem ? w66c_club_id_ctor(mem) : nullptr;
    }
    w66c_club_id_copy(req.memberOpt->memberId, memberId);
    req.hasBits |= 4u;
    if (req.memberOpt->roles.size == req.memberOpt->roles.capacity) {
        w66c_club_roles_grow(&req.memberOpt->roles, req.memberOpt->roles.capacity + 1);
    }
    req.memberOpt->roles.data[req.memberOpt->roles.size++] = roleId;

    bool ok = w66c_club_send_rpc_simple(svc->handlerTable, 0xE273DE0E40000026uLL, &req) != 0;
    w66c_req_role_dtor(&req);
    return ok;
}

// 0x141EE1470 (579B)
void* BnetClubParseMapInsert(u64 innerKey, const u64* outerKey, void* parseObj, BnetOuterParseMap66c* map) noexcept {
    static constexpr const char kNodeTag[] =
        ".?AU?$chained_hash_node@U?$pair@$$CB_KV?$unordered_map@_KV?$unique_ptr@VParseInterface@bgs@@U?$default_delete@VParseInterface@bgs@@@blz@@@blz@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$unique_ptr@VParseInterface@bgs@@U?$default_delete@VParseInterface@bgs@@@blz@@@blz@@@blz@@@2@@blz@@@blz@@@blz@@";
    if (!map->buckets) {
        w66c_outer_rehash(map, map->bucketCount);
    }
    u64 idx = (map->bucketCount - 1uLL) & BnetMix64c(*outerKey);
    BnetOuterParseNode66c* head = map->buckets[idx];
    BnetOuterParseNode66c* cur = head;
    while (cur) {
        if (cur->key == *outerKey) {
            break;
        }
        cur = cur->next;
    }
    if (!cur) {
        auto* n = static_cast<BnetOuterParseNode66c*>(
            w66c_blz_alloc(48, 11, kNodeTag, BnetFnv1a32c(kNodeTag), -6, 0));
        if (n) {
            n->next = head;
            n->key = *outerKey;
            n->inner.bucketCount = 8;
            n->inner.buckets = nullptr;
            n->inner.size = 0;
            n->inner.loadBits = 0x3F800000u; // 1.0f
        }
        map->buckets[idx] = n;
        ++map->size;
        float load = static_cast<float>(map->size) / static_cast<float>(map->bucketCount);
        if (load > map->maxLoad) {
            w66c_outer_rehash(map, map->bucketCount * 2uLL);
        }
        cur = n;
    }
    void** slot = w66c_inner_get(&cur->inner, &innerKey);
    void* old = *slot;
    *slot = parseObj;
    if (old) {
        using DtorFn = void* (*)(void*, u64);
        auto** vt = static_cast<void***>(old);
        return reinterpret_cast<DtorFn>((*vt)[0])(old, 1uLL);
    }
    return slot;
}

// 0x141F38C07 (563B)
u8 BnetSslDeleteCertBundleFromCache() noexcept {
    static constexpr const char kSslFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\ssl\\ssl_system.cpp";
    static constexpr const char kBundle[] = "web_cert_bundle";
    struct KvPair { const char* k; const void* v; };

    u8 logRec[160]{};
    u8 logBuf[144]{};
    if (!w66c_ssl_fs_available()) {
        void* logger = w66c_ssl_logger(0);
        if (w66c_ssl_log_level(logger) <= 3 && w66c_ssl_mgr_level(w66c_ssl_mgr()) <= 3 && w66c_ssl_mgr()) {
            w66c_ssl_log_begin(logRec, w66c_ssl_mgr(), logger, 3, kSslFile, 213);
            KvPair kv1{ "event", "filesystem_is_not_available" };
            KvPair kv2{ "method", "ssl:DeleteCertBundleFromCache" };
            w66c_ssl_log_kv_cstr(w66c_ssl_log_kv_cstr(logRec, &kv1), &kv2);
            w66c_ssl_log_end(logRec);
        }
        return 0;
    }
    BnetStr66c path{};
    w66c_ssl_cache_dir(&path);
    u64 newLen = path.len + (sizeof(kBundle) - 1);
    w66c_str_reserve(&path, newLen);
    std::memcpy(path.ptr + path.len, kBundle, sizeof(kBundle) - 1);
    path.ptr[newLen] = '\0';
    path.len = newLen;

    void* logger = w66c_ssl_logger(0);
    u8 ok = 0;
    if (w66c_ssl_delete_file(path.ptr)) {
        if (w66c_ssl_log_level(logger) <= 2 && w66c_ssl_mgr_level(w66c_ssl_mgr()) <= 2 && w66c_ssl_mgr()) {
            w66c_ssl_log_begin(logRec, w66c_ssl_mgr(), logger, 2, kSslFile, 231);
            void* p = w66c_ssl_log_append(logBuf, "|", 1uLL);
            p = w66c_ssl_log_append(p, "event", 5uLL);
            p = w66c_ssl_log_append(p, "=", 1uLL);
            w66c_ssl_log_append(p, "cert_bundle_from_cached_is_deleted", 34uLL);
            KvPair kv{ "filename", &path };
            w66c_ssl_log_kv_str(logRec, &kv);
            w66c_ssl_log_end(logRec);
        }
        ok = 1;
    } else {
        if (w66c_ssl_log_level(logger) <= 1 && w66c_ssl_mgr_level(w66c_ssl_mgr()) <= 1 && w66c_ssl_mgr()) {
            w66c_ssl_log_begin(logRec, w66c_ssl_mgr(), logger, 1, kSslFile, 226);
            void* p = w66c_ssl_log_append(logBuf, "|", 1uLL);
            p = w66c_ssl_log_append(p, "event", 5uLL);
            p = w66c_ssl_log_append(p, "=", 1uLL);
            w66c_ssl_log_append(p, "failed_to_delete_file", 21uLL);
            KvPair kv1{ "method", "ssl:DeleteCertBundleFromCache" };
            KvPair kv2{ "filename", &path };
            w66c_ssl_log_kv_str(w66c_ssl_log_kv_cstr(logRec, &kv1), &kv2);
            w66c_ssl_log_end(logRec);
        }
        ok = 0;
    }
    BnetStrFreeIfHeap(&path);
    return ok;
}

} // extern "C"

} // namespace wow
