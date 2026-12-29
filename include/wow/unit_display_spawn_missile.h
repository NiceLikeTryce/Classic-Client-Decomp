#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct UnitMissileGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(UnitMissileGuid) == 16, "UnitMissileGuid size mismatch");

struct UnitMissileVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(UnitMissileVec3) == 12, "UnitMissileVec3 size mismatch");

struct UnitMissileFloat4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(UnitMissileFloat4) == 16, "UnitMissileFloat4 size mismatch");

struct UnitMissileMat4 {
    UnitMissileFloat4 rows[4];
};
static_assert(sizeof(UnitMissileMat4) == 64, "UnitMissileMat4 size mismatch");

struct UnitMissileCachedModel {
    void* modelHandle; // 0x00 (0)
    uint64_t cacheData[3]; // 0x08 (8)
    uint32_t kitEffectId;  // 0x20 (32)
    uint32_t pad24;
};
static_assert(sizeof(UnitMissileCachedModel) == 40, "UnitMissileCachedModel size mismatch");
static_assert(offsetof(UnitMissileCachedModel, kitEffectId) == 32, "UnitMissileCachedModel::kitEffectId");

struct UnitMissileOwnerVisual {
    uint8_t pad00[40];
    void* sceneEntity; // 0x28 (40)
};
static_assert(offsetof(UnitMissileOwnerVisual, sceneEntity) == 40, "UnitMissileOwnerVisual::sceneEntity");

struct UnitMissileEquipProviderVtable {
    uint64_t slots00_08[2];
    uint32_t (*getEquipSlotItem)(void* self, uint64_t slotType);                                // +16
    uint64_t slots18_98[17];
    void (*getItemAppearanceParams)(void* self, uint32_t* outA, uint32_t* outB, uint64_t* outC);// +160
};
static_assert(offsetof(UnitMissileEquipProviderVtable, getEquipSlotItem) == 16, "UnitMissileEquipProviderVtable::getEquipSlotItem");
static_assert(offsetof(UnitMissileEquipProviderVtable, getItemAppearanceParams) == 160, "UnitMissileEquipProviderVtable::getItemAppearanceParams");

struct UnitMissileEquipProvider {
    UnitMissileEquipProviderVtable* vtable;
};

struct UnitMissileDisplayHost {
    uint64_t pad00;
    UnitMissileGuid unitGuid;            // 0x008 (8)
    uint64_t pad18;
    UnitMissileOwnerVisual* ownerVisual; // 0x020 (32)
    uint8_t pad28[400];
    void* animComponent;                 // 0x1B8 (440)
    uint8_t pad1C0[16];
    uint32_t displayFlags;               // 0x1D0 (464): bit 0x80 = model cached
    uint8_t pad1D4[20];
    uint32_t animId;                     // 0x1E8 (488)
    uint8_t pad1EC[20];
    UnitMissileEquipProvider* equipProv; // 0x200 (512)
    uint8_t pad208[264];
    int32_t lastLaunchTimeMs;            // 0x310 (784)
    uint32_t pad314;
    uint64_t activeMissileList;          // 0x318 (792)
    uint64_t delayedMissileList;         // 0x320 (800)
    UnitMissileCachedModel* cachedModels;// 0x328 (808)
    uint64_t cachedModelCount;           // 0x330 (816)
};
static_assert(offsetof(UnitMissileDisplayHost, unitGuid) == 8, "UnitMissileDisplayHost::unitGuid");
static_assert(offsetof(UnitMissileDisplayHost, ownerVisual) == 32, "UnitMissileDisplayHost::ownerVisual");
static_assert(offsetof(UnitMissileDisplayHost, animComponent) == 440, "UnitMissileDisplayHost::animComponent");
static_assert(offsetof(UnitMissileDisplayHost, displayFlags) == 464, "UnitMissileDisplayHost::displayFlags");
static_assert(offsetof(UnitMissileDisplayHost, animId) == 488, "UnitMissileDisplayHost::animId");
static_assert(offsetof(UnitMissileDisplayHost, equipProv) == 512, "UnitMissileDisplayHost::equipProv");
static_assert(offsetof(UnitMissileDisplayHost, lastLaunchTimeMs) == 784, "UnitMissileDisplayHost::lastLaunchTimeMs");
static_assert(offsetof(UnitMissileDisplayHost, activeMissileList) == 792, "UnitMissileDisplayHost::activeMissileList");
static_assert(offsetof(UnitMissileDisplayHost, delayedMissileList) == 800, "UnitMissileDisplayHost::delayedMissileList");
static_assert(offsetof(UnitMissileDisplayHost, cachedModels) == 808, "UnitMissileDisplayHost::cachedModels");

