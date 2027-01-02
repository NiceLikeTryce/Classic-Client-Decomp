#include "wow/net.h"

#include <cstdint>

namespace wow {

namespace {

using WriteU8Fn = void (*)(int64_t, uint8_t);
using WriteU32Fn = void (*)(int64_t, uint32_t);
using WriteFloatFn = void (*)(int64_t, float);
using WriteGuidFn = void (*)(int64_t, int64_t);
using FlushBitsFn = void (*)(void*);

const auto fn_writeU8 = reinterpret_cast<WriteU8Fn>(0x1405B9C70ULL);
const auto fn_writeU32 = reinterpret_cast<WriteU32Fn>(0x1405B9DB0ULL);
const auto fn_writeFloat = reinterpret_cast<WriteFloatFn>(0x1405B9E50ULL);
const auto fn_writeGuid = reinterpret_cast<WriteGuidFn>(0x1402AB790ULL);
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

// 0x140BB2EF0 (1749B) - NetJamPacketWriteBitPackedA
uint8_t NetJamPacketWriteBitPackedA(int64_t pkt, int64_t ds) {
    const auto* p = reinterpret_cast<const uint8_t*>(pkt);
    BitWriter bw{ ds, 0, 0 };

    bw.writeBit(p[4]);
    bw.writeBit(p[12]);
    bw.writeBit(p[28]);
    bw.writeBit(p[33]);
    bw.writeBit(p[40]);
    bw.writeBit(p[48]);
    bw.writeBit(p[56]);
    bw.writeBit(p[80]);
    bw.writeBit(p[89]);
    bw.writeBit(p[91]);
    bw.writeBit(p[93]);
    bw.writeBit(p[95]);
    bw.writeBit(p[236]);
    bw.writeBit(p[244]);
    bw.writeBit(p[245]);
    bw.writeBit(p[246]);
    bw.writeBit(p[247]);
    if (p[33]) bw.writeBit(p[32]);
    if (p[89]) bw.writeBit(p[88]);
    if (p[91]) bw.writeBit(p[90]);
    if (p[93]) bw.writeBit(p[92]);
    if (p[95]) bw.writeBit(p[94]);

    fn_flushBits(&bw);

    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 104));
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 128));
    fn_writeGuid(ds, pkt + 144);
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 168));
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 192));
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 216));
    fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 240));

    if (p[4]) fn_writeFloat(ds, *reinterpret_cast<const float*>(p + 0));
    if (p[12]) fn_writeFloat(ds, *reinterpret_cast<const float*>(p + 8));
    if (p[28]) {
        fn_writeFloat(ds, *reinterpret_cast<const float*>(p + 16));
        fn_writeFloat(ds, *reinterpret_cast<const float*>(p + 20));
        fn_writeFloat(ds, *reinterpret_cast<const float*>(p + 24));
    }
    if (p[40]) fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 36));
    if (p[48]) fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 44));
    if (p[56]) fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 52));
    if (p[80]) fn_writeGuid(ds, pkt + 64);
    if (p[236]) fn_writeU32(ds, *reinterpret_cast<const uint32_t*>(p + 232));

    const int32_t arrOffs[5] = { 96, 120, 160, 184, 208 };
    const int32_t cntOffs[5] = { 104, 128, 168, 192, 216 };
    for (int a = 0; a < 5; ++a) {
        int32_t n = *reinterpret_cast<const int32_t*>(p + cntOffs[a]);
        const auto* arr = *reinterpret_cast<const uint32_t* const*>(p + arrOffs[a]);
        for (int32_t i = 0; i < n; ++i) {
            fn_writeU32(ds, arr[i]);
        }
    }
    return 1;
}

} // namespace wow
