// 0x14114B5B0 (327B) - Combat_SetAnimLayerTiming  [real=0x14114C1B0]
#include "wow/combat.h"
#include <cmath>
#include <cstdint>

extern "C" {
extern uint8_t* sub_14116C460(void* ctx); // 0x14116C460
}

namespace {

struct AnimCmdNode {
    uint32_t     opcode;
    uint32_t     pad04;
    AnimCmdNode* next;
    uint32_t     timestamp;
    uint32_t     pad14;
    uint32_t     layerId;
    uint32_t     offsetMs;
};

struct AnimClock {
    uint8_t  pad00[0x78];
    uint32_t currentMs;
};

struct PackedPtrDesc {
    uint16_t count;
    uint16_t ptrHi;
    uint32_t ptrLo;
};

struct AnimFrameMeta {
    uint32_t pad00;
    uint32_t durationMs;
    uint8_t  pad08[0x38];
};
static_assert(sizeof(AnimFrameMeta) == 0x40, "AnimFrameMeta size");

struct AnimTrackRef {
    uint8_t        pad00[0x08];
    uint16_t       frameIndex;
    uint16_t       pad0A;
    uint32_t       startTime;
    uint32_t       endTime;
    uint32_t       pad14;
    float          speed;
    uint32_t       pad1C;
    uint32_t       repeatCount;
    uint8_t        pad24[0x14];
    PackedPtrDesc* frameMeta;
};

struct AnimSlotEntry {
    uint8_t       pad00[0x40];
    AnimTrackRef* track;
    uint8_t       pad48[0x48];
};
static_assert(sizeof(AnimSlotEntry) == 0x90, "AnimSlotEntry size");

struct AnimManager {
    uint16_t*      countPtr;
    PackedPtrDesc* mapDesc;
    uint8_t        pad10[0x20];
    AnimSlotEntry* slots;
};

struct AnimLayerCtx {
    uint8_t       pad00[0x08];
    uint8_t       modeFlags;
    uint8_t       pad09[0x0F];
    AnimClock*    clock;
    uint8_t       pad20[0x48];
    AnimCmdNode** cmdTail;
    uint8_t       pad70[0x590];
    AnimManager*  animMgr;
};

static uint64_t UnpackPackedPtr(const PackedPtrDesc* desc) {
    return (static_cast<uint64_t>(desc->ptrHi) << 32) | desc->ptrLo;
}

} // namespace

// 0x14114B5B0 (327B) - Combat_SetAnimLayerTiming
extern "C" void Combat_SetAnimLayerTiming(AnimLayerCtx* ctx, uint32_t layerId, uint32_t offsetMs) {
    if ((ctx->modeFlags & 1u) == 0) {
        auto* node = reinterpret_cast<AnimCmdNode*>(sub_14116C460(ctx));
        if (!node) {
            return;
        }
        node->opcode = 8u;
        node->next = nullptr;
        node->timestamp = ctx->clock->currentMs;
        node->layerId = layerId;
        node->offsetMs = offsetMs;
        *ctx->cmdTail = node;
        ctx->cmdTail = &node->next;
        return;
    }

    AnimManager* animMgr = ctx->animMgr;
    uint16_t count = *animMgr->countPtr;
    uint16_t slot = 0;
    if (layerId != 0xFFFFFFFFu) {
        const PackedPtrDesc* mapDesc = animMgr->mapDesc;
        if (layerId < mapDesc->count) {
            const auto* mapArr = reinterpret_cast<const uint16_t*>(UnpackPackedPtr(mapDesc));
            slot = mapArr[layerId];
        } else {
            slot = 0xFFFFu;
        }
    }
    if (slot >= count) {
        return;
    }

    AnimTrackRef* track = animMgr->slots[slot].track;
    if (!track || track->frameIndex == 0xFFFFu) {
        return;
    }

    float absSpeed = std::fabs(track->speed);
    const auto* frames = reinterpret_cast<const AnimFrameMeta*>(UnpackPackedPtr(track->frameMeta));
    uint32_t totalUnits = frames[track->frameIndex].durationMs * track->repeatCount;
    int32_t start = static_cast<int32_t>(ctx->clock->currentMs) -
                    static_cast<int32_t>(static_cast<float>(offsetMs) * absSpeed);
    track->startTime = static_cast<uint32_t>(start);
    track->endTime = static_cast<uint32_t>(start + static_cast<int32_t>(static_cast<float>(totalUnits) * absSpeed));
}