struct UnitMissileTargetPosBlock {
    UnitMissileVec3 targetPos;    // 0x00 (0)
    uint32_t pad0C;
    UnitMissileGuid targetGuid;   // 0x10 (16)
    uint8_t pad20[12];
    UnitMissileVec3 targetOffset; // 0x2C (44)
};
static_assert(offsetof(UnitMissileTargetPosBlock, targetGuid) == 16, "UnitMissileTargetPosBlock::targetGuid");
static_assert(offsetof(UnitMissileTargetPosBlock, targetOffset) == 44, "UnitMissileTargetPosBlock::targetOffset");

struct UnitMissilePathSpec {
    uint32_t pointCount;              // 0x00 (0)
    uint32_t pad04;
    UnitMissileTargetPosBlock* points;// 0x08 (8)
};

struct UnitMissileArraySpec {
    uint32_t count; // 0x00 (0)
    uint32_t pad04;
    void* data;     // 0x08 (8)
};

struct UnitMissileSpawnParams {
    uint32_t itemId;                  // 0x00 (0)
    uint32_t pad04;
    uint32_t spellVisualId;           // 0x08 (8)
    uint32_t missileEffectId;         // 0x0C (12)
    uint32_t spellId;                 // 0x10 (16)
    uint32_t travelDurationMs;        // 0x14 (20)
    float overrideSpeed;              // 0x18 (24)
    uint8_t hasOverrideSpeed;         // 0x1C (28)
    uint8_t pad1D[3];
    float altSpeed;                   // 0x20 (32)
    uint8_t hasAltSpeed;              // 0x24 (36)
    uint8_t pad25[3];
    float altGravity;                 // 0x28 (40)
    uint8_t hasAltGravity;            // 0x2C (44)
    uint8_t pad2D[3];
    float altArc;                     // 0x30 (48)
    uint8_t hasAltArc;                // 0x34 (52)
    uint8_t pad35[3];
    uint32_t missileFlags;            // 0x38 (56)
    uint32_t soundOrImpactParam;      // 0x3C (60)
    float scaleMult;                  // 0x40 (64)
    uint32_t launchDelayMs;           // 0x44 (68)
    uint32_t extraParam18;            // 0x48 (72)
    uint8_t pad4C[20];
    uint32_t castKey[12];             // 0x60 (96)
    uint32_t visualKitId;             // 0x90 (144)
    UnitMissileVec3 srcWorldPos;      // 0x94 (148)
    UnitMissileVec3 dstWorldPos;      // 0xA0 (160)
    uint32_t padAC;
    uint8_t padB0[4];
    uint32_t targetFlags;             // 0xB4 (180)
    UnitMissileGuid targetGuid;       // 0xB8 (184) -> raw 46..49, wait: let's check offset!
    UnitMissileArraySpec* targetList; // 0xC8 (200) -> +25*8
    uint32_t targetSlotFlag;          // 0xD0 (208) -> a2[52]
    uint8_t attachSlotA;              // 0xD4 (212)
    uint8_t attachSlotB;              // 0xD5 (213)
    uint8_t padD6[2];
    UnitMissileArraySpec* chainListA; // 0xD8 (216) -> +27*8
    UnitMissileArraySpec* chainListB; // 0xE0 (224) -> +28*8
};
static_assert(offsetof(UnitMissileSpawnParams, spellVisualId) == 8, "UnitMissileSpawnParams::spellVisualId");
static_assert(offsetof(UnitMissileSpawnParams, missileEffectId) == 12, "UnitMissileSpawnParams::missileEffectId");
static_assert(offsetof(UnitMissileSpawnParams, spellId) == 16, "UnitMissileSpawnParams::spellId");
static_assert(offsetof(UnitMissileSpawnParams, missileFlags) == 56, "UnitMissileSpawnParams::missileFlags");
static_assert(offsetof(UnitMissileSpawnParams, scaleMult) == 64, "UnitMissileSpawnParams::scaleMult");
static_assert(offsetof(UnitMissileSpawnParams, launchDelayMs) == 68, "UnitMissileSpawnParams::launchDelayMs");
static_assert(offsetof(UnitMissileSpawnParams, visualKitId) == 144, "UnitMissileSpawnParams::visualKitId");
static_assert(offsetof(UnitMissileSpawnParams, srcWorldPos) == 148, "UnitMissileSpawnParams::srcWorldPos");
static_assert(offsetof(UnitMissileSpawnParams, dstWorldPos) == 160, "UnitMissileSpawnParams::dstWorldPos");
static_assert(offsetof(UnitMissileSpawnParams, targetFlags) == 180, "UnitMissileSpawnParams::targetFlags");
static_assert(offsetof(UnitMissileSpawnParams, targetGuid) == 184, "UnitMissileSpawnParams::targetGuid");
static_assert(offsetof(UnitMissileSpawnParams, targetList) == 200, "UnitMissileSpawnParams::targetList");
static_assert(offsetof(UnitMissileSpawnParams, targetSlotFlag) == 208, "UnitMissileSpawnParams::targetSlotFlag");
static_assert(offsetof(UnitMissileSpawnParams, attachSlotA) == 212, "UnitMissileSpawnParams::attachSlotA");
static_assert(offsetof(UnitMissileSpawnParams, chainListA) == 216, "UnitMissileSpawnParams::chainListA");
static_assert(offsetof(UnitMissileSpawnParams, chainListB) == 224, "UnitMissileSpawnParams::chainListB");

