// Wave 69 Tier 1 Battle.net protobuf / var_data / club / network_connection rebuilds.
// 8 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/bnet.h"
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetStr69 {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(BnetStr69) == 40, "BnetStr69 size mismatch");

struct BnetFieldOptOneof69 {
    u8    pad00[40];
    void* ptr;
    i32   whichCase;
};
static_assert(offsetof(BnetFieldOptOneof69, ptr) == 40, "ptr mismatch");
static_assert(offsetof(BnetFieldOptOneof69, whichCase) == 48, "whichCase mismatch");

struct BnetStreamBuf69 {
    void** vtbl;
    u64    pad08;
    char*  cur;
    char*  end;
};

struct BnetClubMemberFull69 {
    u8        pad00[48];
    u8        hasStr0;    // +48
    u8        pad31[7];
    u8        optByte56;  // +56
    u8        hasByte57;  // +57
    u8        b58;        // +58
    u8        optByte59;  // +59
    u8        hasByte60;  // +60
    u8        pad3D[3];
    u8        opt16[16];  // +64
    u8        has16;      // +80
    u8        pad51[7];
    u32       optU88;     // +88
    u8        hasU92;     // +92
    u8        pad5D[43];
    u8        hasStr136;  // +136
    u8        pad89[47];
    u8        hasStr184;  // +184
    u8        padB9[7];
    u32       optU192;    // +192
    u8        hasU196;    // +196
    u8        padC5[3];
    u32       optU200;    // +200
    u8        hasU204;    // +204
    u8        padCD[3];
    u32       optU208;    // +208
    u8        hasU212;    // +212
    u8        padD5[43];
    u8        hasStr256;  // +256
    u8        pad101[7];
    u32       optU264;    // +264
    u8        hasU268;    // +268
    u8        pad10D[3];
    u32       optU272;    // +272
    u8        hasU276;    // +276
    u8        pad115[3];
    u32       optU280;    // +280
    u8        hasU284;    // +284
    u8        pad11D[43];
    u8        hasStr328;  // +328
    u8        pad149[7];
    u32       optU336;    // +336
    u8        hasU340;    // +340
    u8        pad155[3];
    u32       optU344;    // +344
    u8        hasU348;    // +348
    u8        pad15D[43];
    u8        hasStr392;  // +392
    u8        pad189[7];
    u32       optU400;    // +400
    u8        hasU404;    // +404
    u8        pad195[3];
    u32       optU408;    // +408
    u8        hasU412;    // +412
    u8        pad19D[3];
    u32       optU416;    // +416
    u8        hasU420;    // +420
    u8        pad1A5[3];
    u32       optU424;    // +424
    u8        hasU428;    // +428
    u8        pad1AD[43];
    u8        hasStr472;  // +472
    u8        pad1D9[7];
    u32       optU480;    // +480
    u8        hasU484;    // +484
    u8        pad1E5[3];
    u8        optByte488; // +488
    u8        hasByte489; // +489
};
static_assert(offsetof(BnetClubMemberFull69, hasByte489) == 489, "hasByte489 mismatch");

struct BnetClubEntry69 {
    u32       id;
    u32       pad04;
    BnetStr69 name;     // +8
    void*     vecPtr;   // +48
    i32       vecCount; // +56
    u32       pad3C;
    u8        sub24[24];// +64
    u64       f88;      // +88
    u32       f96;      // +96
    u8        f100;     // +100
    u8        f101;     // +101
    u8        hasExtra; // +102
    u8        pad67;
    void*     extraObj; // +104
    u32       f112;     // +112
    u32       pad74;
    BnetStr69 desc;     // +120
};
static_assert(offsetof(BnetClubEntry69, vecPtr) == 48, "vecPtr mismatch");
static_assert(offsetof(BnetClubEntry69, extraObj) == 104, "extraObj mismatch");
static_assert(offsetof(BnetClubEntry69, desc) == 120, "desc mismatch");

struct BnetModReqHolder69 {
    u8    pad00[16];
    u32   hasBits;
    u32   pad14[3];
    void* modReq; // +32
};

struct BnetNetState69 {
    i32 state;
    u8  f4;
    u8  f5;
    u8  f6[2];
    u16 f8;
    u16 padA;
    u16 f12;
    u16 pktLen;
};

