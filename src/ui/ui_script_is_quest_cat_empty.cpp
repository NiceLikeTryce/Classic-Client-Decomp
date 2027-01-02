// 0x1417B0040 (396B) - Script_IsQuestCategoryEmpty  [real=0x1417B0C40]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int32_t sub_140590100(void* L, int32_t idx); // 0x140590100
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern int32_t sub_1405914A0(void* L, int32_t idx); // 0x1405914A0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern int32_t sub_1417C22D0(void* player, int32_t questId, uint8_t flag, uint32_t z1, uint32_t z2); // 0x1417C22D0
extern uint32_t* sub_14186A290(uint32_t*, uint32_t); // 0x14186A290
extern void* sub_1406F4EC0(void*, const uint32_t*, const uint32_t*, const void*, void*, void*); // 0x1406F4EC0
extern int32_t sub_1417C28D0(uint32_t idx); // 0x1417C28D0
extern void sub_140590540(void* L, int32_t val); // 0x140590540
extern void sub_1417C50C0(); // 0x1417C50C0

extern uint8_t g_uiQuestLogEntries_1431B7180[]; // 0x1431B7180
extern uint32_t g_uiQuestLogCount_1431B6FC0; // 0x1431B6FC0
extern uint8_t g_uiQuestLogDb_142B8EB00[]; // 0x142B8EB00
extern const char g_uiQuestLogUsage_1428088E0[]; // 0x1428088E0
}

namespace {

struct QuestLogSlot {
    int32_t questId;
    int32_t catIdx;
    uint8_t flags;
    uint8_t pad09[3];
};
static_assert(sizeof(QuestLogSlot) == 12, "QuestLogSlot size");

struct QuestCatData {
    uint8_t pad00[4];
    uint8_t flags;
};

struct QuestDbRec {
    uint8_t  pad00[0x60];
    uint8_t  flags;
    uint8_t  pad61[0x2DC7];
    uint64_t turnInCount;
};

} // namespace

// 0x1417B0040 (396B) - Script_IsQuestCategoryEmpty
extern "C" int32_t Script_IsQuestCategoryEmpty(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, g_uiQuestLogUsage_1428088E0);
        return 0;
    }

    int32_t questId = sub_1405914A0(L, 1);
    auto* slots = reinterpret_cast<QuestLogSlot*>(g_uiQuestLogEntries_1431B7180);
    uint32_t foundIdx = 0xFFFFFFFFu;
    for (uint32_t i = 0; i < 0x32u; ++i) {
        if ((slots[i].flags & 1u) == 0 && slots[i].questId == questId) {
            foundIdx = i;
            break;
        }
    }

    uint8_t* player = w98b_active_player_141268af0();
    int32_t result = 0;
    if (sub_1417C22D0(player, questId, 1, 0, 0)) {
        result = 1;
    } else if (foundIdx < g_uiQuestLogCount_1431B6FC0 && (slots[foundIdx].flags & 1u) == 0) {
        player = w98b_active_player_141268af0();
        if (player) {
            int64_t catIdx = slots[foundIdx].catIdx;
            QuestCatData* cat = nullptr;
            if (catIdx >= 0 && catIdx <= 25) {
                uint8_t* cats = *reinterpret_cast<uint8_t**>(player + 0xE9A0);
                cat = reinterpret_cast<QuestCatData*>(cats + 0x54 + (catIdx << 6));
            }
            uint64_t keyBuf[2]{ 0, 0 };
            void* key = reinterpret_cast<void* (*)(void*)>(&sub_14186A290)(keyBuf);
            auto* rec = reinterpret_cast<QuestDbRec*>(sub_1406F4EC0(
                g_uiQuestLogDb_142B8EB00, reinterpret_cast<uint32_t*>(&slots[foundIdx].questId), static_cast<const uint32_t*>(key), reinterpret_cast<void*>(&sub_1417C50C0), nullptr, nullptr));
            if (rec && cat && (rec->flags & 6u) == 0 && (cat->flags & 2u) == 0 &&
                !sub_1417C28D0(foundIdx) && rec->turnInCount == 0) {
                result = 1;
            }
        }
    }

    sub_140590540(L, result);
    return 1;
}
