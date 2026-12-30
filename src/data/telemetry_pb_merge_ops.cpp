#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr char kAlertPbH[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\alert.pb.h";
constexpr char kAlertPbCc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\alert.pb.cc";
constexpr char kConnFailPbH[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\connect_fail.pb.h";
constexpr char kConnFailPbCc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\connect_fail.pb.cc";

constexpr u32 kFnvBasis = 0x811C9DC5u;
constexpr u32 kFnvPrime = 0x01000193u;
constexpr u64 kSsoFlag = 0x8000000000000000ULL;

__forceinline u32 Fnv1aPath(const char* s) {
    u32 h = kFnvBasis;
    for (const char* p = s;;) {
        const u32 c = static_cast<u8>(*p++);
        if (!c) {
            return h;
        }
        h = (h ^ c) * kFnvPrime;
    }
}

struct BlzStr40 {
    char* data;
    u64 size;
    u64 capAndFlag;
    char ssoBuf[16];
};
static_assert(sizeof(BlzStr40) == 40, "BlzStr40 size mismatch");

struct AlertPbMsg {
    u8 pad00[8];
    BlzStr40 unknownFields;
    u32 hasBits;
    u32 pad34;
    BlzStr40* f38;
    BlzStr40* f40;
    BlzStr40* f48;
    BlzStr40* f50;
    u64 f58;
    BlzStr40* f60;
    i32 rep68[6];
    i32 rep80[6];
    BlzStr40* f98;
    u32 fA0;
    u32 fA4;
    i32 repA8[6];
    i32 repC0[6];
    i32 repD8[6];
    BlzStr40* fF0;
    BlzStr40* fF8;
    i32 rep100[6];
};
static_assert(offsetof(AlertPbMsg, unknownFields) == 8, "AlertPbMsg::unknownFields");
static_assert(offsetof(AlertPbMsg, hasBits) == 48, "AlertPbMsg::hasBits");
static_assert(offsetof(AlertPbMsg, f38) == 56, "AlertPbMsg::f38");
static_assert(offsetof(AlertPbMsg, f58) == 88, "AlertPbMsg::f58");
static_assert(offsetof(AlertPbMsg, f60) == 96, "AlertPbMsg::f60");
static_assert(offsetof(AlertPbMsg, rep68) == 104, "AlertPbMsg::rep68");
static_assert(offsetof(AlertPbMsg, rep80) == 128, "AlertPbMsg::rep80");
static_assert(offsetof(AlertPbMsg, f98) == 152, "AlertPbMsg::f98");
static_assert(offsetof(AlertPbMsg, fA0) == 160, "AlertPbMsg::fA0");
static_assert(offsetof(AlertPbMsg, fA4) == 164, "AlertPbMsg::fA4");
static_assert(offsetof(AlertPbMsg, repA8) == 168, "AlertPbMsg::repA8");
static_assert(offsetof(AlertPbMsg, repC0) == 192, "AlertPbMsg::repC0");
static_assert(offsetof(AlertPbMsg, repD8) == 216, "AlertPbMsg::repD8");
static_assert(offsetof(AlertPbMsg, fF0) == 240, "AlertPbMsg::fF0");
static_assert(offsetof(AlertPbMsg, fF8) == 248, "AlertPbMsg::fF8");
static_assert(offsetof(AlertPbMsg, rep100) == 256, "AlertPbMsg::rep100");

struct ConnectFailPbMsg {
    u8 pad00[8];
    BlzStr40 unknownFields;
    u32 hasBits;
    u32 pad34;
    BlzStr40* f38;
    BlzStr40* f40;
    BlzStr40* f48;
    BlzStr40* f50;
    u32 f58;
    u32 f5C;
    BlzStr40* f60;
    u64 f68;
    u64 f70;
};
static_assert(offsetof(ConnectFailPbMsg, unknownFields) == 8, "ConnectFailPbMsg::unknownFields");
static_assert(offsetof(ConnectFailPbMsg, hasBits) == 48, "ConnectFailPbMsg::hasBits");
static_assert(offsetof(ConnectFailPbMsg, f38) == 56, "ConnectFailPbMsg::f38");
static_assert(offsetof(ConnectFailPbMsg, f58) == 88, "ConnectFailPbMsg::f58");
static_assert(offsetof(ConnectFailPbMsg, f5C) == 92, "ConnectFailPbMsg::f5C");
static_assert(offsetof(ConnectFailPbMsg, f60) == 96, "ConnectFailPbMsg::f60");
static_assert(offsetof(ConnectFailPbMsg, f68) == 104, "ConnectFailPbMsg::f68");
static_assert(offsetof(ConnectFailPbMsg, f70) == 112, "ConnectFailPbMsg::f70");

} // namespace

