#include "wow/net.h"

#include <cstdint>

namespace wow {
namespace net {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;

struct BitReaderState {
    void* stream; // +0x00
    u8 curByte; // +0x08
    u8 bitPos; // +0x09
};

struct BitPackedFrame {
    u32 headerId; // +0x00
    u16 optValA; // +0x04
    u8 hasOptA; // +0x06
    u8 pad07;
    u16 fieldBits; // +0x08
    u16 optValB; // +0x0a
    u8 hasOptB; // +0x0c
};

extern "C" {
u32 net_br_read_header(BitReaderState* br, u8 firstByte); // 0x140bd7690
void net_ds_read_u8(void* ds, u8* outByte); // 0x1405b8480
void net_ds_read_u16(void* ds, u16* outWord); // 0x1405b84d0
}

static inline u8 refillByte(BitReaderState* br) {
    u8 b = 0;
    net_ds_read_u8(br->stream, &b);
    return b;
}

} // namespace

// 0x140BE5F60 (487B)
extern "C" void net_bitpacked_frame_read(BitPackedFrame* out, void* ds, u8 firstByte) {
    BitReaderState br{ds, 0, 8};
    out->headerId = net_br_read_header(&br, firstByte);

    u8 bitPos = br.bitPos;
    u8 curByte = br.curByte;
    if (bitPos == 8) {
        curByte = refillByte(&br);
        bitPos = 0;
    }

    const u8 hasA = (curByte >= 0x80u) ? 1u : 0u;
    curByte = static_cast<u8>(curByte << 1);
    ++bitPos;
    if (out->hasOptA != hasA) {
        out->hasOptA = hasA;
    }

    u32 hi8 = 0;
    if (bitPos == 8) {
        hi8 = refillByte(&br);
    } else {
        const u32 remBits = curByte >> bitPos;
        const u8 next = refillByte(&br);
        hi8 = (remBits << bitPos) | (next >> (8u - bitPos));
        curByte = static_cast<u8>(next << bitPos);
    }

    u32 lo3 = 0;
    if (bitPos <= 5) {
        lo3 = curByte >> 5;
        curByte = static_cast<u8>(curByte << 3);
        bitPos = static_cast<u8>(bitPos + 3);
    } else if (bitPos == 8) {
        curByte = refillByte(&br);
        lo3 = curByte >> 5;
        curByte = static_cast<u8>(curByte << 3);
        bitPos = 3;
    } else {
        const u32 remBits = curByte >> bitPos;
        const u8 next = refillByte(&br);
        bitPos = static_cast<u8>(bitPos - 5);
        lo3 = (remBits << bitPos) | (next >> (8u - bitPos));
        curByte = static_cast<u8>(next << bitPos);
    }
    out->fieldBits = static_cast<u16>((hi8 << 3) | lo3);

    if (bitPos == 8) {
        curByte = refillByte(&br);
    }
    const u8 hasB = static_cast<u8>(curByte >> 7);
    if (out->hasOptB != hasB) {
        out->hasOptB = hasB;
    }

    if (out->hasOptA != 0) {
        u16 valA = 0;
        net_ds_read_u16(ds, &valA);
        out->optValA = valA;
    }
    if (out->hasOptB != 0) {
        u16 valB = 0;
        net_ds_read_u16(ds, &valB);
        out->optValB = valB;
    }
}

} // namespace net
} // namespace wow