struct BnetNetConn69 {
    u64             pad00;
    void*           transport; // +8
    u64             pad10;
    u64             connId;    // +24
    u8              pad20[40];
    void*           stream;    // +72
    BnetNetState69* ns;        // +80
    u8              pad58[88];
    void*           listener;  // +176
};
static_assert(offsetof(BnetNetConn69, stream) == 72, "stream mismatch");
static_assert(offsetof(BnetNetConn69, listener) == 176, "listener mismatch");

static inline u32 BnetFnv1a32_69(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

extern "C" {
    void* w69b_blz_alloc_file(i32 bytes, i32 heap, const char* file, u32 hash, i32 line);
    void  w69b_blz_free_tag(void* ptr, const char* tag, i32 align);
    void* w69b_str_restr_ctor(void* mem);

    void  w69b_var_prep(u8* ok, void* stream, u64 z);
    void  w69b_var_sign(void* stream, BnetStr69* s);
    void  w69b_var_digits(void* stream, BnetStr69* s);
    double w69b_strtod(const char* s, char** end, u8* errOut);

    void  w69b_opt_str_copy(void* srcOpt, void* dstStr);
    void  w69b_str_ctor_len(BnetStr69* dst, const char* p, u64 len);
    void  w69b_str_move_assign(BnetStr69* dst, BnetStr69* src);
    void  w69b_vec_reserve(void* vec, i32 count);
    void  w69b_sub24_assign(void* dst, const void* src);

    void  w69b_atl_ctor(void* meta);
    void  w69b_modreq_init(void* obj);

    u32   w69b_net_read_exact(BnetNetConn69* conn, void* dst, u64 len);
    u32   w69b_net_accept(BnetNetConn69* conn);
    void  w69b_net_set_err(BnetNetConn69* conn, u32 code);
    u64   w69b_net_avail(void* stream);
    void  w69b_net_consume(BnetNetConn69* conn, const void* buf, u64 len);
    void  w69b_net_close(BnetNetConn69* conn, u32 reason);

    u8    w69b_pb_started(void* a, void* b);
    u8    w69b_pb_complete();
    void  w69b_pb_ver(u64 a, u64 b, const char* file);
    void  w69b_pb_add_file(const void* data, u64 len);
    void  w69b_pb_reg_init(const char* name, void(*fn)());
    void  w69b_pb_init_types();
    void  w69b_pb_at_exit(void(*fn)());
    void  w69b_pb_shutdown_fn();

    extern void* g_w69b_modReqVtbl;
    extern u8    g_w69b_telemInitDone;
    extern u8    g_w69b_telemDescData;
    extern void* g_w69b_telemVtblA;
    extern void* g_w69b_telemVtblB;
    extern void* g_w69b_telemInstA;
    extern void* g_w69b_telemInstB;
}

extern "C" {

// 0x141F1BB90 (640B) - Battle.net.aurora/src/low/pb/client/global_extensions/field_options.pb.cc
void* BnetFieldOptMutableStringRestr(void* msgRaw) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\global_extensions\\field_options.pb.h";
    auto* msg = static_cast<BnetFieldOptOneof69*>(msgRaw);
    if (msg->whichCase == 6) return msg->ptr;
    if (msg->whichCase >= 3 && msg->whichCase <= 8 && msg->ptr) {
        auto** vtbl = *static_cast<void***>(msg->ptr);
        using DtorFn = void(__fastcall*)(void*, u64);
        reinterpret_cast<DtorFn>(vtbl[0])(msg->ptr, 1);
    }
    msg->whichCase = 6;
    void* mem = w69b_blz_alloc_file(56, 11, kFile, BnetFnv1a32_69(kFile), 1915);
    msg->ptr = mem ? w69b_str_restr_ctor(mem) : nullptr;
    return msg->ptr;
}

// 0x141F7B790 (592B) - Battle.net.aurora/src/common/var/var_data.cpp
void* BnetVarStreamReadDouble(void* streamRaw, double* outVal) noexcept {
    auto* s = static_cast<std::int32_t**>(streamRaw);
    u8 ok = 0;
    w69b_var_prep(&ok, streamRaw, 0);
    if (!ok) return streamRaw;
    auto peekCh = [&]() noexcept -> char {
        auto* sb = *reinterpret_cast<BnetStreamBuf69**>(reinterpret_cast<u8*>(streamRaw) + (*s)[1] + 8);
        if (sb->cur != sb->end) return *sb->cur;
        using UnderFn = i32(__fastcall*)(BnetStreamBuf69*);
        return static_cast<char>(reinterpret_cast<UnderFn>(sb->vtbl[7])(sb));
    };
    auto bumpCh = [&]() noexcept {
        auto* sb = *reinterpret_cast<BnetStreamBuf69**>(reinterpret_cast<u8*>(streamRaw) + (*s)[1] + 8);
        if (sb->cur != sb->end) ++sb->cur;
        else {
            using BumpFn = i32(__fastcall*)(BnetStreamBuf69*);
            reinterpret_cast<BumpFn>(sb->vtbl[8])(sb);
        }
    };
    char buf[1088]{};
    BnetStr69 acc{};
    acc.ptr = buf;
    acc.len = 0;
    acc.capBits = static_cast<std::int64_t>(0x8000000000000436uLL);
    w69b_var_sign(streamRaw, &acc);
    w69b_var_digits(streamRaw, &acc);
    if (peekCh() == '.') {
        acc.ptr[acc.len++] = '.';
        acc.ptr[acc.len] = '\0';
        bumpCh();
        w69b_var_digits(streamRaw, &acc);
    }
    char expCh = peekCh();
    if (((static_cast<u8>(expCh) - 69u) & 0xDFu) == 0) {
        acc.ptr[acc.len++] = expCh;
        acc.ptr[acc.len] = '\0';
        bumpCh();
        w69b_var_sign(streamRaw, &acc);
        w69b_var_digits(streamRaw, &acc);
    }
    char* endPtr = nullptr;
    *outVal = w69b_strtod(acc.ptr, &endPtr, &ok);
    if (!acc.len || endPtr != acc.ptr + acc.len) {
        u8* state = reinterpret_cast<u8*>(streamRaw) + (*s)[1];
        auto* fl = reinterpret_cast<u32*>(state + 16);
        *fl |= 4u;
        if (!*reinterpret_cast<void**>(state + 8)) *fl |= 1u;
        *outVal = 0.0;
    }
    if (ok) {
        u8* state = reinterpret_cast<u8*>(streamRaw) + (*s)[1];
        auto* fl = reinterpret_cast<u32*>(state + 16);
        *fl |= 4u;
        if (!*reinterpret_cast<void**>(state + 8)) *fl |= 1u;
    }
    if (acc.capBits >= 0) w69b_blz_free_tag(acc.ptr, ".D", -6);
    return streamRaw;
}

// 0x14191F030 (560B) - Battle.net.aurora/include/bgs/low/pb/client/club_member_id.pb.h
void* BnetClubMemberFullCopy(void* dstRaw, const void* srcRaw) noexcept {
    auto* dst = static_cast<BnetClubMemberFull69*>(dstRaw);
    const auto* src = static_cast<const BnetClubMemberFull69*>(srcRaw);
    auto copyOptStr = [](void* d, const void* s, u8 has) noexcept {
        BnetStr69 tmp{};
        if (has) w69b_str_ctor_len(&tmp, *static_cast<const char* const*>(s), static_cast<const u64*>(s)[1]);
        u8 optBuf[48]{};
        if (has) { std::memcpy(optBuf, &tmp, 40); optBuf[40] = 1; }
        w69b_opt_str_copy(optBuf, d);
        if (has && tmp.capBits >= 0) w69b_blz_free_tag(tmp.ptr, ".D", -6);
    };
    *reinterpret_cast<u8*>(dstRaw) = *reinterpret_cast<const u8*>(srcRaw);
    *reinterpret_cast<u32*>(static_cast<u8*>(dstRaw) + 4) = *reinterpret_cast<const u32*>(static_cast<const u8*>(srcRaw) + 4);
    copyOptStr(static_cast<u8*>(dstRaw) + 8, static_cast<const u8*>(srcRaw) + 8, src->hasStr0);
    if (src->hasByte57) { dst->optByte56 = src->optByte56; dst->hasByte57 = 1; } else dst->hasByte57 = 0;
    dst->b58 = src->b58;
    if (src->hasByte60) { dst->optByte59 = src->optByte59; dst->hasByte60 = 1; } else dst->hasByte60 = 0;
    if (src->has16) { std::memcpy(dst->opt16, src->opt16, 16); dst->has16 = 1; } else dst->has16 = 0;
    if (src->hasU92) { dst->optU88 = src->optU88; dst->hasU92 = 1; } else dst->hasU92 = 0;
    copyOptStr(static_cast<u8*>(dstRaw) + 96, static_cast<const u8*>(srcRaw) + 96, src->hasStr136);
    copyOptStr(static_cast<u8*>(dstRaw) + 144, static_cast<const u8*>(srcRaw) + 144, src->hasStr184);
    if (src->hasU196) { dst->optU192 = src->optU192; dst->hasU196 = 1; } else dst->hasU196 = 0;
    if (src->hasU204) { dst->optU200 = src->optU200; dst->hasU204 = 1; } else dst->hasU204 = 0;
    if (src->hasU212) { dst->optU208 = src->optU208; dst->hasU212 = 1; } else dst->hasU212 = 0;
    copyOptStr(static_cast<u8*>(dstRaw) + 216, static_cast<const u8*>(srcRaw) + 216, src->hasStr256);
    if (src->hasU268) { dst->optU264 = src->optU264; dst->hasU268 = 1; } else dst->hasU268 = 0;
    if (src->hasU276) { dst->optU272 = src->optU272; dst->hasU276 = 1; } else dst->hasU276 = 0;
    if (src->hasU284) { dst->optU280 = src->optU280; dst->hasU284 = 1; } else dst->hasU284 = 0;
    copyOptStr(static_cast<u8*>(dstRaw) + 288, static_cast<const u8*>(srcRaw) + 288, src->hasStr328);
    if (src->hasU340) { dst->optU336 = src->optU336; dst->hasU340 = 1; } else dst->hasU340 = 0;
    if (src->hasU348) { dst->optU344 = src->optU344; dst->hasU348 = 1; } else dst->hasU348 = 0;
    copyOptStr(static_cast<u8*>(dstRaw) + 352, static_cast<const u8*>(srcRaw) + 352, src->hasStr392);
    if (src->hasU404) { dst->optU400 = src->optU400; dst->hasU404 = 1; } else dst->hasU404 = 0;
    if (src->hasU412) { dst->optU408 = src->optU408; dst->hasU412 = 1; } else dst->hasU412 = 0;
    if (src->hasU420) { dst->optU416 = src->optU416; dst->hasU420 = 1; } else dst->hasU420 = 0;
    if (src->hasU428) { dst->optU424 = src->optU424; dst->hasU428 = 1; } else dst->hasU428 = 0;
    copyOptStr(static_cast<u8*>(dstRaw) + 432, static_cast<const u8*>(srcRaw) + 432, src->hasStr472);
    if (src->hasU484) { dst->optU480 = src->optU480; dst->hasU484 = 1; } else dst->hasU484 = 0;
    if (src->hasByte489) { dst->optByte488 = src->optByte488; dst->hasByte489 = 1; } else dst->hasByte489 = 0;
    return dst;
}

// 0x14225BE0C (540B) - Build-Packages/protobuf_blz/2.6.1.2/src/google/protobuf/stubs/substitute.cc
u32 BnetProtobufUnescapeCString(const char* src, char* dst) noexcept {
    const char* s = src;
    char* d = dst;
    while (*s) {
        char ch = *s++;
        if (ch != '\\') {
            *d++ = ch;
            continue;
        }
        char esc = *s;
        if (!esc) break;
        ++s;
        switch (esc) {
        case '"':  *d++ = '"'; break;
        case '\'': *d++ = '\''; break;
        case '?':  *d++ = '?'; break;
        case '\\': *d++ = '\\'; break;
        case 'a':  *d++ = '\a'; break;
        case 'b':  *d++ = '\b'; break;
        case 'f':  *d++ = '\f'; break;
        case 'n':  *d++ = '\n'; break;
        case 'r':  *d++ = '\r'; break;
        case 't':  *d++ = '\t'; break;
        case 'v':  *d++ = '\v'; break;
        case '0': case '1': case '2': case '3':
        case '4': case '5': case '6': case '7': {
            u8 v = static_cast<u8>(esc - '0');
            for (i32 k = 0; k < 2 && static_cast<u8>(*s - '0') <= 7u; ++k) {
                v = static_cast<u8>(v * 8u + static_cast<u8>(*s++ - '0'));
            }
            *d++ = static_cast<char>(v);
            break;
        }
        case 'x': case 'X': {
            u32 v = 0;
            while (true) {
                u8 c = static_cast<u8>(*s);
                u32 nib = 0;
                if (c >= '0' && c <= '9') nib = c - '0';
                else if (c >= 'a' && c <= 'f') nib = c - 'a' + 10;
                else if (c >= 'A' && c <= 'F') nib = c - 'A' + 10;
                else break;
                v = (v << 4) | nib;
                ++s;
            }
            *d++ = static_cast<char>(v);
            break;
        }
        default:
            break;
        }
    }
    *d = '\0';
    return static_cast<u32>(d - dst);
}

// 0x141BC45A0 (528B) - Battle.net.aurora/include/bgs/low/pb/client/club_core.pb.h
void* BnetClubEntryMoveAssign(void* dstRaw, void* srcRaw) noexcept {
    if (dstRaw == srcRaw) return dstRaw;
    auto* dst = static_cast<BnetClubEntry69*>(dstRaw);
    auto* src = static_cast<BnetClubEntry69*>(srcRaw);
    if (dst->extraObj) {
        auto** vtbl = *static_cast<void***>(dst->extraObj);
        using DtorFn = void(__fastcall*)(void*, u64);
        reinterpret_cast<DtorFn>(vtbl[0])(dst->extraObj, 1);
    }
    dst->extraObj = nullptr;
    dst->hasExtra = 0;
    dst->id = src->id;
    BnetStr69 tmp{};
    w69b_str_ctor_len(&tmp, src->name.ptr, src->name.len);
    w69b_str_move_assign(&dst->name, &tmp);
    if (tmp.capBits >= 0) w69b_blz_free_tag(tmp.ptr, ".D", -6);
    if (&dst->vecPtr != &src->vecPtr) {
        dst->vecCount = 0;
        if (src->vecCount) {
            w69b_vec_reserve(&dst->vecPtr, src->vecCount);
            std::memcpy(dst->vecPtr, src->vecPtr, static_cast<size_t>(src->vecCount) * 4);
            dst->vecCount = src->vecCount;
        }
    }
    if (dst->sub24 != src->sub24) w69b_sub24_assign(dst->sub24, src->sub24);
    dst->f88 = src->f88;
    dst->f96 = src->f96;
    dst->f100 = src->f100;
    dst->f101 = src->f101;
    dst->f112 = src->f112;
    w69b_str_ctor_len(&tmp, src->desc.ptr, src->desc.len);
    w69b_str_move_assign(&dst->desc, &tmp);
    if (tmp.capBits >= 0) w69b_blz_free_tag(tmp.ptr, ".D", -6);
    if (src->hasExtra) {
        dst->hasExtra = 1;
        dst->extraObj = src->extraObj;
        src->extraObj = nullptr;
        src->hasExtra = 0;
    }
    return dst;
}

// 0x141DE70B0 (528B) - Battle.net.aurora/src/low/pb/client/club_core.pb.cc
void* BnetClubCoreMutableModReq(void* msgRaw) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_core.pb.h";
    auto* msg = static_cast<BnetModReqHolder69*>(msgRaw);
    msg->hasBits |= 2u;
    if (msg->modReq) return msg->modReq;
    auto* mem = static_cast<u8*>(w69b_blz_alloc_file(40, 11, kFile, BnetFnv1a32_69(kFile), 2757));
    if (mem) {
        *reinterpret_cast<void**>(mem) = &g_w69b_modReqVtbl;
        w69b_atl_ctor(mem + 8);
        w69b_modreq_init(mem);
    }
    msg->modReq = mem;
    return mem;
}

