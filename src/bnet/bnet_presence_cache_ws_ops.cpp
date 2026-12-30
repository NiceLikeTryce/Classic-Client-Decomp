// Tier 1 bnet module: presence_types dispatch, FriendsCache range move, WowBGSConnection dtor,
// PresenceCache erase, rpc_metering float write, websocket frame dispatch, text_format quote,
// invitation_types lookup, and FrontConnection init.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetStr63c {
    void*        ptr;
    u64          len;
    std::int64_t capBits;
    u8           sso[16];
};
static_assert(sizeof(BnetStr63c) == 40, "BnetStr63c size mismatch");

struct BnetPresenceBucket63c {
    u64    bucketCount;
    void** buckets;
    u64    size;
};

struct BnetPresenceNode63c {
    BnetPresenceNode63c* next;
    u64                  pad08;
    u64                  cbWord;
};

struct BnetPresenceCtx63c {
    u64 pad00;
    u64 selfVal;
    u64 cbWord;
};

struct BnetFriendRec63c {
    u64        id;
    u32        flags;
    u32        pad0C;
    BnetStr63c name;
    u32        ext0;
    u32        ext1;
};
static_assert(sizeof(BnetFriendRec63c) == 64, "BnetFriendRec63c size mismatch");

struct BnetDeque63c {
    void*** map;
    u64     mapMask;
    u64     head;
    u64     count;
};

struct BnetBgsConn63c {
    void*        vtbl;     // +0x00
    u64          pad08[2]; // +0x08..+0x17
    u8           cs[40];   // +0x18 (24)
    BnetDeque63c qA;       // +0x40 (64 = 8*8)
    BnetDeque63c qB;       // +0x60 (96 = 12*8)
};
static_assert(offsetof(BnetBgsConn63c, qA) == 64, "qA offset");
static_assert(offsetof(BnetBgsConn63c, qB) == 96, "qB offset");

struct BnetBgsItem63c {
    u64   pad00;
    void* buf;
    u64   pad10;
};

struct BnetPresCacheIter63c {
    void*** nodePtr;
    void*** bucketPtr;
    void*** bucketEnd;
};

struct BnetWsObj63c {
    u8    pad00[8];
    void* sock;     // +0x08
    u8    pad10[8];
    u64   handle;   // +0x18 (24)
    u8    pad20[40];
    u64   altCtx;   // +0x48 (72)
};
static_assert(offsetof(BnetWsObj63c, altCtx) == 72, "altCtx offset");

struct BnetFrontConn63c {
    u64 a0;
    u64 a1;
    u8  buf[16];
    u64 a4;
};

struct BnetMeterStreamVtbl63c {
    i32 selfOfs;
    i32 baseOfs;
};

struct BnetMeterStreamBase63c {
    void* rdbuf;
    i32   state;
};

extern "C" {
    void  w63c_smem_free(void* p, const char* tag, u64 flags) noexcept;                   // 0x14020BD90
    void  w63c_smem_free_sz(void* p, u64 sz) noexcept;                                    // 0x14020AE60
    void  w63c_memset(void* p, i32 v, u64 n) noexcept;                                    // 0x140500610
    void  w63c_str_ctor_ptr_len(BnetStr63c* s, const void* ptr, u64 len) noexcept;        // 0x140200E10

    void  w63c_chan_info_ctor(void* buf) noexcept;                                        // 0x141EDF7B0
    bool  w63c_chan_info_parse(const void* src, void* dst) noexcept;                      // 0x142542080
    void  w63c_chan_info_discard(void* buf) noexcept;                                     // 0x14220EF60
    void  w63c_chan_info_dtor(void* buf) noexcept;                                        // 0x141EDF890

    void  w63c_bgs_conn_close() noexcept;                                                 // 0x142545B00
    void  w63c_bgs_deque_free(BnetDeque63c* dq) noexcept;                                 // 0x142544AE0
    void  w63c_cs_dtor(void* cs) noexcept;                                                // 0x1404E1F50

    i32   w63c_fmt_float(char* buf, i32 cap, const char* fmt, double val) noexcept;       // 0x14020D130

    u32   w63c_ws_send_alt(BnetWsObj63c* s, const void* a2, const void* a3) noexcept;     // 0x141F6C1C0
    u32   w63c_ws_send_def(BnetWsObj63c* s, const void* a2, const void* a3) noexcept;     // 0x141F6C040
    void  w63c_ws_reset(BnetWsObj63c* s, u32 err) noexcept;                               // 0x141F68820

    void* w63c_pb_escape(BnetStr63c* out, const void* src) noexcept;                      // 0x14225C180
    void* w63c_pb_concat4(BnetStr63c* out, const char* q0, const void* mid, const char* q1) noexcept; // 0x142227280

    void* w63c_inv_svc_mgr() noexcept;                                                    // 0x141F50D50
    void* w63c_inv_cast(void* obj, u64 typeId, const void* a3, u64 zero) noexcept;        // 0x141EE2510

    extern void* w63c_bgs_vtbl;          // 0x142978DB8
    extern void* w63c_sock_base_vtbl;    // 0x1425E97B8
    extern char  w63c_float_fmt[];       // 0x1425EA3A8
    extern char  w63c_str_tag[];         // 0x142BE49A0
}

