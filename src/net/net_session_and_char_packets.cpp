#include "wow/net.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct NetGuid128 {
    u64 low;
    u64 high;
};

struct NetDsCursor {
    u8 pad0[0x18];
    u32 writePos;
    u32 readPos;
};

struct NetSessionEntry {
    u8 frontData[0x110];
    u32 tailWordA;
    u32 tailWordB;
    void* childPtr;
    u64 childCount;
    u64 childCap;
    u8 suffixData[0x18];
};

struct NetSessionVec {
    NetSessionEntry* data;
    u64 count;
    u64 capAndFlag;
};

struct NetSlotList {
    u8* data;
    u64 count;
    u64 cap;
};

struct NetActionPacket {
    u8 opByte;
    u8 pad1[3];
    i32 actionId;
    u8 headerBlock[0x78];
    NetSlotList slotsA;
    NetSlotList slotsB;
    i32 paramA;
    i32 paramB;
    i32 paramC;
    i32 paramD;
    u8 trailingFlag;
};

struct NetCharPacket {
    NetGuid128 charGuid;
    i32 val10;
    i32 val14;
    i32 val18;
    u16 short1C;
    u16 short1E;
    u16 short20;
    u16 short22;
    i32 val24;
    i32 val28;
    i32 val2C;
    i32 val30;
    u32 textLen;
    char textBuf[0x40];
    NetGuid128 realmGuid;
    i32 realmA;
    i32 realmB;
    u8 hasRealm;
    u8 pad91[7];
    u8 extraFlag;
    u8 byte99;
};

constexpr u64 kSessCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u64 kSessInlineBit = 0x8000000000000000ULL;

extern "C" {
NetSessionEntry* net_sess_vec_grow(NetSessionVec* vec, u64 needed); // 0x140bcaa50
void net_sess_copy_children(void* dst, const void* src); // 0x140bc9d40
void net_act_ds_u8(NetDsCursor* ds, u8* out); // 0x1405b9080
void net_act_ds_u16(NetDsCursor* ds, u16* out); // 0x1405b90d0
void net_act_ds_u32(NetDsCursor* ds, u32* out); // 0x1405b9120
void net_act_ds_guid(NetDsCursor* ds, NetGuid128* out); // 0x1402ab370
void net_act_ds_bytes(NetDsCursor* ds, void* dst, u32 size); // 0x1405b97b0
u8 net_act_read_header(void* dst, NetDsCursor* ds, u8 mode); // 0x140c4ae00
void net_act_reserve_a(NetSlotList* list, u32 count); // 0x140c123e0
void net_act_reserve_b(NetSlotList* list, u32 count); // 0x140b7bb70
u8 net_act_read_b(u8* entry, NetDsCursor* ds, u8 mode); // 0x140c08330
u8 net_act_read_a(u8* entry, NetDsCursor* ds, u8 mode); // 0x140c08280
u8 net_act_validate(NetActionPacket* pkt); // 0x140c00860
}

} // namespace

// 0x140BD6000 (real 0x140BD6C00, 543B) — Session entry vector move-or-copy assign
extern "C" void net_session_vec_assign(NetSessionVec* dst, NetSessionVec* src) {
    if (static_cast<i64>(src->capAndFlag) >= 0) {
        dst->capAndFlag = src->capAndFlag & kSessCapMask;
        dst->data = src->data;
        dst->count = src->count;
        src->capAndFlag &= kSessInlineBit;
        src->data = nullptr;
        src->count = 0;
        return;
    }

    dst->count = 0;
    u64 n = src->count;
    u64 cap = dst->capAndFlag & kSessCapMask;
    if (n > cap || static_cast<i64>(dst->capAndFlag) >= 0) {
        dst->data = net_sess_vec_grow(dst, n);
        dst->capAndFlag = n & kSessCapMask;
    }

    for (u64 i = 0; i < n; ++i) {
        NetSessionEntry* out = &dst->data[i];
        const NetSessionEntry* in = &src->data[i];
        std::memcpy(out->frontData, in->frontData, sizeof(out->frontData));
        out->tailWordA = in->tailWordA;
        out->tailWordB = in->tailWordB;
        out->childPtr = nullptr;
        out->childCount = 0;
        out->childCap = 0;
        net_sess_copy_children(&out->childPtr, &in->childPtr);
        std::memcpy(out->suffixData, in->suffixData, sizeof(out->suffixData));
    }
    dst->count = n;
}

