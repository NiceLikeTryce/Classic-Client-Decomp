#include "wow/net.h"
#include <cstdint>

namespace {

using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using f32 = float;

struct FloatPair {
    f32 first;
    f32 second;
};

struct PairArray {
    FloatPair* items; // +0x00
    i32 count; // +0x08
    u32 pad0C;
    u64 capacity; // +0x10
};

struct CurvePacketData {
    PairArray primaryPoints; // +0x00
    PairArray secondaryPoints; // +0x18
    f32 rangeMin; // +0x30
    f32 rangeMax; // +0x34
};

extern void DbCacheDsReadU32(void* ds, std::uint32_t* outVal); // 0x1405B8520
extern "C" void net_pair_array_resize(PairArray* arr, u32 count); // 0x1402388C0

static f32 ReadFloat(void* stream) {
    f32 value = 0.0f;
    DbCacheDsReadU32(stream, reinterpret_cast<u32*>(&value));
    return value;
}

} // namespace

// 0x140C71510 (338B)
extern "C" void net_curve_packet_read(CurvePacketData* data, void* stream) {
    u32 count = 0;
    DbCacheDsReadU32(stream, &count);
    net_pair_array_resize(&data->primaryPoints, count);

    count = 0;
    DbCacheDsReadU32(stream, &count);
    net_pair_array_resize(&data->secondaryPoints, count);

    data->rangeMin = ReadFloat(stream);
    data->rangeMax = ReadFloat(stream);

    for (i32 i = 0; i < data->primaryPoints.count; ++i) {
        data->primaryPoints.items[i].first = ReadFloat(stream);
        data->primaryPoints.items[i].second = ReadFloat(stream);
    }

    for (i32 i = 0; i < data->secondaryPoints.count; ++i) {
        data->secondaryPoints.items[i].first = ReadFloat(stream);
        data->secondaryPoints.items[i].second = ReadFloat(stream);
    }
}
