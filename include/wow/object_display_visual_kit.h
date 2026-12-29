#pragma once
// Classic/Source/Object/ObjectClient/ObjectDisplay.cpp
// ObjectDisplayApplyVisualKit (0x14129A250, 4,256B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct ObjDispGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(ObjDispGuid128) == 16, "ObjDispGuid128 size");

struct ObjDispActiveEffect {
    uint8_t              pad00[56];
    uint32_t             spellId;    // +0x38 (56)
    uint32_t             kitId;      // +0x3C (60)
    uint8_t              pad40[48];
    ObjDispGuid128       casterGuid; // +0x70 (112)
    uint8_t              pad80[384];
    ObjDispActiveEffect* next;       // +0x200 (512)
};
static_assert(offsetof(ObjDispActiveEffect, spellId) == 56, "spellId");
static_assert(offsetof(ObjDispActiveEffect, kitId) == 60, "kitId");
static_assert(offsetof(ObjDispActiveEffect, casterGuid) == 112, "casterGuid");
static_assert(offsetof(ObjDispActiveEffect, next) == 512, "next");

struct ObjDispKitContext {
    uint32_t       spellId;      // +0x00 (0)
    uint32_t       kitModelId;   // +0x04 (4)
    uint32_t       kitId;        // +0x08 (8)
    uint32_t       triggerMode;  // +0x0C (12)
    uint8_t        pad10[96];    // +0x10 (16)
    ObjDispGuid128 casterGuid;   // +0x70 (112)
    ObjDispGuid128 targetGuid;   // +0x80 (128)
    uint32_t       sourceFlags;  // +0x90 (144)
    uint8_t        pad94[16];    // +0x94 (148)
    uint32_t       visualFlags;  // +0xA4 (164)
    uint32_t       scaleParam;   // +0xA8 (168)
    uint8_t        padAC[60];    // +0xAC (172)
    void*          attachMatrix; // +0xE8 (232)
};
static_assert(offsetof(ObjDispKitContext, kitModelId) == 4, "kitModelId");
static_assert(offsetof(ObjDispKitContext, kitId) == 8, "kitId");
static_assert(offsetof(ObjDispKitContext, triggerMode) == 12, "triggerMode");
static_assert(offsetof(ObjDispKitContext, casterGuid) == 112, "casterGuid");
static_assert(offsetof(ObjDispKitContext, targetGuid) == 128, "targetGuid");
static_assert(offsetof(ObjDispKitContext, sourceFlags) == 144, "sourceFlags");
static_assert(offsetof(ObjDispKitContext, visualFlags) == 164, "visualFlags");
static_assert(offsetof(ObjDispKitContext, scaleParam) == 168, "scaleParam");
static_assert(offsetof(ObjDispKitContext, attachMatrix) == 232, "attachMatrix");

struct ObjDispState {
    void**               vtbl;             // +0x000 (0)
    ObjDispGuid128       ownerGuid;        // +0x008 (8)
    uint8_t              pad18[24];        // +0x018 (24)
    void*                scaleProvider;    // +0x030 (48)
    uint8_t              pad38[8];         // +0x038 (56)
    uint8_t              glowTarget[112];  // +0x040 (64)
    ObjDispActiveEffect* miscEffectList;   // +0x0B0 (176)
    uint8_t              padB8[24];        // +0x0B8 (184)
    ObjDispActiveEffect* alphaEffectList;  // +0x0D0 (208)
    uint8_t              padD8[24];        // +0x0D8 (216)
    ObjDispActiveEffect* colorEffectList;  // +0x0F0 (240)
    uint8_t              padF8[24];        // +0x0F8 (248)
    uint32_t             tintStartTime;    // +0x110 (272)
    uint32_t             tintColorArgb;    // +0x114 (276)
    int32_t              tintFadeInMs;     // +0x118 (280)
    int32_t              tintFadeOutMs;    // +0x11C (284)
    uint8_t              tintFlag;         // +0x120 (288)
    uint8_t              pad121[3];        // +0x121 (289)
    float                glowIntensity;    // +0x124 (292)
    uint32_t             glowStyle;        // +0x128 (296)
    uint32_t             glowStartTime;    // +0x12C (300)
    int32_t              glowDurationMs;   // +0x130 (304)
    int32_t              glowFadeMs;       // +0x134 (308)
    int32_t              glowFlags;        // +0x138 (312)
};
static_assert(offsetof(ObjDispState, ownerGuid) == 8, "ownerGuid");
static_assert(offsetof(ObjDispState, scaleProvider) == 48, "scaleProvider");
static_assert(offsetof(ObjDispState, miscEffectList) == 176, "miscEffectList");
static_assert(offsetof(ObjDispState, alphaEffectList) == 208, "alphaEffectList");
static_assert(offsetof(ObjDispState, colorEffectList) == 240, "colorEffectList");
static_assert(offsetof(ObjDispState, tintStartTime) == 272, "tintStartTime");
static_assert(offsetof(ObjDispState, tintFlag) == 288, "tintFlag");
static_assert(offsetof(ObjDispState, glowIntensity) == 292, "glowIntensity");
static_assert(offsetof(ObjDispState, glowFlags) == 312, "glowFlags");

bool ObjectDisplayApplyVisualKit(ObjDispState* display, const void* effectRec, ObjDispKitContext* ctx);

} // namespace wow
