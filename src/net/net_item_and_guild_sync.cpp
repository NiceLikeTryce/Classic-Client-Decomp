#include "wow/net.h"

#include <cstdint>
#include <cstring>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct NetGuidPair {
    u64 low;
    u64 high;
};

struct NetItemRecord {
    NetGuidPair itemGuid;
    u32 itemFlags;
    u8 bodyA[0x60];
    u8 bodyFlag;
    u8 pad75[3];
    u32 stats[5];
    u8 bodyB[0x404];
};

struct NetItemVec {
    NetItemRecord* data;
    u64 count;
    u64 capAndFlag;
};

struct NetGuildSlot {
    u32 id;
    u32 pad4;
    u8 info[0x78];
    u32 stateWord;
    u32 pad84;
};

struct NetGuildPacket {
    u32 headerA;
    u32 headerB;
    u32 headerC;
    u32 headerD;
    u64 guildGuid;
    u32 rankCount;
    u32 memberCount;
    u32 emblemStyle;
    u32 emblemColor;
    u32 borderStyle;
    u32 borderColor;
    u32 bgColor;
    u32 infoFlags;
    u8 modeByte;
    u8 pad39[7];
    NetGuildSlot slots[6];
    u32 pairA[4];
    u32 pairB[4];
    u32 group5A[5];
    u32 group5B[5];
    u32 group5C[5];
    u32 group5D[5];
    u32 group3[3];
    u32 tailA[4];
    u32 tailB[4];
};

struct NetBitWriter {
    void* ds;
    u8 pendingByte;
    u8 hasPending;
};

constexpr u64 kNetCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u64 kNetInlineBit = 0x8000000000000000ULL;

extern "C" {
void* net_alloc_items(u64 bytes, u32 pool, const char* tag, i32 line, u32 flags); // 0x14020bca0
void net_guid_clear(NetGuidPair* out, const NetGuidPair* src); // 0x1402aaec0
void net_ds_put_u32(void* ds, u32 val); // 0x1405b9db0
void net_ds_put_u64(void* ds, u64 val); // 0x1405b9f90
void net_bitwriter_put_bits(NetBitWriter* bw, u32 val, u8 flag); // 0x140a3f5f0
void net_bitwriter_flush(NetBitWriter* bw); // 0x140a3e480
u8 net_guild_slot_write_info(const void* info, void* ds); // 0x140c4aac0
}

} // namespace

// 0x140C44F30 (real 0x140C45B30, 624B) — NetItemRecord vector move-or-copy assign
extern "C" void net_item_vec_assign(NetItemVec* dst, NetItemVec* src) {
    if (static_cast<i64>(src->capAndFlag) >= 0) {
        dst->capAndFlag = src->capAndFlag & kNetCapMask;
        dst->data = src->data;
        dst->count = src->count;
        src->capAndFlag &= kNetInlineBit;
        src->data = nullptr;
        src->count = 0;
        return;
    }

    dst->count = 0;
    u64 n = src->count;
    u64 cap = dst->capAndFlag & kNetCapMask;
    if (n > cap || static_cast<i64>(dst->capAndFlag) >= 0) {
        dst->data = static_cast<NetItemRecord*>(net_alloc_items(n * sizeof(NetItemRecord), 0x0Bu, "NetItemVec", -6, 0));
        dst->capAndFlag = n & kNetCapMask;
    }

    for (u64 i = 0; i < n; ++i) {
        NetItemRecord* out = &dst->data[i];
        const NetItemRecord* in = &src->data[i];
        out->itemGuid = in->itemGuid;
        u64 kind = out->itemGuid.high >> 58;
        if (kind != 0 && kind != 0x1Cu) {
            NetGuidPair zero{};
            net_guid_clear(&out->itemGuid, &zero);
        }
        out->itemFlags = in->itemFlags;
        std::memcpy(out->bodyA, in->bodyA, sizeof(out->bodyA));
        out->bodyFlag = in->bodyFlag;
        std::memcpy(out->stats, in->stats, sizeof(out->stats));
        std::memcpy(out->bodyB, in->bodyB, sizeof(out->bodyB));
    }
    dst->count = n;
}

// 0x140BFCFA0 (real 0x140BFDBA0, 585B) — Guild info packet serializer
extern "C" u8 net_guild_packet_write(const NetGuildPacket* pkt, void* ds, u8 flag) {
    net_ds_put_u32(ds, pkt->headerA);
    net_ds_put_u32(ds, pkt->headerB);
    for (i32 i = 0; i < 4; ++i) {
        net_ds_put_u32(ds, pkt->pairA[i]);
        net_ds_put_u32(ds, pkt->pairB[i]);
    }
    net_ds_put_u32(ds, pkt->headerC);
    net_ds_put_u32(ds, pkt->headerD);
    net_ds_put_u64(ds, pkt->guildGuid);
    net_ds_put_u32(ds, pkt->rankCount);
    net_ds_put_u32(ds, pkt->memberCount);
    net_ds_put_u32(ds, pkt->emblemStyle);
    net_ds_put_u32(ds, pkt->emblemColor);

    for (i32 i = 0; i < 5; ++i) {
        net_ds_put_u32(ds, pkt->group5A[i]);
        net_ds_put_u32(ds, pkt->group5B[i]);
        net_ds_put_u32(ds, pkt->group5C[i]);
        net_ds_put_u32(ds, pkt->group5D[i]);
    }
    for (i32 i = 0; i < 3; ++i) {
        net_ds_put_u32(ds, pkt->group3[i]);
    }
    net_ds_put_u32(ds, pkt->borderStyle);
    for (i32 i = 0; i < 4; ++i) {
        net_ds_put_u32(ds, pkt->tailA[i]);
        net_ds_put_u32(ds, pkt->tailB[i]);
    }
    net_ds_put_u32(ds, pkt->borderColor);
    net_ds_put_u32(ds, pkt->bgColor);
    net_ds_put_u32(ds, pkt->infoFlags);

    u8 allOk = 1;
    for (i32 i = 0; i < 6; ++i) {
        NetBitWriter bw{ ds, 0, 0 };
        net_bitwriter_put_bits(&bw, pkt->slots[i].id, flag);
        net_bitwriter_flush(&bw);
        u8 slotOk = net_guild_slot_write_info(pkt->slots[i].info, ds);
        net_ds_put_u32(ds, pkt->slots[i].stateWord);
        allOk = (slotOk && allOk) ? 1 : 0;
    }

    NetBitWriter tailBw{ ds, 0, 0 };
    if (pkt->modeByte == (pkt->modeByte & 1u)) {
        tailBw.pendingByte = pkt->modeByte;
        tailBw.hasPending = 1;
    }
    net_bitwriter_flush(&tailBw);
    return allOk;
}
