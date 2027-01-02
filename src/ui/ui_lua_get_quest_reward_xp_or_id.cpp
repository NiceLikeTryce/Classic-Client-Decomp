// 0x1417aed80 (358B) - ui_lua_get_quest_reward_xp_or_id  [real=0x1417aed80]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct QuestLogEntrySlot {
    int32_t questId;
    uint32_t pad04;
    uint8_t flags;
    uint8_t pad09[3];
};

struct QuestCacheNode {
    QuestCacheNode* next;
    int32_t questId;
    uint32_t pad0C;
    uint8_t record[1];
};

struct QuestCacheMap {
    uint64_t bucketCount;
    QuestCacheNode** buckets;
};

extern int32_t g_questLogCount;
extern int32_t g_questSelectedId;
extern QuestLogEntrySlot g_questLogSlots[];
extern QuestCacheMap g_questXpCacheMap;
extern void (*g_requestQuestXpEntry)(const int32_t* questId, const uint64_t* dummyGuid);

int32_t sub_14058F500(void* luaState, int32_t idx);
double sub_1405909C0(void* luaState, int32_t idx);
void* sub_1406DBEF0(void* table, const int32_t* key);
void sub_14058FBF0(void* luaState, double value);
}

namespace {

struct QuestXpRecord {
    uint8_t head[0x34];
    int32_t rawValue;
    uint8_t mid[0x2f20];
    int32_t questId;
    uint8_t mid2[0x34];
    uint32_t stateFlags;
};

static_assert(sizeof(QuestLogEntrySlot) == 0x0c, "QuestLogEntrySlot size");
static_assert(offsetof(QuestXpRecord, rawValue) == 0x34, "rawValue offset");
static_assert(offsetof(QuestXpRecord, questId) == 0x2f58, "questId offset");
static_assert(offsetof(QuestXpRecord, stateFlags) == 0x2f90, "stateFlags offset");

static uint64_t murmur_mix64(uint64_t key) {
    key ^= key >> 33;
    key *= 0xff51afd7ed558ccdULL;
    key ^= key >> 33;
    key *= 0xc4ceb9fe1a85ec53ULL;
    key ^= key >> 33;
    return key;
}

static QuestXpRecord* lookup_record(int32_t questId) {
    if (g_questXpCacheMap.buckets) {
        const uint64_t mask = g_questXpCacheMap.bucketCount - 1;
        const uint64_t idx = murmur_mix64(static_cast<uint64_t>(static_cast<int64_t>(questId))) & mask;
        QuestCacheNode* node = g_questXpCacheMap.buckets[idx];
        while (node && node->questId != questId) {
            node = node->next;
        }
        if (node) {
            return reinterpret_cast<QuestXpRecord*>(node->record);
        }
    }
    auto* inserted = static_cast<QuestXpRecord*>(sub_1406DBEF0(&g_questXpCacheMap, &questId));
    inserted->questId = questId;
    return inserted;
}

} // namespace

int32_t ui_lua_get_quest_reward_xp_or_id(void* luaState) {
    int32_t questId = 0;
    if (sub_14058F500(luaState, 1)) {
        const int32_t slotIdx = static_cast<int32_t>(sub_1405909C0(luaState, 1)) - 1;
        if (slotIdx >= 0 && slotIdx < g_questLogCount && (g_questLogSlots[slotIdx].flags & 1u) == 0) {
            questId = g_questLogSlots[slotIdx].questId;
        }
    } else {
        questId = g_questSelectedId;
    }

    double result = 0.0;
    if (questId >= 1) {
        uint64_t dummyGuid[2] = { 0, 0 };
        QuestXpRecord* rec = lookup_record(questId);
        if ((rec->stateFlags & 1u) == 0) {
            if ((rec->stateFlags & 2u) == 0) {
                g_requestQuestXpEntry(&questId, dummyGuid);
                rec->stateFlags |= 2u;
            }
        } else if (rec->rawValue < 0) {
            result = static_cast<double>(-rec->rawValue);
        }
    }

    sub_14058FBF0(luaState, result);
    return 1;
}
