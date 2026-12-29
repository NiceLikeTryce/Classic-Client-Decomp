#pragma once
// Classic/Source/Ui/QuestLog.cpp
// QuestLogFormatObjectiveText (0x1417BC370, 7,004B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct QuestObjDef {
    uint32_t objectiveId;      // +0x00 (0)
    uint8_t  type;             // +0x04 (4)
    uint8_t  pad05[3];
    int32_t  objectId;         // +0x08 (8)
    int32_t  requiredAmount;   // +0x0C (12)
    uint32_t flags;            // +0x10 (16)
    uint8_t  pad14[8];
    char     description[284]; // +0x1C (28)
};
static_assert(offsetof(QuestObjDef, type) == 4, "type");
static_assert(offsetof(QuestObjDef, objectId) == 8, "objectId");
static_assert(offsetof(QuestObjDef, requiredAmount) == 12, "requiredAmount");
static_assert(offsetof(QuestObjDef, flags) == 16, "flags");
static_assert(offsetof(QuestObjDef, description) == 28, "description");
static_assert(sizeof(QuestObjDef) == 312, "QuestObjDef size");

struct QuestCacheRecord {
    uint32_t     questId;           // +0x0000 (0)
    uint8_t      pad0004[88];
    int32_t      srcItemId;         // +0x005C (92)
    uint32_t     questFlags;        // +0x0060 (96)
    uint8_t      pad0064[6536];
    char         areaDescription[5172]; // +0x19EC (6636)
    QuestObjDef* objectives;        // +0x2E20 (11808)
    uint64_t     objectiveCount;    // +0x2E28 (11816)
    uint8_t      pad2E30[68];
    int32_t      reqItemIds[4];     // +0x2E74 (11892)
    int32_t      reqItemCounts[4];  // +0x2E84 (11908)
};
static_assert(offsetof(QuestCacheRecord, srcItemId) == 92, "srcItemId");
static_assert(offsetof(QuestCacheRecord, questFlags) == 96, "questFlags");
static_assert(offsetof(QuestCacheRecord, areaDescription) == 6636, "areaDescription");
static_assert(offsetof(QuestCacheRecord, objectives) == 11808, "objectives");
static_assert(offsetof(QuestCacheRecord, objectiveCount) == 11816, "objectiveCount");
static_assert(offsetof(QuestCacheRecord, reqItemIds) == 11892, "reqItemIds");
static_assert(offsetof(QuestCacheRecord, reqItemCounts) == 11908, "reqItemCounts");

struct QuestObjectiveQuery {
    int32_t  objectiveIndex;        // +0x0000 (0)
    int32_t  requireLogSlot;        // +0x0004 (4)
    int32_t  includeProgress;       // +0x0008 (8)
    uint32_t pad000C;
    void*    questCacheCb;          // +0x0010 (16)
    void*    gameObjCacheCb;        // +0x0018 (24)
    void*    creatureCacheCb;       // +0x0020 (32)
    uint8_t  itemCacheCb[40];       // +0x0028 (40)
    void*    cacheUserData;         // +0x0050 (80)
    void*    itemCacheUserData;     // +0x0058 (88)
    uint8_t  forceCompleted;        // +0x0060 (96)
    char     outText[4096];         // +0x0061 (97)
    char     outType[67];           // +0x1061 (4193)
    int32_t  outNumFulfilled;       // +0x10A4 (4260)
    int32_t  outNumRequired;        // +0x10A8 (4264)
    int32_t  outFinished;           // +0x10AC (4268)
    uint8_t  pad10B0[9];
    uint8_t  outIsOptional;         // +0x10B9 (4281)
};
static_assert(offsetof(QuestObjectiveQuery, includeProgress) == 8, "includeProgress");
static_assert(offsetof(QuestObjectiveQuery, forceCompleted) == 96, "forceCompleted");
static_assert(offsetof(QuestObjectiveQuery, outText) == 97, "outText");
static_assert(offsetof(QuestObjectiveQuery, outType) == 4193, "outType");
static_assert(offsetof(QuestObjectiveQuery, outNumFulfilled) == 4260, "outNumFulfilled");
static_assert(offsetof(QuestObjectiveQuery, outNumRequired) == 4264, "outNumRequired");
static_assert(offsetof(QuestObjectiveQuery, outFinished) == 4268, "outFinished");
static_assert(offsetof(QuestObjectiveQuery, outIsOptional) == 4281, "outIsOptional");

bool QuestLogFormatObjectiveText(uint32_t questId, QuestObjectiveQuery* query);

} // namespace wow
