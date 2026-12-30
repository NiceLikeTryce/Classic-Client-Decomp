// Wave 67 Tier 1 Battle.net Club callbacks, sorting & realm join rebuilds (Batch 3).
// 4 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/bnet.h"
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetStr67 {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(BnetStr67) == 40, "BnetStr67 size mismatch");

struct BnetAttr67 {
    u8  pad00[16];
    u32 hasBits;
    u32 pad14;
    u64 valA;
    u64 valB;
};

struct BnetClubSvc67 {
    void* vtbl;
    void* clubMgr;
    void* owner;
    void* handlerTable;
};

struct BnetClubState67 {
    u8   pad00[576];
    u8   invMap[32];
    u8   pad258[344];
    u64* invPending; // +952
};
static_assert(offsetof(BnetClubState67, invPending) == 952, "invPending mismatch");

struct BnetClubInvResp67 {
    u8     pad00[16];
    u32    hasBits;
    u32    pad14;
    void** items;
    i32    itemCount;
    i32    pad24;
    u64    pad28;
    u64    continuation; // +48
};
static_assert(offsetof(BnetClubInvResp67, continuation) == 48, "continuation mismatch");

struct BnetClubReqBuf67 {
    u8    hdr[16];
    u32   hasBits;
    u32   pad14;
    void* clubId;
    u64   reqId;
    u64   streamId;
    void* attr;
};

struct BnetClubSetAttrPayload67 {
    void* vtbl;
    void* svc;
    u64   reqId;
    u64   streamId;
    u64   attrVal;
    u8    isValB;
    u8    pad29[7];
};
static_assert(sizeof(BnetClubSetAttrPayload67) == 48, "payload size mismatch");

struct BnetClubMsgItem67 {
    u8*  extraPtr; // +0x00 (checked at +92 in sort loop)
    u64  pad08;
};

struct BnetClubMsgVec67 {
    u8*  data;     // +0x00
    u64  size;     // +0x08
    std::int64_t capBits; // +0x10
};
static_assert(sizeof(BnetClubMsgVec67) == 24, "BnetClubMsgVec67 size mismatch");

struct BnetClubMsg67 {
    u64              keyHi;      // +0x00 (0)
    u64              keyLo;      // +0x08 (8)
    u32              hdrId;      // +0x10 (16)
    u32              pad14;
    BnetStr67        author;     // +0x18 (24)
    BnetClubMsgVec67 items;      // +0x40 (64)
    u32              optId;      // +0x58 (88)
    u32              pad5C;
    BnetStr67        optStr;     // +0x60 (96)
    u8               hasOpt;     // +0x88 (136)
    u8               pad89[7];
    u8               flag90;     // +0x90 (144)
    u8               pad91[7];
};
static_assert(sizeof(BnetClubMsg67) == 152, "BnetClubMsg67 size mismatch");

struct BnetClubMsgOptTmp67 {
    u32       optId;
    u32       pad04;
    BnetStr67 optStr;
    u8        hasOpt;
    u8        pad31[7];
};

struct BnetClubCallback67 {
    u64 data[5];
};

extern "C" {
    void* w67b_blz_alloc(i32 bytes, i32 heap, const char* tag, u32 hash, i32 align, i32 extra);
    void* w67b_blz_alloc_file(i32 bytes, i32 heap, const char* file, u32 hash, i32 line);
    void  w67b_blz_free(void* ptr, const char* tag, i32 align);
    void  w67b_blz_free_sized(void* ptr);

    void  w67b_req_setattr_init(void* req);
    void  w67b_req_setattr_dtor(void* req);
    void* w67b_id_ctor(void* mem);
    void  w67b_id_copy(void* dst, const void* src);
    void  w67b_id_wrap_ctor(void* dst, const void* src);
    void* w67b_attr_ctor(void* mem);
    void  w67b_attr_copy(void* dst, const void* src);
    u32   w67b_send_setattr(void* table, u64 rpcId, const void* req, const void* cb);

    BnetClubState67* w67b_club_find(void* mgr, u64 reqId);
    void  w67b_inv_clear_pending(u64** slot);
    void  w67b_inv_decode(void* out, const void* src);
    void  w67b_inv_insert(void* map, const u64* key, const void* val);
    void  w67b_inv_dtor(void* obj);
    void  w67b_inv_notify(void* owner, const void* idWrap, u64 reqId);
    void  w67b_req_inv_init(void* req);
    void  w67b_req_inv_dtor(void* req);
    void* w67b_req_inv_id(void* req);
    void  w67b_cb_wrap(BnetClubCallback67* out, const void* src);
    u32   w67b_send_inv(void* table, u64 rpcId, const void* req, const void* cb);

    void  w67b_str_copy(BnetStr67* dst, const BnetStr67* src);
    void  w67b_msg_hdr_move(void* dst, const void* src);
    void  w67b_msg_vec_copy(BnetClubMsgVec67* dst, const BnetClubMsgVec67* src);
    void  w67b_msg_vec_dtor(u8* begin, u8* end, u8 tag);
    void  w67b_msg_opt_assign(const BnetClubMsgOptTmp67* src, void* dst);

    void  w67b_pkt_init(void* pkt);
    void  w67b_pkt_dtor(void* pkt);
    u64   w67b_time_now();
    void* w67b_pkt_add_key(void* cursor, const char* key, u64 val);
    void  w67b_pkt_set_u64(void* cursor, void* field, u64 val);
    void* w67b_pkt_find_key(void* cursor, const char* key);
    void  w67b_pkt_set_u32(void* cursor, void* field, u32 val);
    void  w67b_pkt_set_blob(void* cursor, void* field, const void* val);
    void  w67b_fn_copy(void* dst, const void* src);
    void  w67b_join_cb_ctor(void* mem, const void* src);
    void  w67b_aurora_send(void* self, const void* pkt, const void* cb);

    extern void* g_w67b_setattrVtbl;
    extern void* g_w67b_fnInvCb;
    extern u32   g_w67b_invMaxPages;
    extern const char** g_w67b_joinKeyTime;
    extern const char*  g_w67b_joinKeyAcct;
    extern void* g_w67b_joinCbFn;
}

