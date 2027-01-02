#include "wow/data.h"

#include <cstdint>

namespace {
struct ImGuiTextBuffer {
    std::int32_t size;
    std::int32_t capacity;
    char* data;
};

struct ImGuiWindowSettings {
    std::uint32_t id;
    std::int16_t posX;
    std::int16_t posY;
    std::int16_t sizeX;
    std::int16_t sizeY;
    std::int16_t viewportPosX;
    std::int16_t viewportPosY;
    std::uint32_t viewportId;
    std::uint32_t dockId;
    std::uint32_t classId;
    std::int16_t dockOrder;
    std::uint8_t collapsed;
    std::uint8_t pad1F;
    char name[1];
};

struct ImGuiChunkNode {
    std::int32_t size;
    ImGuiWindowSettings settings;
};

struct ImGuiSaveWindow {
    const char* name;
    std::uint32_t id;
    std::uint32_t flags;
    std::uint8_t pad10[0x04];
    std::uint32_t classId;
    std::uint8_t pad18[0x28];
    std::uint32_t viewportId;
    float posX;
    float posY;
    std::uint8_t pad4C[0x04];
    float sizeFullX;
    float sizeFullY;
    std::uint8_t pad58[0x08];
    float viewportPosX;
    float viewportPosY;
    std::uint8_t pad68[0x6A];
    std::uint8_t collapsed;
    std::uint8_t padD3[0x24D];
    std::int32_t settingsOffset;
    std::uint8_t pad324[0x136];
    std::int16_t dockOrder;
    std::uint8_t pad45C[0x2C];
    std::uint32_t dockId;
};

struct ImGuiSaveContext {
    std::uint8_t pad00[0x1CB8];
    std::int32_t windowsCount;
    std::uint8_t pad1CBC[0x04];
    ImGuiSaveWindow** windowsData;
    std::uint8_t pad1CC8[0x1600];
    std::int32_t settingsSize;
    std::uint8_t pad32CC[0x04];
    std::uint8_t* settingsBuf;
};

struct ImGuiSettingsHandler {
    const char* typeName;
};

inline ImGuiWindowSettings* NextSetting(ImGuiSaveContext* ctx, ImGuiWindowSettings* cur) {
    auto* node = reinterpret_cast<ImGuiChunkNode*>(reinterpret_cast<std::uint8_t*>(cur) - 4);
    std::uint8_t* next = reinterpret_cast<std::uint8_t*>(cur) + node->size;
    std::uint8_t* end = ctx->settingsBuf + 4 + ctx->settingsSize;
    return (next == end) ? nullptr : reinterpret_cast<ImGuiWindowSettings*>(next);
}

inline ImGuiWindowSettings* FindWindowSettings(ImGuiSaveContext* ctx, std::uint32_t id) {
    if (ctx->settingsBuf == nullptr) {
        return nullptr;
    }
    auto* cur = reinterpret_cast<ImGuiWindowSettings*>(ctx->settingsBuf + 4);
    while (cur != nullptr) {
        if (cur->id == id) {
            return cur;
        }
        cur = NextSetting(ctx, cur);
    }
    return nullptr;
}
} // namespace

extern "C" {
// 0x14329D1A8
extern ImGuiSaveContext* g_imguiContext_14329D1A8;
// 0x141FD73C0
ImGuiWindowSettings* sub_141FD73C0(const char* windowName);
// 0x1420030A0
void sub_1420030A0(ImGuiTextBuffer* buf, std::int32_t newSize);
// 0x142002B20
void sub_142002B20(ImGuiTextBuffer* buf, const char* fmt, ...);
} // extern "C"

