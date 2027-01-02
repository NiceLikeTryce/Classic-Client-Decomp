#include "wow/unit.h"

extern "C" {
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern void sub_1411A4680(void* dst, uint32_t a, uint32_t b, uint8_t flag); // 0x1411a4680
}

// 0x1412bf970 (74B) - unit_forward_event_z_bf970
extern "C" void sub_1412BF970(uint8_t* msg) {
    auto* u = static_cast<uint8_t*>(sub_141484770(msg + 0x20, 8u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp", 9286u));
    if (u != nullptr) sub_1411A4680(u + 0x15e0, *reinterpret_cast<uint32_t*>(msg + 0x18), *reinterpret_cast<uint32_t*>(msg + 0x30), 0u);
}
