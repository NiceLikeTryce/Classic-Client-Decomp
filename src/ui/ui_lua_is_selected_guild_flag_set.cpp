// 0x1418486b0 (226B) - ui_lua_is_selected_guild_flag_set  [real=0x1418486b0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern uint32_t g_selectedGuildEntryIdx;
extern uint32_t g_guildEntryIdCount;
extern int32_t* g_guildEntryIds;
extern void* g_guildEntryCacheTable;
extern void (*g_requestGuildEntryData)(const int32_t* entryId, void* context);
extern uint8_t g_guildEntryRequestCtx;

void sub_1406F1070(void* table, void** outNode, const int32_t* key);
void* sub_1406DB510(void* table, const int32_t* key);
void sub_14058F940(void* luaState, int32_t value);
}

namespace {

struct GuildEntryCacheRecord {
    uint8_t head[0xfad];
    uint8_t featureByte;
    uint8_t padFAE[2];
    int32_t entryId;
    uint8_t mid[0x34];
    uint32_t stateFlags;
};

static_assert(offsetof(GuildEntryCacheRecord, featureByte) == 0xfad, "featureByte offset");
static_assert(offsetof(GuildEntryCacheRecord, entryId) == 0xfb0, "entryId offset");
static_assert(offsetof(GuildEntryCacheRecord, stateFlags) == 0xfe8, "stateFlags offset");

} // namespace

int32_t ui_lua_is_selected_guild_flag_set(void* luaState) {
    int32_t result = 0;
    if (g_selectedGuildEntryIdx < g_guildEntryIdCount) {
        const int32_t* idPtr = &g_guildEntryIds[g_selectedGuildEntryIdx];
        if (*idPtr >= 1) {
            void* nodeRaw = nullptr;
            sub_1406F1070(&g_guildEntryCacheTable, &nodeRaw, idPtr);
            GuildEntryCacheRecord* rec = nullptr;
            if (nodeRaw) {
                rec = reinterpret_cast<GuildEntryCacheRecord*>(static_cast<uint8_t*>(nodeRaw) + 0x10);
            } else {
                rec = static_cast<GuildEntryCacheRecord*>(sub_1406DB510(&g_guildEntryCacheTable, idPtr));
                rec->entryId = *idPtr;
            }

            if ((rec->stateFlags & 1u) != 0) {
                result = (rec->featureByte >> 1) & 1u;
            } else if ((rec->stateFlags & 2u) == 0) {
                g_requestGuildEntryData(idPtr, &g_guildEntryRequestCtx);
                rec->stateFlags |= 2u;
            }
        }
    }

    sub_14058F940(luaState, result);
    return 1;
}
