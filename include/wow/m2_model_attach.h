#pragma once
// M2Model::AttachSharedAndCloneState (0x1411416C0, 1,400B)
// Binds an M2Shared asset to an M2Model instance, clones texture/matrix/bone
// override state from an optional parent model, and flags special model IDs.

#include <cstddef>
#include <cstdint>

namespace wow {

struct M2ModelSceneOwner {
    uint8_t  pad00[120];
    uint32_t frameTick; // +0x78 (120)
};

struct M2ModelHeaderDesc {
    uint8_t  pad00[80];
    uint16_t replaceableTexCount;  // +0x50 (80)
    uint16_t replaceableTexPtrHi;  // +0x52 (82)
    uint32_t replaceableTexPtrLo;  // +0x54 (84)
};

struct M2ModelSharedAsset {
    uint8_t            pad00[16];          // +0x000
    uint32_t           sharedFlags;        // +0x010 (16)
    uint8_t            pad14[316];         // +0x014
    uint32_t           fileDataId;         // +0x150 (336)
    uint8_t            pad154[132];        // +0x154
    M2ModelHeaderDesc* headerDesc;         // +0x1D8 (472)
    uint8_t            pad1E0[4];          // +0x1E0
    uint8_t            boundsBox[24];      // +0x1E4 (484..507)
    uint8_t            pad1FC[396];        // +0x1FC
    void**             defaultTextures;    // +0x388 (904)
};
static_assert(offsetof(M2ModelSharedAsset, fileDataId) == 336, "fileDataId");
static_assert(offsetof(M2ModelSharedAsset, headerDesc) == 472, "headerDesc");
static_assert(offsetof(M2ModelSharedAsset, boundsBox) == 484, "boundsBox");
static_assert(offsetof(M2ModelSharedAsset, defaultTextures) == 904, "defaultTextures");

struct M2ModelOverrideBlock {
    uint8_t pad00[120];      // +0x00
    void*   textures[3];     // +0x78 (120..143)
    uint8_t pad90[16];       // +0x90
};
static_assert(sizeof(M2ModelOverrideBlock) == 160, "M2ModelOverrideBlock size");

struct M2ModelAttachInstance {
    void (**vtbl)();                      // +0x000
    uint32_t              flags08;        // +0x008 (8)
    uint8_t               pad0C;          // +0x00C
    uint8_t               inheritByte13;  // +0x00D (13)
    uint8_t               pad0E[10];      // +0x00E
    M2ModelSceneOwner*    sceneOwner;     // +0x018 (24)
    uint8_t               pad20[56];      // +0x020
    float*                overrideMat4;   // +0x058 (88)
    uint64_t              selfAnchor96;   // +0x060 (96)
    uint64_t*             selfAnchorPtr;  // +0x068 (104)
    uint8_t               pad70[12];      // +0x070
    uint32_t              attachParam124; // +0x07C (124)
    uint8_t               pad80[128];     // +0x080
    float                 transformMat[16]; // +0x100 (256..319)
    uint8_t               pad140[132];    // +0x140
    uint8_t               boundsBox[24];  // +0x1C4 (452..475)
    uint8_t               pad1DC[357];    // +0x1DC
    uint8_t               alphaByte833;   // +0x341 (833)
    uint8_t               alphaByte834;   // +0x342 (834)
    uint8_t               alphaByte835;   // +0x343 (835)
    uint8_t               pad344[60];     // +0x344
    uint32_t              lastUpdateTick; // +0x380 (896)
    uint8_t               pad384[36];     // +0x384
    uint32_t              renderFlags936; // +0x3A8 (936)
    uint32_t              specialFlags940;// +0x3AC (940)
    uint8_t               pad3B0[32];     // +0x3B0
    M2ModelSharedAsset*   sharedAsset;    // +0x3D0 (976)
    uint64_t              pad3D8;         // +0x3D8
    M2ModelAttachInstance* parentModel;   // +0x3E0 (992)
    uint8_t               pad3E8[16];     // +0x3E8
    uint32_t              attachTick1016; // +0x3F8 (1016)
    uint8_t               pad3FC[180];    // +0x3FC
    void**                boundTextures;  // +0x4B0 (1200)
    void*                 textureUserData;// +0x4B8 (1208)
    uint8_t               pad4C0[120];    // +0x4C0
    M2ModelOverrideBlock* overrideBlockA; // +0x538 (1336)
    uint64_t              vecA_xy;        // +0x540 (1344)
    uint32_t              vecA_z;         // +0x548 (1352)
    uint32_t              vecB_x;         // +0x54C (1356)
    uint32_t              vecB_y;         // +0x550 (1360)
    uint32_t              vecB_z;         // +0x554 (1364)
    uint8_t               pad558[176];    // +0x558
    M2ModelOverrideBlock* overrideBlockB; // +0x608 (1544)
    uint32_t              overrideParam;  // +0x610 (1552)
};
static_assert(offsetof(M2ModelAttachInstance, overrideMat4) == 88, "overrideMat4");
static_assert(offsetof(M2ModelAttachInstance, transformMat) == 256, "transformMat");
static_assert(offsetof(M2ModelAttachInstance, boundsBox) == 452, "boundsBox");
static_assert(offsetof(M2ModelAttachInstance, alphaByte833) == 833, "alphaByte833");
static_assert(offsetof(M2ModelAttachInstance, sharedAsset) == 976, "sharedAsset");
static_assert(offsetof(M2ModelAttachInstance, parentModel) == 992, "parentModel");
static_assert(offsetof(M2ModelAttachInstance, boundTextures) == 1200, "boundTextures");
static_assert(offsetof(M2ModelAttachInstance, overrideBlockA) == 1336, "overrideBlockA");
static_assert(offsetof(M2ModelAttachInstance, overrideBlockB) == 1544, "overrideBlockB");
static_assert(offsetof(M2ModelAttachInstance, overrideParam) == 1552, "overrideParam");

int64_t M2ModelAttachAndCloneState(M2ModelAttachInstance* model,
                                   void* unusedArg,
                                   M2ModelSharedAsset* shared,
                                   M2ModelAttachInstance* parent,
                                   int32_t initialAlpha,
                                   int32_t attachParam);

} // namespace wow
