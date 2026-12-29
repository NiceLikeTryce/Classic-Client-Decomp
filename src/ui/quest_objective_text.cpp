#include "wow/quest_objective_text.h"

#include <cstring>

namespace wow {

extern "C" {
void*             QuestObjGetActivePlayer();
int32_t           QuestObjFindLogSlotFallback();
int32_t           QuestObjResolveLogSlot();
uint32_t          QuestObjMakeCacheKey(void* outKey, uint32_t questId);
QuestCacheRecord* QuestObjLookupQuestCache(
                      void* cache, const uint32_t* questId, uint32_t key, void* cb, void* userData, void* unused);
bool              QuestObjIsObjectiveVisible(void* player, const QuestCacheRecord* quest, const QuestObjDef* obj);
int32_t           QuestObjGetProgress(void* player, uint32_t questId, const QuestObjDef* obj);
bool              QuestObjIsEventCompleted(void* player, const QuestCacheRecord* quest, const QuestObjDef* obj);
bool              QuestObjFormatDelegated(uint32_t questId, uint32_t subId, QuestObjectiveQuery* query);
float             QuestObjGetProgressBarPercent(void* player, uint32_t questId);
uint32_t          QuestObjCheckTurnInReady(uint32_t questId, uint32_t hasExtra);
const char*       QuestObjGetGlobalString(const char* name, int32_t idx, void* unused);
int32_t           QuestObjGetPluralForm(int32_t amount);
void              QuestObjFormatSprintf(char* dst, int32_t cap, const char* fmt, ...);
void              QuestObjFormatPercent(char* dst, const char* fmt, ...);
void*             QuestObjLookupGameObjectCache(
                      void* cache, const int32_t* objId, void* key, void* cb, void* userData, void* unused);
void*             QuestObjLookupCreatureCache(
                      void* cache, const int32_t* objId, void* key, void* cb, void* userData, void* unused);
const char*       QuestObjCreatureGetName(void* creatureRec, int32_t pluralForm);
void              QuestObjLookupItemName(
                      void* cache, int32_t itemId, void* reqCb, void* userData, int32_t unused);
void              QuestObjCopyCallback(void* dst, const void* src);
void              QuestObjDestroyCallback(void* cb);
const char*       QuestObjCurrencyGetName(int32_t currencyId);
int32_t           QuestObjCurrencyGetOwned(int32_t currencyId);
void*             QuestObjDb2GetRecord(void* db, uint32_t id, void* unused, uint32_t* outStatus);
bool              QuestObjCurrencyHasFlag(void* currencyRec, uint64_t flagBit);
bool              QuestObjPlayerKnowsSpell(uint32_t spellId);
uint32_t          QuestObjFactionStandingFromValue(void* factionRec, int32_t value);
const char*       QuestObjFactionGetStandingName(void* factionRec, uint32_t standing);
uint32_t          QuestObjGetPlayerFactionStanding(int32_t factionId);
int32_t           QuestObjGetPlayerFactionValue(int32_t factionId);
int32_t           QuestObjGetPlayerFactionGroup(void* player);
int32_t           QuestObjCountPlayerItems(void* inventory, uint32_t itemId, uint64_t flags);

extern uint32_t g_questLogSelectedQuestId;
extern int32_t  g_questLogEntrySlots[150];
extern void*    g_questCacheTable;
extern void*    g_gameObjectCacheTable;
extern void*    g_creatureCacheTable;
extern void*    g_itemCacheTable;
extern void*    g_currencyTypesDb;
extern void*    g_spellNameDb;
extern void*    g_factionDb;
}

namespace quest_obj_detail {

static void CopyStrSafe(char* dst, uint64_t cap, const char* src) {
    if (cap == 0) {
        return;
    }
    uint64_t i = 0;
    for (; i + 1 < cap && src[i] != '\0'; ++i) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
}

static const char* ResolveOffsetString(const void* rec, uint64_t fieldOffset) {
    auto* base = static_cast<const uint8_t*>(rec) + fieldOffset;
    int32_t rel = *reinterpret_cast<const int32_t*>(base);
    return (rel != 0) ? reinterpret_cast<const char*>(base + rel) : "";
}

static void EmitFormatted(
    QuestObjectiveQuery* query, const char* formatted, const char* typeLabel,
    int32_t fulfilled, int32_t required, bool includeProgress) {
    CopyStrSafe(query->outText, 4096, formatted);
    CopyStrSafe(query->outType, 64, typeLabel);
    if (includeProgress) {
        query->outNumFulfilled = fulfilled;
        query->outNumRequired = required;
        query->outFinished = (fulfilled >= required) ? 1 : 0;
    }
}

} // namespace quest_obj_detail

bool QuestLogFormatObjectiveText(uint32_t questId, QuestObjectiveQuery* query) {
    if (query == nullptr) {
        return false;
    }

    query->outText[0] = '\0';
    query->outType[0] = '\0';
    query->outNumFulfilled = 0;
    query->outNumRequired = 0;
    query->outFinished = 0;
    query->outIsOptional = 0;

    void* player = QuestObjGetActivePlayer();
    if (player == nullptr) {
        return false;
    }

    uint32_t qid = (questId != 0) ? questId : g_questLogSelectedQuestId;
    int32_t logSlot = -1;
    if (query->requireLogSlot != 0) {
        bool found = false;
        for (uint32_t i = 0; i < 50; ++i) {
            int32_t* entry = &g_questLogEntrySlots[i * 3];
            if ((entry[2] & 1) == 0 && static_cast<uint32_t>(entry[0]) == qid) {
                logSlot = QuestObjResolveLogSlot();
                found = true;
                break;
            }
        }
        if (!found) {
            logSlot = QuestObjFindLogSlotFallback();
        }
    }

    if (static_cast<int32_t>(qid) <= 0 || (query->requireLogSlot != 0 && logSlot < 0)) {
        return false;
    }

    uint8_t keyBuf[24]{};
    uint32_t cacheKey = QuestObjMakeCacheKey(keyBuf, qid);
    QuestCacheRecord* quest = QuestObjLookupQuestCache(
        &g_questCacheTable, &qid, cacheKey, query->questCacheCb, query->cacheUserData, nullptr);

    const uint8_t* playerQuestSlot = nullptr;
    if (static_cast<uint32_t>(logSlot) <= 25) {
        const auto* playerFields = *reinterpret_cast<const uint8_t* const*>(
            static_cast<const uint8_t*>(player) + 59808);
        playerQuestSlot = playerFields + (static_cast<int64_t>(logSlot) << 6) + 84;
    }
    if (quest == nullptr || (query->requireLogSlot != 0 && playerQuestSlot == nullptr)) {
        return false;
    }

    bool includeProgress = (query->includeProgress != 0);
    uint32_t hasExtraArea = (quest->questFlags >> 1) & 1U;
    bool hasEventObjective = false;
    uint32_t hiddenCount = 0;
    int32_t targetIdx = -1;

    for (uint32_t idx = 0; idx < static_cast<uint32_t>(quest->objectiveCount); ++idx) {
        const QuestObjDef* obj = &quest->objectives[idx];
        if (obj->type == 10) {
            hasEventObjective = true;
        }
        bool visible = false;
        if ((obj->flags & 8U) == 0) {
            if (obj->type == 1) {
                if (obj->objectId != quest->srcItemId || obj->requiredAmount > 1) {
                    visible = QuestObjIsObjectiveVisible(player, quest, obj);
                }
            } else if (obj->type != 8) {
                visible = QuestObjIsObjectiveVisible(player, quest, obj);
            }
        }
        if (!visible) {
            ++hiddenCount;
        }
        if (targetIdx == -1 && query->objectiveIndex == static_cast<int32_t>(idx - hiddenCount)) {
            targetIdx = static_cast<int32_t>(idx);
        }
    }
    if (targetIdx == -1) {
        targetIdx = static_cast<int32_t>(hiddenCount) + query->objectiveIndex;
    }

    uint32_t objCount = static_cast<uint32_t>(quest->objectiveCount);
    if ((!hasEventObjective || hasExtraArea != 0) && targetIdx == static_cast<int32_t>(objCount)) {
        if (quest->areaDescription[0] == '\0') {
            return false;
        }
        quest_obj_detail::CopyStrSafe(query->outText, 4096, quest->areaDescription);
        quest_obj_detail::CopyStrSafe(query->outType, 64, "event");
        int32_t done = (query->forceCompleted != 0 ||
                        (playerQuestSlot != nullptr && (playerQuestSlot[4] & 1U) != 0))
                           ? 1
                           : 0;
        query->outNumFulfilled = done;
        query->outNumRequired = 1;
        query->outFinished = done;
        return true;
    }

    char formatted[4096]{};
    if (targetIdx < static_cast<int32_t>(objCount + hasExtraArea)) {
        const QuestObjDef* obj = &quest->objectives[targetIdx];
        if ((obj->flags & 4U) != 0) {
            query->outIsOptional = 1;
        }

        switch (obj->type) {
        case 0:
        case 2:
        case 3: {
            int32_t progress = (query->forceCompleted != 0)
                                   ? obj->requiredAmount
                                   : QuestObjGetProgress(player, qid, obj);
            const char* label = nullptr;
            const char* fmtKey = nullptr;
            if (obj->description[0] != '\0') {
                label = obj->description;
                fmtKey = includeProgress ? "QUEST_OBJECTS_FOUND" : "QUEST_OBJECTS_FOUND_NOPROGRESS";
            } else if (obj->type == 2) {
                uint64_t zeroKey[2]{};
                void* goRec = QuestObjLookupGameObjectCache(
                    &g_gameObjectCacheTable, &obj->objectId, zeroKey, query->gameObjCacheCb, query->cacheUserData, nullptr);
                int32_t plural = QuestObjGetPluralForm(obj->requiredAmount);
                label = " ";
                if (goRec != nullptr) {
                    const char* cand = *reinterpret_cast<const char* const*>(
                        static_cast<const uint8_t*>(goRec) + 224 + static_cast<int64_t>(plural) * 8);
                    label = (cand != nullptr && cand[0] != '\0')
                                ? cand
                                : *reinterpret_cast<const char* const*>(static_cast<const uint8_t*>(goRec) + 224);
                }
                fmtKey = includeProgress ? "QUEST_OBJECTS_FOUND" : "QUEST_OBJECTS_FOUND_NOPROGRESS";
            } else {
                uint64_t zeroKey[2]{};
                void* crRec = QuestObjLookupCreatureCache(
                    &g_creatureCacheTable, &obj->objectId, zeroKey, query->creatureCacheCb, query->cacheUserData, nullptr);
                int32_t plural = QuestObjGetPluralForm(obj->requiredAmount);
                label = (crRec != nullptr) ? QuestObjCreatureGetName(crRec, plural) : " ";
                fmtKey = includeProgress ? "QUEST_MONSTERS_KILLED" : "QUEST_MONSTERS_KILLED_NOPROGRESS";
            }
            const char* fmt = QuestObjGetGlobalString(fmtKey, -1, nullptr);
            if (includeProgress) {
                QuestObjFormatSprintf(formatted, sizeof(formatted), fmt, label, progress, obj->requiredAmount);
            } else {
                QuestObjFormatSprintf(formatted, sizeof(formatted), fmt, label, obj->requiredAmount);
            }
            quest_obj_detail::EmitFormatted(
                query, formatted, (obj->type == 2) ? "object" : "monster",
                progress, obj->requiredAmount, includeProgress);
            return true;
        }

        case 1: {
            if (obj->objectId == quest->srcItemId && obj->requiredAmount <= 1) {
                return false;
            }
            uint8_t cbCopy[40]{};
            QuestObjCopyCallback(cbCopy, query->itemCacheCb);
            const char* itemName = " ";
            QuestObjLookupItemName(&g_itemCacheTable, obj->objectId, cbCopy, query->itemCacheUserData, 0);
            int32_t progress = obj->requiredAmount;
            if (includeProgress) {
                if (query->forceCompleted == 0) {
                    int32_t cur = QuestObjGetProgress(player, quest->questId, obj);
                    if (cur < progress) {
                        progress = cur;
                    }
                }
                const char* fmt = QuestObjGetGlobalString("QUEST_ITEMS_NEEDED", -1, nullptr);
                QuestObjFormatSprintf(formatted, sizeof(formatted), fmt, itemName, progress, obj->requiredAmount);
            } else {
                const char* fmt = QuestObjGetGlobalString("QUEST_ITEMS_NEEDED_NOPROGRESS", -1, nullptr);
                QuestObjFormatSprintf(formatted, sizeof(formatted), fmt, itemName, obj->requiredAmount);
            }
            quest_obj_detail::EmitFormatted(query, formatted, "item", progress, obj->requiredAmount, includeProgress);
            QuestObjDestroyCallback(cbCopy);
            return true;
        }

        case 4:
        case 16:
        case 17: {
            const char* label = (obj->description[0] != '\0') ? obj->description : QuestObjCurrencyGetName(obj->objectId);
            if (label == nullptr) {
                return false;
            }
            int32_t cur = (obj->type == 4)
                              ? QuestObjCurrencyGetOwned(obj->objectId)
                              : QuestObjGetProgress(player, qid, obj);
            int32_t req = obj->requiredAmount;
            uint32_t dbStatus = 0;
            void* currRec = QuestObjDb2GetRecord(&g_currencyTypesDb, static_cast<uint32_t>(obj->objectId), nullptr, &dbStatus);
            if (currRec != nullptr && QuestObjCurrencyHasFlag(currRec, 8)) {
                if (obj->type != 4) {
                    cur /= 100;
                }
                req /= 100;
            }
            if (query->forceCompleted != 0 && cur < req) {
                cur = req;
            }
            const char* fmt = QuestObjGetGlobalString(
                includeProgress ? "QUEST_OBJECTS_FOUND" : "QUEST_OBJECTS_FOUND_NOPROGRESS", -1, nullptr);
            if (includeProgress) {
                QuestObjFormatSprintf(formatted, sizeof(formatted), fmt, label, cur, req);
            } else {
                QuestObjFormatSprintf(formatted, sizeof(formatted), fmt, label, req);
            }
            quest_obj_detail::EmitFormatted(query, formatted, "object", cur, req, includeProgress);
            return true;
        }

        case 5: {
            const char* fmt = (obj->description[0] != '\0')
                                  ? obj->description
                                  : QuestObjGetGlobalString("QUEST_SPELL_NEEDED", -1, nullptr);
            uint32_t dbStatus = 0;
            void* spellRec = QuestObjDb2GetRecord(&g_spellNameDb, static_cast<uint32_t>(obj->objectId), nullptr, &dbStatus);
            if (spellRec == nullptr) {
                return true;
            }
            const char* spellName = quest_obj_detail::ResolveOffsetString(spellRec, 0);
            QuestObjFormatSprintf(formatted, sizeof(formatted), fmt, spellName);
            int32_t known = (query->forceCompleted != 0 || QuestObjPlayerKnowsSpell(static_cast<uint32_t>(obj->objectId))) ? 1 : 0;
            quest_obj_detail::EmitFormatted(query, formatted, "spell", known, 1, true);
            return true;
        }

        case 6: {
            uint32_t dbStatus = 0;
            void* facRec = QuestObjDb2GetRecord(&g_factionDb, static_cast<uint32_t>(obj->objectId), nullptr, &dbStatus);
            if (facRec == nullptr) {
                return true;
            }
            uint32_t targetStanding = QuestObjFactionStandingFromValue(facRec, obj->requiredAmount);
            const char* targetStandingName = QuestObjFactionGetStandingName(facRec, targetStanding);
            const char* factionName = quest_obj_detail::ResolveOffsetString(facRec, 32);
            if (includeProgress) {
                uint32_t curStanding = (query->forceCompleted != 0)
                                           ? targetStanding
                                           : QuestObjGetPlayerFactionStanding(obj->objectId);
                const char* curStandingName = QuestObjFactionGetStandingName(facRec, curStanding);
                const char* fmt = QuestObjGetGlobalString("QUEST_FACTION_NEEDED", -1, nullptr);
                QuestObjFormatSprintf(formatted, sizeof(formatted), fmt, factionName, curStandingName, targetStandingName);
                int32_t done = (QuestObjGetPlayerFactionValue(obj->objectId) >= obj->requiredAmount) ? 1 : 0;
                query->outNumFulfilled = done;
                query->outNumRequired = 1;
                query->outFinished = done;
            } else {
                const char* fmt = QuestObjGetGlobalString("QUEST_FACTION_NEEDED_NOPROGRESS", -1, nullptr);
                QuestObjFormatSprintf(formatted, sizeof(formatted), fmt, factionName, targetStandingName);
            }
            quest_obj_detail::CopyStrSafe(
                query->outText, 4096, (obj->description[0] != '\0') ? obj->description : formatted);
            quest_obj_detail::CopyStrSafe(query->outType, 64, "reputation");
            return true;
        }

        case 9: {
            int32_t factionGroup = QuestObjGetPlayerFactionGroup(player);
            const auto* pFields = *reinterpret_cast<const uint8_t* const*>(
                static_cast<const uint8_t*>(player) + 59808);
            if ((*reinterpret_cast<const uint32_t*>(pFields + 52) & 2U) != 0) {
                factionGroup = (factionGroup != 1) ? 1 : 0;
            }
            const char* enemyFaction = QuestObjGetGlobalString(
                (factionGroup == 1) ? "FACTION_HORDE" : "FACTION_ALLIANCE", -1, nullptr);
            int32_t progress = (query->forceCompleted != 0)
                                   ? obj->requiredAmount
                                   : QuestObjGetProgress(player, qid, obj);
            const char* fmt = QuestObjGetGlobalString(
                includeProgress ? "QUEST_PLAYERS_KILLED" : "QUEST_PLAYERS_KILLED_NOPROGRESS", -1, nullptr);
            if (includeProgress) {
                QuestObjFormatSprintf(formatted, sizeof(formatted), fmt, progress, obj->requiredAmount, enemyFaction);
            } else {
                QuestObjFormatSprintf(formatted, sizeof(formatted), fmt, obj->requiredAmount, enemyFaction);
            }
            quest_obj_detail::EmitFormatted(query, formatted, "player", progress, obj->requiredAmount, includeProgress);
            return true;
        }

        case 10:
        case 11:
        case 12:
        case 19:
        case 20: {
            const char* text = (obj->description[0] != '\0') ? obj->description : quest->areaDescription;
            if (text[0] == '\0') {
                return false;
            }
            int32_t done = (query->forceCompleted != 0 || QuestObjIsEventCompleted(player, quest, obj)) ? 1 : 0;
            quest_obj_detail::EmitFormatted(query, text, "event", done, 1, true);
            return true;
        }

        case 13: {
            int32_t progress = (query->forceCompleted != 0)
                                   ? obj->requiredAmount
                                   : QuestObjGetProgress(player, qid, obj);
            const char* fmt = QuestObjGetGlobalString(
                includeProgress ? "QUEST_PLAYERS_DEFEATED_PET_BATTLE" : "QUEST_PLAYERS_DEFEATED_PET_BATTLE_NOPROGRESS",
                -1, nullptr);
            if (includeProgress) {
                QuestObjFormatSprintf(formatted, sizeof(formatted), fmt, progress, obj->requiredAmount);
            } else {
                QuestObjFormatSprintf(formatted, sizeof(formatted), fmt, obj->requiredAmount);
            }
            quest_obj_detail::EmitFormatted(query, formatted, "player", progress, obj->requiredAmount, includeProgress);
            return true;
        }

        case 14:
            return QuestObjFormatDelegated(qid, static_cast<uint32_t>(obj->objectId), query);

        case 15: {
            const char* label = (obj->description[0] != '\0') ? obj->description : quest->areaDescription;
            float pct = (query->forceCompleted != 0) ? 100.0f : QuestObjGetProgressBarPercent(player, qid);
            if (label[0] != '\0') {
                QuestObjFormatPercent(formatted, "%s", label);
            } else {
                const char* fmt = QuestObjGetGlobalString("QUEST_PROGRESS_NEEDED", -1, nullptr);
                QuestObjFormatPercent(formatted, fmt, pct);
            }
            int32_t done = (pct >= 100.0f) ? 1 : 0;
            quest_obj_detail::EmitFormatted(query, formatted, "progressbar", done, 1, true);
            return true;
        }

        case 18: {
            uint32_t dbStatus = 0;
            void* facRec = QuestObjDb2GetRecord(&g_factionDb, static_cast<uint32_t>(obj->objectId), nullptr, &dbStatus);
            if (facRec == nullptr) {
                return false;
            }
            int32_t cur = QuestObjGetProgress(player, qid, obj) / 100;
            int32_t req = obj->requiredAmount / 100;
            const char* facName = quest_obj_detail::ResolveOffsetString(facRec, 32);
            const char* label = (obj->description[0] != '\0') ? obj->description : facName;
            if (label == nullptr) {
                return false;
            }
            const char* fmt = QuestObjGetGlobalString(
                includeProgress ? "QUEST_OBJECTS_FOUND" : "QUEST_OBJECTS_FOUND_NOPROGRESS", -1, nullptr);
            if (includeProgress) {
                QuestObjFormatSprintf(formatted, sizeof(formatted), fmt, label, cur, req);
            } else {
                QuestObjFormatSprintf(formatted, sizeof(formatted), fmt, label, req);
            }
            quest_obj_detail::EmitFormatted(query, formatted, "reputation", cur, req, includeProgress);
            return true;
        }

        default:
            return false;
        }
    }

    uint32_t extraIdx = static_cast<uint32_t>(targetIdx) - objCount - hasExtraArea;
    if (QuestObjCheckTurnInReady(qid, hasExtraArea) != 0) {
        query->outNumFulfilled = 0;
        query->outNumRequired = 0;
        query->outFinished = 1;
        return true;
    }

    uint32_t seenIntermediate = 0;
    int32_t matchedItemId = 0;
    for (uint32_t slot = 0; slot < 4; ++slot) {
        int32_t itemId = quest->reqItemIds[slot];
        if (itemId <= 0 || (itemId == quest->srcItemId && quest->reqItemCounts[slot] <= 1)) {
            continue;
        }
        if (seenIntermediate == extraIdx) {
            matchedItemId = itemId;
            break;
        }
        ++seenIntermediate;
    }
    if (matchedItemId == 0) {
        return false;
    }

    uint8_t cbCopy[40]{};
    QuestObjCopyCallback(cbCopy, query->itemCacheCb);
    const char* itemName = " ";
    QuestObjLookupItemName(&g_itemCacheTable, matchedItemId, cbCopy, query->itemCacheUserData, 0);
    int32_t owned = QuestObjCountPlayerItems(
        static_cast<uint8_t*>(player) + 167904, static_cast<uint32_t>(matchedItemId), 8);
    const char* fmt = QuestObjGetGlobalString("QUEST_INTERMEDIATE_ITEMS_NEEDED", -1, nullptr);
    int32_t displayCount = (query->forceCompleted != 0) ? 1 : owned;
    QuestObjFormatSprintf(formatted, sizeof(formatted), fmt, itemName, displayCount);
    int32_t done = (query->forceCompleted != 0 || owned >= 1) ? 1 : 0;
    quest_obj_detail::EmitFormatted(query, formatted, "item", done, 1, true);
    QuestObjDestroyCallback(cbCopy);
    return true;
}

} // namespace wow
