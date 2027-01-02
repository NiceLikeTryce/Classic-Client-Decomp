#include "wow/data.h"

#include <cstdint>

namespace {
struct ImVec2 {
    float x;
    float y;
};

struct ImVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct ImGuiOldColumnData {
    float offsetNorm;
    float offsetNormBeforeResize;
    std::uint32_t flags;
    ImVec4 clipRect;
};

struct ImGuiOldColumns {
    std::uint32_t id;
    std::uint32_t flags;
    std::uint8_t isFirstFrame;
    std::uint8_t isBeingResized;
    std::uint8_t pad0A[2];
    std::int32_t current;
    std::int32_t count;
    float offMinX;
    float offMaxX;
    float lineMinY;
    float lineMaxY;
    float hostCursorPosY;
    float hostCursorMaxPosX;
    ImVec4 hostInitialClipRect;
    std::uint8_t pad3C[0x10];
    ImVec4 hostWorkRect;
    std::uint8_t pad5C[0x04];
    std::int32_t columnsCount;
    std::int32_t columnsCapacity;
    ImGuiOldColumnData* columnsData;
    std::uint8_t splitter[0x18];
};

struct ImGuiColWindow {
    std::uint8_t pad00[0x50];
    float posX;
    std::uint8_t pad54[0x2C];
    float sizeX;
    std::uint8_t pad84[0x08];
    float contentRegionMaxX;
    std::uint8_t pad90[0x41];
    std::uint8_t hasActiveId;
    std::uint8_t padD2[0x46];
    float cursorPosX;
    float cursorPosY;
    std::uint8_t pad120[0x10];
    float cursorMaxPosX;
    std::uint8_t pad134[0x24];
    float workRectMaxX;
    float scrollbarSizeX;
    std::uint8_t pad160[0x88];
    ImGuiOldColumns* currentColumns;
    std::uint8_t pad1F0[0xB0];
    ImVec4 contentRegionRect;
    ImVec4 workRect;
    ImVec4 clipRect;
    std::uint8_t pad2D0[0x38];
    std::int32_t columnsStorageSize;
    std::int32_t columnsStorageCap;
    ImGuiOldColumns* columnsStorageData;
    std::uint8_t pad318[0x10];
    void* drawList;
};

struct ImGuiColContext {
    std::uint8_t pad00[0x1680];
    float itemSpacingX;
    std::uint8_t pad1684[0x694];
    ImGuiColWindow* currentWindow;
};
} // namespace

extern "C" {
// 0x14329D1A8
extern ImGuiColContext* g_imguiContext_14329D1A8;
// 0x141FF47E0
void sub_141FF47E0(std::uint32_t id);
// 0x141FE88C0
std::uint32_t sub_141FE88C0(ImGuiColWindow* window, const char* label, const char* labelEnd);
// 0x141FF40F0
void sub_141FF40F0();
// 0x141FEEB30
void* sub_141FEEB30(std::size_t size);
// 0x141FEEB50
void sub_141FEEB50(void* ptr);
// 0x1404FF230
void* sub_1404FF230(void* dst, const void* src, std::size_t size);
// 0x142032DA0
void sub_142032DA0(void* splitter);
// 0x1420399E0
void sub_1420399E0(void* splitter, void* drawList, std::int32_t count);
// 0x142038FB0
void sub_142038FB0(void* splitter, void* drawList, std::int32_t channel);
// 0x141FF44D0
void sub_141FF44D0(const ImVec2* clipMin, const ImVec2* clipMax, bool intersectWithCurrent);
// 0x141FF4BC0
void sub_141FF4BC0(float width);
} // extern "C"

namespace {
inline float ClampFloat(float v, float lo, float hi) {
    if (v < lo) {
        return lo;
    }
    return (v > hi) ? hi : v;
}

inline float GetColumnOffsetFromNorm(const ImGuiOldColumns* columns, int index) {
    const int idx = (index < 0) ? columns->count : index;
    const float span = columns->offMaxX - columns->offMinX;
    return columns->offMinX + columns->columnsData[idx].offsetNorm * span;
}

inline void EnsureColumnDataCapacity(ImGuiOldColumns* columns, int minCap) {
    if (minCap <= columns->columnsCapacity) {
        return;
    }
    auto* grown = reinterpret_cast<ImGuiOldColumnData*>(sub_141FEEB30(static_cast<std::size_t>(minCap) * sizeof(ImGuiOldColumnData)));
    if (columns->columnsData != nullptr) {
        sub_1404FF230(grown, columns->columnsData, static_cast<std::size_t>(columns->columnsCount) * sizeof(ImGuiOldColumnData));
        sub_141FEEB50(columns->columnsData);
    }
    columns->columnsData = grown;
    columns->columnsCapacity = minCap;
}

inline ImGuiOldColumns* FindOrCreateColumns(ImGuiColWindow* window, std::uint32_t id) {
    for (int i = 0; i < window->columnsStorageSize; ++i) {
        if (window->columnsStorageData[i].id == id) {
            return &window->columnsStorageData[i];
        }
    }
    if (window->columnsStorageSize == window->columnsStorageCap) {
        const int growth = (window->columnsStorageCap != 0) ? (window->columnsStorageCap + window->columnsStorageCap / 2) : 8;
        const int newCap = (growth > window->columnsStorageSize + 1) ? growth : (window->columnsStorageSize + 1);
        if (newCap > window->columnsStorageCap) {
            auto* grown = reinterpret_cast<ImGuiOldColumns*>(sub_141FEEB30(static_cast<std::size_t>(newCap) * sizeof(ImGuiOldColumns)));
            if (window->columnsStorageData != nullptr) {
                sub_1404FF230(grown, window->columnsStorageData, static_cast<std::size_t>(window->columnsStorageSize) * sizeof(ImGuiOldColumns));
                sub_141FEEB50(window->columnsStorageData);
            }
            window->columnsStorageData = grown;
            window->columnsStorageCap = newCap;
        }
    }
    ImGuiOldColumns* col = &window->columnsStorageData[window->columnsStorageSize++];
    *col = {};
    col->id = id;
    return col;
}
} // namespace

