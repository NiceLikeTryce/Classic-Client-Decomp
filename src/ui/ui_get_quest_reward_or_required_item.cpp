// 0x1418690d0 (341B) - ui_get_quest_reward_or_required_item  [real=0x1418690d0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct UiReqItemPair {
    uint32_t itemId;
    uint32_t count;
};

struct UiQuestRewardBlock {
    uint8_t head[0x3ec];
    uint32_t itemIds[4];
    uint32_t itemCounts[4];
};

extern UiQuestRewardBlock g_uiQuestRewardBlock;
extern uint64_t g_uiQuestRequiredCount;
extern UiReqItemPair* g_uiQuestRequiredItems;
extern uint8_t g_uiQuestItemDb[];

int32_t sub_14050EC84(const char* lhs, const char* rhs);
const int32_t* sub_1408638B0(void* db2, uint32_t id, uint32_t zeroFlag, void* outIndex);
uint8_t sub_1407C6A70(const void* rec, uint32_t bit);
uint32_t sub_141773380(uint32_t itemId, const void* rec);
int8_t sub_141770910(const void* fieldPtr);
}

uint32_t ui_get_quest_reward_or_required_item(
    const char* kind,
    uint32_t index,
    char* outName,
    uint32_t nameCap,
    uint32_t* outTexture,
    uint32_t* outCount,
    int32_t* outQuality) {
    uint32_t itemId = 0u;
    if (sub_14050EC84(kind, "reward") == 0) {
        if (index >= 4u) {
            return 0u;
        }
        itemId = g_uiQuestRewardBlock.itemIds[index];
        *outCount = g_uiQuestRewardBlock.itemCounts[index];
    } else if (sub_14050EC84(kind, "required") == 0) {
        if (index >= g_uiQuestRequiredCount) {
            return 0u;
        }
        itemId = g_uiQuestRequiredItems[index].itemId;
        *outCount = g_uiQuestRequiredItems[index].count;
    }

    uint8_t outIdx = 0u;
    const int32_t* const rec = sub_1408638B0(g_uiQuestItemDb, itemId, 0u, &outIdx);
    if (rec == nullptr) {
        return 0u;
    }

    if (sub_1407C6A70(rec, 8u) != 0u) {
        *outCount = *outCount / 100u;
    }

    const char* srcName = (*rec != 0) ? (reinterpret_cast<const char*>(rec) + *rec) : "";
    if (nameCap != 0u) {
        uint32_t i = 0u;
        while (i + 1u < nameCap && srcName[i] != '\0') {
            outName[i] = srcName[i];
            ++i;
        }
        outName[i] = '\0';
    }

    *outTexture = sub_141773380(itemId, rec);
    *outQuality = sub_141770910(rec + 2);
    return 1u;
}