static inline u32 BnetFnv1a32b(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

static inline void BnetCleanupCb67(BnetClubCallback67* cb) noexcept {
    void** obj = ((cb->data[0] & 1uLL) == 0)
        ? reinterpret_cast<void**>(cb->data)
        : reinterpret_cast<void**>(cb->data[0] & ~1uLL);
    if (obj) {
        using DtorFn = void (*)(void**, u64);
        reinterpret_cast<DtorFn>(static_cast<void**>(*obj)[0])(obj, 0);
        if (cb->data[0] & 1uLL) {
            w67b_blz_free(reinterpret_cast<void*>(cb->data[0] & ~1uLL), nullptr, -6);
        }
    }
}

static inline void BnetDestroyMsgItems67(BnetClubMsgVec67* vec) noexcept {
    u8* cur = vec->data;
    u8* end = cur + 168uLL * vec->size;
    while (cur != end) {
        w67b_blz_free_sized(*reinterpret_cast<void**>(cur + 136));
        if (*reinterpret_cast<std::int64_t*>(cur + 128) >= 0) {
            w67b_blz_free(*reinterpret_cast<void**>(cur + 112), ".?AVClubMemberIdVeiled@bgs@@", -6);
        }
        i32 n = *reinterpret_cast<i32*>(cur + 92);
        void*** arr = *reinterpret_cast<void****>(cur + 80);
        for (i32 i = 0; i < n; ++i) {
            if (arr[i]) {
                using DtorFn = void (*)(void**, u64);
                reinterpret_cast<DtorFn>(arr[i][0])(arr[i], 1);
            }
        }
        w67b_blz_free_sized(arr);
        if (*reinterpret_cast<std::int64_t*>(cur + 56) >= 0) w67b_blz_free(*reinterpret_cast<void**>(cur + 40), ".D", -6);
        if (*reinterpret_cast<std::int64_t*>(cur + 16) >= 0) w67b_blz_free(*reinterpret_cast<void**>(cur), ".D", -6);
        cur += 168;
    }
    if (vec->capBits >= 0) {
        w67b_blz_free(vec->data, ".?AVClubContentChainVeiled@bgs@@", -6);
        vec->data = nullptr;
    }
}

extern "C" {

// 0x141BE2B20 (584B)
bool BnetClubSetAttribute(BnetClubSvc67* svc, const void* clubId, u64 reqId, u64 streamId, const void* attrRaw) noexcept {
    static constexpr const char kReqFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_request.pb.h";
    const auto* attr = static_cast<const BnetAttr67*>(attrRaw);
    u32 hash = BnetFnv1a32b(kReqFile);
    BnetClubReqBuf67 req{};
    w67b_req_setattr_init(&req);
    req.hasBits |= 1u;
    if (!req.clubId) {
        void* mem = w67b_blz_alloc_file(40, 11, kReqFile, hash, 14983);
        req.clubId = mem ? w67b_id_ctor(mem) : nullptr;
    }
    w67b_id_copy(req.clubId, clubId);
    req.hasBits |= 0xEu;
    req.reqId = reqId;
    req.streamId = streamId;
    if (!req.attr) {
        void* mem = w67b_blz_alloc_file(48, 11, kReqFile, hash, 15072);
        req.attr = mem ? w67b_attr_ctor(mem) : nullptr;
    }
    w67b_attr_copy(req.attr, attr);

    u64 val = (attr->hasBits & 2u) ? attr->valB : ((attr->hasBits & 1u) ? attr->valA : 0uLL);
    BnetClubCallback67 cb{};
    cb.data[0] = 1uLL;
    auto* p = static_cast<BnetClubSetAttrPayload67*>(w67b_blz_alloc(48, 11, nullptr, 0, -6, 0));
    if (reinterpret_cast<void*>(p) != cb.data) {
        cb.data[0] = reinterpret_cast<u64>(p) | 1uLL;
    }
    if (p) {
        p->vtbl = g_w67b_setattrVtbl;
        p->svc = svc;
        p->reqId = reqId;
        p->streamId = streamId;
        p->attrVal = val;
        p->isValB = (attr->hasBits & 2u) ? 1u : 0u;
    }
    bool ok = w67b_send_setattr(svc->handlerTable, 0xE273DE0E4000009CuLL, &req, &cb) != 0;
    BnetCleanupCb67(&cb);
    w67b_req_setattr_dtor(&req);
    return ok;
}

// 0x141BDA298 (575B)
void BnetClubOnInvitationsResponse(
    BnetClubSvc67* svc, u64 a2, u64 a3, i32 errCode, const void* respRaw, const void* clubId, u64 reqId) noexcept
{
    (void)a2; (void)a3;
    BnetClubState67* st = w67b_club_find(svc->clubMgr, reqId);
    if (!st || !st->invPending) return;
    if (errCode) {
        w67b_inv_clear_pending(&st->invPending);
        return;
    }
    const auto* resp = static_cast<const BnetClubInvResp67*>(respRaw);
    u8 invBuf[472]{};
    for (i32 i = 0; i < resp->itemCount; ++i) {
        w67b_inv_decode(invBuf, resp->items[i]);
        u64 key = *reinterpret_cast<const u64*>(invBuf);
        w67b_inv_insert(st->invMap, &key, invBuf);
        w67b_inv_dtor(invBuf);
    }
    if ((resp->hasBits & 2u) == 0) {
        w67b_inv_clear_pending(&st->invPending);
        u8 idWrap[40]{};
        w67b_id_wrap_ctor(idWrap, clubId);
        w67b_inv_notify(static_cast<u8*>(svc->owner) + 920, idWrap, reqId);
        return;
    }
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(st->invPending) + 72) > g_w67b_invMaxPages) {
        w67b_inv_clear_pending(&st->invPending);
        return;
    }
    BnetClubReqBuf67 req{};
    w67b_req_inv_init(&req);
    w67b_id_copy(w67b_req_inv_id(&req), clubId);
    req.hasBits |= 6u;
    req.reqId = reqId;
    req.streamId = resp->continuation;
    ++(*reinterpret_cast<u32*>(reinterpret_cast<u8*>(st->invPending) + 72));

    u8 cbSrc[96]{};
    auto** fn = reinterpret_cast<void**>(cbSrc);
    fn[0] = g_w67b_fnInvCb;
    fn[1] = reinterpret_cast<void*>(reqId);
    w67b_id_wrap_ctor(cbSrc + 16, clubId);
    *reinterpret_cast<BnetClubSvc67**>(cbSrc + 88) = svc;
    BnetClubCallback67 cb{};
    w67b_cb_wrap(&cb, cbSrc);
    bool fail = w67b_send_inv(svc->handlerTable, 0xE273DE0E40000037uLL, &req, &cb) == 0;
    BnetCleanupCb67(&cb);
    if (fail) w67b_inv_clear_pending(&st->invPending);
    w67b_req_inv_dtor(&req);
}

