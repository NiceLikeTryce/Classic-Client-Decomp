// 0x141824e20 (255B) - ui_check_slot_filter_match  [real=0x141824e20]
// Matches 0x141824e20: checks whether a candidate entry passes collection membership, class/type mask, and secondary flag filters.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiFilterEntry {
    uint8_t pad00[0x04];
    uint32_t itemId;
    uint32_t recordId;
};
static_assert(offsetof(UiFilterEntry, itemId) == 0x04, "itemId offset");
static_assert(offsetof(UiFilterEntry, recordId) == 0x08, "recordId offset");

struct UiFilterSpec {
    uint8_t flags;
    uint8_t pad01[0x03];
    uint32_t classMask;
    uint32_t subFlagB;
    uint32_t subFlagA;
};
static_assert(offsetof(UiFilterSpec, classMask) == 0x04, "classMask offset");
static_assert(offsetof(UiFilterSpec, subFlagB) == 0x08, "subFlagB offset");
static_assert(offsetof(UiFilterSpec, subFlagA) == 0x0C, "subFlagA offset");

struct UiCollectionMeta {
    uint8_t pad00[0x50];
    uint8_t hidden;
    uint8_t disabled;
};
static_assert(offsetof(UiCollectionMeta, hidden) == 0x50, "hidden offset");
static_assert(offsetof(UiCollectionMeta, disabled) == 0x51, "disabled offset");

struct UiPlayerFilterData {
    uint8_t pad00[0x124];
    uint32_t ownerTag;
};
static_assert(offsetof(UiPlayerFilterData, ownerTag) == 0x124, "ownerTag offset");

struct UiFilterPlayer {
    uint8_t pad00[0x188];
    UiPlayerFilterData* data;
    uint8_t pad190[0x11D20];
    uint8_t collectionState[8];
};
static_assert(offsetof(UiFilterPlayer, data) == 0x188, "data offset");
static_assert(offsetof(UiFilterPlayer, collectionState) == 0x11EB0, "collectionState offset");

} // namespace

extern "C" void* sub_141268AF0();
extern "C" uint8_t sub_1411EF3D0(void* collectionState, uint32_t recordId);
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
extern "C" int8_t sub_141823840(void* fieldPtr);
extern "C" UiCollectionMeta* sub_1409C3700(uint32_t recordId, uint32_t ownerTag, uint32_t arg2, uint32_t arg3, uint64_t arg4);
extern "C" uint8_t sub_1409C3610(UiCollectionMeta* meta, uint32_t flag, uint8_t strict);
extern "C" uint8_t sub_1409C3570(UiCollectionMeta* meta, uint32_t flag, uint8_t strict);

extern "C" uint8_t g_ui_filter_item_db[];

extern "C" uint8_t ui_check_slot_filter_match(
    const UiFilterEntry* entry,
    const UiFilterSpec* spec) {
    UiFilterPlayer* player = static_cast<UiFilterPlayer*>(sub_141268AF0());
    if (player == nullptr || sub_1411EF3D0(player->collectionState, entry->recordId) == 0u) {
        return 0u;
    }

    if ((spec->flags & 1u) == 0u) {
        return 1u;
    }

    if ((spec->flags & 2u) != 0u) {
        uint32_t outIdx = 0u;
        uint8_t* rec = static_cast<uint8_t*>(sub_1408638B0(g_ui_filter_item_db, entry->itemId, 0u, &outIdx));
        if (rec != nullptr) {
            int32_t bit = static_cast<int32_t>(sub_141823840(rec + 4));
            if (bit != -1 && ((spec->classMask >> bit) & 1u) == 0u) {
                return 1u;
            }
        }
    }

    player = static_cast<UiFilterPlayer*>(sub_141268AF0());
    if (player == nullptr) {
        return 0u;
    }

    UiCollectionMeta* meta = sub_1409C3700(entry->recordId, player->data->ownerTag, 0u, 0u, 0u);
    if (meta == nullptr || meta->hidden != 0u || meta->disabled != 0u) {
        return 0u;
    }

    if (spec->subFlagA != 0u && sub_1409C3610(meta, spec->subFlagA, 1u) == 0u) {
        return 1u;
    }
    if (spec->subFlagB != 0u && sub_1409C3570(meta, spec->subFlagB, 1u) == 0u) {
        return 1u;
    }
    return 0u;
}
