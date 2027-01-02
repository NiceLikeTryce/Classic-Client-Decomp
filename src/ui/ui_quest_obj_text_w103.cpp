#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using GetUnitFn = uint8_t* (*)(uint32_t unitToken);
using MakeGuidFn = void* (*)(void* buf);
using Db2LookupQuestFn = uint8_t* (*)(void* table, uint32_t* outQuestId, void* guid, uint64_t param0, uint64_t param1);
using Db2LookupObjFn = uint8_t* (*)(void* table, const uint32_t* id, uint64_t* cache, uint64_t param0, uint64_t param1);
using MatchObjFn = uint8_t (*)(uint8_t* player, uint8_t* quest, uint8_t* obj);
using GetProgressFn = float (*)(uint8_t* player, uint32_t questId);
using GetCountFn = int32_t (*)(uint8_t* player, uint32_t questId, uint8_t* obj);
using GetLocStrFn = const char* (*)(const char* key, int32_t flags, uint32_t a, uint32_t b);
using GetPluralIdxFn = int32_t (*)(uint32_t count);
using FormatOutFn = void (*)(char* dst, const char* fmt, ...);
using GetCreatureNameFn = const char* (*)(uint8_t* rec, int32_t pluralIdx);

const auto fn_getUnit = reinterpret_cast<GetUnitFn>(0x1412696F0ULL);
const auto fn_makeGuid = reinterpret_cast<MakeGuidFn>(0x14186A290ULL);
const auto fn_db2LookupQuest = reinterpret_cast<Db2LookupQuestFn>(0x1406F4EC0ULL);
const auto fn_db2LookupItem = reinterpret_cast<Db2LookupObjFn>(0x1406F2E50ULL);
const auto fn_db2LookupNpc = reinterpret_cast<Db2LookupObjFn>(0x1406F1440ULL);
const auto fn_matchObj = reinterpret_cast<MatchObjFn>(0x1417C2A50ULL);
const auto fn_getProgress = reinterpret_cast<GetProgressFn>(0x1417BF7B0ULL);
const auto fn_getCount = reinterpret_cast<GetCountFn>(0x1417BA3D0ULL);
const auto fn_getLocStr = reinterpret_cast<GetLocStrFn>(0x140963600ULL);
const auto fn_getPluralIdx = reinterpret_cast<GetPluralIdxFn>(0x1409635F0ULL);
const auto fn_formatOut = reinterpret_cast<FormatOutFn>(0x1417B4790ULL);
const auto fn_getCreatureName = reinterpret_cast<GetCreatureNameFn>(0x141245D60ULL);

static void* const g_questTable = reinterpret_cast<void*>(0x142B8EC10ULL);
static void* const g_itemTable = reinterpret_cast<void*>(0x142B8EB70ULL);
static void* const g_npcTable = reinterpret_cast<void*>(0x142B8EB20ULL);
static const char* const g_emptyStr = reinterpret_cast<const char*>(0x1425E261CULL);

inline void CopyShort(char* dst, const char* src, size_t maxLen) {
    size_t i = 0;
    for (; i < maxLen; ++i) {
        char ch = src[i];
        dst[i] = ch;
        if (!ch) {
            return;
        }
    }
    dst[maxLen] = '\0';
}

} // namespace

struct QuestObjTextOutBuf {
    uint8_t pad0[0x10];
    uint64_t param10;       // +0x10
    uint64_t param18;       // +0x18
    uint64_t param20;       // +0x20
    uint8_t pad28[0x28];
    uint64_t param50;       // +0x50
    uint8_t pad58[0x09];
    char text[0x1000];      // +0x61..+0x1060
    char typeName[0x40];    // +0x1061..+0x10A0
    uint8_t pad10A1[3];
    int32_t curCount;       // +0x10A4
    union {
        uint64_t reqU64;
        struct {
            uint32_t reqCount;   // +0x10A8
            uint32_t isComplete; // +0x10AC
        };
    };
    union {
        uint64_t flag10B0_u64;
        struct {
            uint32_t flag10B0;   // +0x10B0
            uint32_t flag10B4;   // +0x10B4
        };
    };
};
static_assert(offsetof(QuestObjTextOutBuf, text) == 0x61, "text offset");
static_assert(offsetof(QuestObjTextOutBuf, typeName) == 0x1061, "typeName offset");
static_assert(offsetof(QuestObjTextOutBuf, curCount) == 0x10A4, "curCount offset");
static_assert(offsetof(QuestObjTextOutBuf, reqCount) == 0x10A8, "reqCount offset");
static_assert(offsetof(QuestObjTextOutBuf, flag10B0) == 0x10B0, "flag10B0 offset");
static_assert(offsetof(QuestObjTextOutBuf, flag10B4) == 0x10B4, "flag10B4 offset");

struct QuestObjEntryRaw {
    uint8_t pad0[4];
    uint8_t kind;           // +0x04
    uint8_t pad5[3];
    uint32_t targetId;      // +0x08
    uint32_t reqCount;      // +0x0C
    uint32_t flags;         // +0x10
    uint8_t pad14[8];
    char customText[0x11C]; // +0x1C..+0x137
};
static_assert(sizeof(QuestObjEntryRaw) == 0x138, "QuestObjEntryRaw size");

int32_t FormatQuestObjectiveProgress(uint8_t* player, uint32_t questType, uint32_t targetId, uint8_t* outBuf);

