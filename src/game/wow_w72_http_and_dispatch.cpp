// Wave 72 HTTP GET request parser state machine and packet type dispatcher.
// 2 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; zero raw byte-offset casts.
#include "wow/game.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct SmallStr72 {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};

struct HttpConnState72 {
    u8   pad00[200];
    u32  statusCode;   // +200
    u8   padCC[44];
    i32  state;        // +248
    u8   padFC[92];
    u64  handle;       // +344
    u8   pad160[8];
    u8*  buf;          // +360
    u8   pad170[16];
    u64  parsedPos;    // +384
    u64  readPos;      // +392
    u64  bufCap;       // +400
    u64  sockPtr;      // +408
    u8   pad1A0[112];
    u8   skipBody;     // +528
    u8   gotMethod;    // +529
};
static_assert(offsetof(HttpConnState72, statusCode) == 200, "statusCode mismatch");
static_assert(offsetof(HttpConnState72, state) == 248, "state mismatch");
static_assert(offsetof(HttpConnState72, handle) == 344, "handle mismatch");
static_assert(offsetof(HttpConnState72, buf) == 360, "buf mismatch");
static_assert(offsetof(HttpConnState72, parsedPos) == 384, "parsedPos mismatch");
static_assert(offsetof(HttpConnState72, readPos) == 392, "readPos mismatch");
static_assert(offsetof(HttpConnState72, bufCap) == 400, "bufCap mismatch");
static_assert(offsetof(HttpConnState72, sockPtr) == 408, "sockPtr mismatch");
static_assert(offsetof(HttpConnState72, skipBody) == 528, "skipBody mismatch");
static_assert(offsetof(HttpConnState72, gotMethod) == 529, "gotMethod mismatch");

struct PacketHeader72 {
    u8  pad00[112];
    u32 bodyOffset; // +112 (a1[28])
    u8  pad74[36];
    u32 msgType;    // +152 (a1[38])
    u8  pad9C[28];
    u32 flags;      // +184 (a1[46])
    u8  padBC[44];
    u8  body;       // +232 (a1 + 58 dwords)
};
static_assert(offsetof(PacketHeader72, bodyOffset) == 112, "bodyOffset mismatch");
static_assert(offsetof(PacketHeader72, msgType) == 152, "msgType mismatch");
static_assert(offsetof(PacketHeader72, flags) == 184, "flags mismatch");
static_assert(offsetof(PacketHeader72, body) == 232, "body mismatch");

struct PacketCursor72 {
    u64 base;
    u8* ptr; // +8
};

extern "C" {
    u8   w72h_check_ready(HttpConnState72* st);
    void w72h_sv_init(SmallStr72* s, u64 len);
    void w72h_free(void* ptr, const char* tag, std::int64_t line);
    void w72h_send_error(HttpConnState72* st, SmallStr72* body);
    i32  w72h_recv_more(u64 sockPtr, u8* dst, u64 avail);
    i32  w72h_find_token(HttpConnState72* st, u8* start, u64 endPos, SmallStr72* needle);
    u8   w72h_process_req(HttpConnState72* st);

    u16  w72h_pkt_get_kind(u64 ctx);
    u8   w72h_pkt_dispatch(PacketHeader72* hdr, PacketCursor72* cur);
}

static inline void InitSmallStr72(SmallStr72* s, const char* lit, u64 len) noexcept {
    s->ptr = s->sso;
    s->len = 0;
    s->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    s->sso[0] = '\0';
    w72h_sv_init(s, len);
    std::memcpy(s->ptr, lit, len);
    s->ptr[len] = '\0';
    s->len = len;
}

static inline void FreeSmallStr72(SmallStr72* s) noexcept {
    if (s->capBits >= 0) w72h_free(s->ptr, ".D", -6);
}

static inline void HttpFail72(HttpConnState72* st, u32 code) noexcept {
    st->statusCode = code;
    st->state = 8;
    SmallStr72 empty{};
    empty.ptr = empty.sso;
    empty.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    w72h_sv_init(&empty, 0);
    *empty.ptr = '\0';
    empty.len = 0;
    w72h_send_error(st, &empty);
    FreeSmallStr72(&empty);
}