extern "C" {
void* w57g_SMemAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line); // 0x14020ACE0
void w57g_StrAssign(BlzStr40* dst, const char* src, u64 len);                  // 0x140200F20
void w57g_StrReserve(BlzStr40* dst, u64 len);                                  // 0x1401FF710
void w57g_RepeatedStrMerge(i32* dst, const i32* src);                          // 0x140373850
void* w57g_LogMsgBegin(void* buf, i32 level, const char* file, i32 line);      // 0x1403CD540
void* w57g_LogMsgStr(void* buf, const char* str);                              // 0x1403CDD70
void w57g_LogMsgFinish(i32* outDummy, void* buf);                              // 0x1403CD730
void w57g_LogMsgDtor(void* buf);                                               // 0x1403CD670
extern BlzStr40* g_w57g_emptyStr;                                              // 0x142CB1008
}

namespace {

void MergeStrField(BlzStr40** dstSlot, const BlzStr40* src, const char* file, i32 line) {
    BlzStr40* dst = *dstSlot;
    if (dst == g_w57g_emptyStr) {
        dst = static_cast<BlzStr40*>(
            w57g_SMemAlloc(sizeof(BlzStr40), 11, file, Fnv1aPath(file), line));
        if (dst) {
            dst->size = 0;
            dst->data = dst->ssoBuf;
            dst->capAndFlag = kSsoFlag | 0xFu;
            dst->ssoBuf[0] = 0;
        }
        *dstSlot = dst;
    }
    if (dst != src) {
        w57g_StrAssign(dst, src->data, src->size);
    }
}

void AppendUnknownFields(BlzStr40* dst, const BlzStr40* src) {
    const u64 addLen = src->size;
    const u64 newLen = dst->size + addLen;
    const u64 oldLen = dst->size;
    w57g_StrReserve(dst, newLen);
    if (addLen) {
        std::memmove(dst->data + oldLen, src->data, addLen);
    }
    dst->data[newLen] = 0;
    dst->size = newLen;
}

} // namespace

