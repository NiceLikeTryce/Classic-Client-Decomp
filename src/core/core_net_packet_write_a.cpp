#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct BitWriter {
    void* stream; // +0x00
    u8 curByte; // +0x08
    u8 bitPos; // +0x09
};

struct NetPacketPayload {
    u8 pad0[0x20];
    u32 id; // +0x20
    u8 pad24[0x04];
    u8 guid[0x10]; // +0x28
    u8 flagA; // +0x38
    u8 flagB; // +0x39
    u8 pad3a[0x02];
    u32 valC; // +0x3c
    u8 flagD; // +0x40
    u8 pad41[0x07];
    const u8* byteArr; // +0x48
    i32 byteCount; // +0x50
    u8 pad54[0x0c];
    u8 flagE; // +0x60
    char name[0x107]; // +0x61
    const u8* subItems; // +0x168 (stride 0x20)
    i32 subCount; // +0x170
    u8 pad174[0x0c];
    u8 bitFlag0; // +0x180
    u8 bitFlag1; // +0x181
    u8 pad182[0x0e];
    const u8* tailData; // +0x190
    u8 pad198[0x08];
    u32 tailLen; // +0x1a0
};

extern "C" {
void core_ds_write_u32(void* ds, u32 val); // 0x1405b91b0
void core_ds_write_guid(void* ds, const void* guid); // 0x1402aab90
void core_ds_write_u8(void* ds, u8 val); // 0x1405b9070
void core_ds_write_bytes(void* ds, const void* src, std::size_t len); // 0x1405b9b30
void core_bw_flush(BitWriter* bw); // 0x140a3d880
void core_bw_write_bits(BitWriter* bw, i32 val, u8 count); // 0x140a3eab0
bool core_sub_item_write(const void* item, void* ds); // 0x140ba8490
}

static inline void writeSingleBit(BitWriter* bw, u8 bitVal) {
    if (bitVal != (bitVal & 1u)) {
        return;
    }
    bw->curByte = static_cast<u8>((bw->curByte << 1) | bitVal);
    ++bw->bitPos;
    if (bw->bitPos == 8) {
        core_ds_write_u8(bw->stream, bw->curByte);
        bw->curByte = 0;
        bw->bitPos = 0;
    }
}

} // namespace

// 0x140A9F2C0 (542B)
extern "C" bool core_net_packet_write_a(const NetPacketPayload* pkt, void* ds) {
    core_ds_write_u32(ds, pkt->id);
    core_ds_write_guid(ds, pkt->guid);
    core_ds_write_u8(ds, pkt->flagA);
    core_ds_write_u8(ds, pkt->flagB);
    core_ds_write_u32(ds, pkt->valC);
    core_ds_write_u8(ds, pkt->flagD);
    core_ds_write_u32(ds, static_cast<u32>(pkt->byteCount));
    core_ds_write_u8(ds, pkt->flagE);

    for (i32 i = 0; i < pkt->byteCount; ++i) {
        core_ds_write_u8(ds, pkt->byteArr[i]);
    }

    const std::size_t nameLen = std::strlen(pkt->name);
    BitWriter bw{ds, 0, 0};
    core_ds_write_u8(ds, static_cast<u8>(nameLen));
    core_bw_flush(&bw);
    core_ds_write_bytes(ds, pkt->name, nameLen);

    bw.stream = ds;
    bw.curByte = 0;
    bw.bitPos = 0;
    core_bw_write_bits(&bw, pkt->subCount, static_cast<u8>(pkt->id));
    writeSingleBit(&bw, pkt->bitFlag0);
    writeSingleBit(&bw, pkt->bitFlag1);
    core_bw_flush(&bw);

    bool ok = true;
    for (i32 i = 0; i < pkt->subCount; ++i) {
        if (!core_sub_item_write(pkt->subItems + i * 0x20, ds)) {
            ok = false;
        }
    }

    core_ds_write_u32(ds, pkt->tailLen);
    core_ds_write_bytes(ds, pkt->tailData, pkt->tailLen);
    return ok;
}

} // namespace core
} // namespace wow
