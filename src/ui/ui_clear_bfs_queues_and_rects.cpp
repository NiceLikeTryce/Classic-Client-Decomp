// 0x141968280 (462B) - UI_ClearBfsQueuesAndRects  [real=0x141968280]
#include "wow/ui.h"
#include <cstdint>

namespace {

struct UIBfsNode {
    UIBfsNode* next;
    uintptr_t prevTagged;
    int32_t linkOffset;
};

struct UIAaRectArray {
    uint32_t capacity;
    uint32_t pad04;
    void* data;
    uint32_t count;
    uint32_t pad14;
    uint64_t pad18;
};
static_assert(sizeof(UIAaRectArray) == 0x20, "UIAaRectArray size");

extern "C" {
extern UIBfsNode* g_uiBfsQueueA;
extern UIBfsNode* g_uiBfsQueueB;
extern UIAaRectArray g_uiBfsRectArrays[2];
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

static void UnlinkBfsNode(UIBfsNode* node) {
    UIBfsNode* next = node->next;
    if (next == nullptr) {
        return;
    }
    uintptr_t prevRaw = node->prevTagged;
    uintptr_t* prevPtr = nullptr;
    if ((prevRaw & 1u) != 0 || prevRaw == 0) {
        prevPtr = reinterpret_cast<uintptr_t*>(prevRaw & ~static_cast<uintptr_t>(1u));
    } else {
        int32_t delta = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(node) - static_cast<uintptr_t>(next->linkOffset));
        prevPtr = reinterpret_cast<uintptr_t*>(prevRaw + static_cast<int64_t>(delta));
    }
    *prevPtr = reinterpret_cast<uintptr_t>(next);
    next->prevTagged = node->prevTagged;
    node->next = nullptr;
    node->prevTagged = 0;
}

static void DrainBfsQueue(UIBfsNode** headPtr) {
    for (;;) {
        UIBfsNode* node = *headPtr;
        if (node == nullptr || (reinterpret_cast<uintptr_t>(node) & 1u) != 0) {
            break;
        }
        UnlinkBfsNode(node);
        UnlinkBfsNode(node);
        sub_14020B190(
            node,
            ".?AV?$TSList@UBFSNODE@@V?$TSGetLink@UBFSNODE@@@@$07@@",
            -2,
            0);
    }
}

}  // namespace

void UI_ClearBfsQueuesAndRects() {
    DrainBfsQueue(&g_uiBfsQueueA);
    DrainBfsQueue(&g_uiBfsQueueB);

    for (uint32_t i = 0; i < 2; ++i) {
        if (g_uiBfsRectArrays[i].data != nullptr) {
            sub_14020B190(
                g_uiBfsRectArrays[i].data,
                ".?AV?$TSFixedArray@VCAaRect@@$07@@",
                -2,
                0);
            g_uiBfsRectArrays[i].count = 0;
            g_uiBfsRectArrays[i].capacity = 0;
            g_uiBfsRectArrays[i].data = nullptr;
        }
    }
}
