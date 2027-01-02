#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u64 = std::uint64_t;

struct BitWriter {
    void* stream; // +0x00
    u8 pendingByte; // +0x08
    u8 pendingBits; // +0x09
    u8 pad0a[0x06];
};

struct NamePairPacket {
    u8 flagA; // +0x00
    u8 flagB; // +0x01
    char firstName[0x100]; // +0x02..+0x101
    char secondName[0x100]; // +0x102..+0x201
};

extern "C" {
void core_stream_write_byte(void* stream, u8 val); // 0x1405b9070
void core_stream_write_bytes(void* stream, const char* data, u64 len); // 0x1405b9b30
void core_bitwriter_flush(BitWriter* writer); // 0x140a3d880
}

static inline void writeBit(BitWriter* writer, u8 bit) {
    if (bit != (bit & 1u)) {
        return;
    }
    writer->pendingByte = static_cast<u8>((writer->pendingByte << 1) | bit);
    ++writer->pendingBits;
    if (writer->pendingBits == 8) {
        core_stream_write_byte(writer->stream, writer->pendingByte);
        writer->pendingByte = 0;
        writer->pendingBits = 0;
    }
}

static inline void writePackedLen(BitWriter* writer, u8 lenByte) {
    if (writer->pendingBits != 0) {
        const u8 rem = static_cast<u8>(8 - writer->pendingBits);
        const u8 carry = static_cast<u8>(writer->pendingByte << rem);
        const u8 lowMask = static_cast<u8>((1u << writer->pendingBits) - 1u);
        writer->pendingByte = static_cast<u8>(lenByte & lowMask);
        lenByte = static_cast<u8>((lenByte >> writer->pendingBits) | carry);
    }
    core_stream_write_byte(writer->stream, lenByte);
}

} // namespace

// 0x140BAFB40 (430B)
extern "C" u8 core_name_pair_packet_write(const NamePairPacket* pkt, void* stream) {
    BitWriter writer{stream, 0, 0, {}};
    writeBit(&writer, pkt->flagA);
    writeBit(&writer, pkt->flagB);

    const u64 firstLen = std::strlen(pkt->firstName);
    writePackedLen(&writer, static_cast<u8>(firstLen));

    const u64 secondLen = std::strlen(pkt->secondName);
    writePackedLen(&writer, static_cast<u8>(secondLen));

    core_bitwriter_flush(&writer);
    core_stream_write_bytes(stream, pkt->firstName, firstLen);
    core_stream_write_bytes(stream, pkt->secondName, secondLen);
    return 1;
}

} // namespace core
} // namespace wow