// 0x142024590 (2053B)
void DataUi_BeginColumns_142024590(const char* strId, std::int32_t columnsCount, std::uint32_t flags) {
    ImGuiColContext* ctx = g_imguiContext_14329D1A8;
    ImGuiColWindow* window = ctx->currentWindow;
    window->hasActiveId = 1u;

    const std::uint32_t seed = (strId != nullptr) ? 0u : static_cast<std::uint32_t>(columnsCount);
    sub_141FF47E0(seed + 0x11223347u);
    const std::uint32_t id = sub_141FE88C0(window, strId ? strId : "columns", nullptr);
    sub_141FF40F0();

    ImGuiOldColumns* columns = FindOrCreateColumns(window, id);
    columns->count = columnsCount;
    columns->current = 0;
    columns->flags = flags;
    window->currentColumns = columns;
    columns->hostCursorPosY = window->cursorPosY;
    columns->hostCursorMaxPosX = window->cursorMaxPosX;
    columns->hostInitialClipRect = window->clipRect;
    columns->hostWorkRect = window->workRect;
    window->workRect = window->contentRegionRect;

    const float itemSpacingX = ctx->itemSpacingX;
    float padDelta = itemSpacingX - window->sizeX;
    if (padDelta < 0.0f) {
        padDelta = 0.0f;
    }
    const float offMin = window->workRectMaxX - itemSpacingX + padDelta;
    float maxRight = window->sizeX * 0.5f;
    if (maxRight < window->contentRegionMaxX) {
        maxRight = window->contentRegionMaxX;
    }
    float offMax = window->contentRegionRect.x + static_cast<float>(static_cast<int>(maxRight));
    const float limitRight = window->contentRegionRect.x + itemSpacingX - padDelta;
    if (offMax > limitRight) {
        offMax = limitRight;
    }
    offMax -= window->posX;
    if (offMax < offMin + 1.0f) {
        offMax = offMin + 1.0f;
    }
    columns->offMinX = offMin;
    columns->offMaxX = offMax;
    columns->lineMinY = window->cursorPosY;
    columns->lineMaxY = window->cursorPosY;

    if (columns->columnsCount != 0 && columns->columnsCount != columnsCount + 1) {
        columns->columnsCount = 0;
        columns->isFirstFrame = 1u;
    } else {
        columns->isFirstFrame = (columns->columnsCount == 0) ? 1u : 0u;
    }

    if (columns->columnsCount == 0) {
        const int needed = columnsCount + 1;
        EnsureColumnDataCapacity(columns, needed);
        const float invCount = 1.0f / static_cast<float>(columnsCount);
        for (int i = 0; i < needed; ++i) {
            if (columns->columnsCount == columns->columnsCapacity) {
                const int growth = (columns->columnsCapacity != 0) ? (columns->columnsCapacity + columns->columnsCapacity / 2) : 8;
                EnsureColumnDataCapacity(columns, growth > columns->columnsCount + 1 ? growth : columns->columnsCount + 1);
            }
            ImGuiOldColumnData entry{};
            entry.offsetNorm = static_cast<float>(i) * invCount;
            columns->columnsData[columns->columnsCount++] = entry;
        }
    }

    for (int i = 0; i < columnsCount; ++i) {
        const float colMinX = window->posX + static_cast<float>(static_cast<int>(GetColumnOffsetFromNorm(columns, i) + 0.5f));
        const float colMaxX = window->posX + static_cast<float>(static_cast<int>(GetColumnOffsetFromNorm(columns, i + 1) - 0.5f));
        ImVec4 clip{colMinX, -3.402823466e+38f, colMaxX, 3.402823466e+38f};
        clip.x = ClampFloat(clip.x, window->clipRect.x, window->clipRect.z);
        clip.y = ClampFloat(clip.y, window->clipRect.y, window->clipRect.w);
        clip.z = ClampFloat(clip.z, window->clipRect.x, window->clipRect.z);
        clip.w = ClampFloat(clip.w, window->clipRect.y, window->clipRect.w);
        columns->columnsData[i].clipRect = clip;
    }

    if (columns->count > 1) {
        sub_1420399E0(columns->splitter, window->drawList, columns->count + 1);
        sub_142038FB0(columns->splitter, window->drawList, 1);
        const ImVec4& col0 = columns->columnsData[0].clipRect;
        ImVec2 minPt{col0.x, col0.y};
        ImVec2 maxPt{col0.z, col0.w};
        sub_141FF44D0(&minPt, &maxPt, false);
    }

    const float curOffsetMin = GetColumnOffsetFromNorm(columns, columns->current);
    const float curOffsetMax = GetColumnOffsetFromNorm(columns, columns->current + 1);
    sub_141FF4BC0((curOffsetMax - curOffsetMin) * 0.65f);

    float scrollBias = ctx->itemSpacingX - window->sizeX;
    if (scrollBias < 0.0f) {
        scrollBias = 0.0f;
    }
    window->workRectMaxX = window->posX + curOffsetMax - ctx->itemSpacingX;
    window->scrollbarSizeX = scrollBias;
    window->cursorPosX = static_cast<float>(static_cast<int>(window->posX + window->workRectMaxX + scrollBias));
}
