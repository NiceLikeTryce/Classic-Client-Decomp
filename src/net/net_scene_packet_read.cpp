#include "wow/net.h"

#include <cstdint>

namespace wow {
namespace net {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct IntArrayField {
    i32* data; // +0x00
    i32 count; // +0x08
    i32 pad0c;
};

struct ScenePacketState {
    i32 headerId; // +0x00
    i32 pad04;
    u64 primaryGuid; // +0x08
    u64 secondaryGuid; // +0x10
    IntArrayField primaryValues; // +0x18
    u8 pad28[0x08];
    u8 headerFlags; // +0x30
    u8 pad31[0x03];
    i32 primaryType; // +0x34
    i32 secondaryType; // +0x38
    u8 pad3c[0x04];
    u8 detailBlock[0x5400]; // +0x40
    u8 hasDetails; // +0x5440
    u8 pad5441[0x07];
    IntArrayField secondaryValues; // +0x5448
    u8 pad5458[0x08];
    i32 tailCode; // +0x5460
    i32 pad5464;
};

extern "C" {
void net_read_i32(void* stream, i32* outVal); // 0x1405b8520
void net_read_u64(void* stream, u64* outVal); // 0x1405b85c0
void net_read_u8(void* stream, u8* outVal); // 0x1405b8480
void net_int_array_resize(IntArrayField* arr, i32 newCount); // 0x140b70c20
void net_scene_detail_read(u8* detailBlock, void* stream, u8 mode); // 0x140b95cb0
}

} // namespace

// 0x140B95610 (466B)
extern "C" void net_scene_packet_read(ScenePacketState* state, void* stream, u8 mode) {
    i32 tmpI32 = 0;
    u64 tmpU64 = 0;
    u8 flagsByte = 0;

    net_read_i32(stream, &tmpI32);
    state->headerId = tmpI32;

    tmpU64 = 0;
    net_read_u64(stream, &tmpU64);
    state->primaryGuid = tmpU64;

    tmpU64 = 0;
    net_read_u64(stream, &tmpU64);
    state->secondaryGuid = tmpU64;

    tmpI32 = 0;
    net_read_i32(stream, &tmpI32);
    net_int_array_resize(&state->primaryValues, tmpI32);

    tmpI32 = 0;
    net_read_i32(stream, &tmpI32);
    state->primaryType = tmpI32;

    tmpI32 = 0;
    net_read_i32(stream, &tmpI32);
    state->secondaryType = tmpI32;

    tmpI32 = 0;
    net_read_i32(stream, &tmpI32);
    net_int_array_resize(&state->secondaryValues, tmpI32);

    tmpI32 = 0;
    net_read_i32(stream, &tmpI32);
    state->tailCode = tmpI32;

    for (i32 i = 0; i < state->primaryValues.count; ++i) {
        tmpI32 = 0;
        net_read_i32(stream, &tmpI32);
        state->primaryValues.data[i] = tmpI32;
    }

    for (i32 i = 0; i < state->secondaryValues.count; ++i) {
        tmpI32 = 0;
        net_read_i32(stream, &tmpI32);
        state->secondaryValues.data[i] = tmpI32;
    }

    net_read_u8(stream, &flagsByte);
    state->headerFlags = static_cast<u8>(flagsByte >> 1);
    const u8 detailBit = static_cast<u8>((flagsByte << 7) >> 7);
    if (state->hasDetails != detailBit) {
        state->hasDetails = detailBit;
    }
    if (state->hasDetails != 0) {
        net_scene_detail_read(state->detailBlock, stream, mode);
    }
}

} // namespace net
} // namespace wow
