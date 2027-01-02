#include "wow/ui.h"

extern "C" {
extern int32_t g_uiListOff_142bc47e8; // 0x142bc47e8
extern uintptr_t g_uiListHead_142bc47f8; // 0x142bc47f8
extern uintptr_t g_uiListHead_142bc4808; // 0x142bc4808
extern int32_t g_uiListOff_142bcb5d8; // 0x142bcb5d8
extern uintptr_t g_uiListHead_142bcb5e8; // 0x142bcb5e8
extern void sub_141B074E0(void* node); // 0x141b074e0
extern void sub_141B0DC90(void* node); // 0x141b0dc90
extern void sub_141B0E3B0(void* node); // 0x141b0e3b0
extern void sub_141A66AF0(void* node); // 0x141a66af0
extern void sub_141AB1830(void* node); // 0x141ab1830
extern void sub_141AB1870(void* node); // 0x141ab1870
extern void sub_141B946C0(void* node); // 0x141b946c0
}

namespace {
struct UiCleanupList20 {
    uint8_t pad00[0x20];
    int32_t linkOff;
    uint8_t pad24[0x0c];
    uintptr_t headRaw;
};

struct UiCleanupListF0 {
    uint8_t pad00[0xf0];
    int32_t linkOff;
    uint8_t padf4[0x0c];
    uintptr_t headRaw;
};

struct UiCleanupList798 {
    uint8_t pad00[0x798];
    int32_t linkOff;
    uint8_t pad79c[0x0c];
    uintptr_t headRaw;
};
} // namespace

static void UiWalkCleanupList(uintptr_t headRaw, int32_t linkOff, void (*cleanup)(void*)) {
    uintptr_t cur = ((headRaw & 1ULL) == 0ULL && headRaw != 0ULL) ? headRaw : 0ULL;
    while (cur != 0ULL && (cur & 1ULL) == 0ULL) {
        uintptr_t next = *reinterpret_cast<const uintptr_t*>(cur + static_cast<intptr_t>(linkOff) + 8);
        cleanup(reinterpret_cast<void*>(cur));
        cur = next;
    }
}

// 0x141a6fdf0 (88B) - ui_walk_cleanup_141a6fdf0
extern "C" void sub_141A6FDF0(const uint8_t* listRaw) {
    const auto* list = reinterpret_cast<const UiCleanupList20*>(listRaw);
    UiWalkCleanupList(list->headRaw, list->linkOff, &sub_141B074E0);
}

// 0x141b28110 (91B) - ui_walk_cleanup_141b28110
extern "C" void sub_141B28110(const uint8_t* listRaw) {
    const auto* list = reinterpret_cast<const UiCleanupListF0*>(listRaw);
    UiWalkCleanupList(list->headRaw, list->linkOff, &sub_141B074E0);
}

// 0x141b3ca00 (91B) - ui_walk_cleanup_141b3ca00
extern "C" void sub_141B3CA00(const uint8_t* listRaw) {
    const auto* list = reinterpret_cast<const UiCleanupList798*>(listRaw);
    UiWalkCleanupList(list->headRaw, list->linkOff, &sub_141B0DC90);
}

// 0x141b3ca60 (91B) - ui_walk_cleanup_141b3ca60
extern "C" void sub_141B3CA60(const uint8_t* listRaw) {
    const auto* list = reinterpret_cast<const UiCleanupList798*>(listRaw);
    UiWalkCleanupList(list->headRaw, list->linkOff, &sub_141B0E3B0);
}

// 0x141a66a70 (82B) - ui_global_walk_cleanup_141a66a70
extern "C" void sub_141A66A70() {
    UiWalkCleanupList(g_uiListHead_142bc47f8, g_uiListOff_142bc47e8, &sub_141A66AF0);
}

// 0x141a695d0 (82B) - ui_global_walk_cleanup_141a695d0
extern "C" void sub_141A695D0() {
    UiWalkCleanupList(g_uiListHead_142bc4808, static_cast<int32_t>(g_uiListHead_142bc47f8), &sub_141AB1830);
}

// 0x141a69630 (82B) - ui_global_walk_cleanup_141a69630
extern "C" void sub_141A69630() {
    UiWalkCleanupList(g_uiListHead_142bc4808, static_cast<int32_t>(g_uiListHead_142bc47f8), &sub_141AB1870);
}

// 0x141b94190 (82B) - ui_global_walk_cleanup_141b94190
extern "C" void sub_141B94190() {
    UiWalkCleanupList(g_uiListHead_142bcb5e8, g_uiListOff_142bcb5d8, &sub_141B946C0);
}
