// Clean Tier 1 bnet reconstruction: ImGui table/column lookup, creation, and layout bounds update.

#include "wow/bnet.h"

#include <cstdint>

using namespace wow;

struct BnetVec2 {
    float x;
    float y;
};

struct BnetUiWindow {
    u8 pad00[0x0C];
    u32 flags;
    u8 pad10[0xBE];
    u8 hasColumns;
    u8 padCF[0x339];
    BnetUiWindow* childRef;
};
static_assert(offsetof(BnetUiWindow, flags) == 0x0C, "flags");
static_assert(offsetof(BnetUiWindow, hasColumns) == 0xCE, "hasColumns");
static_assert(offsetof(BnetUiWindow, childRef) == 0x408, "childRef");

struct BnetUiColumns {
    u32 id;
    u32 flags;
    float offMinX;
    float offMinY;
    float offMaxX;
    float offMaxY;
    float workMinX;
    float workMinY;
    float workMaxX;
    float workMaxY;
    u32 hostBackupItemWidth;
    u8 pad2C[0x2C];
    u8 userMinFlag;
    u8 userMaxFlag;
    u8 pad5A[0x06];
    i32 orderIndex;
    i32 frameCount;
    u8 pad68[0x08];
    float initMinX;
    float initMinY;
    u8 pad78[0x08];
    std::int16_t presetIndex;
    u8 pad82[0x06];
    BnetUiWindow* hostWindow;
    u8 pad90[0x88];
    float paddingMinX;
    float paddingMinY;
    float paddingMaxX;
    float paddingMaxY;
    u8 pad128[0x10];
};
static_assert(offsetof(BnetUiColumns, workMinX) == 0x18, "workMinX");
static_assert(offsetof(BnetUiColumns, hostBackupItemWidth) == 0x28, "hostBackupItemWidth");
static_assert(offsetof(BnetUiColumns, hostWindow) == 0x88, "hostWindow");
static_assert(offsetof(BnetUiColumns, paddingMinX) == 0x118, "paddingMinX");
static_assert(sizeof(BnetUiColumns) == 0x138, "BnetUiColumns");

struct BnetUiColumnsVec {
    i32 count;
    i32 capacity;
    BnetUiColumns** data;
};

struct BnetUiPreset {
    u8 pad00[0x20];
    u32 itemWidth;
};
static_assert(sizeof(BnetUiPreset) == 0x24, "BnetUiPreset");

struct BnetUiContext {
    u8 pad00[0x3B0];
    i32 allocCount;
    u8 pad3B4[0x126C];
    BnetUiPreset* presets;
    u8 pad1628[0x47C];
    float boundsMinX;
    float boundsMinY;
    float boundsMaxX;
    float boundsMaxY;
    u8 pad1AB4[0x1DC];
    i32 frameCount;
    u8 pad1C94[0xA4];
    BnetUiWindow* hoveredWindow;
    u8 pad1D40[0x1B8];
    BnetUiColumnsVec columns;
};
static_assert(offsetof(BnetUiContext, allocCount) == 0x3B0, "allocCount");
static_assert(offsetof(BnetUiContext, presets) == 0x1620, "presets");
static_assert(offsetof(BnetUiContext, boundsMinX) == 0x1AA4, "boundsMinX");
static_assert(offsetof(BnetUiContext, frameCount) == 0x1C90, "frameCount");
static_assert(offsetof(BnetUiContext, hoveredWindow) == 0x1D38, "hoveredWindow");
static_assert(offsetof(BnetUiContext, columns) == 0x1EF8, "columns");

using BnetUiAllocFn = void* (*)(std::size_t size, void* userData);

extern BnetUiContext* g_bnetUiContext;                  // 0x14329DDA8
extern void* g_bnetUiAllocUserData;                     // 0x14329DDB8
extern BnetUiAllocFn g_bnetUiAllocFn;                   // 0x142BDE250
extern "C" BnetUiColumns* InitBnetUiColumns(BnetUiColumns* col); // 0x141FCE3C0
extern "C" void SetupBnetUiColumns(BnetUiColumns* col);          // 0x1420012E0
extern "C" void ReserveBnetUiColumnsVec(BnetUiColumnsVec* vec, i32 newCap); // 0x142003E80

