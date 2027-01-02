// 0x1417b9bb0 (511B) - ui_get_quest_objective_item_info  [real=0x1417b9bb0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct QuestCacheHashNode {
    QuestCacheHashNode* next;
    int32_t questId;
    uint32_t pad0C;
    uint8_t record[1];
};

struct QuestCacheTable {
    uint64_t bucketCount;
    QuestCacheHashNode** buckets;
};

extern QuestCacheTable g_questCacheTable;
extern void (*g_requestQuestCacheEntry)(const int32_t* questId, const uint64_t* dummyGuid);

int32_t sub_14050EC84(const char* a, const char* b);
void* sub_1406DBEF0(void* table, const int32_t* key);
void* sub_1417B8F20(int32_t* outPair, int32_t questId, int32_t index);
}

namespace {

struct QuestObjectiveEntry {
    uint8_t head[4];
    uint8_t type;
    uint8_t pad05[3];
    int32_t objectId;
    int32_t amount;
    uint8_t tail[0x128];
};

struct QuestCacheRecord {
    uint8_t head[0x2e20];
    QuestObjectiveEntry* objectives;
    uint64_t objectiveCount;
    uint8_t mid[0x128];
    int32_t questId;
    uint8_t mid2[0x34];
    uint32_t stateFlags;
};

static_assert(sizeof(QuestObjectiveEntry) == 0x138, "QuestObjectiveEntry size");
static_assert(offsetof(QuestCacheRecord, objectives) == 0x2e20, "objectives offset");
static_assert(offsetof(QuestCacheRecord, objectiveCount) == 0x2e28, "objectiveCount offset");
static_assert(offsetof(QuestCacheRecord, questId) == 0x2f58, "questId offset");
static_assert(offsetof(QuestCacheRecord, stateFlags) == 0x2f90, "stateFlags offset");

static uint64_t murmur_mix64(uint64_t key) {
    key ^= key >> 33;
    key *= 0xff51afd7ed558ccdULL;
    key ^= key >> 33;
    key *= 0xc4ceb9fe1a85ec53ULL;
    key ^= key >> 33;
    return key;
}

static QuestCacheRecord* lookup_quest_cache(int32_t questId) {
    if (g_questCacheTable.buckets) {
        const uint64_t mask = g_questCacheTable.bucketCount - 1;
        const uint64_t bucketIdx = murmur_mix64(static_cast<uint64_t>(static_cast<int64_t>(questId))) & mask;
        QuestCacheHashNode* node = g_questCacheTable.buckets[bucketIdx];
        while (node && node->questId != questId) {
            node = node->next;
        }
        if (node) {
            return reinterpret_cast<QuestCacheRecord*>(node->record);
        }
    }
    auto* inserted = static_cast<QuestCacheRecord*>(sub_1406DBEF0(&g_questCacheTable, &questId));
    inserted->questId = questId;
    return inserted;
}

} // namespace

uint8_t ui_get_quest_objective_item_info(int32_t questId, const char* kind, int32_t index,
                                         int32_t* outId, int32_t* outCount) {
    *outId = 0;
    *outCount = 0;
    if (!kind || kind[0] == '\0' || index < 0 || questId < 1) {
        return 0;
    }

    uint64_t dummyGuid[2] = { 0, 0 };
    QuestCacheRecord* rec = lookup_quest_cache(questId);
    if ((rec->stateFlags & 1u) == 0) {
        if ((rec->stateFlags & 2u) == 0) {
            g_requestQuestCacheEntry(&questId, dummyGuid);
            rec->stateFlags |= 2u;
        }
        return 0;
    }

    if (sub_14050EC84(kind, "reward") == 0) {
        int32_t pair[2] = { 0, 0 };
        sub_1417B8F20(pair, questId, index);
        if (pair[0] <= 0 || pair[1] <= 0) {
            return 0;
        }
        *outId = pair[0];
        *outCount = pair[1];
        return 1;
    }

    if (sub_14050EC84(kind, "required") == 0 && rec->objectiveCount != 0) {
        int32_t matched = 0;
        for (uint64_t i = 0; i < rec->objectiveCount; ++i) {
            const QuestObjectiveEntry* entry = &rec->objectives[i];
            const uint8_t t = entry->type;
            if (t == 4 || t == 0x10 || t == 0x11) {
                if (matched == index) {
                    *outId = entry->objectId;
                    *outCount = entry->amount;
                    return 1;
                }
                ++matched;
            }
        }
    }

    return 0;
}
