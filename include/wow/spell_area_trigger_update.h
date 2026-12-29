#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct SpellAreaVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(SpellAreaVec3) == 12, "SpellAreaVec3 size mismatch");

struct SpellAreaVec2 {
    float x;
    float y;
};
static_assert(sizeof(SpellAreaVec2) == 8, "SpellAreaVec2 size mismatch");

struct SpellAreaFloat4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(SpellAreaFloat4) == 16, "SpellAreaFloat4 size mismatch");

struct SpellAreaMat3 {
    float m[9];
};
static_assert(sizeof(SpellAreaMat3) == 36, "SpellAreaMat3 size mismatch");

struct SpellAreaMat4 {
    SpellAreaFloat4 rows[4];
};
static_assert(sizeof(SpellAreaMat4) == 64, "SpellAreaMat4 size mismatch");

struct SpellAreaEffectLink {
    SpellAreaEffectLink* prev; // +0
    uint64_t nextTagged;         // +8
    uint64_t pad10[3];
    void* visualEffect;          // +40
};
static_assert(offsetof(SpellAreaEffectLink, visualEffect) == 40, "SpellAreaEffectLink::visualEffect");

struct SpellAreaVisualState {
    uint8_t pad00[40];
    SpellAreaVec3 localOrigin;     // 0x028 (40)
    float innerRadius;               // 0x034 (52)
    float outerRadius;               // 0x038 (56)
    float arcAngle;                  // 0x03C (60)
    float baseYaw;                   // 0x040 (64)
    uint32_t pad44;
    uint32_t shapeType;              // 0x048 (72): 0/1=area, 2=kit
    uint32_t dbRecordId;             // 0x04C (76)
    uint32_t pad50;
    int32_t expireTimeMs;            // 0x054 (84)
    float emitRate;                  // 0x058 (88)
    float emitAccum;                 // 0x05C (92)
    uint8_t pad60[32];
    uint64_t primaryEffectListHead;  // 0x080 (128)
    uint64_t pad88;
    uint64_t pad90;
    uint64_t activeEffectListHead;   // 0x098 (152)
    SpellAreaMat4 transformMat;    // 0x0A0 (160..223)
    int32_t useTransform;            // 0x0E0 (224)
    uint8_t padE4[20];
    uint64_t ownerVisualHandle;      // 0x0F8 (248)
    uint8_t pad100[16];
    uint64_t polygonVertsPtr;        // 0x110 (272)
    uint64_t polygonVertCount;       // 0x118 (280)
    uint8_t pad120[16];
    uint64_t polygonAltCount;        // 0x130 (304)
    uint8_t pad138[56];
    float densityScale;              // 0x170 (368)
    float pad174;
    float polygonHeight;             // 0x178 (376)
    uint8_t pad17C[212];
    uint8_t stateFlags;              // 0x250 (592): bit 2 = already spawned static
    uint8_t pad251[71];
    uint64_t kitSlots[2][15];        // 0x298 (664): 2 groups of 15 slots, first 12 checked
};
static_assert(offsetof(SpellAreaVisualState, localOrigin) == 40, "SpellAreaVisualState::localOrigin");
static_assert(offsetof(SpellAreaVisualState, innerRadius) == 52, "SpellAreaVisualState::innerRadius");
static_assert(offsetof(SpellAreaVisualState, shapeType) == 72, "SpellAreaVisualState::shapeType");
static_assert(offsetof(SpellAreaVisualState, expireTimeMs) == 84, "SpellAreaVisualState::expireTimeMs");
static_assert(offsetof(SpellAreaVisualState, emitAccum) == 92, "SpellAreaVisualState::emitAccum");
static_assert(offsetof(SpellAreaVisualState, primaryEffectListHead) == 128, "SpellAreaVisualState::primaryEffectListHead");
static_assert(offsetof(SpellAreaVisualState, activeEffectListHead) == 152, "SpellAreaVisualState::activeEffectListHead");
static_assert(offsetof(SpellAreaVisualState, transformMat) == 160, "SpellAreaVisualState::transformMat");
static_assert(offsetof(SpellAreaVisualState, useTransform) == 224, "SpellAreaVisualState::useTransform");
static_assert(offsetof(SpellAreaVisualState, ownerVisualHandle) == 248, "SpellAreaVisualState::ownerVisualHandle");
static_assert(offsetof(SpellAreaVisualState, polygonVertsPtr) == 272, "SpellAreaVisualState::polygonVertsPtr");
static_assert(offsetof(SpellAreaVisualState, polygonVertCount) == 280, "SpellAreaVisualState::polygonVertCount");
static_assert(offsetof(SpellAreaVisualState, polygonAltCount) == 304, "SpellAreaVisualState::polygonAltCount");
static_assert(offsetof(SpellAreaVisualState, densityScale) == 368, "SpellAreaVisualState::densityScale");
static_assert(offsetof(SpellAreaVisualState, polygonHeight) == 376, "SpellAreaVisualState::polygonHeight");
static_assert(offsetof(SpellAreaVisualState, stateFlags) == 592, "SpellAreaVisualState::stateFlags");
static_assert(offsetof(SpellAreaVisualState, kitSlots) == 664, "SpellAreaVisualState::kitSlots");

uint8_t SpellVisualAreaTriggerUpdate(SpellAreaVisualState* state);

} // namespace wow
