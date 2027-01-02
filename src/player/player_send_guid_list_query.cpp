// 0x1411bd580 (278B) - player_send_guid_list_query  [real=0x1411bd580]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct PlayerGuidEntry {
    uint64_t lo;
    uint64_t hi;
};

struct PlayerGuidSlice {
    PlayerGuidEntry* data;
    uint64_t count;
};

struct PlayerGuidQueryPacket {
    uint8_t header[0xb0];
    PlayerGuidEntry* guidData;
    uint64_t guidCount;
    int64_t guidCapAndFlags;
    uint8_t tail[0x48];
};

void sub_1424C28F0(void* packet);
void sub_1411BE220(void* vec, void* outRange, void* endPtr, uint64_t addCount);
void sub_1404FF230(void* dst, const void* src, uint64_t size);
uint8_t sub_1411BDAA0(void* ctx, uint32_t id, uint32_t opcode, void* outRes, void* packet);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(sizeof(PlayerGuidEntry) == 0x10, "guid entry size");
static_assert(offsetof(PlayerGuidQueryPacket, guidData) == 0xb0, "guidData offset");
static_assert(offsetof(PlayerGuidQueryPacket, guidCount) == 0xb8, "guidCount offset");
static_assert(offsetof(PlayerGuidQueryPacket, guidCapAndFlags) == 0xc0, "guidCap offset");

} // namespace

uint8_t player_send_guid_list_query(void* ctx, uint32_t requestId, const void* slicePtr) {
    const auto* slice = static_cast<const PlayerGuidSlice*>(slicePtr);

    PlayerGuidQueryPacket packet;
    sub_1424C28F0(&packet);

    PlayerGuidEntry* range[2] = { nullptr, nullptr };
    sub_1411BE220(&packet.guidData, range, packet.guidData + packet.guidCount, slice->count);

    const uint64_t firstCount = static_cast<uint64_t>(range[1] - range[0]);
    const PlayerGuidEntry* src = slice->data;
    const PlayerGuidEntry* const srcEnd = slice->data + slice->count;
    if (firstCount != 0) {
        sub_1404FF230(range[0], src, firstCount * sizeof(PlayerGuidEntry));
        src += firstCount;
    }
    const uint64_t remBytes = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(srcEnd) - reinterpret_cast<uintptr_t>(src));
    sub_1404FF230(range[1], src, remBytes & ~uint64_t(0x0f));

    uint8_t resultBuf[0x90];
    const uint8_t ok = sub_1411BDAA0(ctx, requestId, 0x3a16u, resultBuf, &packet);
    if (packet.guidCapAndFlags >= 0) {
        sub_14020B190(packet.guidData, ".?AVWOWGUID@@", -6, 0u);
    }
    return ok;
}
