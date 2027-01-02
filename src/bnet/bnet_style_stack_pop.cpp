// Clean Tier 1 bnet reconstruction: ImGui style variable stack pop helpers.

#include "wow/bnet.h"

#include <cstdint>

using namespace wow;

struct BnetStyleVarInfo {
    u32 dataType;
    u32 count;
    u32 offset;
};

struct BnetStyleVarBackup {
    i32 idx;
    u32 val0;
    u32 val1;
};

struct BnetImGuiWindowStub {
    u8 pad00[0xD1];
    u8 skipItems;
    u8 padD2[0x16A];
    u32 currentItemFlags;
    u8 pad240[0x10];
    i32 itemFlagsStackCount;
    u8 pad254[0x04];
    u32* itemFlagsStack;
};
static_assert(offsetof(BnetImGuiWindowStub, skipItems) == 0xD1, "skipItems");
static_assert(offsetof(BnetImGuiWindowStub, currentItemFlags) == 0x23C, "currentItemFlags");
static_assert(offsetof(BnetImGuiWindowStub, itemFlagsStackCount) == 0x250, "itemFlagsStackCount");
static_assert(offsetof(BnetImGuiWindowStub, itemFlagsStack) == 0x258, "itemFlagsStack");

struct BnetStyleContext {
    u8 pad00[0x1638];
    u8 styleBase[0x6E0];
    BnetImGuiWindowStub* currentWindow;
    u8 pad1D20[0x168];
    i32 styleVarStackCount;
    u8 pad1E8C[0x04];
    BnetStyleVarBackup* styleVarStack;
};
static_assert(offsetof(BnetStyleContext, styleBase) == 0x1638, "styleBase");
static_assert(offsetof(BnetStyleContext, currentWindow) == 0x1D18, "currentWindow");
static_assert(offsetof(BnetStyleContext, styleVarStackCount) == 0x1E88, "styleVarStackCount");
static_assert(offsetof(BnetStyleContext, styleVarStack) == 0x1E90, "styleVarStack");

extern BnetStyleContext* g_bnetStyleContext;            // 0x14329DDA8
extern const BnetStyleVarInfo g_bnetStyleVarTable[];    // 0x1428C6C30

static inline void RestoreStyleVarEntry(BnetStyleContext* ctx) {
    const i32 top = ctx->styleVarStackCount - 1;
    const BnetStyleVarBackup& backup = ctx->styleVarStack[top];
    const BnetStyleVarInfo& info = g_bnetStyleVarTable[backup.idx];
    if (info.dataType == 8u) {
        auto* dst = reinterpret_cast<u32*>(ctx->styleBase + info.offset);
        if (info.count == 1u) {
            dst[0] = backup.val0;
        } else if (info.count == 2u) {
            dst[0] = backup.val0;
            dst[1] = backup.val1;
        }
    }
    ctx->styleVarStackCount = top;
}

// 0x141FF4E10 (602B)
void PopBnetStyleVars(i32 count) {
    BnetStyleContext* ctx = g_bnetStyleContext;
    while (count >= 4) {
        RestoreStyleVarEntry(ctx);
        RestoreStyleVarEntry(ctx);
        RestoreStyleVarEntry(ctx);
        RestoreStyleVarEntry(ctx);
        count -= 4;
    }
    while (count > 0) {
        RestoreStyleVarEntry(ctx);
        --count;
    }
}

// 0x141FF5070 (64B)
void PopBnetItemFlag() {
    BnetImGuiWindowStub* win = g_bnetStyleContext->currentWindow;
    win->skipItems = 1u;
    const i32 next = win->itemFlagsStackCount - 1;
    win->itemFlagsStackCount = next;
    win->currentItemFlags = win->itemFlagsStack[next];
}
