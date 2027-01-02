// 0x14185d2f0 (418B) - ui_are_minimap_quest_targets_untracked  [real=0x14185d2f0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiMinimapGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UiMinimapBlip {
    UiMinimapGuid guid;
    uint8_t pad10[0x28];
    uint32_t blipType;
    uint8_t pad3C[0x0c];
};

struct UiMinimapLootList {
    uint8_t head[0xa0];
    uint32_t* itemIds;
    uint64_t itemCount;
};

struct UiMinimapObject {
    uint8_t head[0x1858];
    UiMinimapLootList* lootList;
};

extern uint32_t g_uiMinimapBlipCount;
extern UiMinimapBlip* g_uiMinimapBlips;

int32_t sub_1417BDE60(uint32_t questId);
uint32_t sub_1417B98A0(uint32_t questId, int32_t objectiveIndex);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
int32_t sub_141851700(uint32_t iconType, uint32_t targetEntry);
}

namespace {

static_assert(sizeof(UiMinimapBlip) == 0x48, "blip size");
static_assert(offsetof(UiMinimapBlip, blipType) == 0x38, "blipType offset");
static_assert(offsetof(UiMinimapLootList, itemIds) == 0xa0, "itemIds offset");
static_assert(offsetof(UiMinimapLootList, itemCount) == 0xa8, "itemCount offset");
static_assert(offsetof(UiMinimapObject, lootList) == 0x1858, "lootList offset");

constexpr const char kMinimapFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\MinimapFrame.cpp";

} // namespace

uint8_t ui_are_minimap_quest_targets_untracked(void* unusedCtx, uint32_t questId) {
    (void)unusedCtx;
    const int32_t objCount = sub_1417BDE60(questId);
    for (int32_t i = 0; i < objCount; ++i) {
        const uint32_t targetEntry = sub_1417B98A0(questId, i);
        if (targetEntry == 0u) {
            continue;
        }

        for (uint32_t j = 0; j < g_uiMinimapBlipCount; ++j) {
            const UiMinimapBlip& blip = g_uiMinimapBlips[j];
            if (blip.blipType != 0x125bu) {
                continue;
            }
            UiMinimapGuid guid = blip.guid;
            const uint32_t guidType = static_cast<uint32_t>(guid.hi >> 58);

            if (guidType == 8u || guidType == 9u || guidType == 10u) {
                const uint32_t entry = static_cast<uint32_t>((guid.hi >> 6) & 0x7fffffu);
                if (entry == targetEntry) {
                    return 0u;
                }
                auto* obj = static_cast<UiMinimapObject*>(sub_141484770(&guid, 8u, kMinimapFile, 0x1e5));
                if (obj != nullptr && obj->lootList != nullptr) {
                    const UiMinimapLootList* const list = obj->lootList;
                    for (uint64_t k = 0; k < list->itemCount; ++k) {
                        if (list->itemIds[k] == targetEntry) {
                            return 0u;
                        }
                    }
                }
            } else if (guidType == 11u || guidType == 5u || guidType == 6u || guidType == 0x13u) {
                uint32_t entry = 0u;
                if (guidType != 0x13u) {
                    entry = static_cast<uint32_t>((guid.hi >> 6) & 0x7fffffu);
                }
                if (entry == (targetEntry & 0x7fffffffu)) {
                    return 0u;
                }
            }
        }

        if (sub_141851700(0x1257u, targetEntry) != 0 || sub_141851700(0x1268u, targetEntry) != 0) {
            return 0u;
        }
    }
    return 1u;
}
