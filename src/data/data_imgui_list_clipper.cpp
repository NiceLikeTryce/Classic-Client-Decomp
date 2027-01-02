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

struct ImGuiListClipper {
    std::int32_t displayStart;
    std::int32_t displayEnd;
    std::int32_t itemsCount;
    std::int32_t stepNo;
    std::int32_t itemsFrozen;
    float itemsHeight;
    float startPosY;
};

struct ImGuiWindowDC {
    std::uint8_t pad00[0x54];
    float windowPosY;
    std::uint8_t pad58[0x7C];
    std::uint8_t skipItems;
    std::uint8_t padD5[0x43];
    float cursorPosY;
    std::uint8_t pad11C[0x1A4];
    ImVec4 clipRect;
    std::uint8_t pad2D0[0x158];
    std::uint32_t navFocusScopeId;
    std::uint8_t pad42C[0x08];
    float navRectMinY;
    std::uint8_t pad438[0x04];
    float navRectMaxY;
};

struct ImGuiTable {
    std::uint8_t pad00[0x84];
    float rowPosY1;
    float rowPosY2;
    std::uint8_t pad8C[0x16E];
    std::uint8_t isUnfrozenRows;
    std::uint8_t pad1FB[0x09];
    std::uint8_t isSortSpecsDirty;
    std::uint8_t pad205[0x02];
    std::uint8_t skipItems;
};

struct ImGuiContext {
    std::uint8_t pad00[0x1D18];
    ImGuiWindowDC* currentWindow;
    std::uint8_t pad1D20[0x25C];
    std::uint32_t navMoveDirWindowId;
    std::uint8_t pad1F80[0x18];
    float navScoringRectMinY;
    std::uint8_t pad1F9C[0x04];
    float navScoringRectMaxY;
    std::uint8_t pad1FA4[0x28];
    std::uint8_t navMoveForwardToNextFrame;
    std::uint8_t pad1FCD[0x17];
    std::int32_t navMoveDir;
    std::uint8_t pad1FE8[0x200];
    ImGuiTable* currentTable;
    std::uint8_t pad21F0[0x110C];
    std::uint8_t testEngineHookItems;
};
} // namespace

extern "C" {
// 0x14329D1A8
extern ImGuiContext* g_imguiContext_14329D1A8;
// 0x142028D20
void sub_142028D20(ImGuiTable* table);
// 0x141FF9870
void sub_141FF9870(float targetY);
} // extern "C"

namespace {
inline void SeekCursorToItem(const ImGuiListClipper* clipper, std::int32_t itemIndex) {
    sub_141FF9870(clipper->startPosY + static_cast<float>(itemIndex - clipper->itemsFrozen) * clipper->itemsHeight);
}
} // namespace

