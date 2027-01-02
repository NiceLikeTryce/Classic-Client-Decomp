#include "wow/net.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i16 = std::int16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using f32 = float;

struct NetGuid16 {
    u64 low;
    u64 high;
};

struct BitStreamLimits {
    u8 pad00[0x18];
    u32 limit; // +0x18
    u32 cursor; // +0x1C
};

struct FloatRangeUpdate {
    NetGuid16 targetGuid; // +0x00
    u8 mode; // +0x10
    u8 pad11[3];
    f32 minVal; // +0x14
    f32 maxVal; // +0x18
    u8 hasRange; // +0x1C
};

extern void NetDs_ReadGuid_1402AA770(void* ds, NetGuid16* outGuid); // 0x1402AA770
extern void NetDs_ReadU8_1405B8480(void* ds, std::uint8_t* outVal); // 0x1405B8480
extern void DbCacheDsReadU32(void* ds, std::uint32_t* outVal); // 0x1405B8520
extern "C" i16 sub_1405265E0(double value); // 0x1405265E0

static bool IsGuidValid(const NetGuid16& g) {
    return static_cast<u8>(g.high >> 58) < 0x35u;
}

static bool IsFiniteFloat(f32 val) {
    return sub_1405265E0(static_cast<double>(val)) <= 0;
}

} // namespace

// 0x1424BD800 (319B)
extern "C" bool net_float_range_update_read(FloatRangeUpdate* msg, BitStreamLimits* stream) {
    NetDs_ReadGuid_1402AA770(stream, &msg->targetGuid);
    if (!IsGuidValid(msg->targetGuid)) {
        return false;
    }

    u8 mode = 0;
    NetDs_ReadU8_1405B8480(stream, &mode);
    msg->mode = mode;

    u8 flagByte = 0;
    NetDs_ReadU8_1405B8480(stream, &flagByte);
    const u8 hasRange = static_cast<u8>(flagByte >> 7);
    if (msg->hasRange != hasRange) {
        msg->hasRange = hasRange;
    }

    if (msg->hasRange != 0) {
        f32 v = 0.0f;
        DbCacheDsReadU32(stream, reinterpret_cast<u32*>(&v));
        msg->minVal = v;
        v = 0.0f;
        DbCacheDsReadU32(stream, reinterpret_cast<u32*>(&v));
        msg->maxVal = v;

        if (stream->cursor > stream->limit || !IsFiniteFloat(msg->minVal) || !IsFiniteFloat(msg->maxVal)) {
            return false;
        }
    } else if (stream->cursor > stream->limit) {
        return false;
    }

    if (!IsGuidValid(msg->targetGuid)) {
        return false;
    }
    if (msg->hasRange != 0 && (!IsFiniteFloat(msg->minVal) || !IsFiniteFloat(msg->maxVal))) {
        return false;
    }
    return true;
}