// 0x141F6A851 (511B) - Battle.net.aurora/src/low/network/network_connection.cpp
void BnetNetConnectionPump(void* connRaw) noexcept {
    auto* conn = static_cast<BnetNetConn69*>(connRaw);
    if (!conn->stream || conn->ns->state == 4) return;
    auto** tvtbl = *static_cast<void***>(conn->transport);
    using StateFn = u32(__fastcall*)(void*, u64);
    if (reinterpret_cast<StateFn>(tvtbl[5])(conn->transport, conn->connId) != 1) return;

    u8 pktBuf[65560]{};
    u32 closeReason = 1;
    if (conn->ns->state == 0) {
        auto** svtbl = *static_cast<void***>(conn->stream);
        using KindFn = u32(__fastcall*)(void*);
        using ReadFn = u32(__fastcall*)(void*, void*, u64, u64*);
        switch (reinterpret_cast<KindFn>(svtbl[6])(conn->stream)) {
        case 0:
            w69b_net_set_err(conn, w69b_net_accept(conn));
            return;
        case 4: {
            u64 avail = w69b_net_avail(conn->stream);
            u64 want = (avail < 4096) ? avail : 4096;
            u64 got = 0;
            u32 rc = reinterpret_cast<ReadFn>(svtbl[4])(conn->stream, pktBuf, want, &got);
            if (rc) { closeReason = rc; break; }
            if (got != want) { closeReason = 1; break; }
            w69b_net_consume(conn, pktBuf, got);
            return;
        }
        case 5:
            conn->ns->state = 1;
            return;
        case 6: {
            u64 avail = w69b_net_avail(conn->stream);
            if (avail) {
                u64 want = (avail < 4096) ? avail : 4096;
                u64 got = 0;
                u32 rc = reinterpret_cast<ReadFn>(svtbl[4])(conn->stream, pktBuf, want, &got);
                if (rc) { closeReason = rc; break; }
                if (got != want) { closeReason = 1; break; }
                w69b_net_consume(conn, pktBuf, got);
            }
            closeReason = 3;
            break;
        }
        case 7:
            closeReason = 3;
            break;
        default:
            return;
        }
    } else if (conn->ns->state == 1) {
        if (!w69b_net_read_exact(conn, &conn->ns->f4, 5)) {
            conn->ns->f6[0] = 0;
            conn->ns->pktLen = static_cast<u16>((static_cast<u16>(pktBuf[0]) << 8) | pktBuf[1]);
            conn->ns->state = 2;
        }
        return;
    } else if (conn->ns->state == 2) {
        if (w69b_net_read_exact(conn, pktBuf + 5, conn->ns->pktLen)) return;
        std::memcpy(pktBuf, &conn->ns->f4, 5);
        u64 total = static_cast<u64>(conn->ns->pktLen) + 5;
        auto** svtbl = *static_cast<void***>(conn->stream);
        using WriteFn = u32(__fastcall*)(void*, void*, u64, u64*);
        u64 wrote = 0;
        u32 rc = reinterpret_cast<WriteFn>(svtbl[5])(conn->stream, pktBuf, total, &wrote);
        if (!rc && wrote == total) {
            conn->ns->state = 0;
            return;
        }
        closeReason = rc ? rc : 1;
    } else if (conn->ns->state == 3) {
        if (conn->listener) {
            auto** lvtbl = *static_cast<void***>(conn->listener);
            using TickFn = void(__fastcall*)(void*);
            reinterpret_cast<TickFn>(lvtbl[2])(conn->listener);
        }
        return;
    }
    w69b_net_close(conn, closeReason);
}

