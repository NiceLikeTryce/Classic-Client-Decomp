// 0x1415F9070 (817B) - ChatType_InitDefaultColors
// 0x1415F93B0 (290B) - Script_SetChatColorNameByClass
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct ChatColorEntry {
    char name[0x40];
    uint8_t r;
    uint8_t g;
    uint8_t b;
    uint8_t pad43[5];
    uint8_t colorNameByClass;
    uint8_t pad49[3];
};

static_assert(sizeof(ChatColorEntry) == 0x4C, "ChatColorEntry size");

using FnLuaIsString = int (*)(void* L, int idx);
using FnLuaError = void (*)(void* L, const char* msg);
using FnLuaToLString = const char* (*)(void* L, int idx, size_t* outLen);
using FnLuaToBoolean = int (*)(void* L, int idx);
using FnNotifyChatColor = void (*)(const char* chatType, uint8_t enabled);

inline void CopyName63(char* dst, const char* src) {
    size_t i = 0;
    for (; i < 0x3F && src[i] != '\0'; ++i) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
}

} // namespace

int ChatType_InitDefaultColors() {
    auto* src = reinterpret_cast<const ChatColorEntry*>(0x1427F5BC0);
    auto* dst = reinterpret_cast<ChatColorEntry*>(0x143171EA0);

    for (uint32_t i = 0; i < 66; ++i) {
        CopyName63(dst[i].name, src[i].name);
        dst[i].r = src[i].r;
        dst[i].g = src[i].g;
        dst[i].b = src[i].b;
    }

    uint32_t extraCount = *reinterpret_cast<const uint32_t*>(0x1431A4740);
    auto* extra = *reinterpret_cast<ChatColorEntry**>(0x1431A4748);
    const auto* defColor = reinterpret_cast<const uint8_t*>(0x143172FEC);
    for (uint32_t i = 0; i < extraCount; ++i) {
        extra[i].r = defColor[0];
        extra[i].g = defColor[1];
        extra[i].b = defColor[2];
    }
    return 0;
}

int Script_SetChatColorNameByClass(void* L) {
    if (reinterpret_cast<FnLuaIsString>(0x140590130)(L, 1) == 0) {
        reinterpret_cast<FnLuaError>(0x140592120)(
            L, "Usage: SetChatColorNameByClass(chatType, colorNameByClass)");
        return 0;
    }

    const char* chatType = reinterpret_cast<FnLuaToLString>(0x140591520)(L, 1, nullptr);
    uint8_t enabled = reinterpret_cast<FnLuaToBoolean>(0x140591440)(L, 2) != 0 ? 1 : 0;

    bool found = false;
    auto* entries = reinterpret_cast<ChatColorEntry*>(0x143172AA0);
    for (uint32_t i = 0; i < 0x42; ++i) {
        if (_stricmp(chatType, entries[i].name) == 0) {
            entries[i].colorNameByClass = enabled;
            found = true;
            break;
        }
    }

    uint32_t extraCount = *reinterpret_cast<const uint32_t*>(0x1431A4740);
    auto* extra = *reinterpret_cast<ChatColorEntry**>(0x1431A4748);
    for (uint32_t i = 0; i < extraCount; ++i) {
        if (_stricmp(chatType, extra[i].name) == 0) {
            extra[i].colorNameByClass = enabled;
            break;
        }
    }

    if (found) {
        reinterpret_cast<FnNotifyChatColor>(0x141098F50)(chatType, enabled);
    }
    return 0;
}

} // namespace wow
