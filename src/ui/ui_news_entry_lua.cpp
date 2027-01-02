#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern void sub_1405907D0(void*); // 0x1405907D0
extern void sub_1405907F0(void*, double); // 0x1405907F0
extern void sub_140590810(void*, const char*); // 0x140590810
extern double sub_1405915C0(void*, int32_t); // 0x1405915C0
extern void* sub_1406F4EC0(void*, const uint32_t*, const uint32_t*, const void*, void*, void*); // 0x1406F4EC0
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void sub_141637870(const char*, char*, uint32_t, const void*, void*, uint32_t, const void*, uint32_t, void*, uint32_t, uint8_t); // 0x141637870
extern int32_t sub_1417BC270(void*, void*); // 0x1417BC270
extern uint32_t sub_141869600(void*, void*, uint32_t); // 0x141869600
extern uint32_t* sub_14186A290(uint32_t*, uint32_t); // 0x14186A290
extern uint8_t g_data_1417C51D0[]; // 0x1417C51D0
extern uint8_t g_data_142B8EC10[]; // 0x142B8EC10
extern uint8_t g_data_1431B7C00[]; // 0x1431B7C00
extern uint8_t g_data_1431B7C08[]; // 0x1431B7C08
extern uint8_t g_data_1431B7DC0[]; // 0x1431B7DC0
}


namespace {

struct GuildNewsListItem {
    uint32_t id;
    uint32_t pad04;
    uint8_t flags;
    uint8_t pad09[0x03];
};
static_assert(sizeof(GuildNewsListItem) == 0x0C, "GuildNewsListItem size");

struct GuildNewsBufItem {
    uint32_t a;
    uint8_t b;
    uint8_t pad05[0x03];
    uint64_t c;
};
static_assert(sizeof(GuildNewsBufItem) == 0x10, "GuildNewsBufItem size");

struct GuildNewsEntry {
    uint8_t pad00[0x27C];
    char bodyText[0xBB8];
    char titleText[0xBB8];
};
static_assert(offsetof(GuildNewsEntry, bodyText) == 0x27C, "GuildNewsEntry::bodyText");
static_assert(offsetof(GuildNewsEntry, titleText) == 0xE34, "GuildNewsEntry::titleText");

struct WowGuid128 {
    uint64_t lo;
    uint64_t hi;
};

inline uint32_t ResolveNewsId(void* L) {
    using LuaIsNumFn = int32_t(__cdecl*)(void*, int32_t);
    using LuaToNumFn = double(__cdecl*)(void*, int32_t);

    const auto luaIsNum = reinterpret_cast<LuaIsNumFn>(&sub_140590100);
    const auto luaToNum = reinterpret_cast<LuaToNumFn>(&sub_1405915C0);
    const int32_t count = *reinterpret_cast<const int32_t*>(g_data_1431B7C00);
    const auto* items = reinterpret_cast<const GuildNewsListItem*>(g_data_1431B7DC0);
    const uint32_t defaultId = *reinterpret_cast<const uint32_t*>(g_data_1431B7C08);

    if (luaIsNum(L, 1) != 0) {
        const int32_t idx = static_cast<int32_t>(luaToNum(L, 1)) - 1;
        if (idx >= 0 && idx < count && (items[idx].flags & 1U) == 0U) {
            return items[idx].id;
        }
        return 0U;
    }
    return defaultId;
}

inline GuildNewsEntry* LookupNewsEntry(uint32_t id) {
    using MakeKeyFn = uint32_t*(__cdecl*)(uint32_t*, uint32_t);
    using HashFindFn = GuildNewsEntry*(__cdecl*)(void*, const uint32_t*, const uint32_t*, const void*, void*, void*);

    const auto makeKey = reinterpret_cast<MakeKeyFn>(&sub_14186A290);
    const auto hashFind = reinterpret_cast<HashFindFn>(&sub_1406F4EC0);
    auto* const table = reinterpret_cast<void*>(g_data_142B8EC10);
    const auto* cmpFn = reinterpret_cast<const void*>(g_data_1417C51D0);

    uint32_t tmpKey = 0;
    const uint32_t* hashPtr = makeKey(&tmpKey, id);
    return hashFind(table, &id, hashPtr, cmpFn, nullptr, nullptr);
}

}  // namespace

// 0x1417B2C80 (459B) - Script_GetNewsEntryText
extern "C" int32_t __cdecl Script_GetNewsEntryText(void* L) {
    using GatherArgsFn = uint32_t(__cdecl*)(GuildNewsEntry*, GuildNewsBufItem*, uint32_t);
    using GetPlayerGuidFn = const WowGuid128*(__cdecl*)();
    using FormatStrFn = void(__cdecl*)(const char*, char*, uint32_t, const WowGuid128*, void*, uint32_t, const GuildNewsBufItem*, uint32_t, void*, uint32_t, uint8_t);
    using LuaPushStrFn = void(__cdecl*)(void*, const char*);
    using LuaPushNilFn = void(__cdecl*)(void*);

    const auto gatherArgs = reinterpret_cast<GatherArgsFn>(&sub_141869600);
    const auto getPlayerGuid = reinterpret_cast<GetPlayerGuidFn>(&w98b_pguid_141268770);
    const auto formatStr = reinterpret_cast<FormatStrFn>(&sub_141637870);
    const auto luaPushStr = reinterpret_cast<LuaPushStrFn>(&sub_140590810);
    const auto luaPushNil = reinterpret_cast<LuaPushNilFn>(&sub_1405907D0);

    const uint32_t id = ResolveNewsId(L);
    GuildNewsEntry* entry = LookupNewsEntry(id);
    if (entry == nullptr) {
        luaPushNil(L);
        luaPushNil(L);
        return 2;
    }

    GuildNewsBufItem args[0x20];
    for (uint32_t i = 0; i < 0x20U; ++i) {
        args[i].a = 0U;
        args[i].b = 0U;
        args[i].c = 0ULL;
    }
    const uint32_t argCount = gatherArgs(entry, args, 0x20U);

    char outTitle[0xBB8];
    char outBody[0xBB8];
    formatStr(entry->titleText, outTitle, 0xBB8U, getPlayerGuid(), nullptr, 0U, args, argCount, nullptr, 0U, 0U);
    formatStr(entry->bodyText, outBody, 0xBB8U, getPlayerGuid(), nullptr, 0U, args, argCount, nullptr, 0U, 0U);

    luaPushStr(L, outTitle);
    luaPushStr(L, outBody);
    return 2;
}

// 0x1417B2E51 (235B) - Script_GetNewsEntryCount
extern "C" int32_t __cdecl Script_GetNewsEntryCount(void* L) {
    using GetPlayerFn = void*(__cdecl*)();
    using GetCountFn = int32_t(__cdecl*)(void*, GuildNewsEntry*);
    using LuaPushNumFn = void(__cdecl*)(void*, double);

    const auto getPlayer = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0);
    const auto getCount = reinterpret_cast<GetCountFn>(&sub_1417BC270);
    const auto luaPushNum = reinterpret_cast<LuaPushNumFn>(&sub_1405907F0);

    int32_t result = 0;
    if (getPlayer() != nullptr) {
        const uint32_t id = ResolveNewsId(L);
        void* player = getPlayer();
        if (player != nullptr) {
            GuildNewsEntry* entry = LookupNewsEntry(id);
            if (entry != nullptr) {
                result = getCount(player, entry);
            }
        }
    }
    luaPushNum(L, static_cast<double>(result));
    return 1;
}
