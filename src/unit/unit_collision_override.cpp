// 0x14139ABF0 (230B) - UnitSetCollisionOverride
// 0x14139ACE0 (81B) - UnitResetSlotArray
#include "wow/unit.h"
#include <cstdint>
#include <cmath>

extern "C" {
extern void sub_14139B060(void* arr, uint32_t zero); // 0x14139B060
extern void* sub_142363620(void* pool, uint32_t idx, const char* file, int32_t line, uint32_t count); // 0x142363620
extern void sub_142363720(void* pool, void* ptr, uint32_t a, uint32_t b); // 0x142363720
extern uint8_t g_unitCollPool_142F9DDC0[]; // 0x142F9DDC0
extern char g_unitCollTag_142C2ACD8[]; // 0x142C2ACD8
extern uint64_t g_unitSlotArrCount_142BAB130; // 0x142BAB130
extern uint8_t* g_unitSlotArrData_142BAB138; // 0x142BAB138
extern uint64_t g_unitSlotArrHead_142BAB140; // 0x142BAB140
extern uint64_t g_unitSlotArrTail_142BAB148; // 0x142BAB148
}

// 0x14139ABF0 (230B) - UnitSetCollisionOverride
extern "C" void UnitSetCollisionOverride(uint8_t* unit, uint8_t enable) {
    uint32_t& flags = *reinterpret_cast<uint32_t*>(unit + 0x163C);
    if (enable) {
        flags |= (1u << 23);
        uint8_t* data = *reinterpret_cast<uint8_t**>(unit + 0x1A80);
        if (!data) {
            data = static_cast<uint8_t*>(sub_142363620(g_unitCollPool_142F9DDC0, 0, g_unitCollTag_142C2ACD8, -2, 1));
            for (int i = 0; i < 12; ++i) {
                reinterpret_cast<uint32_t*>(data)[i] = 0;
            }
            *reinterpret_cast<uint8_t**>(unit + 0x1A80) = data;
        }
        const uint8_t* bounds = *reinterpret_cast<const uint8_t* const*>(unit + 0x1870);
        if (bounds) {
            float x = *reinterpret_cast<const float*>(bounds + 0x0C);
            float y = *reinterpret_cast<const float*>(bounds + 0x10);
            *reinterpret_cast<float*>(data) = std::sqrt(x * x + y * y) + 0.5f;
        } else {
            *reinterpret_cast<float*>(data) = 1.0f;
        }
    } else {
        flags &= ~(1u << 23);
        void* data = *reinterpret_cast<void**>(unit + 0x1A80);
        if (data) {
            sub_142363720(g_unitCollPool_142F9DDC0, data, 0, 0);
            *reinterpret_cast<void**>(unit + 0x1A80) = nullptr;
        }
    }
}

// 0x14139ACE0 (81B) - UnitResetSlotArray
extern "C" void UnitResetSlotArray(uint32_t /*a*/, uint32_t /*b*/, uint32_t start) {
    for (uint64_t i = start; i < g_unitSlotArrCount_142BAB130; ++i) {
        uint8_t* slot = g_unitSlotArrData_142BAB138 + i * 0x28;
        for (int j = 0; j < 4; ++j) {
            reinterpret_cast<uint32_t*>(slot)[j] = 0;
        }
    }
    g_unitSlotArrHead_142BAB140 = start;
    g_unitSlotArrTail_142BAB148 = start;
    sub_14139B060(&g_unitSlotArrCount_142BAB130, 0);
}
