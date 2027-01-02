#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct GuildRankRecord {
    uint8_t bytes[0x4C];
};
static_assert(sizeof(GuildRankRecord) == 0x4C, "GuildRankRecord size");

using FindGuildFn = void (*)(void* cache, uint8_t** outEntry, const void* guid);
using AllocGuildFn = uint8_t* (*)(void* cache, const void* guid);
using GetGuildTimeFn = void (*)(void* outBuf, uint64_t* zeroBuf);
using SMemAllocFn = void* (*)(size_t size, int32_t flags, const char* file, int32_t line, uint32_t zero);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using AssignGuildInfoFn = void (*)(void* dst, const void* src);
using ListClearFn = void (*)(void* list);
using UnregisterCbFn = void (*)(void* cache, const void* guid);
using GetLocalPlayerFn = uint8_t* (*)();
using GetLocStrFn = const char* (*)(const char* key, int32_t flags, uint32_t a, uint32_t b);
using AddChatMsgFn = void (*)(const char* msg, uint32_t a, uint32_t b);
using RefreshGuildUiFn = void (*)();
using FireGuildEventFn = void (*)(const void* guid);
using NotifyGuildGuidFn = void (*)(void* cb, const void* guid);

const auto fn_findGuild = reinterpret_cast<FindGuildFn>(0x1406EF440ULL);
const auto fn_allocGuild = reinterpret_cast<AllocGuildFn>(0x1406FF850ULL);
const auto fn_getTime = reinterpret_cast<GetGuildTimeFn>(0x1402AAEC0ULL);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_assignInfo = reinterpret_cast<AssignGuildInfoFn>(0x140C3AA60ULL);
const auto fn_listClear = reinterpret_cast<ListClearFn>(0x1406E9090ULL);
const auto fn_unregisterCb = reinterpret_cast<UnregisterCbFn>(0x1406FFE10ULL);
const auto fn_getLocalPlayer = reinterpret_cast<GetLocalPlayerFn>(0x1412696F0ULL);
const auto fn_getLocStr = reinterpret_cast<GetLocStrFn>(0x140963600ULL);
const auto fn_addChatMsg = reinterpret_cast<AddChatMsgFn>(0x1416074E0ULL);
const auto fn_refreshUi = reinterpret_cast<RefreshGuildUiFn>(0x141916EE0ULL);
const auto fn_fireEvent = reinterpret_cast<FireGuildEventFn>(0x14109AF10ULL);
const auto fn_notifyGuid = reinterpret_cast<NotifyGuildGuidFn>(0x1414813B0ULL);

static void* const g_guildCache = reinterpret_cast<void*>(0x142B8EE90ULL);
static void* const g_guildCacheMgr = reinterpret_cast<void*>(0x142B8EE88ULL);
static const char* const g_rankTag = reinterpret_cast<const char*>(0x142BEE7B8ULL);
static uint32_t* const g_guildDirtyFlag = reinterpret_cast<uint32_t*>(0x1431F2604ULL);
static void* const g_guildRenameCb = reinterpret_cast<void*>(0x141919A90ULL);

} // namespace

