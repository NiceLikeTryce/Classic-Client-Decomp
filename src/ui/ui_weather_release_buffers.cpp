#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void sub_1408A7D50(void* p); // 0x1408a7d50
extern void sub_141AA4E70(void* mgr, void* entry); // 0x141aa4e70
}

namespace {
struct UIWeatherMgr {
    void* ctx;              // +0x00
    void** items;           // +0x08
    uint64_t itemCount;     // +0x10
    uint8_t pad18[0x20];
    uint64_t* listA;        // +0x38
    uint64_t countA;        // +0x40
    uint64_t pad48;         // +0x48
    uint64_t* listB;        // +0x50
    uint64_t countB;        // +0x58
};
}

// 0x141a97fb0 (182B) - ui_weather_release_buffers
extern "C" void sub_141A97FB0(uint8_t* mgrRaw) {
    auto* mgr = reinterpret_cast<UIWeatherMgr*>(mgrRaw);
    for (uint64_t i = 0; i < mgr->itemCount; ++i) {
        if (mgr->items[i] != nullptr) {
            sub_1408A7D50(mgr->items[i]);
            mgr->items[i] = nullptr;
        }
    }

    for (uint64_t i = 0; i < mgr->countB; ++i) {
        sub_141AA4E70(mgr->ctx, mgr->listB + i);
    }

    for (uint64_t i = 0; i < mgr->countA; ++i) {
        sub_141AA4E70(mgr->ctx, mgr->listA + i);
    }

    mgr->countA = 0u;
    mgr->countB = 0u;
}
