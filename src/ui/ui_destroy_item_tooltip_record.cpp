// 0x141a0fbc0 (302B) - ui_destroy_item_tooltip_record  [real=0x141a0fbc0]
// Matches 0x141a0fbc0: clears header bytes, destroys up to three optional embedded entries, resets tail fields, and releases the trailing handle.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiTooltipSubEntry {
    uint8_t header[0x08];
    uint8_t body[0x20];
    uint8_t active;
    uint8_t pad29[0x4F];
};
static_assert(sizeof(UiTooltipSubEntry) == 0x78, "UiTooltipSubEntry size");
static_assert(offsetof(UiTooltipSubEntry, body) == 0x08, "body offset");
static_assert(offsetof(UiTooltipSubEntry, active) == 0x28, "active offset");

struct UiItemTooltipRecord {
    uint32_t headerId;
    uint8_t headerBytes[0x68];
    uint8_t pad6C[0x04];
    UiTooltipSubEntry entries[3];
    uint8_t sub1D8[0x40];
    uint64_t timestampWord;
    uint64_t pair220[2];
    uint64_t pair230[2];
    uint64_t tailSlotPtr;
    int32_t slotIndex;
    uint8_t hasOverride;
    uint8_t pad24D[3];
    uint64_t cachePtr;
    uint64_t metaPtr;
    uint32_t stateFlags;
    uint32_t versionId;
    int32_t altIndex;
    uint16_t tailFlags;
    uint8_t pad26E[2];
    uint8_t tailObj[8];
};
static_assert(offsetof(UiItemTooltipRecord, entries) == 0x70, "entries offset");
static_assert(offsetof(UiItemTooltipRecord, sub1D8) == 0x1D8, "sub1D8 offset");
static_assert(offsetof(UiItemTooltipRecord, timestampWord) == 0x218, "timestampWord offset");
static_assert(offsetof(UiItemTooltipRecord, slotIndex) == 0x248, "slotIndex offset");
static_assert(offsetof(UiItemTooltipRecord, versionId) == 0x264, "versionId offset");
static_assert(offsetof(UiItemTooltipRecord, altIndex) == 0x268, "altIndex offset");
static_assert(offsetof(UiItemTooltipRecord, tailObj) == 0x270, "tailObj offset");

} // namespace

extern "C" void sub_140B1AB40(void* obj);
extern "C" void sub_140C49AE0(void* obj);
extern "C" void sub_140C57240(void* obj);

extern "C" void ui_destroy_item_tooltip_record(UiItemTooltipRecord* rec) {
    rec->headerId = 0u;
    for (uint32_t i = 0; i < sizeof(rec->headerBytes); ++i) {
        rec->headerBytes[i] = 0u;
    }

    for (uint32_t i = 0; i < 3u; ++i) {
        UiTooltipSubEntry& entry = rec->entries[i];
        if (entry.active != 0u) {
            sub_140B1AB40(entry.body);
            sub_140C49AE0(entry.header);
        }
    }

    sub_140C57240(rec->sub1D8);
    rec->pair220[0] = 0;
    rec->pair220[1] = 0;
    rec->timestampWord = 0;
    rec->pair230[0] = 0;
    rec->pair230[1] = 0;
    rec->tailSlotPtr = 0;
    rec->slotIndex = -1;
    rec->hasOverride = 0u;
    rec->cachePtr = 0;
    rec->metaPtr = 0;
    rec->stateFlags = 0u;
    rec->versionId = 1u;
    rec->altIndex = -1;
    rec->tailFlags = 0u;
    sub_140B1AB40(rec->tailObj);
}