extern "C" {

// 0x141F87C10 (2242B) HTTP GET request state machine step
u8 __fastcall HttpGetStateStep72(HttpConnState72* st, u8* keepWaiting) {
    switch (st->state) {
        case 1:
            if (!st->handle || !w72h_check_ready(st)) return 1;
            st->state = 7;
            *keepWaiting = 0;
            return 1;
        case 2:
            if (!w72h_check_ready(st)) return 1;
            st->state = 3;
            *keepWaiting = 0;
            return 1;
        case 3:
            if (!st->skipBody) {
                const u8 res = w72h_process_req(st);
                return res ? 1 : 0;
            } else {
                const i32 n = w72h_recv_more(reinterpret_cast<u64>(&st->sockPtr), st->buf + st->readPos, st->bufCap - st->readPos);
                if (n > 0) st->readPos += static_cast<u64>(n);
                SmallStr72 sep{};
                InitSmallStr72(&sep, "\r\n\r\n", 4);
                const bool found = w72h_find_token(st, st->buf + st->parsedPos, st->readPos, &sep) != -1;
                FreeSmallStr72(&sep);
                if (found) {
                    st->state = 4;
                    *keepWaiting = 0;
                    return 1;
                }
                if (st->readPos != st->bufCap) return 1;
                HttpFail72(st, 413);
                *keepWaiting = 0;
                return 1;
            }
        case 6: {
            if (!st->gotMethod) {
                u64 avail = st->bufCap - st->readPos;
                u64 dst = reinterpret_cast<u64>(st->buf + st->readPos);
                const u64 sockAddr = (st->sockPtr & 1ull) ? (st->sockPtr & ~1ull) : reinterpret_cast<u64>(&st->sockPtr);
                void** vtbl = *reinterpret_cast<void***>(sockAddr);
                auto readFn = reinterpret_cast<i32 (__fastcall*)(u64, u64*, u64*)>(vtbl[1]);
                const i32 n = readFn(sockAddr, &dst, &avail);
                if (n != -1) st->readPos += static_cast<u64>(n);

                SmallStr72 getLit{};
                InitSmallStr72(&getLit, "GET", 3);
                if (st->readPos - st->parsedPos < 3) {
                    if (st->readPos == st->bufCap) {
                        HttpFail72(st, 413);
                        *keepWaiting = 0;
                    }
                    FreeSmallStr72(&getLit);
                    return 1;
                }
                const u8* cur = st->buf + st->parsedPos;
                if (std::memcmp(cur, getLit.ptr, 3) == 0) {
                    st->gotMethod = 1;
                } else {
                    HttpFail72(st, 400);
                }
                *keepWaiting = 0;
                FreeSmallStr72(&getLit);
                return 1;
            }
            const i32 n = w72h_recv_more(reinterpret_cast<u64>(&st->sockPtr), st->buf + st->readPos, st->bufCap - st->readPos);
            if (n != -1) st->readPos += static_cast<u64>(n);
            SmallStr72 sep{};
            InitSmallStr72(&sep, "\r\n\r\n", 4);
            const i32 pos = w72h_find_token(st, st->buf + st->parsedPos, st->readPos, &sep);
            FreeSmallStr72(&sep);
            if (pos != -1) {
                st->state = 6;
                *keepWaiting = 0;
                return 1;
            }
            if (st->readPos != st->bufCap) return 1;
            HttpFail72(st, 413);
            *keepWaiting = 0;
            return 1;
        }
        case 9:
            st->readPos = 0;
            st->parsedPos = 0;
            st->handle = 0;
            return 0;
        default:
            return 1;
    }
}

// 0x14098A980 (2252B) map packet kind ID to internal message type and dispatch
u8 __fastcall DispatchPacketKind72(PacketHeader72* hdr, PacketCursor72* cur, u64 ctx) {
    switch (w72h_pkt_get_kind(ctx)) {
        case 0:  hdr->msgType = 29; break;
        case 1:  hdr->msgType = 30; break;
        case 2:  hdr->msgType = 31; break;
        case 3:  hdr->msgType = 32; break;
        case 4:  hdr->msgType = 54; break;
        case 5:  hdr->msgType = 2;  break;
        case 6:  hdr->msgType = 3;  break;
        case 7:  hdr->msgType = 4;  break;
        case 8:  hdr->msgType = 5;  break;
        case 9:  hdr->msgType = 55; break;
        case 10:
        case 11: hdr->msgType = 56; break;
        case 12: hdr->msgType = 57; break;
        case 13: hdr->msgType = 58; break;
        case 14: hdr->msgType = 59; hdr->flags |= 0x80u; goto variable;
        case 15: hdr->msgType = 60; hdr->flags |= 0x80u; goto variable;
        case 16: hdr->msgType = 61; hdr->flags |= 0x40u; goto variable;
        case 17: hdr->msgType = 62; hdr->flags |= 0x40u; goto variable;
        default: return 0;
    }
    cur->ptr = &hdr->body;
    hdr->bodyOffset = 232;
    return w72h_pkt_dispatch(hdr, cur);

variable:
    cur->ptr = &hdr->body;
    hdr->bodyOffset = static_cast<u32>(reinterpret_cast<std::uintptr_t>(cur->ptr) - reinterpret_cast<std::uintptr_t>(hdr));
    w72h_pkt_dispatch(hdr, cur);
    return 1;
}

} // extern "C"

} // namespace wow
