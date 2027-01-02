// 0x1416C16D0 (367B) - ScriptPushActiveAlerts
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_14058F490(void* L, int32_t n); // 0x14058F490
extern void sub_140590540(void* L, int32_t b); // 0x140590540
extern void sub_140590700(void* L, uint64_t v); // 0x140590700
extern void sub_1405907F0(void* L, double v); // 0x1405907F0
extern void sub_140590810(void* L, const char* s); // 0x140590810
extern uint8_t sub_14186A580(uint32_t a, uint32_t b); // 0x14186A580
extern uint8_t g_alertEntries_1431A87A0[]; // 0x1431A87A0
}

namespace {

struct AlertEntry {
    uint32_t active;
    uint32_t id;
    uint32_t arg;
    uint32_t flagsA;
    uint32_t flagsB;
    uint32_t flagC;
    uint32_t state;
    char name[0x200];
};
static_assert(sizeof(AlertEntry) == 0x21C, "AlertEntry");

} // namespace

// 0x1416C16D0 (367B) - ScriptPushActiveAlerts
extern "C" int32_t ScriptPushActiveAlerts(void* L) {
    auto* arr = reinterpret_cast<const AlertEntry*>(g_alertEntries_1431A87A0);
    uint32_t total = 0;
    for (uint32_t i = 0; i < 0x28; ++i) {
        if (!arr[i].active) {
            break;
        }
        if ((arr[i].state - 4u) > 1u) {
            ++total;
        }
    }
    int32_t pushed = 0;
    for (uint32_t want = 0; want < total; ++want) {
        uint32_t seen = 0;
        const AlertEntry* found = nullptr;
        for (uint32_t i = 0; i < 0x28; ++i) {
            if (!arr[i].active) {
                break;
            }
            if ((arr[i].state - 4u) <= 1u) {
                continue;
            }
            if (seen == want) {
                found = &arr[i];
                break;
            }
            ++seen;
        }
        if (!found) {
            break;
        }
        sub_14058F490(L, 7);
        sub_140590810(L, found->name);
        sub_1405907F0(L, static_cast<double>(static_cast<int32_t>(found->id)));
        sub_140590540(L, sub_14186A580(found->id, found->arg));
        uint32_t prio = (found->flagsA & 0x1000u) ? 1u : ((found->flagsA >> 14) & 2u);
        sub_140590700(L, prio + 1u);
        sub_140590540(L, static_cast<int32_t>(found->flagC));
        sub_140590540(L, static_cast<int32_t>(found->flagsB & 0x100u));
        sub_140590540(L, 0);
        ++pushed;
    }
    return pushed * 7;
}
