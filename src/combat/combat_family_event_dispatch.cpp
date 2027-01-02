#include "wow/combat.h"

extern "C" {
extern void* sub_1414BB640(); // 0x1414bb640
extern void* sub_141094840(void* out, uint32_t a, void* b, void* c, void* d); // 0x141094840
}

// 0x141047120 (121B) - combat_dispatch_u32_event_b548
extern "C" void sub_141047120(uint32_t a, void* b, void* c, void* d) {
    using CbFn = void (*)(uint64_t, const void*);
    uint8_t* hub = static_cast<uint8_t*>(sub_1414BB640());
    CbFn cb = *reinterpret_cast<const CbFn*>(hub + 0xb548);
    if (cb == nullptr) {
        return;
    }
    uint8_t tmp[0x30];
    cb(0x1f9446ac770a9dc2ULL, sub_141094840(tmp, a, b, c, d));
}
