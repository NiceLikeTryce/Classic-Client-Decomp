// 0x1411a8090 (341B) - player_apply_transport_position_delta  [real=0x1411a8090]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct PlayerTransGuid {
    uint64_t lo;
    uint64_t hi;
};

struct PlayerTransMove {
    uint8_t head[0x20];
    float worldPos[3];
    uint8_t pad2C[0x0c];
    PlayerTransGuid* transportGuid;
    uint8_t mid40[0x24];
    float basePos[3];
    uint8_t mid70[0x08];
    uint32_t timestampMs;
    uint8_t mid7C[0x5c];
    uint64_t transportObj;
};

extern PlayerTransGuid g_playerEmptyTransportGuid;

uint8_t sub_141192300(PlayerTransMove* move, uint32_t flagMask);
void sub_14118EB00(PlayerTransMove* move, const float* pos);
void sub_14118E340(float* outPos, const float* srcPos);
void sub_1401FE520(PlayerTransMove* move, const float* pos);
uint32_t sub_1411B0320(PlayerTransMove* move, uint32_t moveType, uint32_t deltaMs, const float* deltaPos);
}

namespace {

static_assert(offsetof(PlayerTransMove, worldPos) == 0x20, "worldPos offset");
static_assert(offsetof(PlayerTransMove, transportGuid) == 0x38, "transportGuid offset");
static_assert(offsetof(PlayerTransMove, basePos) == 0x64, "basePos offset");
static_assert(offsetof(PlayerTransMove, timestampMs) == 0x78, "timestampMs offset");
static_assert(offsetof(PlayerTransMove, transportObj) == 0xd8, "transportObj offset");

} // namespace

uint32_t player_apply_transport_position_delta(
    void* movePtr,
    uint32_t moveType,
    uint32_t deltaMs,
    const float* newPos) {
    auto* move = static_cast<PlayerTransMove*>(movePtr);
    const float relX = move->worldPos[0] - move->basePos[0];
    const float relY = move->worldPos[1] - move->basePos[1];
    const float relZ = move->worldPos[2] - move->basePos[2];

    const PlayerTransGuid* const guid = move->transportGuid;
    const bool hasTransport = (guid->lo != g_playerEmptyTransportGuid.lo ||
                               guid->hi != g_playerEmptyTransportGuid.hi);
    if (hasTransport && move->transportObj != 0u && sub_141192300(move, 0x2000000u) == 0u) {
        const float absPos[3] = {
            newPos[0] + move->basePos[0],
            newPos[1] + move->basePos[1],
            newPos[2] + move->basePos[2],
        };
        sub_14118EB00(move, absPos);
        move->timestampMs += deltaMs;

        float outPos[3];
        sub_14118E340(outPos, move->worldPos);
        sub_1401FE520(move, outPos);
        return deltaMs;
    }

    const float deltaPos[3] = {
        newPos[0] - relX,
        newPos[1] - relY,
        newPos[2] - relZ,
    };
    return sub_1411B0320(move, moveType, deltaMs, deltaPos);
}
