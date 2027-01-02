// 0x1413c21b0 (513B) - unit_find_free_bag_slot_recursive  [real=0x1413c21b0]
// Matches 0x1413c21b0: recursively scans nested container items or reads container bit-packed slot table to locate an available slot index.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitContainerItem {
    uint8_t pad00[0x08];
    uint32_t itemId;
    uint8_t pad0C[0x2F4];
    int32_t nextLinkOffset;
    uint8_t pad304[0x0C];
    uintptr_t childHeadEncoded;
};
static_assert(offsetof(UnitContainerItem, itemId) == 0x08, "itemId offset");
static_assert(offsetof(UnitContainerItem, nextLinkOffset) == 0x300, "nextLinkOffset offset");
static_assert(offsetof(UnitContainerItem, childHeadEncoded) == 0x310, "childHeadEncoded offset");

struct UnitChildLink {
    uint8_t pad00[0x38];
    uint8_t guid[0x10];
};
static_assert(offsetof(UnitChildLink, guid) == 0x38, "guid offset");

struct UnitResolvedItem {
    uint8_t pad00[0x20];
    uint8_t typeId;
    uint8_t pad21[0x16B7];
    uint8_t slotIndex;
    uint8_t pad16D9[0xD137];
    UnitContainerItem* subContainer;
};
static_assert(offsetof(UnitResolvedItem, typeId) == 0x20, "typeId offset");
static_assert(offsetof(UnitResolvedItem, slotIndex) == 0x16D8, "slotIndex offset");
static_assert(offsetof(UnitResolvedItem, subContainer) == 0xE810, "subContainer offset");

struct UnitDbIndexRange {
    uint8_t pad00[0x08];
    uintptr_t baseAddr;
    uint8_t pad10[0x20];
    uint32_t count;
    uint8_t pad34[0x0C];
    uint32_t stride;
};
static_assert(offsetof(UnitDbIndexRange, baseAddr) == 0x08, "baseAddr offset");
static_assert(offsetof(UnitDbIndexRange, count) == 0x30, "count offset");
static_assert(offsetof(UnitDbIndexRange, stride) == 0x40, "stride offset");

struct UnitDbBitFieldDesc {
    uint8_t pad00[0x188];
    uint32_t mode;
    uint32_t bitOffset;
    uint32_t bitWidth;
};
static_assert(offsetof(UnitDbBitFieldDesc, mode) == 0x188, "mode offset");
static_assert(offsetof(UnitDbBitFieldDesc, bitOffset) == 0x18C, "bitOffset offset");
static_assert(offsetof(UnitDbBitFieldDesc, bitWidth) == 0x190, "bitWidth offset");

struct UnitDbSlotTable {
    uint8_t pad00[0x80];
    const uint16_t* entries;
};
static_assert(offsetof(UnitDbSlotTable, entries) == 0x80, "entries offset");

struct UnitDbMeta {
    uint8_t pad00[0x10];
    UnitDbBitFieldDesc* bitField;
    uint8_t pad18[0x28];
    UnitDbSlotTable* slotTable;
    uint8_t pad48[0xF8];
    UnitDbIndexRange* indexRange;
};
static_assert(offsetof(UnitDbMeta, bitField) == 0x10, "bitField offset");
static_assert(offsetof(UnitDbMeta, slotTable) == 0x40, "slotTable offset");
static_assert(offsetof(UnitDbMeta, indexRange) == 0x140, "indexRange offset");

struct UnitLegacyFieldDesc {
    uint8_t pad00[0x40];
    int32_t arrayOffset;
};
static_assert(offsetof(UnitLegacyFieldDesc, arrayOffset) == 0x40, "arrayOffset offset");

} // namespace

extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
extern "C" UnitDbMeta* sub_14071B9F0();

extern "C" uint8_t g_unit_item_db[];
extern "C" const uint32_t g_unit_type_flags[];
extern "C" UnitLegacyFieldDesc* g_unit_legacy_slot_desc;

extern "C" int32_t unit_find_free_bag_slot_recursive(
    UnitContainerItem* container,
    uint32_t* remainingSkip,
    UnitContainerItem** outContainer,
    uint8_t* outSlot) {
    uint32_t outIdx = 0;
    auto* dbRec = static_cast<uint8_t*>(sub_1408638B0(g_unit_item_db, container->itemId, 0u, &outIdx));
    if (dbRec == nullptr) {
        return 0;
    }

    UnitResolvedItem* slots[8]{};
    uintptr_t curEnc = container->childHeadEncoded;
    UnitChildLink* cur = ((curEnc & 1u) != 0 || curEnc == 0)
        ? nullptr
        : reinterpret_cast<UnitChildLink*>(curEnc);

    while ((reinterpret_cast<uintptr_t>(cur) & 1u) == 0 && cur != nullptr) {
        auto* resolved = static_cast<UnitResolvedItem*>(
            sub_141484770(cur->guid, 8u, "UnitContainer", 0x3B3u));
        if (resolved->subContainer != nullptr && ((g_unit_type_flags[resolved->typeId] >> 4) & 1u) == 0) {
            slots[resolved->slotIndex] = resolved;
        }
        cur = *reinterpret_cast<UnitChildLink**>(
            reinterpret_cast<uint8_t*>(cur) + container->nextLinkOffset + 8);
    }

    for (uint32_t i = 0; i < 8u; ++i) {
        if (slots[i] != nullptr) {
            if (unit_find_free_bag_slot_recursive(slots[i]->subContainer, remainingSkip, outContainer, outSlot) != 0) {
                *outContainer = container;
                *outSlot = static_cast<uint8_t>(i);
                return 1;
            }
            continue;
        }

        UnitDbMeta* meta = sub_14071B9F0();
        UnitDbIndexRange* range = meta->indexRange;
        uint16_t flag = 0;
        if (range != nullptr &&
            (reinterpret_cast<uintptr_t>(dbRec) - range->baseAddr) < (static_cast<uint64_t>(range->stride) * range->count)) {
            UnitDbBitFieldDesc* bf = sub_14071B9F0()->bitField;
            if (bf->mode != 4u) {
                continue;
            }
            uint32_t shift = 64u - bf->bitWidth;
            uint32_t lshift = shift - (bf->bitOffset & 7u);
            uint64_t word = *reinterpret_cast<const uint64_t*>(dbRec + (bf->bitOffset >> 3));
            uint64_t row = (word << lshift) >> shift;
            flag = sub_14071B9F0()->slotTable->entries[(row * 8u + i) * 2u];
        } else {
            auto* arr = reinterpret_cast<const uint16_t*>(dbRec + g_unit_legacy_slot_desc->arrayOffset);
            flag = arr[i];
        }

        if (flag != 0u) {
            if (*remainingSkip == 0u) {
                *outContainer = container;
                *outSlot = static_cast<uint8_t>(i);
                return 1;
            }
            --(*remainingSkip);
        }
    }
    return 0;
}
