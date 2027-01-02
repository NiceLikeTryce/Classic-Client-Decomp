#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;

struct BitStreamReader {
    u8 pad0[0x18];
    u32 byteSize; // +0x18
    u32 readPos; // +0x1c
};

struct NamedEntryPayload {
    u32 entryId; // +0x00
    u32 firstLen; // +0x04
    char firstText[0x400]; // +0x08
    u32 flagsA; // +0x408? (check exact offsets below)
};

// Exact layout matching 0x140BB9080:
// +0x000: u32 headerId
// +0x004: u32 nameLen; +0x008..+0x403: nameBuf
// +0x404: u32 valA
// +0x408: u32 valB
// +0x40c: u32 valC
// +0x410: u32 valD
// +0x414: u32 secondLen; +0x418..+0x813: secondBuf
// +0x814: u32 thirdLen; +0x818..+0x877: thirdBuf
// +0x878: u32 fourthLen; +0x87c..+0xa77: fourthBuf
// +0xa78: u32 pairVals[2]
struct BitstreamNamedEntry {
    u32 headerId; // +0x000
    u32 nameLen; // +0x004
    u8 nameBuf[0x3fc]; // +0x008
    u32 valA; // +0x404
    u32 valB; // +0x408
    u32 valC; // +0x40c
    u32 valD; // +0x410
    u32 secondLen; // +0x414
    u8 secondBuf[0x3fc]; // +0x418
    u32 thirdLen; // +0x814
    u8 thirdBuf[0x60]; // +0x818
    u32 fourthLen; // +0x878
    u8 fourthBuf[0x1fc]; // +0x87c
    u32 pairVals[2]; // +0xa78
};

extern "C" {
void core_bs_read_u32(BitStreamReader* bs, u32* outVal); // 0x1405b8520
void core_bs_read_u8(BitStreamReader* bs, u8* outVal); // 0x1405b8480
void core_bs_read_bytes(BitStreamReader* bs, void* dst, u32 count); // 0x1405b8bb0
bool core_named_entry_validate(BitstreamNamedEntry* entry); // 0x140bb6960
}

} // namespace

// 0x140BB9080 (613B)
extern "C" bool core_bitstream_read_named_entry(BitstreamNamedEntry* entry, BitStreamReader* bs) {
    u32 tmp = 0;
    core_bs_read_u32(bs, &tmp);
    entry->headerId = tmp;

    tmp = 0;
    core_bs_read_u32(bs, &tmp);
    entry->valA = tmp;

    tmp = 0;
    core_bs_read_u32(bs, &tmp);
    entry->valB = tmp;

    tmp = 0;
    core_bs_read_u32(bs, &tmp);
    entry->valC = tmp;

    tmp = 0;
    core_bs_read_u32(bs, &tmp);
    entry->valD = tmp;

    for (u32 i = 0; i < 2; ++i) {
        tmp = 0;
        core_bs_read_u32(bs, &tmp);
        entry->pairVals[i] = tmp;
    }

    u8 b0 = 0;
    u8 b1 = 0;
    u8 b2 = 0;
    u8 b3 = 0;
    u8 b4 = 0;

    core_bs_read_u8(bs, &b0);
    core_bs_read_u8(bs, &b1);
    entry->nameLen = (static_cast<u32>(b0) << 2) | (b1 >> 6);
    u8 rem = static_cast<u8>(b1 << 2);

    core_bs_read_u8(bs, &b2);
    const u32 hiSecond = rem | (b2 >> 6);
    rem = static_cast<u8>(b2 << 2);
    entry->secondLen = (hiSecond << 2) | (rem >> 6);
    rem = static_cast<u8>(rem << 2);

    core_bs_read_u8(bs, &b3);
    entry->thirdLen = ((rem >> 4) << 3) | (b3 >> 5);
    rem = static_cast<u8>(b3 << 3);
    if (entry->thirdLen >= 0x64u) {
        return false;
    }

    core_bs_read_u8(bs, &b4);
    const u32 hiFourth = rem | (b4 >> 5);
    rem = static_cast<u8>(b4 << 3);
    entry->fourthLen = (hiFourth << 1) | (rem >> 7);

    const u32 nameLen = entry->nameLen;
    core_bs_read_bytes(bs, &entry->nameLen, nameLen);
    reinterpret_cast<u8*>(&entry->nameLen)[nameLen] = 0;

    const u32 secondLen = entry->secondLen;
    core_bs_read_bytes(bs, &entry->secondLen, secondLen);
    reinterpret_cast<u8*>(&entry->secondLen)[secondLen] = 0;

    const u32 thirdLen = entry->thirdLen;
    core_bs_read_bytes(bs, &entry->thirdLen, thirdLen);
    reinterpret_cast<u8*>(&entry->thirdLen)[thirdLen] = 0;

    const u32 fourthLen = entry->fourthLen;
    core_bs_read_bytes(bs, &entry->fourthLen, fourthLen);
    reinterpret_cast<u8*>(&entry->fourthLen)[fourthLen] = 0;

    if (bs->readPos > bs->byteSize) {
        return false;
    }
    return core_named_entry_validate(entry);
}

} // namespace core
} // namespace wow
