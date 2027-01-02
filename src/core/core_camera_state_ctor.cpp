#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct CameraState {
    u32 id; // +0x00
    u32 pad04;
    u64 linkA; // +0x08
    u64 linkB; // +0x10
    u64 linkC; // +0x18
    u64 slot20; // +0x20
    u64 slot28; // +0x28
    u64 slot30; // +0x30
    u64 slot38; // +0x38
    u8 isActive; // +0x40
    u8 pad41[0x07];
    u8 transformBlock[0xe0]; // +0x48..+0x127
    u64 nodeA; // +0x128
    u64 nodeB; // +0x130
    u64 nodeC; // +0x138
    u64 pad140;
    u64 nodeD; // +0x148
    u64 nodeE; // +0x150
    u64 nodeF; // +0x158
    u32 modeFlag; // +0x160
    u64 posXY; // +0x164
    u64 posZW; // +0x16c
    u32 stateVal; // +0x174
    i32 parentId; // +0x178
    u64 auxParams; // +0x17c
    float blendHalf; // +0x184
    float pad188;
    float blendSmall; // +0x18c
    float scaleMain; // +0x190
    u32 pad194;
    u64 extraPtrA; // +0x198
    u64 extraPtrB; // +0x1a0
    u32 extraFlag; // +0x1a8
    float colorR; // +0x1ac
    float colorG; // +0x1b0
    float colorB; // +0x1b4
    float colorA; // +0x1b8
    float tintR; // +0x1bc
    float tintG; // +0x1c0
    float pad1c4;
    u64 listA; // +0x1c8
    u64 listB; // +0x1d0
    u64 listC; // +0x1d8
    u64 listD; // +0x1e0
    u64 listE; // +0x1e8
    float gainA; // +0x1f0
    float gainB; // +0x1f4
    float gainC; // +0x1f8
    float gainD; // +0x1fc
    float gainE; // +0x200
    float gainF; // +0x204
    u64 tailA; // +0x208
    u64 tailB; // +0x210
    u64 tailC; // +0x218
};

struct IdEntry {
    u32 id;
    u32 pad04;
    CameraState* state;
};

extern "C" {
void core_transform_init(u8* block); // 0x1414e22b0
void core_camera_map_insert(void* mapPtr, void* outIter, const IdEntry* entry); // 0x1409b5010
u32 g_nextCameraId; // 0x142d23fdc
extern u8 g_cameraRegistryMap[]; // 0x142ba3200
}

} // namespace

// 0x1409B5300 (445B)
extern "C" CameraState* core_camera_state_ctor(CameraState* self) {
    self->isActive = 1;
    self->id = 0;
    self->slot20 = 0;
    self->slot28 = 0;
    self->slot30 = 0;
    self->slot38 = 0;
    core_transform_init(self->transformBlock);

    self->nodeA = 0;
    self->nodeB = 0;
    self->nodeC = 0;
    self->nodeD = 0;
    self->nodeE = 0;
    self->nodeF = 0;
    self->parentId = -1;
    self->auxParams = 0;
    self->blendHalf = 0.5f;
    self->pad188 = 0.0f;
    self->blendSmall = 0.2f;
    self->scaleMain = 1.0f;
    self->pad194 = 0;
    self->modeFlag = 0;
    self->posZW = 0;
    self->extraPtrA = 0;
    self->colorR = 1.0f;
    self->colorG = 1.0f;
    self->extraPtrB = 0;
    self->colorB = 1.0f;
    self->colorA = 1.0f;
    self->stateVal = 0;
    self->extraFlag = 0;
    self->tintR = 1.0f;
    self->tintG = 1.0f;
    self->pad1c4 = 0.0f;
    self->listA = 0;
    self->listB = 0;
    self->posXY = 0;
    self->linkA = 0;
    self->linkB = 0;
    self->linkC = 0;
    self->listC = 0;
    self->listD = 0;
    self->listE = 0;
    self->tailA = 0;
    self->gainA = 1.0f;
    self->gainB = 1.0f;
    self->tailB = 0;
    self->gainC = 1.0f;
    self->gainD = 1.0f;
    self->tailC = 0;
    self->gainE = 1.0f;
    self->gainF = 1.0f;

    u32 nextId = g_nextCameraId;
    u32 prev;
    do {
        prev = nextId++;
    } while (prev == 0);
    g_nextCameraId = nextId;
    self->id = nextId;

    IdEntry entry{nextId, 0, self};
    u8 iterScratch[16]{};
    core_camera_map_insert(g_cameraRegistryMap, iterScratch, &entry);
    return self;
}

} // namespace core
} // namespace wow
