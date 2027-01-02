#include "wow/player.h"

namespace {

struct CameraBlendBlock {
    uint64_t idPair;
    uint32_t flags;
    uint32_t pad0C;
    float weight;
    uint8_t pad14[0x10];
    uint8_t flagA;
    uint8_t flagB;
    uint8_t pad26[0x4E];
};

struct CameraOwnerSub {
    uint8_t pad00[0x28];
    void* rig;
};

struct CameraOwner {
    uint8_t pad00[0x20];
    CameraOwnerSub* sub;
};

} // namespace

// 0x141A55D40
extern "C" void sub_141A55D40(void* rig, uint32_t flags);

// 0x141295220 (211B) - player_reset_model_camera
extern "C" void sub_141295220(void* rawOwner, void* blockA, void* rawBlockB, void* blockC, uint32_t forceFlag) {
    auto* owner = static_cast<CameraOwner*>(rawOwner);
    auto* blockB = static_cast<CameraBlendBlock*>(rawBlockB);
    auto* dstA = static_cast<uint8_t*>(blockA);
    auto* dstC = static_cast<uint8_t*>(blockC);
    auto* dstB = reinterpret_cast<uint8_t*>(blockB);
    for (size_t i = 0; i < 0x74u; ++i) {
        dstA[i] = 0;
        dstC[i] = 0;
        dstB[i] = 0;
    }

    if (owner->sub != nullptr) {
        sub_141A55D40(owner->sub->rig, 0xFFFFFFFFu);
    }

    bool reset = false;
    if (forceFlag != 0 && blockB->flagB != 0) {
        reset = true;
    }
    if (blockB->flagA != 0 && blockB->weight != 0.0f) {
        reset = true;
    }
    if (reset) {
        blockB->idPair = 0xFFFFFFFFFFFFFFFFULL;
        blockB->flags = 0;
        blockB->weight = 1.0f;
    }
}