// 0x141C0D8E0 (451B)
u32 BnetPresenceDispatchChannelInfo(
    BnetPresenceCtx63c* ctx, const void* a2, const void* src, const BnetPresenceBucket63c* map) noexcept {
    u8 info[56]{};
    w63c_chan_info_ctor(info);
    u32 status = 0;

    if (!w63c_chan_info_parse(src, info)) {
        status = 0x80000146u;
        goto done;
    }
    w63c_chan_info_discard(info);

    if (map->size) {
        auto** cur = reinterpret_cast<BnetPresenceNode63c**>(map->buckets);
        auto** end = cur ? (cur + map->bucketCount) : reinterpret_cast<BnetPresenceNode63c**>(8u * map->bucketCount);
        BnetPresenceNode63c* node = cur ? *cur : nullptr;
        while (cur && !node && ++cur < end) node = *cur;

        while (node) {
            void* cb = (node->cbWord & 1u)
                ? reinterpret_cast<void*>(node->cbWord & ~1uLL)
                : &node->cbWord;
            u64 selfVal = ctx->selfVal;
            auto* vt = *reinterpret_cast<bool (***)(void*, const u64*, const void*, void*)>(cb);
            if (!vt[1](cb, &selfVal, a2, info)) {
                status = 0x80000151u;
                goto done;
            }
            node = node->next;
            while (!node && ++cur < end) node = *cur;
        }
    }

    {
        void* cb = (ctx->cbWord & 1u)
            ? reinterpret_cast<void*>(ctx->cbWord & ~1uLL)
            : &ctx->cbWord;
        auto* vt = *reinterpret_cast<void (***)(void*, const u64*, const void*, void*)>(cb);
        vt[1](cb, &ctx->selfVal, a2, info);
    }

done:
    w63c_chan_info_dtor(info);
    return status;
}

// 0x141BF21B0 (231B)
BnetFriendRec63c* BnetFriendsCacheMoveRange(
    BnetFriendRec63c* first, BnetFriendRec63c* last, BnetFriendRec63c* out) noexcept {
    while (first != last) {
        if (out) {
            out->id = first->id;
            out->flags = first->flags;
            if (first->name.capBits < 0) {
                w63c_str_ctor_ptr_len(&out->name, first->name.ptr, first->name.len);
            } else {
                out->name.ptr = first->name.ptr;
                out->name.len = first->name.len;
                out->name.capBits = first->name.capBits & 0x7FFFFFFFFFFFFFFFuLL;
                first->name.ptr = first->name.sso;
                first->name.len = 0;
                first->name.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
                first->name.sso[0] = 0;
            }
            out->ext0 = first->ext0;
            out->ext1 = first->ext1;
        }
        ++first;
        ++out;
    }
    return out;
}

