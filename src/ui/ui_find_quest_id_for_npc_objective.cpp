// 0x1417b9f10 (384B) - ui_find_quest_id_for_npc_objective  [real=0x1417b9f10]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct QuestNpcCacheNode {
    QuestNpcCacheNode* next;
    int32_t questId;
    uint32_t pad0C;
    uint8_t record[1];
};

struct QuestNpcCacheTable {
    uint64_t bucketCount;
    QuestNpcCacheNode** buckets;
};

struct QuestSlotEntry {
    int32_t questId;
    uint32_t pad04;
    uint8_t flags;
    uint8_t pad09[3];
};

extern QuestNpcCacheTable g_questNpcCacheTable;
extern QuestSlotEntry g_trackedQuestSlots[25];
extern void (*g_requestQuestNpcEntry)(const int32_t* questId, const uint64_t* dummyGuid);

void* sub_1406DBEF0(void* table, const int32_t* key);
void sub_1417B59D0(void* outRange, int32_t questId);
}

namespace {

struct QuestObjEntry {
    uint8_t head[4];
    uint8_t type;
    uint8_t pad05[3];
    int32_t targetId;
    uint8_t tail[0x12c];
};

struct QuestObjRange {
    QuestObjEntry* end;
    QuestObjEntry* begin;
};

struct QuestNpcRecord {
    uint8_t head[0x2f58];
    int32_t questId;
    uint8_t mid[0x34];
    uint32_t stateFlags;
};

static_assert(sizeof(QuestSlotEntry) == 0x0c, "QuestSlotEntry size");
static_assert(sizeof(QuestObjEntry) == 0x138, "QuestObjEntry size");
static_assert(offsetof(QuestNpcRecord, questId) == 0x2f58, "questId offset");
static_assert(offsetof(QuestNpcRecord, stateFlags) == 0x2f90, "stateFlags offset");

static uint64_t murmur_mix64(uint64_t key) {
    key ^= key >> 33;
    key *= 0xff51afd7ed558ccdULL;
    key ^= key >> 33;
    key *= 0xc4ceb9fe1a85ec53ULL;
    key ^= key >> 33;
    return key;
}

static QuestNpcRecord* lookup_quest_rec(int32_t questId) {
    if (g_questNpcCacheTable.buckets) {
        const uint64_t mask = g_questNpcCacheTable.bucketCount - 1;
        const uint64_t idx = murmur_mix64(static_cast<uint64_t>(static_cast<int64_t>(questId))) & mask;
        QuestNpcCacheNode* node = g_questNpcCacheTable.buckets[idx];
        while (node && node->questId != questId) {
            node = node->next;
        }
        if (node) {
            return reinterpret_cast<QuestNpcRecord*>(node->record);
        }
    }
    auto* inserted = static_cast<QuestNpcRecord*>(sub_1406DBEF0(&g_questNpcCacheTable, &questId));
    inserted->questId = questId;
    return inserted;
}

} // namespace

int32_t ui_find_quest_id_for_npc_objective(int32_t npcId) {
    for (uint32_t i = 0; i < 25u; ++i) {
        const QuestSlotEntry* slot = &g_trackedQuestSlots[i];
        if ((slot->flags & 1u) != 0) {
            continue;
        }
        const int32_t questId = slot->questId;
        if (questId < 1) {
            continue;
        }
        uint64_t dummyGuid[2] = { 0, 0 };
        QuestNpcRecord* rec = lookup_quest_rec(questId);
        if ((rec->stateFlags & 1u) == 0) {
            if ((rec->stateFlags & 2u) == 0) {
                g_requestQuestNpcEntry(&questId, dummyGuid);
                rec->stateFlags |= 2u;
            }
            continue;
        }
        QuestObjRange range = { nullptr, nullptr };
        sub_1417B59D0(&range, questId);
        for (QuestObjEntry* e = range.begin; e != range.end; ++e) {
            if (e && e->type == 0x0e && e->targetId == npcId) {
                return questId;
            }
        }
    }
    return 0;
}