struct UnitMissileVisual {
    UnitMissileGuid casterGuid;     // 0x000 (0)
    UnitMissileGuid sourceGuid;     // 0x010 (16)
    UnitMissileGuid targetGuid;     // 0x020 (32)
    UnitMissileGuid destGuid;       // 0x030 (48)
    void* modelHandle;              // 0x040 (64)
    void* extraModelData;           // 0x048 (72)
    uint32_t spellId;               // 0x050 (80)
    uint32_t visualKitId;           // 0x054 (84)
    uint8_t pad58[20];
    int32_t castIndex;              // 0x06C (108)
    uint32_t missileEffectId;       // 0x070 (112)
    float speed0;                   // 0x074 (116)
    float speed1;                   // 0x078 (120)
    float speed2;                   // 0x07C (124)
    uint32_t pad80;
    float gravity;                  // 0x084 (132)
    float arc;                      // 0x088 (136)
    UnitMissileVec3 srcPos;         // 0x08C (140)
    uint8_t pad98[36];
    UnitMissileVec3 dstPos;         // 0x0BC (188)
    UnitMissileVec3 dstOffset;      // 0x0C8 (200)
    uint8_t padD4[12];
    uint32_t flags0;                // 0x0E0 (224)
    uint32_t flags1;                // 0x0E4 (228)
    UnitMissileVec3 localAttachOff; // 0x0E8 (232)
    uint32_t motionParam0;          // 0x0F4 (244)
    uint32_t motionParam1;          // 0x0F8 (248)
    uint32_t padFC;
    uint8_t attachSlotA;            // 0x100 (256)
    uint8_t attachSlotB;            // 0x101 (257)
    uint8_t pad102[6];
    uint8_t targetArray[32];        // 0x108 (264)
    uint8_t pathArray[32];          // 0x128 (296)
    uint8_t chainArrayA[32];        // 0x148 (328)
    uint8_t chainArrayB[32];        // 0x168 (360)
    int32_t startTimeMs;            // 0x188 (392)
    uint32_t pad18C;
    int32_t delayedLaunchMs;        // 0x190 (400)
    uint32_t pad194;
    uint32_t stateStep;             // 0x198 (408)
    float modelScale;               // 0x19C (412)
    uint32_t modelScaleFlags;       // 0x1A0 (416)
    uint32_t pad1A4;
    uint32_t soundOrImpactParam;    // 0x1A8 (424)
    uint8_t pad1AC[32];
    float minTravelTime;            // 0x1CC (460)
    float maxTravelTime;            // 0x1D0 (464)
    float progressClamp;            // 0x1D4 (468)
    int32_t shotIndex;              // 0x1D8 (472)
    uint32_t shotCount;             // 0x1DC (476)
    uint32_t extraParam43;          // 0x1E0 (480)
    uint32_t extraParam44;          // 0x1E4 (484)
    uint8_t pad1E8[20];
    int32_t endTimeMs;              // 0x1FC (508)
    uint8_t pad200[64];
    float displayRadius;            // 0x240 (576)
    uint32_t renderFlags;           // 0x244 (580)
};
static_assert(offsetof(UnitMissileVisual, modelHandle) == 64, "UnitMissileVisual::modelHandle");
static_assert(offsetof(UnitMissileVisual, speed0) == 116, "UnitMissileVisual::speed0");
static_assert(offsetof(UnitMissileVisual, srcPos) == 140, "UnitMissileVisual::srcPos");
static_assert(offsetof(UnitMissileVisual, dstPos) == 188, "UnitMissileVisual::dstPos");
static_assert(offsetof(UnitMissileVisual, flags0) == 224, "UnitMissileVisual::flags0");
static_assert(offsetof(UnitMissileVisual, flags1) == 228, "UnitMissileVisual::flags1");
static_assert(offsetof(UnitMissileVisual, localAttachOff) == 232, "UnitMissileVisual::localAttachOff");
static_assert(offsetof(UnitMissileVisual, attachSlotA) == 256, "UnitMissileVisual::attachSlotA");
static_assert(offsetof(UnitMissileVisual, targetArray) == 264, "UnitMissileVisual::targetArray");
static_assert(offsetof(UnitMissileVisual, pathArray) == 296, "UnitMissileVisual::pathArray");
static_assert(offsetof(UnitMissileVisual, startTimeMs) == 392, "UnitMissileVisual::startTimeMs");
static_assert(offsetof(UnitMissileVisual, minTravelTime) == 460, "UnitMissileVisual::minTravelTime");
static_assert(offsetof(UnitMissileVisual, shotIndex) == 472, "UnitMissileVisual::shotIndex");
static_assert(offsetof(UnitMissileVisual, displayRadius) == 576, "UnitMissileVisual::displayRadius");
static_assert(offsetof(UnitMissileVisual, renderFlags) == 580, "UnitMissileVisual::renderFlags");

struct UnitMissileWorldObjectVtable {
    uint64_t slots00_1C0[57];
    const UnitMissileVec3* (*getPosition)(void* self, void* scratch); // +456
    uint64_t slots1D0_208[8];
    const UnitMissileGuid* (*getTransportGuid)(void* self);           // +528
};
static_assert(offsetof(UnitMissileWorldObjectVtable, getPosition) == 456, "UnitMissileWorldObjectVtable::getPosition");
static_assert(offsetof(UnitMissileWorldObjectVtable, getTransportGuid) == 528, "UnitMissileWorldObjectVtable::getTransportGuid");

struct UnitMissileWorldObject {
    UnitMissileWorldObjectVtable* vtable;
    uint8_t pad08[384];
    struct {
        uint8_t pad00[468];
        float objectScale; // 0x1D4 (468)
    }* scaleData; // 0x188 (392)
};
static_assert(offsetof(UnitMissileWorldObject, scaleData) == 392, "UnitMissileWorldObject::scaleData");

int64_t UnitDisplaySpawnMissileVisual(
    UnitMissileDisplayHost* host,
    const UnitMissileSpawnParams* params,
    int32_t castIndex);

} // namespace wow
