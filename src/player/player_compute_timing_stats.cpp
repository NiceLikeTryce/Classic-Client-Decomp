// 0x1411BE6D0 (381B) - Player_ComputeTimingStats  [real=0x1411BE6D0]
#include "wow/player.h"
#include <cstdint>

struct PlayerTimingSample {
    uint8_t pad00[0x02];
    uint8_t kind;       // 0x02 ('d' or 'w')
    uint8_t pad03[0x09];
    uint32_t durationMs;// 0x0C
};
static_assert(sizeof(PlayerTimingSample) == 0x10, "PlayerTimingSample size");

struct PlayerTimingStats {
    uint32_t handle;                // 0x00
    uint8_t pad04[0x24];
    const PlayerTimingSample* data; // 0x28
    uint64_t count;                 // 0x30
    uint8_t pad38[0x20];
    float totalTimeSec;             // 0x58
    uint8_t pad5C[0x0C];
    float avgDrawSec;               // 0x68
    float avgWaitSec;               // 0x6C
    float avgTotalSec;              // 0x70
    float drawRate;                 // 0x74
    uint8_t headerOut[0x08];        // 0x78
    uint32_t totalDrawMs;           // 0x80
    uint32_t drawCount;             // 0x84
    uint32_t maxDrawMs;             // 0x88
    uint32_t totalWaitMs;           // 0x8C
    uint32_t waitCount;             // 0x90
};
static_assert(offsetof(PlayerTimingStats, data) == 0x28, "data offset");
static_assert(offsetof(PlayerTimingStats, avgDrawSec) == 0x68, "avgDrawSec offset");
static_assert(offsetof(PlayerTimingStats, waitCount) == 0x90, "waitCount offset");

extern "C" {
extern bool sub_1405AE8D0(uint32_t handle, void* outHeader, uint32_t flag); // 0x1405AE8D0
extern bool sub_1411BE850(PlayerTimingStats* stats);                         // 0x1411BE850
extern bool sub_1411BEEB0(PlayerTimingStats* stats);                         // 0x1411BEEB0
}

// 0x1411BE6D0 (381B) - Player_ComputeTimingStats
extern "C" bool Player_ComputeTimingStats(PlayerTimingStats* stats) {
    if (stats->handle == 0) {
        return false;
    }
    if (!sub_1405AE8D0(stats->handle, stats->headerOut, 0)) {
        return false;
    }
    if (!sub_1411BE850(stats) || stats->count == 0) {
        return false;
    }

    stats->totalDrawMs = 0;
    stats->drawCount = 0;
    stats->maxDrawMs = 0;
    uint32_t maxDraw = 0;
    uint32_t draws = 0;

    for (uint64_t i = 0; i < stats->count; ++i) {
        const PlayerTimingSample& s = stats->data[i];
        if (s.kind == 'd') {
            ++draws;
            stats->totalDrawMs += s.durationMs;
            if (s.durationMs > maxDraw) {
                maxDraw = s.durationMs;
            }
        } else if (s.kind == 'w') {
            ++stats->waitCount;
            stats->totalWaitMs += s.durationMs;
        }
    }

    stats->maxDrawMs = maxDraw;
    stats->drawCount = draws;

    float rate = static_cast<float>(draws) / stats->totalTimeSec;
    float invRate = 1.0f / rate;
    stats->drawRate = rate;
    stats->avgDrawSec = static_cast<float>(static_cast<int32_t>(stats->totalDrawMs) / 1000) * invRate;
    stats->avgWaitSec = static_cast<float>(static_cast<int32_t>(stats->totalWaitMs) / 1000) * invRate;
    stats->avgTotalSec = static_cast<float>(static_cast<int32_t>(stats->totalWaitMs + stats->totalDrawMs) / 1000) * invRate;
    return sub_1411BEEB0(stats);
}
