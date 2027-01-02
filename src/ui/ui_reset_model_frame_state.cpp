#include "wow/ui.h"

struct RaceRecord {
    uint8_t pad00[0xCC];
    int8_t factionIndex;
};

struct ActivePlayerAppearance {
    uint8_t pad00[0xB7];
    uint8_t styleFlag;
};

struct ActivePlayer {
    uint8_t pad00[0x188];
    ActivePlayerAppearance* appearance;
};

struct ModelFrameState {
    uint8_t pad00[0x1CC];
    uint32_t frameFlags;   // 0x1CC
    uint8_t pad1D0[0x2F8];
    uint32_t mode;         // 0x4C8
    uint8_t pad4CC[0x04];
    uint64_t slotA[2];     // 0x4D0
    uint8_t pad4E0[0x04];
    uint32_t activeFlag;   // 0x4E4
    uint8_t pad4E8[0x04];
    uint32_t counter;      // 0x4EC
    int32_t selectedIndex; // 0x4F0
    uint8_t pad4F4[0x04];
    uint64_t slot4F8;      // 0x4F8
    uint64_t slot500;      // 0x500
    float scaleA;          // 0x508
    uint32_t pad50C;
    uint32_t slot510;      // 0x510
    uint32_t pad514;
    uint64_t slotB[2];     // 0x518
    uint8_t pad528[0x10];
    float scaleB;          // 0x538
    uint8_t readyFlag;     // 0x53C
    uint8_t pad53D[0x0B];
    uint8_t overrideFlag;  // 0x548
};

extern uint8_t g_raceTable_142CC95A0[]; // 0x142CC95A0

// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x1402BAE10
extern "C" uint8_t sub_1402BAE10();
// 0x1408638B0
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
// 0x1417194D0
extern "C" void sub_1417194D0(ModelFrameState* frame, int32_t factionIndex, uint32_t styleFlag);

// 0x141718560 (251B) - ui_reset_model_frame_state
extern "C" void sub_141718560(ModelFrameState* frame) {
    frame->mode = 1u;
    frame->slotA[0] = 0;
    frame->slotA[1] = 0;
    frame->slot500 = 0;
    frame->slot4F8 = 0;
    frame->scaleA = 1.0f;
    frame->pad50C = 0;
    frame->slotB[0] = 0;
    frame->slotB[1] = 0;
    frame->slot510 = 0;
    frame->scaleB = 1.0f;
    frame->readyFlag = 1u;
    frame->counter = 0;
    frame->selectedIndex = -1;
    frame->activeFlag = 1u;

    auto* player = static_cast<ActivePlayer*>(sub_141268AF0());
    uint8_t raceId = sub_1402BAE10();
    void* ctx = nullptr;
    auto* race = reinterpret_cast<RaceRecord*>(sub_1408638B0(g_raceTable_142CC95A0, static_cast<int32_t>(raceId), 0, &ctx));
    if (player == nullptr || race == nullptr) {
        return;
    }
    if ((frame->frameFlags & 2u) != 0 || frame->overrideFlag != 0) {
        sub_1417194D0(frame, race->factionIndex, player->appearance->styleFlag);
    }
}
