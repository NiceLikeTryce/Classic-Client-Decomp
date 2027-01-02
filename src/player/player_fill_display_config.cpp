#include "wow/player.h"

extern "C" {
extern const uint8_t* sub_1414FD4C0(const void* outBuf, uint32_t kind); // 0x1414fd4c0
extern uint8_t g_playerMode_142BABE44; // 0x142babe44
extern uint64_t g_playerPtrs_142F41DB0[]; // 0x142f41db0
extern int32_t g_playerIdxMap_1427B8A30[]; // 0x1427b8a30
extern uint32_t g_playerValues_142BA5F48[]; // 0x142ba5f48
extern uint32_t g_playerDefaultA_142F41F08; // 0x142f41f08
extern uint32_t g_playerDefaultB_142F41F18; // 0x142f41f18
}

// 0x141164740 (224B) - player_fill_display_config
extern "C" void sub_141164740(
    uint8_t* self,
    uint32_t mode,
    uint32_t subIdx,
    uint64_t* outPtr,
    uint32_t* outVal,
    uint32_t* outFlag,
    uint8_t* outPair,
    uint32_t* outMode)
{
    uint8_t tmp[8] = {};
    const uint8_t* pair = sub_1414FD4C0(tmp, mode == 1u ? 0x0Eu : 6u);
    *reinterpret_cast<uint32_t*>(outPair) = *reinterpret_cast<const uint32_t*>(pair);
    outPair[4] = pair[4];
    uint32_t m = (mode == 1u) ? 0u : static_cast<uint32_t>(g_playerMode_142BABE44);
    *outMode = m;
    *outPtr = 0ULL;
    *outFlag = 0u;
    *outVal = 0u;
    *outPtr = g_playerPtrs_142F41DB0[g_playerMode_142BABE44 != 0 ? 1 : 0];
    int32_t mapped = g_playerIdxMap_1427B8A30[subIdx + mode * 8u];
    *outVal = g_playerValues_142BA5F48[mapped];
    auto* sub = *reinterpret_cast<uint8_t**>(self + 0x30);
    *outFlag = (sub[0x314] == 0u) ? g_playerDefaultA_142F41F08 : g_playerDefaultB_142F41F18;
}
