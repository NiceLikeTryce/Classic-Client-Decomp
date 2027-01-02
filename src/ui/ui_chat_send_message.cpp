#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern int32_t sub_14050F884(const char* a, const char* b); // 0x14050F884
extern int32_t sub_140528928(const char*, void*, uint32_t); // 0x140528928
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void sub_141607070(const char*, uint32_t); // 0x141607070
extern void sub_141608EA0(uint32_t, uint32_t, const char*, const char*, const char*); // 0x141608EA0
extern void* sub_14160D220(const char*); // 0x14160D220
extern int32_t sub_141610800(const char*, uint32_t); // 0x141610800
extern void sub_141615460(); // 0x141615460
extern uint8_t sub_141618A80(uint32_t, uint32_t, const char*, const char*, const char*); // 0x141618A80
extern uint8_t* w98a_guild_mgr_1416b4720(); // 0x1416B5320
extern uint8_t g_data_1425E2615[]; // 0x1425E2615
extern uint8_t g_data_1427F9F20[]; // 0x1427F9F20
extern uint8_t g_data_1431A4720[]; // 0x1431A4720
extern uint8_t g_data_1431A4728[]; // 0x1431A4728
}


namespace {

struct ChatSendArgs {
    const char* text;
    const char* target;
    const char* chatType;
    uint8_t hasChatType;
    uint8_t pad19[0x07];
    const char* channel;
    uint8_t hasChannel;
};
static_assert(offsetof(ChatSendArgs, text) == 0x00, "ChatSendArgs::text");
static_assert(offsetof(ChatSendArgs, target) == 0x08, "ChatSendArgs::target");
static_assert(offsetof(ChatSendArgs, chatType) == 0x10, "ChatSendArgs::chatType");
static_assert(offsetof(ChatSendArgs, hasChatType) == 0x18, "ChatSendArgs::hasChatType");
static_assert(offsetof(ChatSendArgs, channel) == 0x20, "ChatSendArgs::channel");
static_assert(offsetof(ChatSendArgs, hasChannel) == 0x28, "ChatSendArgs::hasChannel");

struct ChatTypeMapEntry {
    uint32_t chatType;
    uint32_t pad04;
    const char* name;
};
static_assert(sizeof(ChatTypeMapEntry) == 0x10, "ChatTypeMapEntry size");

struct ChatChannelEntry {
    int32_t id;
    char name[0xAC];
    int32_t disabled;
    uint8_t padB4[0xAC];
};
static_assert(sizeof(ChatChannelEntry) == 0x160, "ChatChannelEntry size");
static_assert(offsetof(ChatChannelEntry, disabled) == 0xB0, "ChatChannelEntry::disabled");

struct ChatPlayerFlags {
    uint8_t pad00[0x190];
    uint32_t flags;
};
static_assert(offsetof(ChatPlayerFlags, flags) == 0x190, "ChatPlayerFlags::flags");

}  // namespace