// 0x142544B70 (206B)
void BnetWowBgsConnectionDtor(BnetBgsConn63c* self) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\WowBGSConnection.cpp";

    self->vtbl = &w63c_bgs_vtbl;
    w63c_bgs_conn_close();
    while (self->qA.count) {
        u64 slot = self->qA.head;
        auto* item = static_cast<BnetBgsItem63c*>(
            self->qA.map[(self->qA.mapMask - 1u) & (slot >> 3)][slot & 7u]);
        ++self->qA.head;
        --self->qA.count;
        if (item) {
            if (item->buf) w63c_smem_free(item->buf, kSrc, 211);
            w63c_smem_free_sz(item, 24);
        }
    }
    w63c_bgs_deque_free(&self->qB);
    w63c_bgs_deque_free(&self->qA);
    w63c_cs_dtor(self->cs);
    self->vtbl = &w63c_sock_base_vtbl;
}

// 0x141C07940 (149B)
u8 BnetPresenceCacheEraseRange(BnetPresCacheIter63c* it, void* const* endPtr, u8 retVal) noexcept {
    void* target = *endPtr;
    void* cur = *it->nodePtr;
    while (cur != target) {
        auto* words = static_cast<void**>(cur);
        void* obj = words[7];
        if (obj) {
            auto* vt = *reinterpret_cast<void (***)(void*, i32)>(obj);
            vt[0](obj, 1);
        }
        cur = words[0];
        it->nodePtr = reinterpret_cast<void***>(cur);
        if (!cur) {
            ++it->bucketPtr;
            while (it->bucketPtr < it->bucketEnd) {
                cur = *it->bucketPtr;
                it->nodePtr = reinterpret_cast<void***>(cur);
                if (cur) break;
                ++it->bucketPtr;
            }
        }
    }
    return retVal;
}

// 0x141F615D0 (140B)
void* BnetRpcMeteringWriteFloat(u8* stream, float val) noexcept {
    char buf[40]{};
    i32 n = w63c_fmt_float(buf, 24, w63c_float_fmt, val);
    if (n > 0) {
        auto* vt = *reinterpret_cast<const BnetMeterStreamVtbl63c* const*>(stream);
        auto* base = reinterpret_cast<BnetMeterStreamBase63c*>(stream + vt->baseOfs + 8);
        if (base->state) {
            base->state |= 1;
        } else {
            auto* rvt = *reinterpret_cast<std::int64_t (***)(void*, const char*, std::int64_t)>(base->rdbuf);
            if (rvt[10](base->rdbuf, buf, n) != n) base->state |= 1;
        }
    }
    return stream;
}

// 0x141F6BFB0 (126B)
u32 BnetWebsocketFrameSend(BnetWsObj63c* self, const void* a2, const void* a3) noexcept {
    auto* vt = *reinterpret_cast<u32 (***)(void*, u64)>(self->sock);
    if (vt[5](self->sock, self->handle) != 1u) return 1u;
    u32 err = self->altCtx ? w63c_ws_send_alt(self, a2, a3) : w63c_ws_send_def(self, a2, a3);
    if (err) w63c_ws_reset(self, err);
    return err;
}

// 0x14222ED40 (97B)
BnetStr63c* BnetTextFormatQuoteString(void* unused, BnetStr63c* out, const void* src) noexcept {
    (void)unused;
    BnetStr63c esc{};
    w63c_pb_escape(&esc, src);
    w63c_pb_concat4(out, "\"", &esc, "\"");
    if (esc.capBits >= 0) w63c_smem_free(esc.ptr, w63c_str_tag, 0xFFFFFFFAuLL);
    return out;
}

// 0x141ECDFC0 (86B)
void* BnetInvitationTypesLookup(u32 id, const void* a2) noexcept {
    void* mgr = w63c_inv_svc_mgr();
    auto* mvt = *reinterpret_cast<void* (***)(void*, u32)>(mgr);
    void* entry = mvt[2](mgr, id);
    if (!entry) return nullptr;
    auto* evt = *reinterpret_cast<void* (***)(void*)>(entry);
    void* obj = evt[0](entry);
    if (!obj) return nullptr;
    return w63c_inv_cast(obj, 0xBBDA171F80000003uLL, a2, 0);
}

// 0x141C2FE60 (71B)
void BnetAuroraFrontConnInit(BnetFrontConn63c* self) noexcept {
    self->a0 = 0;
    self->a1 = 0;
    w63c_memset(self->buf, 0, 12);
    self->a4 = 0;
}

} // namespace wow
