#include "wow/net.h"

#include <cstdint>

namespace wow {

namespace {

using WriteU8Fn = void (*)(int64_t, uint8_t);
using WriteU32Fn = void (*)(int64_t, uint32_t);
using WriteU64Fn = void (*)(int64_t, uint64_t);
using FlushBitsFn = void (*)(void*);

const auto fn_writeU8 = reinterpret_cast<WriteU8Fn>(0x1405B9C70ULL);
const auto fn_writeU32 = reinterpret_cast<WriteU32Fn>(0x1405B9DB0ULL);
const auto fn_writeU64 = reinterpret_cast<WriteU64Fn>(0x1405B9F90ULL);
const auto fn_flushBits = reinterpret_cast<FlushBitsFn>(0x140A3E480ULL);

struct BitWriter {
    int64_t stream;
    uint8_t acc;
    uint8_t bits;

    void writeBit(uint8_t v) {
        if (v != (v & 1u)) return;
        acc = static_cast<uint8_t>(v | (acc << 1));
        ++bits;
        if (bits == 8u) {
            fn_writeU8(stream, acc);
            acc = 0;
            bits = 0;
        }
    }
};

} // namespace

// 0x140A6E4A0 (1739B) - NetJamPacketWriteBitPackedB
uint8_t NetJamPacketWriteBitPackedB(int64_t pkt, int64_t ds) {
    const auto* p = reinterpret_cast<const uint8_t*>(pkt);

    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 32));
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 36));
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 40));
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 44));
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 48));
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 52));
    fn_writeU8(ds, p[56]);
    fn_writeU8(ds, p[57]);
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 76));
    fn_writeU8(ds, p[84]);
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 88));
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 92));
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 96));
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 100));
    fn_writeU64(ds, *reinterpret_cast<const uint64_t*>(p + 104));
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 112));
    fn_writeU8(ds, p[116]);
    fn_writeU8(ds, p[117]);
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 120));
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 124));
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 128));
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 132));
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 136));
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 140));
    fn_writeU8(ds, p[144]);
    fn_writeU8(ds, p[145]);
    fn_writeU8(ds, p[146]);
    fn_writeU8(ds, p[147]);
    fn_writeU64(ds, *reinterpret_cast<const uint64_t*>(p + 152));
    fn_writeU64(ds, *reinterpret_cast<const uint64_t*>(p + 160));
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 168));

    BitWriter bw{ ds, 0, 0 };
    for (int i = 58; i <= 73; ++i) bw.writeBit(p[i]);
    for (int i = 80; i <= 83; ++i) bw.writeBit(p[i]);
    bw.writeBit(p[148]);
    bw.writeBit(p[149]);
    bw.writeBit(p[172]);
    bw.writeBit(p[173]);
    bw.writeBit(p[174]);
    fn_flushBits(&bw);
    return 1;
}

} // namespace wow
