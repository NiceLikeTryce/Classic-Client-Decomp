#include "wow/unit.h"

extern "C" {
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern void sub_1412DE6A0(void* unit, uint32_t val); // 0x1412de6a0
extern void sub_1412DF580(void* unit, uint32_t val); // 0x1412df580
extern void sub_1412DF930(void* unit, uint32_t val); // 0x1412df930
extern void sub_1412DFB50(void* unit, uint32_t val); // 0x1412dfb50
extern void sub_1412E2900(void* unit, uint32_t val); // 0x1412e2900
}

// 0x1412b9380 (58B) - unit_lookup_set_u32_b9380
extern "C" uint32_t sub_1412B9380(const void* guid, void*, void*, const uint32_t* valPtr) {
    void* u = sub_141484770(guid, 8u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp", 1759u);
    if (u != nullptr) sub_1412DE6A0(u, *valPtr);
    return 1u;
}

// 0x1412e28c0 (57B) - unit_lookup_set_u32_e28c0
extern "C" uint32_t sub_1412E28C0(const void* guid, void*, void*, const uint32_t* valPtr) {
    void* u = sub_141484770(guid, 8u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp", 2031u);
    if (u != nullptr) sub_1412E2900(u, *valPtr);
    return 1u;
}

// 0x1412f1c80 (58B) - unit_lookup_set_u32_f1c80
extern "C" uint32_t sub_1412F1C80(const void* guid, void*, void*, const uint32_t* valPtr) {
    void* u = sub_141484770(guid, 8u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp", 1002u);
    if (u != nullptr) sub_1412DF580(u, *valPtr);
    return 1u;
}

// 0x1412f1cc0 (58B) - unit_lookup_set_u32_f1cc0
extern "C" uint32_t sub_1412F1CC0(const void* guid, void*, void*, const uint32_t* valPtr) {
    void* u = sub_141484770(guid, 8u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp", 1020u);
    if (u != nullptr) sub_1412DF930(u, *valPtr);
    return 1u;
}

// 0x1412f1d00 (58B) - unit_lookup_set_u32_f1d00
extern "C" uint32_t sub_1412F1D00(const void* guid, void*, void*, const uint32_t* valPtr) {
    void* u = sub_141484770(guid, 8u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp", 984u);
    if (u != nullptr) sub_1412DFB50(u, *valPtr);
    return 1u;
}
