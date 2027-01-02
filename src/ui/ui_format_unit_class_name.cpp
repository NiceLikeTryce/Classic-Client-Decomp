#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void* sub_1416352B0(const void* query); // 0x1416352b0
extern uint32_t sub_1416E10C0(); // 0x1416e10c0
extern uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle); // 0x1408638b0
extern const char* sub_1423751F0(void* rec, int32_t classId); // 0x1423751f0
extern uint8_t g_uiClassTable_142CC9790[]; // 0x142cc9790
}

// 0x1418ed110 (179B) - ui_format_unit_class_name
extern "C" float sub_1418ED110(const void* query, const void* /*unused*/, char* outBuf, uint32_t outCap) {
    uint8_t* player = static_cast<uint8_t*>(sub_1416352B0(query));
    if (player == nullptr) {
        return 0.0f;
    }
    uint32_t handle = 0u;
    uint8_t* rec = sub_1408638B0(g_uiClassTable_142CC9790, static_cast<int32_t>(sub_1416E10C0()), 0u, &handle);
    if (rec == nullptr) {
        return 0.0f;
    }
    uint8_t* info = *reinterpret_cast<uint8_t**>(player + 0x188);
    const char* src = sub_1423751F0(rec, static_cast<int8_t>(info[0xb7]));
    if (outCap != 0u) {
        char* dst = outBuf;
        size_t rem = outCap;
        while (rem != 0u && *dst != '\0') {
            ++dst;
            --rem;
        }
        if (rem != 0u) {
            while (*src != '\0') {
                if (rem > 1u) {
                    *dst++ = *src;
                    --rem;
                }
                ++src;
            }
            *dst = '\0';
        }
    }
    return 0.0f;
}
