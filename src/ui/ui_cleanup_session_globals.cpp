#include "wow/ui.h"
#include <cstdint>

extern "C" {
void sub_1408628E0(void* table, void* callback);
void sub_14020A260(void* ptr, size_t size);
void sub_14020B190(void* ptr, const char* file, int32_t line, int32_t flags);
}

namespace {

struct IntrusiveNode {
    IntrusiveNode* prev;
    IntrusiveNode* next;
    uint8_t linkPad[0x28];
    void* ownedBuf;
    uint8_t midPad[0x08];
    int64_t ownedFlag;
};

struct CleanupGlobals {
    void* slots[23];
};

constexpr const char* kFreeTag = "._K";

} // namespace

extern uint8_t g_uiCleanupPtrs[];
extern void* g_uiFixedSlotPool[0x50];
extern uint32_t g_uiFixedSlotCount;
extern uint32_t g_uiNodeCount;
extern void* g_uiListHead;
extern int32_t g_uiArrayCount;
extern void** g_uiArrayPtrs;
extern void* g_uiArrayTail;
extern uint64_t g_uiArrayReset;
extern uint64_t g_uiCallbackTable;
extern void ui_cleanup_cb_1416D3A80(); // 0x1416D3A80

// 0x1416ddc10 (505B) - ui_cleanup_session_globals
void ui_cleanup_session_globals() {
    CleanupGlobals* ptrs = reinterpret_cast<CleanupGlobals*>(g_uiCleanupPtrs);
    for (int i = 0; i < 23; ++i) {
        ptrs->slots[i] = nullptr;
    }

    sub_1408628E0(&g_uiCallbackTable, reinterpret_cast<void*>(&ui_cleanup_cb_1416D3A80));

    for (int i = 0; i < 0x50; ++i) {
        sub_14020A260(g_uiFixedSlotPool[i], 0x78);
    }

    g_uiFixedSlotCount = 0;

    uintptr_t rawHead = reinterpret_cast<uintptr_t>(g_uiListHead);
    IntrusiveNode* cur = ((rawHead & 1u) != 0 || rawHead == 0) ? nullptr : static_cast<IntrusiveNode*>(g_uiListHead);
    while (cur != nullptr && (reinterpret_cast<uintptr_t>(cur) & 1u) == 0) {
        IntrusiveNode* next = cur->next;
        if (cur->ownedFlag >= 0) {
            sub_14020B190(cur->ownedBuf, kFreeTag, -6, 0);
            cur->ownedBuf = nullptr;
        }
        if (cur->prev != nullptr) {
            IntrusiveNode* after = cur->next;
            IntrusiveNode* linkTarget;
            if ((reinterpret_cast<uintptr_t>(after) & 1u) != 0 || after == nullptr) {
                linkTarget = reinterpret_cast<IntrusiveNode*>(reinterpret_cast<uintptr_t>(after) & ~uintptr_t(1));
            } else {
                const int32_t delta = static_cast<int32_t>(
                    reinterpret_cast<uintptr_t>(cur) - reinterpret_cast<uintptr_t>(cur->prev->next));
                linkTarget = reinterpret_cast<IntrusiveNode*>(
                    reinterpret_cast<intptr_t>(after) + delta);
            }
            linkTarget->prev = cur->prev;
            cur->prev->next = cur->next;
            cur->prev = nullptr;
            cur->next = nullptr;
        }
        sub_14020A260(cur, 0xA0);
        cur = next;
    }

    g_uiNodeCount = 0;
    g_uiArrayTail = nullptr;
    for (int32_t i = g_uiArrayCount - 1; i >= 0; --i) {
        sub_14020A260(g_uiArrayPtrs[i], 0x0C);
    }
    g_uiArrayCount = 0;
    g_uiArrayReset = 0;
}
