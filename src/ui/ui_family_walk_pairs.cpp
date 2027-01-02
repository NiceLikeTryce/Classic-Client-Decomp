#include "wow/ui.h"

extern "C" {
extern uintptr_t g_uiListHead_142bc47f8; // 0x142bc47f8
extern uintptr_t g_uiListHead_142bc4808; // 0x142bc4808
extern int32_t g_uiListOff_142bc47e8; // 0x142bc47e8
extern void sub_141AB0B20(void* child); // 0x141ab0b20
extern void sub_141AB0BC0(void* child); // 0x141ab0bc0
}

static void UiWalkCleanupPairs(uintptr_t headRaw, int32_t linkOff, void (*cleanup)(void*)) {
    uintptr_t cur = ((headRaw & 1ULL) == 0ULL && headRaw != 0ULL) ? headRaw : 0ULL;
    while (cur != 0ULL && (cur & 1ULL) == 0ULL) {
        uintptr_t next = *reinterpret_cast<const uintptr_t*>(cur + static_cast<intptr_t>(linkOff) + 8);
        auto* const* pair = reinterpret_cast<void* const*>(cur + 0x10);
        for (int i = 0; i < 2; ++i) {
            if (pair[i] != nullptr) {
                cleanup(pair[i]);
            }
        }
        cur = next;
    }
}

// 0x141a685c0 (124B) - ui_walk_cleanup_pairs_141a685c0
extern "C" void sub_141A685C0() {
    UiWalkCleanupPairs(g_uiListHead_142bc47f8, g_uiListOff_142bc47e8, &sub_141AB0B20);
}

// 0x141a68680 (124B) - ui_walk_cleanup_pairs_141a68680
extern "C" void sub_141A68680() {
    UiWalkCleanupPairs(g_uiListHead_142bc4808, static_cast<int32_t>(g_uiListHead_142bc47f8), &sub_141AB0BC0);
}