// 0x1415856E0 (508B) - Build/src/ProtoBufAutoCode/telemetry/T2Client/CriticalStreamingError.pb.h
void BnetTelemetrySharedImportsInit(void* a, void* b) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\ProtoBufAutoCode\\telemetry\\T2Client\\TelemetrySharedClientImports.pb.cc";
    if (g_w69b_telemInitDone) return;
    g_w69b_telemInitDone = 1;
    w69b_pb_started(a, b);
    w69b_pb_complete();
    w69b_pb_ver(2006001, 2006000, kFile);
    w69b_pb_add_file(&g_w69b_telemDescData, 256);
    w69b_pb_reg_init("TelemetrySharedClientImports.proto", w69b_pb_init_types);
    auto* msgA = static_cast<u8*>(w69b_blz_alloc_file(48, 11, kFile, BnetFnv1a32_69(kFile), 129));
    if (msgA) {
        std::memset(msgA, 0, 48);
        *reinterpret_cast<void**>(msgA) = &g_w69b_telemVtblA;
        w69b_atl_ctor(msgA + 8);
    }
    g_w69b_telemInstA = msgA;
    auto* msgB = static_cast<u8*>(w69b_blz_alloc_file(40, 11, kFile, BnetFnv1a32_69(kFile), 130));
    if (msgB) {
        std::memset(msgB, 0, 40);
        *reinterpret_cast<void**>(msgB) = &g_w69b_telemVtblB;
        w69b_atl_ctor(msgB + 8);
    }
    g_w69b_telemInstB = msgB;
    w69b_pb_at_exit(w69b_pb_shutdown_fn);
}

} // extern "C"

} // namespace wow
