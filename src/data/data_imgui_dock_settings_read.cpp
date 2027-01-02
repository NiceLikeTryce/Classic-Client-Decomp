#include "wow/data.h"
#include <cstdint>
#include <cstdio>
#include <cstring>

struct ImGuiDockNodeSettings_141FE3CA0 {
    std::uint32_t id;             // +0x00
    std::uint32_t parentNodeId;   // +0x04
    std::uint32_t parentWindowId; // +0x08
    std::uint32_t selectedTabId;  // +0x0C
    std::int8_t splitAxis;        // +0x10
    std::uint8_t depth;           // +0x11
    std::uint16_t pad12;          // +0x12
    std::uint32_t flags;          // +0x14
    std::int16_t posX;            // +0x18
    std::int16_t posY;            // +0x1A
    std::int16_t sizeX;           // +0x1C
    std::int16_t sizeY;           // +0x1E
    std::int16_t sizeRefX;        // +0x20
    std::int16_t sizeRefY;        // +0x22
};

struct ImGuiDockSettingsVec_141FE3CA0 {
    std::int32_t size;
    std::int32_t capacity;
    ImGuiDockNodeSettings_141FE3CA0* data;
};

struct ImGuiDockContext_141FE3CA0 {
    std::uint8_t pad00[0x3288];
    ImGuiDockSettingsVec_141FE3CA0 nodesSettings; // +0x3288
};

extern "C" int Http_Strnicmp(const char* a, const char* b, std::size_t n); // 0x1405290C0
extern int DataUi_Sscanf_14024AFA0(const char* buf, const char* fmt, ...);         // 0x14024AFA0
extern void DataUi_ReserveDockSettings_142003320(ImGuiDockSettingsVec_141FE3CA0* vec, int newCap); // 0x142003320

static const char* SkipSpacesTabs(const char* p) {
    while (*p == ' ' || *p == '\t') {
        ++p;
    }
    return p;
}

// 0x141FE3CA0 (1053B)
void DataUi_DockSettingsHandlerReadLine_141FE3CA0(
    ImGuiDockContext_141FE3CA0* ctx,
    void* /*handler*/,
    void* /*entry*/,
    const char* line)
{
    ImGuiDockNodeSettings_141FE3CA0 info{};
    info.splitAxis = -1;

    const char* p = SkipSpacesTabs(line);
    if (Http_Strnicmp(p, "DockNode", 8) == 0) {
        p = SkipSpacesTabs(p + 8);
    } else if (Http_Strnicmp(p, "DockSpace", 9) == 0) {
        p = SkipSpacesTabs(p + 9);
        info.flags |= 0x400u;
    } else {
        return;
    }

    int consumed = 0;
    if (DataUi_Sscanf_14024AFA0(p, "ID=0x%08X%n", &info.id, &consumed) != 1) {
        return;
    }
    p += consumed;

    if (DataUi_Sscanf_14024AFA0(p, " Parent=0x%08X%n", &info.parentNodeId, &consumed) == 1) {
        p += consumed;
        if (info.parentNodeId == 0) {
            return;
        }
    }

    if (DataUi_Sscanf_14024AFA0(p, " Window=0x%08X%n", &info.parentWindowId, &consumed) == 1) {
        p += consumed;
        if (info.parentWindowId == 0) {
            return;
        }
    }

    int x = 0;
    int y = 0;
    if (info.parentNodeId == 0) {
        if (DataUi_Sscanf_14024AFA0(p, " Pos=%i,%i%n", &x, &y, &consumed) != 2) {
            return;
        }
        p += consumed;
        info.posX = static_cast<std::int16_t>(x);
        info.posY = static_cast<std::int16_t>(y);
        if (DataUi_Sscanf_14024AFA0(p, " Size=%i,%i%n", &x, &y, &consumed) != 2) {
            return;
        }
        p += consumed;
        info.sizeX = static_cast<std::int16_t>(x);
        info.sizeY = static_cast<std::int16_t>(y);
    } else if (DataUi_Sscanf_14024AFA0(p, " SizeRef=%i,%i%n", &x, &y, &consumed) == 2) {
        p += consumed;
        info.sizeRefX = static_cast<std::int16_t>(x);
        info.sizeRefY = static_cast<std::int16_t>(y);
    }

    char splitChar = 0;
    if (DataUi_Sscanf_14024AFA0(p, " Split=%c%n", &splitChar, &consumed) == 1) {
        p += consumed;
        if (splitChar == 'X') {
            info.splitAxis = 0;
        } else if (splitChar == 'Y') {
            info.splitAxis = 1;
        }
    }

    int flagVal = 0;
    if (DataUi_Sscanf_14024AFA0(p, " NoResize=%d%n", &flagVal, &consumed) == 1) {
        p += consumed;
        if (flagVal != 0) info.flags |= 0x20u;
    }
    if (DataUi_Sscanf_14024AFA0(p, " CentralNode=%d%n", &flagVal, &consumed) == 1) {
        p += consumed;
        if (flagVal != 0) info.flags |= 0x800u;
    }
    if (DataUi_Sscanf_14024AFA0(p, " NoTabBar=%d%n", &flagVal, &consumed) == 1) {
        p += consumed;
        if (flagVal != 0) info.flags |= 0x1000u;
    }
    if (DataUi_Sscanf_14024AFA0(p, " HiddenTabBar=%d%n", &flagVal, &consumed) == 1) {
        p += consumed;
        if (flagVal != 0) info.flags |= 0x2000u;
    }
    if (DataUi_Sscanf_14024AFA0(p, " NoWindowMenuButton=%d%n", &flagVal, &consumed) == 1) {
        p += consumed;
        if (flagVal != 0) info.flags |= 0x4000u;
    }
    if (DataUi_Sscanf_14024AFA0(p, " NoCloseButton=%d%n", &flagVal, &consumed) == 1) {
        p += consumed;
        if (flagVal != 0) info.flags |= 0x8000u;
    }

    DataUi_Sscanf_14024AFA0(p, " Selected=0x%08X%n", &info.selectedTabId, &consumed);

    if (info.parentNodeId != 0) {
        for (int i = 0; i < ctx->nodesSettings.size; ++i) {
            const ImGuiDockNodeSettings_141FE3CA0& existing = ctx->nodesSettings.data[i];
            if (existing.id == info.parentNodeId) {
                info.depth = static_cast<std::uint8_t>(existing.depth + 1u);
                break;
            }
        }
    }

    ImGuiDockSettingsVec_141FE3CA0& vec = ctx->nodesSettings;
    if (vec.size == vec.capacity) {
        const int needed = vec.size + 1;
        const int grown = (vec.capacity != 0) ? (vec.capacity + vec.capacity / 2) : 8;
        DataUi_ReserveDockSettings_142003320(&vec, (grown > needed) ? grown : needed);
    }
    vec.data[vec.size++] = info;
}