// 0x1416187B0 (701B) - ChatFrame_SendChatMessage
extern "C" uint8_t __cdecl ChatFrame_SendChatMessage(const ChatSendArgs* args, uint8_t flag) {
    using HasActiveWorldFn = void*(__cdecl*)();
    using StricmpFn = int32_t(__cdecl*)(const char*, const char*);
    using GetGroupStateFn = ChatPlayerFlags*(__cdecl*)();
    using StrtoulFn = int32_t(__cdecl*)(const char*, char**, uint32_t);
    using LookupChannelFn = void*(__cdecl*)(const char*);
    using GetPlayerInfoFn = void(__cdecl*)();
    using GetLangFn = uint32_t(__cdecl*)();
    using CanSendChannelFn = int32_t(__cdecl*)(const char*, uint32_t);
    using SendChannelErrFn = void(__cdecl*)(uint32_t, uint32_t, const char*, const char*, const char*);
    using NotifyLangFn = void(__cdecl*)(const char*, uint32_t);
    using DispatchChatFn = uint8_t(__cdecl*)(uint32_t, uint32_t, const char*, const char*, const char*);

    const auto hasActiveWorld = reinterpret_cast<HasActiveWorldFn>(&w98b_active_player_141268af0);
    const auto stricmpFn = reinterpret_cast<StricmpFn>(&sub_14050F884);
    const auto getGroupState = reinterpret_cast<GetGroupStateFn>(&w98a_guild_mgr_1416b4720);
    const auto strtoulFn = reinterpret_cast<StrtoulFn>(&sub_140528928);
    const auto lookupChannel = reinterpret_cast<LookupChannelFn>(&sub_14160D220);
    const auto getPlayerInfo = reinterpret_cast<GetPlayerInfoFn>(&sub_141615460);
    const auto getLang = reinterpret_cast<GetLangFn>(&w98b_now_ms_14097aa80);
    const auto canSendChannel = reinterpret_cast<CanSendChannelFn>(&sub_141610800);
    const auto sendChannelErr = reinterpret_cast<SendChannelErrFn>(&sub_141608EA0);
    const auto notifyLang = reinterpret_cast<NotifyLangFn>(&sub_141607070);
    const auto dispatchChat = reinterpret_cast<DispatchChatFn>(&sub_141618A80);

    const char* emptyStr = reinterpret_cast<const char*>(g_data_1425E2615);
    const auto* chatMap = reinterpret_cast<const ChatTypeMapEntry*>(g_data_1427F9F20);
    const int32_t maxChannels = *reinterpret_cast<const int32_t*>(g_data_1431A4720);
    const ChatChannelEntry* channels = *reinterpret_cast<ChatChannelEntry* const*>(g_data_1431A4728);

    if (hasActiveWorld() == nullptr) {
        return 0U;
    }

    const char* text = (args->text != nullptr) ? args->text : emptyStr;
    const char* target = (args->target != nullptr) ? args->target : emptyStr;
    if (text[0] == '\0' && target[0] == '\0') {
        return 0U;
    }

    const uint32_t msgMode = static_cast<uint32_t>(flag) + 0xB7U;
    char targetBuf[0x100];
    size_t targetLen = 0;
    while (target[targetLen] != '\0') {
        ++targetLen;
    }
    if (targetLen >= sizeof(targetBuf)) {
        size_t i = 0;
        for (; i < sizeof(targetBuf) - 1; ++i) {
            const char ch = target[i];
            targetBuf[i] = ch;
            if (ch == '\0') {
                break;
            }
        }
        if (i == sizeof(targetBuf) - 1) {
            targetBuf[i] = '\0';
        }
        target = targetBuf;
    }

    uint32_t chatType = 2U;
    if (args->hasChatType != 0U && args->chatType != nullptr) {
        bool found = false;
        for (uint32_t i = 0; i < 0x10U; ++i) {
            if (stricmpFn(chatMap[i].name, args->chatType) == 0) {
                chatType = chatMap[i].chatType;
                found = true;
                break;
            }
        }
        if (!found) {
            return 0U;
        }
        if ((chatType - 1U) > 6U && chatType != 0x3EU) {
            return 0U;
        }
    }

    size_t textLen = 0;
    while (text[textLen] != '\0') {
        ++textLen;
    }
    if (textLen > 0x0FU) {
        return 0U;
    }

    ChatPlayerFlags* group = getGroupState();
    if (chatType == 3U) {
        if (group == nullptr || ((group->flags >> 1) & 1U) == 0U) {
            chatType = 2U;
            if (group == nullptr) {
                return 0U;
            }
        }
    } else if (chatType == 2U && group == nullptr) {
        return 0U;
    }

    const char* channelArg = (args->hasChannel != 0U && args->channel != nullptr) ? args->channel : emptyStr;
    if (chatType == 7U) {
        if (channelArg[0] == '\0') {
            return 0U;
        }
    } else if (chatType == 0x11U) {
        if (channelArg == nullptr || channelArg[0] == '\0') {
            return 0U;
        }
        const uint32_t base =
            (channelArg[0] == '0' && ((static_cast<uint8_t>(channelArg[1]) - 0x58U) & 0xDFU) == 0U) ? 16U : 10U;
        const int32_t chId = strtoulFn(channelArg, nullptr, base);
        if (chId < 1 || chId > maxChannels) {
            return 0U;
        }
        const ChatChannelEntry& entry = channels[chId - 1];
        if (entry.id != chId || entry.disabled != 0) {
            return 0U;
        }
        channelArg = entry.name;
        if (channelArg == nullptr || lookupChannel(channelArg) == nullptr) {
            return 0U;
        }
    }

    getPlayerInfo();
    const uint32_t lang = getLang();
    if (canSendChannel(channelArg, lang) != 0) {
        sendChannelErr(0x11U, msgMode, channelArg, text, target);
        return 0U;
    }

    notifyLang(channelArg, lang);
    return dispatchChat(chatType, msgMode, channelArg, text, target);
}