// 0x141FFE730 (846B)
bool DataUi_ListClipperStep_141FFE730(ImGuiListClipper* clipper) {
    ImGuiContext* ctx = g_imguiContext_14329D1A8;
    ImGuiTable* table = ctx->currentTable;
    ImGuiWindowDC* window = ctx->currentWindow;
    if (table != nullptr && table->isUnfrozenRows != 0u) {
        sub_142028D20(table);
    }

    if (clipper->itemsCount == 0) {
        if (clipper->displayStart >= 0 && clipper->itemsCount < 0x7FFFFFFF) {
            SeekCursorToItem(clipper, clipper->itemsCount);
        }
        clipper->stepNo = 3;
        clipper->itemsCount = -1;
        return false;
    }

    const bool skip = (table != nullptr) ? (table->skipItems != 0u) : (window->skipItems != 0u);
    if (skip) {
        if (clipper->itemsCount >= 0 && clipper->itemsCount < 0x7FFFFFFF) {
            SeekCursorToItem(clipper, clipper->itemsCount);
        }
        clipper->stepNo = 3;
        clipper->itemsCount = -1;
        return false;
    }

    if (clipper->stepNo == 0) {
        if (table != nullptr && table->isSortSpecsDirty == 0u) {
            clipper->displayStart = clipper->itemsFrozen;
            clipper->displayEnd = clipper->itemsFrozen + 1;
            clipper->itemsFrozen += 1;
            return true;
        }
        clipper->startPosY = window->cursorPosY;
        if (clipper->itemsHeight > 0.0f) {
            clipper->displayStart = clipper->displayEnd;
            clipper->stepNo = 2;
        } else {
            clipper->displayStart = clipper->itemsFrozen;
            clipper->displayEnd = clipper->itemsFrozen + 1;
            clipper->stepNo = 1;
            return true;
        }
    } else if (clipper->stepNo == 1) {
        if (table != nullptr) {
            clipper->itemsHeight = table->rowPosY2 - table->rowPosY1;
            window->cursorPosY = table->rowPosY2;
        } else {
            clipper->itemsHeight = window->cursorPosY - clipper->startPosY;
        }
        clipper->stepNo = 2;
    }

    if (clipper->displayEnd >= clipper->itemsCount) {
        if (clipper->itemsCount >= 0 && clipper->itemsCount < 0x7FFFFFFF) {
            SeekCursorToItem(clipper, clipper->itemsCount);
        }
        clipper->stepNo = 3;
        clipper->itemsCount = -1;
        return false;
    }

    if (clipper->stepNo == 2) {
        const std::int32_t alreadyDisplayed = clipper->displayEnd;
        std::int32_t maxRelative = clipper->itemsCount - alreadyDisplayed;
        std::int32_t relStart = 0;
        std::int32_t relEnd = 0;

        if (ctx->testEngineHookItems != 0u) {
            relStart = 0;
            relEnd = maxRelative;
        } else if (skip) {
            relStart = 0;
            relEnd = 0;
        } else {
            float minY = window->clipRect.y;
            float maxY = window->clipRect.w;
            if (ctx->navMoveForwardToNextFrame != 0u) {
                if (minY > ctx->navScoringRectMinY) {
                    minY = ctx->navScoringRectMinY;
                }
                if (maxY < ctx->navScoringRectMaxY) {
                    maxY = ctx->navScoringRectMaxY;
                }
            }
            if (ctx->navMoveDirWindowId != 0u && window->navFocusScopeId == ctx->navMoveDirWindowId) {
                const float navMin = window->windowPosY + window->navRectMinY;
                const float navMax = window->windowPosY + window->navRectMaxY;
                if (minY > navMin) {
                    minY = navMin;
                }
                if (maxY < navMax) {
                    maxY = navMax;
                }
            }
            const float invH = 1.0f / clipper->itemsHeight;
            relStart = static_cast<std::int32_t>((minY - window->cursorPosY) * invH);
            relEnd = static_cast<std::int32_t>((maxY - window->cursorPosY) * invH);
            if (ctx->navMoveForwardToNextFrame != 0u) {
                if (ctx->navMoveDir == 2) {
                    --relStart;
                } else if (ctx->navMoveDir == 3) {
                    ++relEnd;
                }
            }
            if (relStart < 0) {
                relStart = 0;
            } else if (relStart > maxRelative) {
                relStart = maxRelative;
            }
            const std::int32_t endCandidate = relEnd + 1;
            if (endCandidate < relStart) {
                relEnd = relStart;
            } else if (endCandidate > maxRelative) {
                relEnd = maxRelative;
            } else {
                relEnd = endCandidate;
            }
        }

        clipper->displayStart = alreadyDisplayed + relStart;
        clipper->displayEnd = alreadyDisplayed + relEnd;
        if (clipper->displayStart > alreadyDisplayed) {
            SeekCursorToItem(clipper, clipper->displayStart);
        }
        clipper->stepNo = 3;
        return true;
    }

    if (clipper->stepNo == 3) {
        if (clipper->itemsCount < 0x7FFFFFFF) {
            SeekCursorToItem(clipper, clipper->itemsCount);
        }
        clipper->itemsCount = -1;
    }
    return false;
}
