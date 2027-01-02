#include "wow/net.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;

struct SubEntry70 {
    u8 bytes[0x70];
};

struct SubEntryArray {
    SubEntry70* items; // +0x00
    i32 count; // +0x08
    u32 pad0C;
    std::uint64_t capacity; // +0x10
};

struct BatchReportPacket {
    u8 pad00[0x20];
    u32 values[8]; // +0x20..0x3C
    u8 flagValue; // +0x40
    u8 pad41[7];
    SubEntryArray entries; // +0x48
};

extern void DbCacheDsReadU32(void* ds, std::uint32_t* outVal); // 0x1405B8520
extern void NetDs_ReadU8_1405B8480(void* ds, std::uint8_t* outVal); // 0x1405B8480
extern "C" void net_subentry_array_resize(SubEntryArray* arr, u32 count); // 0x140B70DF0
extern "C" void net_subentry_read(SubEntry70* entry, void* stream, u8 mode); // 0x140BE4620

} // namespace

// 0x140B253E0 (325B)
extern "C" void net_batch_report_packet_read(BatchReportPacket* pkt, void* stream, u8 mode) {
    for (u32 i = 0; i < 8; ++i) {
        u32 value = 0;
        DbCacheDsReadU32(stream, &value);
        pkt->values[i] = value;
    }

    u32 entryCount = 0;
    DbCacheDsReadU32(stream, &entryCount);
    net_subentry_array_resize(&pkt->entries, entryCount);

    u8 flags = 0;
    NetDs_ReadU8_1405B8480(stream, &flags);
    pkt->flagValue = static_cast<u8>(flags >> 7);

    for (i32 i = 0; i < pkt->entries.count; ++i) {
        net_subentry_read(&pkt->entries.items[i], stream, mode);
    }
}
