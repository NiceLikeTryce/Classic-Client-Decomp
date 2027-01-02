#include "wow/unit.h"

extern "C" {
extern void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
extern void sub_1411A4190(void* dst, uint32_t a, uint32_t b, uint8_t flag); // 0x1411a4190
extern void sub_1411A4210(void* dst, uint32_t a, uint32_t b, uint8_t flag); // 0x1411a4210
extern void sub_1411A4260(void* dst, uint32_t a, uint32_t b, uint8_t flag); // 0x1411a4260
extern void sub_1411A42B0(void* dst, uint32_t a, uint32_t b, uint8_t flag); // 0x1411a42b0
extern void sub_1411A4440(void* dst, uint32_t a, uint32_t b, uint8_t flag); // 0x1411a4440
extern void sub_1411A4460(void* dst, uint32_t a, uint32_t b, uint8_t flag); // 0x1411a4460
extern void sub_1411A44E0(void* dst, uint32_t a, uint32_t b, uint8_t flag); // 0x1411a44e0
extern void sub_1411A7260(void* dst, uint32_t a, uint32_t b, uint8_t flag); // 0x1411a7260
}

namespace {
struct UnitForwardEventMsg {
    uint8_t pad00[0x18];
    uint32_t argA;       // +0x18
    uint32_t pad1c;      // +0x1c
    uint8_t guid[0x10];  // +0x20
    uint32_t argB;       // +0x30
};
} // namespace

// 0x1412be8e0 (74B) - unit_forward_event_be8e0
extern "C" void sub_1412BE8E0(uint8_t* msgRaw) {
    auto* msg = reinterpret_cast<UnitForwardEventMsg*>(msgRaw);
    auto* u = static_cast<uint8_t*>(sub_141484770(msg->guid, 8u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp", 9593u));
    if (u != nullptr) {
        sub_1411A4440(u + 0x15e0, msg->argA, msg->argB, 1u);
    }
}

// 0x1412be930 (74B) - unit_forward_event_be930
extern "C" void sub_1412BE930(uint8_t* msgRaw) {
    auto* msg = reinterpret_cast<UnitForwardEventMsg*>(msgRaw);
    auto* u = static_cast<uint8_t*>(sub_141484770(msg->guid, 8u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp", 9629u));
    if (u != nullptr) {
        sub_1411A4460(u + 0x15e0, msg->argA, msg->argB, 1u);
    }
}

// 0x1412be9d0 (74B) - unit_forward_event_be9d0
extern "C" void sub_1412BE9D0(uint8_t* msgRaw) {
    auto* msg = reinterpret_cast<UnitForwardEventMsg*>(msgRaw);
    auto* u = static_cast<uint8_t*>(sub_141484770(msg->guid, 8u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp", 9683u));
    if (u != nullptr) {
        sub_1411A44E0(u + 0x15e0, msg->argA, msg->argB, 1u);
    }
}

// 0x1412beac0 (74B) - unit_forward_event_beac0
extern "C" void sub_1412BEAC0(uint8_t* msgRaw) {
    auto* msg = reinterpret_cast<UnitForwardEventMsg*>(msgRaw);
    auto* u = static_cast<uint8_t*>(sub_141484770(msg->guid, 8u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp", 9557u));
    if (u != nullptr) {
        sub_1411A4260(u + 0x15e0, msg->argA, msg->argB, 1u);
    }
}

// 0x1412bec60 (74B) - unit_forward_event_bec60
extern "C" void sub_1412BEC60(uint8_t* msgRaw) {
    auto* msg = reinterpret_cast<UnitForwardEventMsg*>(msgRaw);
    auto* u = static_cast<uint8_t*>(sub_141484770(msg->guid, 8u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp", 9449u));
    if (u != nullptr) {
        sub_1411A4190(u + 0x15e0, msg->argA, msg->argB, 1u);
    }
}

// 0x1412becb0 (74B) - unit_forward_event_becb0
extern "C" void sub_1412BECB0(uint8_t* msgRaw) {
    auto* msg = reinterpret_cast<UnitForwardEventMsg*>(msgRaw);
    auto* u = static_cast<uint8_t*>(sub_141484770(msg->guid, 8u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp", 9412u));
    if (u != nullptr) {
        sub_1411A4210(u + 0x15e0, msg->argA, msg->argB, 1u);
    }
}

// 0x1412bed00 (74B) - unit_forward_event_bed00
extern "C" void sub_1412BED00(uint8_t* msgRaw) {
    auto* msg = reinterpret_cast<UnitForwardEventMsg*>(msgRaw);
    auto* u = static_cast<uint8_t*>(sub_141484770(msg->guid, 8u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp", 9485u));
    if (u != nullptr) {
        sub_1411A42B0(u + 0x15e0, msg->argA, msg->argB, 1u);
    }
}

// 0x1412bfc40 (74B) - unit_forward_event_bfc40
extern "C" void sub_1412BFC40(uint8_t* msgRaw) {
    auto* msg = reinterpret_cast<UnitForwardEventMsg*>(msgRaw);
    auto* u = static_cast<uint8_t*>(sub_141484770(msg->guid, 8u, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp", 9232u));
    if (u != nullptr) {
        sub_1411A7260(u + 0x15e0, msg->argA, msg->argB, 1u);
    }
}