// 0x141BCB707 (551B)
void BnetClubMessageListInsertionSort(BnetClubMsg67* begin, BnetClubMsg67* end) noexcept {
    if (begin == end || begin + 1 == end) return;
    u8 tag = static_cast<u8>(reinterpret_cast<u64>(begin) & 0xFFu);
    for (BnetClubMsg67* cur = begin + 1; cur != end; ++cur) {
        u64 keyHi = cur->keyHi;
        u64 keyLo = cur->keyLo;
        u32 tmpHdr = cur->hdrId;
        BnetStr67 tmpAuthor{};
        w67b_str_copy(&tmpAuthor, &cur->author);
        BnetClubMsgVec67 tmpItems{};
        w67b_msg_vec_copy(&tmpItems, &cur->items);
        BnetClubMsgOptTmp67 tmpOpt{};
        tmpOpt.hasOpt = cur->hasOpt;
        if (tmpOpt.hasOpt) {
            tmpOpt.optId = cur->optId;
            w67b_str_copy(&tmpOpt.optStr, &cur->optStr);
        }
        u8 tmpFlag = cur->flag90;

        BnetClubMsg67* hole = cur;
        while (hole != begin) {
            BnetClubMsg67* prev = hole - 1;
            if (keyHi > prev->keyHi || (keyHi == prev->keyHi && keyLo >= prev->keyLo)) break;
            hole->keyHi = prev->keyHi;
            hole->keyLo = prev->keyLo;
            w67b_msg_hdr_move(&hole->hdrId, &prev->hdrId);
            if (&hole->items != &prev->items) {
                w67b_msg_vec_dtor(hole->items.data, hole->items.data + 168uLL * hole->items.size, tag);
                if (hole->items.capBits >= 0) {
                    w67b_blz_free(hole->items.data, ".?AVClubContentChainVeiled@bgs@@", -6);
                    hole->items.data = nullptr;
                }
                w67b_msg_vec_copy(&hole->items, &prev->items);
            }
            BnetClubMsgOptTmp67 moveOpt{};
            moveOpt.hasOpt = prev->hasOpt;
            if (moveOpt.hasOpt) {
                moveOpt.optId = prev->optId;
                w67b_str_copy(&moveOpt.optStr, &prev->optStr);
            }
            w67b_msg_opt_assign(&moveOpt, &hole->optId);
            if (moveOpt.hasOpt && moveOpt.optStr.capBits >= 0) {
                w67b_blz_free(moveOpt.optStr.ptr, ".D", -6);
            }
            hole->flag90 = prev->flag90;
            hole = prev;
        }
        hole->keyHi = keyHi;
        hole->keyLo = keyLo;
        u8 savedHdr[48]{};
        std::memcpy(savedHdr, &tmpHdr, 4);
        std::memcpy(savedHdr + 8, &tmpAuthor, sizeof(BnetStr67));
        w67b_msg_hdr_move(&hole->hdrId, savedHdr);
        if (&hole->items != &tmpItems) {
            w67b_msg_vec_dtor(hole->items.data, hole->items.data + 168uLL * hole->items.size, tag);
            if (hole->items.capBits >= 0) {
                w67b_blz_free(hole->items.data, ".?AVClubContentChainVeiled@bgs@@", -6);
                hole->items.data = nullptr;
            }
            w67b_msg_vec_copy(&hole->items, &tmpItems);
        }
        w67b_msg_opt_assign(&tmpOpt, &hole->optId);
        hole->flag90 = tmpFlag;
        if (tmpOpt.hasOpt && tmpOpt.optStr.capBits >= 0) w67b_blz_free(tmpOpt.optStr.ptr, ".D", -6);
        BnetDestroyMsgItems67(&tmpItems);
        if (tmpAuthor.capBits >= 0) w67b_blz_free(tmpAuthor.ptr, ".D", -6);
    }
}