// 0x1403BC1D0 (1716B)
void TelemetryAlertPbMergeFrom(void* rawDst, const void* rawSrc) {
    auto* dst = static_cast<AlertPbMsg*>(rawDst);
    const auto* src = static_cast<const AlertPbMsg*>(rawSrc);
    if (src == dst) {
        u8 logBuf[64]{};
        i32 dummy = 0;
        void* l = w57g_LogMsgBegin(logBuf, 3, kAlertPbCc, 731);
        w57g_LogMsgFinish(&dummy, w57g_LogMsgStr(l, "CHECK failed: (&from) != (this): "));
        w57g_LogMsgDtor(logBuf);
    }

    w57g_RepeatedStrMerge(dst->rep68, src->rep68);
    w57g_RepeatedStrMerge(dst->rep80, src->rep80);
    w57g_RepeatedStrMerge(dst->repA8, src->repA8);
    w57g_RepeatedStrMerge(dst->repC0, src->repC0);
    w57g_RepeatedStrMerge(dst->repD8, src->repD8);
    w57g_RepeatedStrMerge(dst->rep100, src->rep100);

    if ((src->hasBits & 0xFFu) != 0) {
        if ((src->hasBits & 0x01u) != 0) {
            dst->hasBits |= 0x01u;
            MergeStrField(&dst->f38, src->f38, kAlertPbH, 393);
        }
        if ((src->hasBits & 0x02u) != 0) {
            dst->hasBits |= 0x02u;
            MergeStrField(&dst->f40, src->f40, kAlertPbH, 469);
        }
        if ((src->hasBits & 0x04u) != 0) {
            dst->hasBits |= 0x04u;
            MergeStrField(&dst->f48, src->f48, kAlertPbH, 545);
        }
        if ((src->hasBits & 0x08u) != 0) {
            dst->hasBits |= 0x08u;
            MergeStrField(&dst->f50, src->f50, kAlertPbH, 621);
        }
        if ((src->hasBits & 0x10u) != 0) {
            dst->hasBits |= 0x10u;
            dst->f58 = src->f58;
        }
        if ((src->hasBits & 0x20u) != 0) {
            dst->hasBits |= 0x20u;
            dst->fA0 = src->fA0;
        }
        if ((src->hasBits & 0x40u) != 0) {
            dst->hasBits |= 0x40u;
            MergeStrField(&dst->f60, src->f60, kAlertPbH, 745);
        }
    }

    if ((src->hasBits & 0x1FE00u) != 0) {
        if ((src->hasBits & 0x0200u) != 0) {
            dst->hasBits |= 0x0200u;
            MergeStrField(&dst->f98, src->f98, kAlertPbH, 929);
        }
        if ((src->hasBits & 0x2000u) != 0) {
            dst->hasBits |= 0x2000u;
            MergeStrField(&dst->fF0, src->fF0, kAlertPbH, 1167);
        }
        if ((src->hasBits & 0x4000u) != 0) {
            dst->hasBits |= 0x4000u;
            dst->fA4 = src->fA4;
        }
        if ((src->hasBits & 0x8000u) != 0) {
            dst->hasBits |= 0x8000u;
            MergeStrField(&dst->fF8, src->fF8, kAlertPbH, 1267);
        }
    }

    AppendUnknownFields(&dst->unknownFields, &src->unknownFields);
}

// 0x1403C2BD0 (1127B)
void TelemetryConnectFailPbMergeFrom(void* rawDst, const void* rawSrc) {
    auto* dst = static_cast<ConnectFailPbMsg*>(rawDst);
    const auto* src = static_cast<const ConnectFailPbMsg*>(rawSrc);
    if (src == dst) {
        u8 logBuf[104]{};
        i32 dummy = 0;
        void* l = w57g_LogMsgBegin(logBuf, 3, kConnFailPbCc, 491);
        w57g_LogMsgFinish(&dummy, w57g_LogMsgStr(l, "CHECK failed: (&from) != (this): "));
        w57g_LogMsgDtor(logBuf);
    }

    if ((src->hasBits & 0xFFu) != 0) {
        if ((src->hasBits & 0x01u) != 0) {
            dst->hasBits |= 0x01u;
            MergeStrField(&dst->f38, src->f38, kConnFailPbH, 257);
        }
        if ((src->hasBits & 0x02u) != 0) {
            dst->hasBits |= 0x02u;
            MergeStrField(&dst->f40, src->f40, kConnFailPbH, 333);
        }
        if ((src->hasBits & 0x04u) != 0) {
            dst->hasBits |= 0x04u;
            MergeStrField(&dst->f48, src->f48, kConnFailPbH, 409);
        }
        if ((src->hasBits & 0x08u) != 0) {
            dst->hasBits |= 0x08u;
            MergeStrField(&dst->f50, src->f50, kConnFailPbH, 485);
        }
        if ((src->hasBits & 0x10u) != 0) {
            dst->hasBits |= 0x10u;
            dst->f58 = src->f58;
        }
        if ((src->hasBits & 0x20u) != 0) {
            dst->hasBits |= 0x20u;
            dst->f5C = src->f5C;
        }
        if ((src->hasBits & 0x40u) != 0) {
            dst->hasBits |= 0x40u;
            MergeStrField(&dst->f60, src->f60, kConnFailPbH, 609);
        }
        if ((src->hasBits & 0x80u) != 0) {
            dst->hasBits |= 0x80u;
            dst->f68 = src->f68;
        }
    }

    if ((src->hasBits & 0x0100u) != 0) {
        dst->hasBits |= 0x0100u;
        dst->f70 = src->f70;
    }

    AppendUnknownFields(&dst->unknownFields, &src->unknownFields);
}

} // namespace wow
