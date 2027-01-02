#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern uint64_t sub_1402B97B0(); // 0x1402B97B0
extern void sub_14109CF10(uint32_t); // 0x14109CF10
extern void sub_14109CF20(uint32_t); // 0x14109CF20
extern uint8_t g_data_142BB8298[]; // 0x142BB8298
extern uint8_t g_data_142BB82A0[]; // 0x142BB82A0
extern uint8_t g_data_142C324C0[]; // 0x142C324C0
}

namespace wow {

struct TimerNode_w363 {
    TimerNode_w363* prev;
    TimerNode_w363* next;
    uint32_t        key;
    uint32_t        pad14;
    uint64_t        startTime;
    uint64_t        flagTime;
    uint32_t        duration;
    uint32_t        pad2C;
};
static_assert(sizeof(TimerNode_w363) == 0x30, "TimerNode_w363");

struct TimerItem_w363 {
    uint32_t duration;
    uint32_t pad04;
    uint32_t key;
    uint32_t pad0C;
};

struct TimerPacket_w363 {
    uint8_t         pad00[0x20];
    TimerItem_w363* items;
    uint64_t        count;
};

struct TimerMsg_w363 {
    uint8_t  pad00[0x20];
    uint32_t key;
    uint8_t  isStart;
};

// 0x1416C6E00 (262B) - UI_SyncTimerList
void UI_SyncTimerList_w363(const TimerPacket_w363* pkt) {
    using SMemAllocFn = void*(__fastcall*)(size_t, uint32_t, const char*, int, uint32_t);
    using NowFn       = uint64_t(__fastcall*)();
    using NotifyFn    = void(__fastcall*)(uint32_t);

    auto** headSlot = reinterpret_cast<TimerNode_w363**>(g_data_142BB8298);
    auto** firstSlot = reinterpret_cast<TimerNode_w363**>(g_data_142BB82A0);

    for (uint32_t i = 0; i < pkt->count; ++i) {
        uint32_t dur = pkt->items[i].duration;
        uint32_t key = pkt->items[i].key;
        TimerNode_w363* cur = *firstSlot;
        bool found = false;
        while (cur && (reinterpret_cast<uintptr_t>(cur) & 1) == 0) {
            if (cur->key == key) {
                found = true;
                break;
            }
            cur = cur->next;
        }
        if (!found) {
            cur = static_cast<TimerNode_w363*>(reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0)(
                0x30, 8, reinterpret_cast<const char*>(g_data_142C324C0), -2, 8));
            cur->prev = *headSlot;
            cur->next = (*headSlot)->next;
            (*headSlot)->next = cur;
            *headSlot = cur;
            cur->key = key;
        }
        cur->startTime = reinterpret_cast<NowFn>(&sub_1402B97B0)();
        cur->flagTime = 0;
        cur->duration = dur;
        reinterpret_cast<NotifyFn>(&sub_14109CF10)(key);
    }
}

// 0x1416C6F10 (209B) - UI_HandleTimerEvent
void UI_HandleTimerEvent_w363(const TimerMsg_w363* msg) {
    using NowFn      = uint64_t(__fastcall*)();
    using SMemFreeFn = void(__fastcall*)(void*, const char*, int, int);
    using NotifyFn   = void(__fastcall*)(uint32_t);

    auto** firstSlot = reinterpret_cast<TimerNode_w363**>(g_data_142BB82A0);
    uint32_t key = msg->key;
    TimerNode_w363* cur = *firstSlot;
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1) == 0) {
        if (cur->key == key) {
            if (msg->isStart) {
                cur->flagTime = reinterpret_cast<NowFn>(&sub_1402B97B0)();
            } else {
                TimerNode_w363* prev = cur->prev;
                if (prev) {
                    uintptr_t n = reinterpret_cast<uintptr_t>(cur->next);
                    if (n && (n & 1) == 0) {
                        int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(cur))
                                      - static_cast<int32_t>(reinterpret_cast<uintptr_t>(prev->next));
                        *reinterpret_cast<TimerNode_w363**>(reinterpret_cast<uint8_t*>(cur->next) + off) = prev;
                    } else {
                        *reinterpret_cast<TimerNode_w363**>(n & ~static_cast<uintptr_t>(1)) = prev;
                    }
                    prev->next = cur->next;
                    cur->prev = nullptr;
                    cur->next = nullptr;
                }
                reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190)(
                    cur, reinterpret_cast<const char*>(g_data_142C324C0), -2, 0);
            }
            reinterpret_cast<NotifyFn>(&sub_14109CF20)(key);
            return;
        }
        cur = cur->next;
    }
}

} // namespace wow
