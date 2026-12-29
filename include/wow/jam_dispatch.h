#pragma once
// Clean named packet structs for WowClassic 1.14.2 JAM opcode switch dispatchers.
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct JamDynString {
    char* data;
    u32   len;
    u8    owned;
    u8    pad0D[3];
};
static_assert(sizeof(JamDynString) == 0x10, "JamDynString must be 16 bytes");

struct JamPacketScratch {
    u8           header[32];
    JamDynString str0;
    JamDynString str1;
    JamDynString str2;
    JamDynString str3;
    JamDynString str4;
    u8           tail[0xA90];
};
static_assert(offsetof(JamPacketScratch, str0) == 0x20, "str0 at +0x20");
static_assert(offsetof(JamPacketScratch, str1) == 0x30, "str1 at +0x30");
static_assert(offsetof(JamPacketScratch, str2) == 0x40, "str2 at +0x40");
static_assert(offsetof(JamPacketScratch, str3) == 0x50, "str3 at +0x50");
static_assert(offsetof(JamPacketScratch, str4) == 0x60, "str4 at +0x60");

struct JamSmallScratch {
    u8           header[32];
    JamDynString str0;
    JamDynString str1;
    JamDynString str2;
    u8           pad50[8];
};
static_assert(offsetof(JamSmallScratch, str0) == 0x20, "str0 at +0x20");
static_assert(offsetof(JamSmallScratch, str1) == 0x30, "str1 at +0x30");
static_assert(offsetof(JamSmallScratch, str2) == 0x40, "str2 at +0x40");
static_assert(sizeof(JamSmallScratch) == 0x58, "JamSmallScratch must be 0x58 bytes");

struct JamPacket12355 {
    u8           header[0x28];
    JamDynString str0;
    JamDynString str1;
    JamDynString str2;
};
static_assert(offsetof(JamPacket12355, str0) == 0x28, "str0 at +0x28");
static_assert(offsetof(JamPacket12355, str1) == 0x38, "str1 at +0x38");
static_assert(offsetof(JamPacket12355, str2) == 0x48, "str2 at +0x48");

struct JamVecFreeHeader {
    void*   data;
    u64     count;
    int64_t cap_bits;
};
static_assert(sizeof(JamVecFreeHeader) == 0x18, "JamVecFreeHeader must be 24 bytes");

} // namespace wow
