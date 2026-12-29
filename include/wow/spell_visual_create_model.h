#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct SpellVisKitRuntimeData {
    uint32_t state0;
    uint32_t pad4;
    uint64_t fields8[4];
    uint64_t field28;
    uint64_t field30;
    uint64_t field38;
    float    scale0;
    uint32_t pad44;
    uint64_t field48;
    uint64_t field50;
    uint64_t field58;
    float    scale1;
    uint32_t pad64;
    void*    inlinePtr;
    uint64_t inlineCount;
    uint64_t inlineCapAndFlag;
    uint8_t  inlineStorage[32];
    uint8_t  readyFlag;
};
static_assert(offsetof(SpellVisKitRuntimeData, field28) == 40, "field28 offset");
static_assert(offsetof(SpellVisKitRuntimeData, scale0) == 64, "scale0 offset");
static_assert(offsetof(SpellVisKitRuntimeData, field48) == 72, "field48 offset");
static_assert(offsetof(SpellVisKitRuntimeData, scale1) == 96, "scale1 offset");
static_assert(offsetof(SpellVisKitRuntimeData, inlinePtr) == 104, "inlinePtr offset");
static_assert(offsetof(SpellVisKitRuntimeData, inlineCapAndFlag) == 120, "inlineCapAndFlag offset");
static_assert(offsetof(SpellVisKitRuntimeData, readyFlag) == 160, "readyFlag offset");

struct SpellVisKitContainer {
    uint64_t                 pad0[13];
    SpellVisKitRuntimeData** items;
    uint64_t                 count;
    uint64_t                 capacityAndInlineFlag;
};
static_assert(offsetof(SpellVisKitContainer, items) == 104, "items offset");
static_assert(offsetof(SpellVisKitContainer, count) == 112, "count offset");
static_assert(offsetof(SpellVisKitContainer, capacityAndInlineFlag) == 120, "capacityAndInlineFlag offset");

struct SpellVisCharacterOwner {
    uint8_t  pad0[96];
    uint8_t  customizationData[3460];
    uint32_t equippedItemDisplayId;
};
static_assert(offsetof(SpellVisCharacterOwner, customizationData) == 96, "customizationData offset");
static_assert(offsetof(SpellVisCharacterOwner, equippedItemDisplayId) == 3556, "equippedItemDisplayId offset");

struct SpellVisModelRequest {
    void*                   sceneContext;
    SpellVisCharacterOwner* ownerUnit;
    void*                   parentModel;
    uint32_t                raceId;
    uint32_t                sexId;
    uint32_t                classId;
    uint32_t                kitModelAttachId;
    uint32_t                itemDisplayIdOverride;
    uint32_t                pad2C;
    void*                   kitOwner;
    void*                   kitUser;
    SpellVisKitContainer*   kitContainer;
    uint64_t                overrideCallbackTagged;
    uint8_t                 pad50[32];
    uint8_t                 initialOverrideFlag;
    uint8_t                 defaultRenderLayerFlag;
    uint8_t                 kitAsyncFlag;
    uint8_t                 pad73[5];
    void**                  outCharComponent;
    float*                  outScale;
    float*                  outAlpha;
};

static_assert(offsetof(SpellVisModelRequest, ownerUnit) == 8, "ownerUnit offset");
static_assert(offsetof(SpellVisModelRequest, parentModel) == 16, "parentModel offset");
static_assert(offsetof(SpellVisModelRequest, raceId) == 24, "raceId offset");
static_assert(offsetof(SpellVisModelRequest, kitModelAttachId) == 36, "kitModelAttachId offset");
static_assert(offsetof(SpellVisModelRequest, itemDisplayIdOverride) == 40, "itemDisplayIdOverride offset");
static_assert(offsetof(SpellVisModelRequest, kitContainer) == 64, "kitContainer offset");
static_assert(offsetof(SpellVisModelRequest, overrideCallbackTagged) == 72, "overrideCallbackTagged offset");
static_assert(offsetof(SpellVisModelRequest, initialOverrideFlag) == 112, "initialOverrideFlag offset");
static_assert(offsetof(SpellVisModelRequest, outCharComponent) == 120, "outCharComponent offset");
static_assert(offsetof(SpellVisModelRequest, outScale) == 128, "outScale offset");
static_assert(offsetof(SpellVisModelRequest, outAlpha) == 136, "outAlpha offset");

// Reconstructed from sub_1406131A0 (REAL VA 0x140613DA0, 3280 bytes)
void* SpellVisualCreateModelComponent(SpellVisModelRequest* req);

}  // namespace wow