// 0x142002460 (900B)
void DataUi_WindowSettingsWriteAll_142002460(
    ImGuiSaveContext* ctx,
    const ImGuiSettingsHandler* handler,
    ImGuiTextBuffer* outBuf) {
    for (int i = 0; i < ctx->windowsCount; ++i) {
        ImGuiSaveWindow* window = ctx->windowsData[i];
        if ((window->flags & 0x100u) != 0u) {
            continue;
        }
        ImGuiWindowSettings* settings = nullptr;
        if (window->settingsOffset != -1) {
            settings = reinterpret_cast<ImGuiWindowSettings*>(ctx->settingsBuf + window->settingsOffset);
        } else {
            settings = FindWindowSettings(g_imguiContext_14329D1A8, window->id);
        }
        if (settings == nullptr) {
            settings = sub_141FD73C0(window->name);
            window->settingsOffset = static_cast<std::int32_t>(
                reinterpret_cast<std::uint8_t*>(settings) - ctx->settingsBuf);
        }
        settings->posX = static_cast<std::int16_t>(window->posX - window->viewportPosX);
        settings->posY = static_cast<std::int16_t>(window->posY - window->viewportPosY);
        settings->sizeX = static_cast<std::int16_t>(window->sizeFullX);
        settings->sizeY = static_cast<std::int16_t>(window->sizeFullY);
        settings->viewportPosX = static_cast<std::int16_t>(window->viewportPosX);
        settings->viewportPosY = static_cast<std::int16_t>(window->viewportPosY);
        settings->viewportId = window->viewportId;
        settings->dockId = window->dockId;
        settings->classId = window->classId;
        settings->dockOrder = window->dockOrder;
        settings->collapsed = window->collapsed;
    }

    const std::int32_t reserve = ctx->settingsSize * 6 + ((outBuf->size != 0) ? (outBuf->size - 1) : 0);
    sub_1420030A0(outBuf, reserve);

    if (ctx->settingsBuf == nullptr) {
        return;
    }
    auto* cur = reinterpret_cast<ImGuiWindowSettings*>(ctx->settingsBuf + 4);
    while (cur != nullptr) {
        sub_142002B20(outBuf, "[%s][%s]\n", handler->typeName, cur->name);
        if (cur->viewportId != 0u && cur->viewportId != 0x11111111u) {
            sub_142002B20(outBuf, "ViewportPos=%d,%d\n", cur->viewportPosX, cur->viewportPosY);
            sub_142002B20(outBuf, "ViewportId=0x%08X\n", cur->viewportId);
        }
        if (cur->posX != 0 || cur->posY != 0 || cur->viewportId == 0x11111111u) {
            sub_142002B20(outBuf, "Pos=%d,%d\n", cur->posX, cur->posY);
        }
        if (cur->sizeX != 0 || cur->sizeY != 0) {
            sub_142002B20(outBuf, "Size=%d,%d\n", cur->sizeX, cur->sizeY);
        }
        sub_142002B20(outBuf, "Collapsed=%d\n", cur->collapsed);
        if (cur->dockId != 0u) {
            if (cur->dockOrder == -1) {
                sub_142002B20(outBuf, "DockId=0x%08X\n", cur->dockId);
            } else {
                sub_142002B20(outBuf, "DockId=0x%08X,%d\n", cur->dockId, cur->dockOrder);
            }
            if (cur->classId != 0u) {
                sub_142002B20(outBuf, "ClassId=0x%08X\n", cur->classId);
            }
        }
        const std::int32_t baseLen = (outBuf->size != 0) ? outBuf->size : 1;
        const std::int32_t newLen = baseLen + 1;
        if (newLen >= outBuf->capacity) {
            const std::int32_t doubled = outBuf->capacity * 2;
            sub_1420030A0(outBuf, (newLen > doubled) ? newLen : doubled);
        }
        if (newLen > outBuf->capacity) {
            const std::int32_t grown = (outBuf->capacity != 0) ? (outBuf->capacity + outBuf->capacity / 2) : 8;
            sub_1420030A0(outBuf, (grown > newLen) ? grown : newLen);
        }
        outBuf->size = newLen;
        outBuf->data[baseLen - 1] = '\n';
        outBuf->data[baseLen] = '\0';
        cur = NextSetting(ctx, cur);
    }
}
