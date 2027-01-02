#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i16 = std::int16_t;
using u32 = std::uint32_t;
using f32 = float;

struct BitStreamReader {
    u8 pad00[0x18];
    u32 bitLimit; // +0x18
    u32 bitCursor; // +0x1C
};

struct MotionFilterPacket {
    u32 param0; // +0x00
    u32 param1; // +0x04
    u32 param2; // +0x08
    u32 param3; // +0x0C
    u32 param4; // +0x10
    u32 optionalA; // +0x14
    u8 hasOptionalA; // +0x18
    u8 pad19[3];
    u32 optionalB; // +0x1C
    u8 hasOptionalB; // +0x20
    u8 pad21[3];
    u8 trailingFlag; // +0x24
    u8 pad25[3];
    f32 scaleFactor; // +0x28
};

extern "C" const f32 g_coreZeroFloat; // 0x1425E4858
extern void DbCacheDsReadU32(void* ds, std::uint32_t* outVal); // 0x1405B8520
extern void NetDs_ReadU8_1405B8480(void* ds, std::uint8_t* outVal); // 0x1405B8480
extern "C" i16 sub_1405265E0(double value); // 0x1405265E0

} // namespace

// 0x140C0C5A0 (358B)
extern "C" bool core_motion_filter_packet_read(MotionFilterPacket* packet, BitStreamReader* stream) {
    u32 wordVal = 0;
    DbCacheDsReadU32(stream, &wordVal);
    packet->param0 = wordVal;

    wordVal = 0;
    DbCacheDsReadU32(stream, &wordVal);
    packet->param1 = wordVal;

    wordVal = 0;
    DbCacheDsReadU32(stream, &wordVal);
    packet->param2 = wordVal;

    wordVal = 0;
    DbCacheDsReadU32(stream, &wordVal);
    packet->param3 = wordVal;

    wordVal = 0;
    DbCacheDsReadU32(stream, &wordVal);
    packet->param4 = wordVal;

    f32 scaleVal = 0.0f;
    DbCacheDsReadU32(stream, reinterpret_cast<u32*>(&scaleVal));
    packet->scaleFactor = scaleVal;

    u8 flagsByte = 0;
    NetDs_ReadU8_1405B8480(stream, &flagsByte);
    const u8 optABit = (flagsByte >= 0x80u) ? 1u : 0u;
    if (packet->hasOptionalA != optABit) {
        packet->hasOptionalA = optABit;
    }
    const u8 shifted1 = static_cast<u8>(flagsByte << 1);
    const u8 optBBit = (shifted1 >= 0x80u) ? 1u : 0u;
    if (packet->hasOptionalB != optBBit) {
        packet->hasOptionalB = optBBit;
    }
    const u8 shifted2 = static_cast<u8>(shifted1 << 1);
    packet->trailingFlag = static_cast<u8>(shifted2 >> 7);

    if (packet->hasOptionalA != 0) {
        wordVal = 0;
        DbCacheDsReadU32(stream, &wordVal);
        packet->optionalA = wordVal;
    }
    if (packet->hasOptionalB != 0) {
        wordVal = 0;
        DbCacheDsReadU32(stream, &wordVal);
        packet->optionalB = wordVal;
    }

    if (stream->bitCursor > stream->bitLimit) {
        return false;
    }
    if (packet->scaleFactor != g_coreZeroFloat &&
        sub_1405265E0(static_cast<double>(packet->scaleFactor)) > 0) {
        return false;
    }
    return true;
}