// 0x141FD0150 (717B)
BnetUiColumns* FindOrCreateBnetUiColumns(
    BnetUiWindow* window,
    u32 id,
    const BnetVec2* pos,
    const BnetVec2* size,
    u32 flags) {
    BnetUiContext* ctx = g_bnetUiContext;
    u32 resolvedFlags = flags | 1u;
    if (window != nullptr) {
        if (ctx->hoveredWindow != nullptr && ctx->hoveredWindow->childRef == window) {
            resolvedFlags |= 0xA0u;
        }
        if ((window->flags & 0x40200u) == 0x40200u) {
            resolvedFlags |= 0x80u;
        }
        if ((window->flags & 0x1000u) != 0) {
            resolvedFlags |= 0x20u;
        }
    }

    BnetUiColumns* col = nullptr;
    for (i32 i = 0; i < ctx->columns.count; ++i) {
        if (ctx->columns.data[i]->id == id) {
            col = ctx->columns.data[i];
            break;
        }
    }

    if (col != nullptr) {
        if (col->userMinFlag == 0u) {
            col->offMinX = pos->x;
            col->offMinY = pos->y;
        }
        if (col->userMaxFlag == 0u) {
            col->offMaxX = size->x;
            col->offMaxY = size->y;
        }
        col->flags = (col->flags & 0x400u) | resolvedFlags;
    } else {
        ctx->allocCount += 1;
        void* raw = g_bnetUiAllocFn(sizeof(BnetUiColumns), g_bnetUiAllocUserData);
        col = (raw != nullptr) ? InitBnetUiColumns(static_cast<BnetUiColumns*>(raw)) : nullptr;
        col->id = id;
        col->orderIndex = ctx->columns.count;
        col->initMinX = pos->x;
        col->initMinY = pos->y;
        col->offMinX = pos->x;
        col->offMinY = pos->y;
        col->offMaxX = size->x;
        col->offMaxY = size->y;
        col->flags = resolvedFlags;
        SetupBnetUiColumns(col);

        if (ctx->columns.count == ctx->columns.capacity) {
            const i32 minCap = ctx->columns.count + 1;
            const i32 growCap = (ctx->columns.capacity != 0)
                                    ? (ctx->columns.capacity + ctx->columns.capacity / 2)
                                    : 8;
            ReserveBnetUiColumnsVec(&ctx->columns, (growCap > minCap) ? growCap : minCap);
        }
        ctx->columns.data[ctx->columns.count++] = col;

        if (col->offMinX < ctx->boundsMinX) ctx->boundsMinX = col->offMinX;
        if (col->offMinY < ctx->boundsMinY) ctx->boundsMinY = col->offMinY;
        const float maxX = col->offMinX + col->offMaxX;
        const float maxY = col->offMinY + col->offMaxY;
        if (maxX > ctx->boundsMaxX) ctx->boundsMaxX = maxX;
        if (maxY > ctx->boundsMaxY) ctx->boundsMaxY = maxY;

        if (col->presetIndex != -1) {
            col->hostBackupItemWidth = ctx->presets[col->presetIndex].itemWidth;
        }
    }

    col->hostWindow = window;
    col->frameCount = ctx->frameCount;
    col->workMinX = col->offMinX + col->paddingMinX;
    col->workMinY = col->offMinY + col->paddingMinY;
    const float w = (col->offMaxX - col->paddingMinX) + col->paddingMaxX;
    const float h = (col->offMaxY - col->paddingMinY) + col->paddingMaxY;
    col->workMaxX = (w > 0.0f) ? w : 0.0f;
    col->workMaxY = (h > 0.0f) ? h : 0.0f;
    if (window != nullptr) {
        window->hasColumns = 1u;
    }
    return col;
}