// 0x1417BBE40 (79B) - FormatQuestObjectiveProgressByUnit
int32_t FormatQuestObjectiveProgressByUnit(uint32_t unitToken, uint32_t targetId, uint8_t* outBuf) {
    uint8_t* player = fn_getUnit(unitToken);
    if (!player) {
        return 0;
    }
    return FormatQuestObjectiveProgress(player, unitToken, targetId, outBuf);
}

// 0x1417BBE90 (991B) - FormatQuestObjectiveProgress
int32_t FormatQuestObjectiveProgress(uint8_t* player, uint32_t /*questType*/, uint32_t targetId, uint8_t* outBuf) {
    if (!outBuf || !player) {
        return 0;
    }
    auto* out = reinterpret_cast<QuestObjTextOutBuf*>(outBuf);
    out->typeName[0] = '\0';
    out->reqU64 = 0;
    out->curCount = 0;
    out->flag10B0_u64 = 0;
    out->text[0] = '\0';

    uint8_t guidBuf[16]{};
    void* guid = fn_makeGuid(guidBuf);
    uint32_t questId = 0;
    uint8_t* quest = fn_db2LookupQuest(g_questTable, &questId, guid, out->param50, out->param10);
    if (!quest || !questId) {
        return 0;
    }
    uint8_t* logBase = reinterpret_cast<uint8_t*>(reinterpret_cast<UiQuestObjText_PlayerLayout*>(player)->off_0xE9A0_void) + 0x54;
    bool foundSlot = false;
    for (uint32_t i = 0; i < 25; ++i) {
        if (*reinterpret_cast<const uint32_t*>(logBase + i * 0x40) == questId) {
            foundSlot = true;
            break;
        }
    }
    if (!foundSlot) {
        return 0;
    }
    uint64_t objCount = reinterpret_cast<const UiQuestObjText_QuestLayout*>(quest)->off_0x2E28_uint64_t;
    if (!objCount) {
        return 0;
    }
    auto* obj = reinterpret_cast<QuestObjEntryRaw*>(reinterpret_cast<UiQuestObjText_QuestLayout*>(quest)->off_0x2E20_void);
    auto* end = obj + objCount;
    for (; obj != end; ++obj) {
        if (!obj) {
            continue;
        }
        if ((obj->flags & 0x48u) == 0x08u) {
            continue;
        }
        if (obj->kind == 1) {
            if (targetId != obj->targetId) {
                continue;
            }
        } else if (obj->kind != 0 && obj->kind != 2) {
            continue;
        }
        if (fn_matchObj(player, quest, reinterpret_cast<uint8_t*>(obj))) {
            break;
        }
    }
    if (obj == end) {
        return 0;
    }
    if (obj->flags & 0x40u) {
        out->flag10B0 = 1;
        out->flag10B4 = 1;
        float pct = fn_getProgress(player, questId);
        const char* fmt = fn_getLocStr("QUEST_OBJECTIVE_PROGRESS_BAR", -1, 0, 0);
        fn_formatOut(out->text, fmt, static_cast<int32_t>(pct));
        return 1;
    }
    int32_t cur = fn_getCount(player, questId, reinterpret_cast<uint8_t*>(obj));
    uint32_t req = obj->reqCount;
    const char* customText = obj->customText;
    if (obj->kind == 2) {
        if (customText[0] != '\0') {
            const char* fmt = fn_getLocStr("QUEST_OBJECTS_FOUND", -1, 0, 0);
            fn_formatOut(out->text, fmt, customText, cur, req);
        } else {
            uint64_t cache = 0;
            uint8_t* item = fn_db2LookupItem(g_itemTable, &obj->targetId, &cache, out->param50, out->param18);
            int32_t plural = fn_getPluralIdx(req);
            const char* fmt = fn_getLocStr("QUEST_OBJECTS_FOUND", -1, 0, 0);
            const char* name = g_emptyStr;
            if (item) {
                const char* alt = *reinterpret_cast<const char* const*>(item + static_cast<intptr_t>(plural) * 8 + 0xE0);
                name = (alt && alt[0]) ? alt : reinterpret_cast<char*>(reinterpret_cast<const UiQuestObjText_ItemLayout*>(item)->off_0xE0_void);
            }
            fn_formatOut(out->text, fmt, name, cur, req);
        }
        out->curCount = cur;
        out->isComplete = (cur >= static_cast<int32_t>(req)) ? 1u : 0u;
    } else {
        if (customText[0] != '\0') {
            const char* fmt = fn_getLocStr("QUEST_OBJECTS_FOUND", -1, 0, 0);
            fn_formatOut(out->text, fmt, customText, cur, req);
        } else {
            uint64_t cache = 0;
            uint8_t* npc = fn_db2LookupNpc(g_npcTable, &obj->targetId, &cache, out->param50, out->param20);
            int32_t plural = fn_getPluralIdx(req);
            const char* fmt = fn_getLocStr("QUEST_MONSTERS_KILLED", -1, 0, 0);
            const char* name = npc ? fn_getCreatureName(npc, plural) : g_emptyStr;
            fn_formatOut(out->text, fmt, name, cur, req);
        }
        out->curCount = cur;
        out->isComplete = (cur >= static_cast<int32_t>(req)) ? 1u : 0u;
    }
    out->reqCount = req;
    const char* label = (obj->kind == 2) ? "object" : "monster";
    CopyShort(out->typeName, label, 0x3F);
    out->flag10B4 = 1;
    out->flag10B0 = 1;
    return 1;
}

} // namespace wow
