// 0x1417c4f00 (589B) - ui_save_tracked_quest_cvars  [real=0x1417c4f00]
// Matches 0x1417c4f00: serializes trackedQuests, hardTrackedQuests, trackedWorldQuests, and hardTrackedWorldQuests arrays into their CVars.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiQuestTrackEntry {
    uint32_t questId;
    uint32_t pad04;
};
static_assert(sizeof(UiQuestTrackEntry) == 0x08, "UiQuestTrackEntry size");

struct UiCvarWriter {
    void* cvar;
    uint32_t* bufData;
    uint64_t bufCount;
    int64_t bufCapAndFlag;
    uint8_t hasCvar;
    uint8_t pad21;
    uint8_t mode;
    uint8_t pad23[5];
};
static_assert(offsetof(UiCvarWriter, bufData) == 0x08, "bufData offset");
static_assert(offsetof(UiCvarWriter, bufCapAndFlag) == 0x18, "bufCapAndFlag offset");
static_assert(offsetof(UiCvarWriter, hasCvar) == 0x20, "hasCvar offset");
static_assert(offsetof(UiCvarWriter, mode) == 0x22, "mode offset");

} // namespace

extern "C" void* sub_1406CCF60(const char* cvarName);
extern "C" void sub_1406CA670(UiCvarWriter* writer, uint32_t questId);
extern "C" void sub_1406CE010(UiCvarWriter* writer);
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

extern "C" uint32_t g_ui_tracked_quests_count;
extern "C" UiQuestTrackEntry g_ui_tracked_quests[];
extern "C" uint32_t g_ui_hard_tracked_quests_count;
extern "C" UiQuestTrackEntry g_ui_hard_tracked_quests[];
extern "C" uint32_t g_ui_tracked_world_quests_count;
extern "C" UiQuestTrackEntry g_ui_tracked_world_quests[];
extern "C" uint32_t g_ui_hard_tracked_world_quests_count;
extern "C" UiQuestTrackEntry g_ui_hard_tracked_world_quests[];

static void ui_write_quest_cvar_list(const char* name, const UiQuestTrackEntry* entries, uint32_t count) {
    UiCvarWriter writer{};
    writer.hasCvar = 0u;
    writer.mode = 2u;
    writer.cvar = sub_1406CCF60(name);
    if (writer.cvar != nullptr) {
        writer.hasCvar = 1u;
    }

    for (uint32_t i = 0; i < count; ++i) {
        sub_1406CA670(&writer, entries[i].questId);
    }

    sub_1406CE010(&writer);
    if (writer.bufCapAndFlag >= 0) {
        sub_14020B190(writer.bufData, reinterpret_cast<const char*>(".I"), -6, 0);
    }
}

extern "C" void ui_save_tracked_quest_cvars() {
    ui_write_quest_cvar_list("trackedQuests", g_ui_tracked_quests, g_ui_tracked_quests_count);
    ui_write_quest_cvar_list("hardTrackedQuests", g_ui_hard_tracked_quests, g_ui_hard_tracked_quests_count);
    ui_write_quest_cvar_list("trackedWorldQuests", g_ui_tracked_world_quests, g_ui_tracked_world_quests_count);
    ui_write_quest_cvar_list("hardTrackedWorldQuests", g_ui_hard_tracked_world_quests, g_ui_hard_tracked_world_quests_count);
}