// 0x1419115D0 (1003B) - Guild_HandleRename
void Guild_HandleRename(const uint8_t* msg) {
    const uint8_t* guid = msg + 0x20;
    uint8_t* node = nullptr;
    fn_findGuild(g_guildCache, &node, guid);
    if (!node || (node[0x100] & 1u) == 0) {
        return;
    }
    uint8_t* info = node + 0x18;
    if (!info || (info[0xE8] & 1u) == 0) {
        return;
    }

    uint8_t copy[0xA8]{};
    std::memcpy(copy, info, 0x10);
    uint64_t hi = reinterpret_cast<const UiGuildRename_CopyLayout*>(copy)->off_0x8_uint64_t >> 58;
    if (hi != 0x1C && hi != 0) {
        uint64_t zero[2]{};
        fn_getTime(copy, zero);
    }

    reinterpret_cast<UiGuildRename_CopyLayout*>(copy)->off_0x10_uint32_t = reinterpret_cast<const UiGuildRename_InfoLayout*>(info)->off_0x10_uint32_t;
    std::memcpy(copy + 0x14, info + 0x14, 0x61);

    uint64_t rankCount = reinterpret_cast<const UiGuildRename_InfoLayout*>(info)->off_0x80_uint64_t;
    const GuildRankRecord* srcRanks = *reinterpret_cast<const GuildRankRecord* const*>(info + 0x78);
    auto* dstRanks = static_cast<GuildRankRecord*>(
        fn_sMemAlloc(static_cast<size_t>(rankCount) * sizeof(GuildRankRecord), 0x0B, g_rankTag, -6, 0));
    if (rankCount != 0) {
        std::memcpy(dstRanks, srcRanks, static_cast<size_t>(rankCount) * sizeof(GuildRankRecord));
    }
    *reinterpret_cast<GuildRankRecord**>(copy + 0x78) = dstRanks;
    reinterpret_cast<UiGuildRename_CopyLayout*>(copy)->off_0x80_uint64_t = rankCount;
    reinterpret_cast<UiGuildRename_CopyLayout*>(copy)->off_0x88_uint64_t = rankCount & 0x7FFFFFFFFFFFFFFFULL;
    std::memcpy(copy + 0x90, info + 0x90, 0x14);

    const char* newName = reinterpret_cast<const char*>(msg + 0x30);
    char* nameDst = reinterpret_cast<char*>(copy + 0x14);
    size_t i = 0;
    for (; i < 0x60; ++i) {
        char ch = newName[i];
        nameDst[i] = ch;
        if (!ch) {
            break;
        }
    }
    if (i == 0x60) {
        nameDst[i] = '\0';
    }

    uint8_t* found = nullptr;
    fn_findGuild(g_guildCache, &found, guid);
    uint8_t* target = nullptr;
    if (!found) {
        target = fn_allocGuild(g_guildCache, guid);
        std::memcpy(target + 0xA8, guid, 16);
    } else {
        target = found + 0x18;
        void** vtbl = *reinterpret_cast<void***>(g_guildCacheMgr);
        reinterpret_cast<void (*)(void*, void*)>(vtbl[0x30 / 8])(g_guildCacheMgr, target);
    }

    reinterpret_cast<UiGuildRename_TargetLayout*>(target)->off_0xE8_uint32_t |= 4u;
    fn_assignInfo(target, copy);
    reinterpret_cast<UiGuildRename_TargetLayout*>(target)->off_0xE8_uint32_t |= 1u;

    uint8_t* list = target + 0xB8;
    for (uint8_t* it = reinterpret_cast<uint8_t*>(reinterpret_cast<UiGuildRename_ListLayout*>(list)->off_0x8_void); it != list; it = reinterpret_cast<uint8_t*>(reinterpret_cast<UiGuildRename_ItLayout*>(it)->off_0x8_void)) {
        auto cb = *reinterpret_cast<void (**)(const void*, void*, void*, uint32_t)>(it + 0x40);
        cb(guid, it + 0x20, reinterpret_cast<UiGuildRename_ItLayout*>(it)->off_0x48_void, 0);
    }
    fn_listClear(list);
    fn_listClear(list);
    reinterpret_cast<UiGuildRename_TargetLayout*>(target)->off_0xE8_uint32_t &= ~4u;
    if (target[0xE8] & 8u) {
        fn_unregisterCb(g_guildCacheMgr, guid);
    }

    if (reinterpret_cast<const UiGuildRename_CopyLayout*>(copy)->off_0x88_int64_t >= 0) {
        fn_sMemFree(dstRanks, g_rankTag, -6, 0);
    }

    uint8_t* player = fn_getLocalPlayer();
    if (player) {
        uint8_t* pd = reinterpret_cast<uint8_t*>(reinterpret_cast<UiGuildRename_PlayerLayout*>(player)->off_0x188_void);
        if (std::memcmp(guid, pd + 0x33C, 16) == 0) {
            fn_addChatMsg(fn_getLocStr("GUILD_RENAMED", -1, 0, 0), 0, 0);
            *g_guildDirtyFlag = 0;
            fn_refreshUi();
            uint8_t playerGuid[16];
            std::memcpy(playerGuid, reinterpret_cast<const UiGuildRename_PlayerLayout*>(player)->off_0x10_void, 16);
            fn_fireEvent(playerGuid);
            fn_notifyGuid(g_guildRenameCb, guid);
        }
    }
}

} // namespace wow
