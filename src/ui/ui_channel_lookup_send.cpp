// 0x1416165A0 (397B) - UiChannelLookupAndSend
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern int32_t sub_14020C4F0(const char*, const char*, int32_t); // 0x14020C4F0
extern void sub_1416054F0(void* chan, void* msg); // 0x1416054F0
extern void sub_141615C40(void* msg); // 0x141615C40
extern uint32_t g_chanCount_1431A4720; // 0x1431A4720
extern uint8_t* g_chanArr_1431A4728; // 0x1431A4728
extern char g_chanMsgTag_142C2F548[]; // 0x142C2F548
}

namespace {

struct ChannelEntry {
    uint32_t pad00;
    char name[0xA0];
    uint32_t id;
    uint8_t padA8[0xB8];
};
static_assert(sizeof(ChannelEntry) == 0x160, "ChannelEntry");

} // namespace

// 0x1416165A0 (397B) - UiChannelLookupAndSend
extern "C" void UiChannelLookupAndSend(uint32_t id, const char* name) {
    ChannelEntry* chan = nullptr;
    uint32_t count = g_chanCount_1431A4720;
    auto* arr = reinterpret_cast<ChannelEntry*>(g_chanArr_1431A4728);
    if (id != 0) {
        for (uint32_t i = 0; i < count; ++i) {
            if (arr[i].id == id) {
                chan = &arr[i];
                break;
            }
        }
    } else {
        for (uint32_t i = 0; i < count; ++i) {
            if (sub_14020C4F0(arr[i].name, name, 0x7FFFFFFF) == 0) {
                chan = &arr[i];
                break;
            }
        }
    }
    if (!chan) {
        return;
    }
    alignas(16) uint8_t msg[0x160]{};
    *reinterpret_cast<uint32_t*>(msg + 0xB0) = 1;
    *reinterpret_cast<uint32_t*>(msg + 0xB4) = 1;
    *reinterpret_cast<int64_t*>(msg + 0x98) = -1;
    sub_1416054F0(chan, msg);
    if (*reinterpret_cast<int64_t*>(msg + 0x98) >= 0) {
        w98d_free_14020b190(*reinterpret_cast<void**>(msg + 0x88), g_chanMsgTag_142C2F548, -6);
    }
    sub_141615C40(msg);
}
