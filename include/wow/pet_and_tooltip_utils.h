#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TooltipGuid128 {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(TooltipGuid128) == 16, "TooltipGuid128 must be 16 bytes");

struct TooltipItemData {
    u8 pad_00[0x20];
    TooltipGuid128 creatorGuid;
    u8 pad_30[0x2C];
    u32 itemFlags;
};
static_assert(offsetof(TooltipItemData, creatorGuid) == 32, "TooltipItemData::creatorGuid offset");
static_assert(offsetof(TooltipItemData, itemFlags) == 92, "TooltipItemData::itemFlags offset");

struct TooltipItemEntity {
    u8 pad_00[0x188];
    TooltipItemData* data;
};
static_assert(offsetof(TooltipItemEntity, data) == 392, "TooltipItemEntity::data offset");

struct TooltipItemContext {
    u8 pad_00[0x38];
    TooltipItemEntity* entity;
    u8 pad_40[0x56];
    u8 hideCreator;
};
static_assert(offsetof(TooltipItemContext, entity) == 56, "TooltipItemContext::entity offset");
static_assert(offsetof(TooltipItemContext, hideCreator) == 150, "TooltipItemContext::hideCreator offset");

struct TooltipCreatorFrame {
    u8 pad_00[0x828];
    TooltipGuid128 fallbackCreatorGuid;
    u8 pad_838[0x64];
    u8 frameFlags;
};
static_assert(offsetof(TooltipCreatorFrame, fallbackCreatorGuid) == 2088, "TooltipCreatorFrame::fallbackCreatorGuid offset");
static_assert(offsetof(TooltipCreatorFrame, frameFlags) == 2204, "TooltipCreatorFrame::frameFlags offset");

struct PetSlotEntry {
    u32 payloadLo;
    u32 payloadHi;
    u8 slotKey;
    u8 pad_09;
    u8 slotValue;
    u8 pad_0B;
};
static_assert(sizeof(PetSlotEntry) == 12, "PetSlotEntry must be 12 bytes");

struct PetSlotRequest {
    u8 pad_00[0x0D];
    u8 targetKey;
};
static_assert(offsetof(PetSlotRequest, targetKey) == 13, "PetSlotRequest::targetKey offset");

struct PetSlotList {
    u8 pad_00[0x40];
    union {
        struct {
            u32 heapCount;
            u32 pad_44;
            PetSlotEntry* heapData;
        };
        PetSlotEntry inlineData[4];
    };
    i32 inlineCount;
    u8 pad_74[0x24];
    void* ownerPool;
};
static_assert(offsetof(PetSlotList, heapCount) == 64, "PetSlotList::heapCount offset");
static_assert(offsetof(PetSlotList, heapData) == 72, "PetSlotList::heapData offset");
static_assert(offsetof(PetSlotList, inlineCount) == 112, "PetSlotList::inlineCount offset");
static_assert(offsetof(PetSlotList, ownerPool) == 152, "PetSlotList::ownerPool offset");

void __fastcall AddTooltipCreatedByLine(TooltipCreatorFrame* tooltip, const TooltipItemContext* ctx);
u32 __fastcall RemovePetSlotEntry(PetSlotList* list, const PetSlotRequest* req);

}  // namespace wow
