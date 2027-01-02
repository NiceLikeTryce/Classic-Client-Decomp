// 0x1417aeef0 (355B) - ui_lua_is_quest_flag_enabled  [real=0x1417aeef0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct QuestLogRow {
    int32_t questId;
    uint32_t pad04;
    uint8_t flags;
    uint8_t pad09[3];
};

struct QuestCacheBucketNode {
    QuestCacheBucketNode* next;
    int32_t questId;
    uint32_t pad0C;
    uint8_t record[1];
};

struct QuestLogCacheMap {
    uint64_t bucketCount;
    QuestCacheBucketNode** buckets;
};

extern int32_t g_questLogEntryCount;
extern int32_t g_selectedQuestId;
extern QuestLogRow g_questLogRows[];
extern QuestLogCacheMap g_questLogCacheMap;
extern void (*g_requestQuestLogEntry)(const int32_t* questId, const uint64_t* dummyGuid);

double sub_1405909C0(void* luaState, int32_t idx);
void sub_14058F940(void* luaState, int32_t value);
void* sub_1406DBEF0(void* table, const int32_t* key);
}

namespace {

struct QuestFlagRecord {
    uint8_t head[0x60];
    uint8_t questFlags;
    uint8_t mid[0x2ef7];
    int32_t questId;
    uint8_t mid2[0x34];
    uint32_t stateFlags;
};

static_assert(sizeof(QuestLogRow) == 0x0c, "QuestLogRow size");
static_assert(offsetof(QuestFlagRecord, questFlags) == 0x60, "questFlags offset");
static_assert(offsetof(QuestFlagRecord, questId) == 0x2f58, "questId offset");
static_assert(offsetof(QuestFlagRecord, stateFlags) == 0x2f90, "stateFlags offset");

static uint64_t murmur_mix64(uint64_t key) {
    key ^= key >> 33;
    key *= 0xff51afd7ed558ccdULL;
    key ^= key >> 33;
    key *= 0xc4ceb9fe1a85ec53ULL;
    key ^= key >> 33;
    return key;
}

static QuestFlagRecord* lookup_entry(int32_t questId) {
    if (g_questLogCacheMap.buckets) {
        const uint64_t mask = g_questLogCacheMap.bucketCount - 1;
        const uint64_t idx = murmur_mix64(static_cast<uint64_t>(static_cast<int64_t>(questId))) & mask;
        QuestCacheBucketNode* node = g_questLogCacheMap.buckets[idx];
        while (node && node->questId != questId) {
            node = node->next;
        }
        if (node) {
            return reinterpret_cast<QuestFlagRecord*>(node->record);
        }
    }
    auto* inserted = static_cast<QuestFlagRecord*>(sub_1406DBEF0(&g_questLogCacheMap, &questId));
    inserted->questId = questId;
    return inserted;
}

} // namespace

int32_t ui_lua_is_quest_flag_enabled(void* luaState) {
    const int32_t rawIndex = static_cast<int32_t>(sub_1405909C0(luaState, 1));
    int32_t questId = 0;

    if (rawIndex == 0) {
        questId = g_selectedQuestId;
    } else {
        const int32_t zeroIdx = rawIndex - 1;
        if (zeroIdx >= 0 && zeroIdx < g_questLogEntryCount && (g_questLogRows[zeroIdx].flags & 1u) == 0) {
            questId = g_questLogRows[zeroIdx].questId;
        }
    }

    if (questId < 1) {
        return 0;
    }

    uint64_t dummyGuid[2] = { 0, 0 };
    QuestFlagRecord* rec = lookup_entry(questId);
    if ((rec->stateFlags & 1u) == 0) {
        if ((rec->stateFlags & 2u) == 0) {
            g_requestQuestLogEntry(&questId, dummyGuid);
            rec->stateFlags |= 2u;
        }
        return 0;
    }

    if ((rec->questFlags & 0x08u) == 0) {
        return 0;
    }
    sub_14058F940(luaState, 1);
    return 1;
}