// 0x140C045D0 (real 0x140C051D0, 538B) — Action packet deserializer
extern "C" u8 net_action_packet_read(NetActionPacket* pkt, NetDsCursor* ds, u8 mode) {
    u8 b = 0;
    u32 v = 0;
    net_act_ds_u8(ds, &b);
    pkt->opByte = b;
    v = 0; net_act_ds_u32(ds, &v); pkt->actionId = static_cast<i32>(v);
    v = 0; net_act_ds_u32(ds, &v); pkt->paramA = static_cast<i32>(v);
    v = 0; net_act_ds_u32(ds, &v); pkt->paramB = static_cast<i32>(v);
    v = 0; net_act_ds_u32(ds, &v); pkt->paramC = static_cast<i32>(v);
    v = 0; net_act_ds_u32(ds, &v); pkt->paramD = static_cast<i32>(v);

    if (!net_act_read_header(pkt->headerBlock, ds, mode)) {
        return 0;
    }

    b = 0;
    net_act_ds_u8(ds, &b);
    u32 countA = b >> 4;
    b = static_cast<u8>(b << 4);
    if (countA > 0x0Du) {
        return 0;
    }
    u64 availBitsA = static_cast<u64>(ds->writePos - ds->readPos) * 8ULL + 4ULL;
    if (availBitsA < static_cast<u64>(countA) * 0x68ULL) {
        return 0;
    }
    net_act_reserve_a(&pkt->slotsA, countA);

    u32 countB = b >> 6;
    b = static_cast<u8>(b << 2);
    if (countB > 3u) {
        return 0;
    }
    u64 availBitsB = static_cast<u64>(ds->writePos - ds->readPos) * 8ULL + 6ULL;
    if (availBitsB < static_cast<u64>(countB) * 0x6FULL) {
        return 0;
    }
    net_act_reserve_b(&pkt->slotsB, countB);
    pkt->trailingFlag = b >> 7;

    for (u64 i = 0; i < pkt->slotsB.count; ++i) {
        if (!net_act_read_b(pkt->slotsB.data + i * 0x80u, ds, mode)) {
            return 0;
        }
    }
    for (u64 i = 0; i < pkt->slotsA.count; ++i) {
        if (!net_act_read_a(pkt->slotsA.data + i * 0x10u, ds, mode)) {
            return 0;
        }
    }
    if (ds->readPos > ds->writePos) {
        return 0;
    }
    return net_act_validate(pkt);
}

// 0x140B3C7A0 (real 0x140B3D3A0, 525B) — Character descriptor packet deserializer
extern "C" void net_char_packet_read(NetCharPacket* pkt, NetDsCursor* ds) {
    net_act_ds_guid(ds, &pkt->charGuid);
    u32 tmp32 = 0;
    u16 tmp16 = 0;
    u8 tmp8 = 0;

    tmp32 = 0; net_act_ds_u32(ds, &tmp32); pkt->val10 = static_cast<i32>(tmp32);
    tmp32 = 0; net_act_ds_u32(ds, &tmp32); pkt->val14 = static_cast<i32>(tmp32);
    tmp32 = 0; net_act_ds_u32(ds, &tmp32); pkt->val18 = static_cast<i32>(tmp32);
    tmp16 = 0; net_act_ds_u16(ds, &tmp16); pkt->short1C = tmp16;
    tmp16 = 0; net_act_ds_u16(ds, &tmp16); pkt->short1E = tmp16;
    tmp16 = 0; net_act_ds_u16(ds, &tmp16); pkt->short20 = tmp16;
    tmp16 = 0; net_act_ds_u16(ds, &tmp16); pkt->short22 = tmp16;
    tmp32 = 0; net_act_ds_u32(ds, &tmp32); pkt->val24 = static_cast<i32>(tmp32);
    tmp32 = 0; net_act_ds_u32(ds, &tmp32); pkt->val28 = static_cast<i32>(tmp32);
    tmp32 = 0; net_act_ds_u32(ds, &tmp32); pkt->val2C = static_cast<i32>(tmp32);
    tmp32 = 0; net_act_ds_u32(ds, &tmp32); pkt->val30 = static_cast<i32>(tmp32);

    tmp8 = 0; net_act_ds_u8(ds, &tmp8); pkt->byte99 = tmp8;
    tmp8 = 0; net_act_ds_u8(ds, &tmp8);
    pkt->textLen = tmp8 >> 1;
    u8 hasRealm = ((static_cast<u8>(tmp8 << 7)) >= 0x80u) ? 1 : 0;
    pkt->hasRealm = hasRealm;

    tmp8 = 0; net_act_ds_u8(ds, &tmp8);
    pkt->extraFlag = tmp8 >> 7;
    net_act_ds_bytes(ds, pkt->textBuf, pkt->textLen);
    pkt->textBuf[pkt->textLen] = '\0';

    if (pkt->hasRealm) {
        net_act_ds_guid(ds, &pkt->realmGuid);
        tmp32 = 0; net_act_ds_u32(ds, &tmp32); pkt->realmA = static_cast<i32>(tmp32);
        tmp32 = 0; net_act_ds_u32(ds, &tmp32); pkt->realmB = static_cast<i32>(tmp32);
    }
}
