// 0x1416A5B20 (316B) - StoreLookupProductDisplay
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_140F632F0(void* dst, const void* src); // 0x140F632F0
extern void sub_140F635D0(void* obj); // 0x140F635D0
extern uint8_t sub_14167B0E0(); // 0x14167B0E0
extern void sub_1416A37E0(void* outInfo, const void* prod, const void* zero); // 0x1416A37E0
extern uint8_t* g_storeProducts_1431A7450; // 0x1431A7450
extern uint64_t g_storeProductCount_1431A7458; // 0x1431A7458
extern char g_emptyStr_1425E2615[]; // 0x1425E2615
}

// 0x1416A5B20 (316B) - StoreLookupProductDisplay
extern "C" uint8_t* StoreLookupProductDisplay(uint8_t* out, uint32_t productId) {
    uint8_t* cur = g_storeProducts_1431A7450;
    uint8_t* end = cur + g_storeProductCount_1431A7458 * 0x5468;
    for (; cur != end; cur += 0x5468) {
        if (*reinterpret_cast<const uint32_t*>(cur) == productId) {
            break;
        }
    }
    if (cur == end) {
        out[0x120] = 0;
        return out;
    }
    bool visible = sub_14167B0E0()
        ? (cur[0x34] != 0)
        : (((*reinterpret_cast<const uint32_t*>(cur + 0x34) >> 2) & 1u) != 0);
    if (!visible) {
        out[0x120] = 0;
        return out;
    }
    uint8_t info[0x120]{};
    *reinterpret_cast<const char**>(info + 0x30) = g_emptyStr_1425E2615;
    *reinterpret_cast<const char**>(info + 0x38) = g_emptyStr_1425E2615;
    *reinterpret_cast<const char**>(info + 0x40) = g_emptyStr_1425E2615;
    uint32_t id = *reinterpret_cast<const uint32_t*>(cur);
    sub_1416A37E0(info + 8, cur, nullptr);
    *reinterpret_cast<uint32_t*>(out) = id;
    out[0x120] = 1;
    sub_140F632F0(out + 8, info + 8);
    sub_140F635D0(info + 8);
    return out;
}