// 0x141C2C6BA (531B)
void BnetAuroraJoinRealmRequest(void* self, u64 realmId, const void* sessionKey, const void* accountId, i32 realmAddr, const void* cbSrc) noexcept {
    u8 pkt[32]{};
    void* cursor = pkt + 24;
    w67b_pkt_init(pkt);
    void* fTime = w67b_pkt_add_key(&cursor, *g_w67b_joinKeyTime, w67b_time_now());
    w67b_pkt_set_u64(&cursor, fTime, realmId);
    void* fAddr = w67b_pkt_find_key(&cursor, "Param_RealmAddress");
    w67b_pkt_set_u32(&cursor, fAddr, static_cast<u32>(realmAddr));
    void* fAcct = w67b_pkt_find_key(&cursor, g_w67b_joinKeyAcct);
    w67b_pkt_set_blob(&cursor, fAcct, accountId);
    void* fKey = w67b_pkt_find_key(&cursor, "Param_BnetSessionKey");
    w67b_pkt_set_blob(&cursor, fKey, sessionKey);

    u64 tmpFn[8]{};
    tmpFn[0] = reinterpret_cast<u64>(g_w67b_joinCbFn);
    w67b_fn_copy(&tmpFn[1], cbSrc);
    tmpFn[7] = reinterpret_cast<u64>(self);

    BnetClubCallback67 cb{};
    cb.data[0] = 1uLL;
    void* mem = w67b_blz_alloc(80, 11, nullptr, 0, -6, 0);
    if (mem != cb.data) cb.data[0] = reinterpret_cast<u64>(mem) | 1uLL;
    if (mem) w67b_join_cb_ctor(mem, tmpFn);
    auto* tmpCb = reinterpret_cast<BnetClubCallback67*>(&tmpFn[1]);
    BnetCleanupCb67(tmpCb);

    w67b_aurora_send(self, pkt, &cb);
    BnetCleanupCb67(&cb);
    w67b_pkt_dtor(pkt);
}

} // extern "C"

} // namespace wow
