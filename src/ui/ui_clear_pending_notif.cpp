// 0x1416E9950 (332B) - UiClearPendingNotifications
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1406DB640(void* str); // 0x1406DB640
extern void sub_1408632D0(void* db, uint32_t id, void* ctx); // 0x1408632D0
extern void sub_1416E8000(void* item); // 0x1416E8000
extern void sub_1416EBFC0(void* arr, uint32_t count); // 0x1416EBFC0
extern void sub_1416EC110(void* arr, uint32_t count); // 0x1416EC110
extern uint8_t g_db2Notify_142CFD0B0[]; // 0x142CFD0B0
extern char g_notifyStrTag_142BE55A0[]; // 0x142BE55A0
}

// 0x1416E9950 (332B) - UiClearPendingNotifications
extern "C" void UiClearPendingNotifications(uint8_t* mgr) {
    int32_t countA = *reinterpret_cast<const int32_t*>(mgr + 0xA00);
    if (countA == -1) {
        sub_1416EC110(mgr, 0);
    } else {
        for (uint32_t i = 0; i < static_cast<uint32_t>(countA); ++i) {
            sub_1416E8000(mgr + static_cast<uint64_t>(i) * 0xA0);
        }
        *reinterpret_cast<uint32_t*>(mgr + 0xA00) = 0;
    }
    uint8_t* arrB = mgr + 0xA08;
    int32_t countB = *reinterpret_cast<const int32_t*>(arrB + 0xC00);
    if (countB == -1) {
        sub_1416EBFC0(arrB, 0);
    } else {
        for (uint32_t i = 0; i < static_cast<uint32_t>(countB); ++i) {
            uint8_t* elem = arrB + static_cast<uint64_t>(i) * 0xC0;
            if (*reinterpret_cast<const int64_t*>(elem + 0xA8) >= 0) {
                w98d_free_14020b190(*reinterpret_cast<void**>(elem + 0x98), g_notifyStrTag_142BE55A0, -6);
            }
            sub_1406DB640(elem + 0x10);
        }
        *reinterpret_cast<uint32_t*>(arrB + 0xC00) = 0;
    }
    uint32_t& pending = *reinterpret_cast<uint32_t*>(mgr + 0x1610);
    if (pending == 0) {
        return;
    }
    uint32_t* ids = *reinterpret_cast<uint32_t**>(mgr + 0x1618);
    while (pending > 0) {
        sub_1408632D0(g_db2Notify_142CFD0B0, ids[0], mgr);
        uint32_t last = pending - 1;
        if (last > 0) {
            ids[0] = ids[last];
        }
        pending = last;
    }
    auto cb = *reinterpret_cast<void (**)()>(mgr + 0x1630);
    if (cb) {
        cb();
    }
}
