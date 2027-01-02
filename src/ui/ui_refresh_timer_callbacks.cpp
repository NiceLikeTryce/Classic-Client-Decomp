#include "wow/ui.h"

namespace {

struct PendingTimerEntry {
    int64_t duration;
    int64_t payload;
    int64_t startTime;
};

} // namespace

// 0x142F2EA48
extern void* g_timerCb0_142F2EA48;
// 0x142F2E928
extern void* g_timerCb1_142F2E928;
// 0x142F2E960
extern void* g_timerCb2_142F2E960;
// 0x142F2F590
extern void* g_timerCb3_142F2F590;
// 0x142F30428
extern void* g_timerCb4_142F30428;
// 0x142F30430
extern void* g_timerCb5_142F30430;
// 0x1431AD010
extern uint8_t g_pendingTimers_1431AD010[];

// 0x1416C6200
extern "C" void sub_1416C6200();
// 0x1416C61F0
extern "C" void sub_1416C61F0();
// 0x1416C6310
extern "C" void sub_1416C6310();
// 0x1416C5370
extern "C" void sub_1416C5370();
// 0x1416C67D0
extern "C" void sub_1416C67D0();
// 0x1416C6550
extern "C" void sub_1416C6550();
// 0x1402B8BB0
extern "C" int64_t sub_1402B8BB0();
// 0x14109C300
extern "C" void sub_14109C300(uint32_t index, int64_t remaining, int64_t payload);

// 0x1416c53f0 (193B) - ui_refresh_timer_callbacks
extern "C" void sub_1416C53F0(uint8_t skipRegister) {
    if (skipRegister == 0) {
        g_timerCb0_142F2EA48 = reinterpret_cast<void*>(&sub_1416C6200);
        g_timerCb1_142F2E928 = reinterpret_cast<void*>(&sub_1416C61F0);
        g_timerCb2_142F2E960 = reinterpret_cast<void*>(&sub_1416C6310);
        g_timerCb3_142F2F590 = reinterpret_cast<void*>(&sub_1416C5370);
        g_timerCb4_142F30428 = reinterpret_cast<void*>(&sub_1416C67D0);
        g_timerCb5_142F30430 = reinterpret_cast<void*>(&sub_1416C6550);
    }
    auto* entries = reinterpret_cast<const PendingTimerEntry*>(g_pendingTimers_1431AD010);
    for (uint32_t i = 0; i < 3; ++i) {
        PendingTimerEntry copy = entries[i];
        int64_t elapsed = sub_1402B8BB0() - copy.startTime;
        if (elapsed < copy.duration) {
            sub_14109C300(i, copy.duration - elapsed, copy.payload);
        }
    }
}
