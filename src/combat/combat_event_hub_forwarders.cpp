#include "wow/combat.h"

#include <cstddef>
#include <cstdint>

extern "C" void* sub_1414BB640();
extern "C" const void* sub_140216FC0(void* outBuf, const void* arg0);
extern "C" const void* sub_140500820(void* outBuf, const void* arg0);
extern "C" const void* sub_140503F90(void* outBuf, const void* arg0, const void* arg1);
extern "C" const void* sub_140990AF0(void* outBuf, uint32_t arg0);
extern "C" const void* sub_140A530D0(void* outBuf, const void* arg0);
extern "C" const void* sub_140A7EFF0(void* outBuf, const void* arg0);
extern "C" const void* sub_140A982A0(void* outBuf, const void* arg0);
extern "C" const void* sub_140AA83C0(void* outBuf, uint32_t arg0);
extern "C" const void* sub_140AE9A20(void* outBuf, const void* arg0);
extern "C" const void* sub_140AE9EB0(void* outBuf, const void* arg0);
extern "C" const void* sub_140AECE40(void* outBuf, const void* arg0);
extern "C" const void* sub_140B85170(void* outBuf, const void* arg0);
extern "C" const void* sub_140BDADB0(void* outBuf, const void* arg0);
extern "C" const void* sub_141040F30(void* outBuf, const void* arg0);
extern "C" const void* sub_141040F50(void* outBuf, uint32_t arg0, const void* arg1);
extern "C" const void* sub_141041100(void* outBuf, const void* arg0);
extern "C" const void* sub_141041120(void* outBuf, const void* arg0);
extern "C" const void* sub_141041140(void* outBuf, uint32_t arg0, const void* arg1);
extern "C" const void* sub_141041150(void* outBuf, const void* arg0);
extern "C" const void* sub_1410947F0(void* outBuf, uint32_t arg0, const void* arg1);
extern "C" const void* sub_141094810(void* outBuf, const void* arg0, const void* arg1);
extern "C" const void* sub_141095100(void* outBuf, const void* arg0);
extern "C" const void* sub_141098990(void* outBuf, const void* arg0);
extern "C" const void* sub_1410989A0(void* outBuf, const void* arg0, const void* arg1);
extern "C" const void* sub_1410989C0(void* outBuf, const void* arg0);
extern "C" const void* sub_141098DA0(void* outBuf, const void* arg0);
extern "C" const void* sub_141099030(void* outBuf, const void* arg0);
extern "C" const void* sub_141099160(void* outBuf, const void* arg0);
extern "C" const void* sub_14109B020(void* outBuf, const void* arg0);
extern "C" const void* sub_14109B4E0(void* outBuf, const void* arg0);

namespace {
using EventDispatchFn = void (*)(uint64_t eventHash, const void* payload);
template <typename PtrT>
static inline PtrT hubSlotPtr(void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<uint8_t*>(base) + byteOff);
}
template <typename PtrT>
static inline PtrT hubSlotPtr(const void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<const uint8_t*>(base) + byteOff);
}
} // namespace

// 0x141046E50 (80B) - combat_forward_event_141046E50
extern "C" void combat_forward_event_141046E50(uint32_t arg0, const void* arg1) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x18);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xD3B8399D93523CEAull, sub_1410947F0(buf, arg0, arg1)); }
}

// 0x141046F60 (83B) - combat_forward_event_141046F60
extern "C" void combat_forward_event_141046F60(uint32_t arg0, const void* arg1) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x3D98);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x54B7851CA795120Bull, sub_141040F50(buf, arg0, arg1)); }
}

// 0x1410470C0 (85B) - combat_forward_event_1410470C0
extern "C" void combat_forward_event_1410470C0(const void* arg0, const void* arg1) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0xB540);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xD3EF2E7D31B8D611ull, sub_141094810(buf, arg0, arg1)); }
}

// 0x141048010 (70B) - combat_forward_event_141048010
extern "C" void combat_forward_event_141048010(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x690);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x2F58C44BE298B939ull, sub_140A530D0(buf, arg0)); }
}

// 0x141049330 (82B) - combat_forward_event_141049330
extern "C" void combat_forward_event_141049330(uint32_t arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x7058);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x6881468F8844F7A7ull, sub_140990AF0(buf, arg0)); }
}

// 0x141051430 (70B) - combat_forward_event_141051430
extern "C" void combat_forward_event_141051430(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0xF70);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xD47D30AF79583364ull, sub_140A530D0(buf, arg0)); }
}

// 0x141051C60 (102B) - combat_forward_event_141051C60
extern "C" void combat_forward_event_141051C60(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0xFE8);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xEE3B89007B13CC7Aull, sub_141098990(buf, arg0)); }
}

// 0x141051CD0 (84B) - combat_forward_event_141051CD0
extern "C" void combat_forward_event_141051CD0(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0xFF0);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x1DCA2F33804EE84Bull, sub_140500820(buf, arg0)); }
}

// 0x141051D30 (100B) - combat_forward_event_141051D30
extern "C" void combat_forward_event_141051D30(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0xFF8);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xB1F588509DC0B221ull, sub_140B85170(buf, arg0)); }
}

// 0x141051DA0 (84B) - combat_forward_event_141051DA0
extern "C" void combat_forward_event_141051DA0(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x1000);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x265FCD0BC6233EBAull, sub_140500820(buf, arg0)); }
}

// 0x141051E00 (101B) - combat_forward_event_141051E00
extern "C" void combat_forward_event_141051E00(const void* arg0, const void* arg1) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x1008);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x6277FDD941112908ull, sub_1410989A0(buf, arg0, arg1)); }
}

// 0x141052630 (69B) - combat_forward_event_141052630
extern "C" void combat_forward_event_141052630(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x34C8);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xA899D09D5D3BB49Bull, sub_140216FC0(buf, arg0)); }
}

// 0x141052DA0 (101B) - combat_forward_event_141052DA0
extern "C" void combat_forward_event_141052DA0(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x3648);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xBE6AE80CE5B0738Eull, sub_141098DA0(buf, arg0)); }
}

// 0x141052E10 (70B) - combat_forward_event_141052E10
extern "C" void combat_forward_event_141052E10(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x3650);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x37D5C97F1C4D8F4Cull, sub_140A530D0(buf, arg0)); }
}

// 0x141053150 (69B) - combat_forward_event_141053150
extern "C" void combat_forward_event_141053150(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x3A00);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x3E224CAED0B6D725ull, sub_140216FC0(buf, arg0)); }
}

// 0x1410532B0 (69B) - combat_forward_event_1410532B0
extern "C" void combat_forward_event_1410532B0(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0xACA0);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x38513AFB4A2C5E72ull, sub_141095100(buf, arg0)); }
}

// 0x141056520 (69B) - combat_forward_event_141056520
extern "C" void combat_forward_event_141056520(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0xB68);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xBCEFD91631407D33ull, sub_140216FC0(buf, arg0)); }
}

// 0x141058220 (70B) - combat_forward_event_141058220
extern "C" void combat_forward_event_141058220(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x4300);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xAE6452792C11D8B1ull, sub_140A530D0(buf, arg0)); }
}

// 0x141058A30 (84B) - combat_forward_event_141058A30
extern "C" void combat_forward_event_141058A30(uint32_t arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x57D8);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x6B9B4DFEE297F491ull, sub_140AA83C0(buf, arg0)); }
}

// 0x141058EF0 (70B) - combat_forward_event_141058EF0
extern "C" void combat_forward_event_141058EF0(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x5818);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xE770B7DD98ADA991ull, sub_140BDADB0(buf, arg0)); }
}

// 0x1410591D0 (70B) - combat_forward_event_1410591D0
extern "C" void combat_forward_event_1410591D0(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x5848);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x51918FC997BD6D09ull, sub_140A530D0(buf, arg0)); }
}

// 0x14105B9B0 (44B) - combat_forward_event_14105B9B0
extern "C" void combat_forward_event_14105B9B0(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x6A28);
    if (cb != nullptr) cb(0x8ED01CC0EF06586Eull, &payload);
}

// 0x14105BA10 (69B) - combat_forward_event_14105BA10
extern "C" void combat_forward_event_14105BA10(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x6A38);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x9A5EFDC5F207C0ECull, sub_141041120(buf, arg0)); }
}

// 0x14105BE80 (44B) - combat_forward_event_14105BE80
extern "C" void combat_forward_event_14105BE80(uint64_t payload) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x6A50);
    if (cb != nullptr) cb(0x1B662BDA10D6A9DAull, &payload);
}

// 0x14105D180 (93B) - combat_forward_event_14105D180
extern "C" void combat_forward_event_14105D180(uint32_t arg0, const void* arg1) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x4228);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x34E45470609D1Aull, sub_141041140(buf, arg0, arg1)); }
}

// 0x14105D210 (93B) - combat_forward_event_14105D210
extern "C" void combat_forward_event_14105D210(uint32_t arg0, const void* arg1) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x4238);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x139046317AED5764ull, sub_141041140(buf, arg0, arg1)); }
}

// 0x14105D270 (93B) - combat_forward_event_14105D270
extern "C" void combat_forward_event_14105D270(uint32_t arg0, const void* arg1) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x4240);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xAA53D4D6F6549C64ull, sub_141041140(buf, arg0, arg1)); }
}

// 0x14105F7E0 (85B) - combat_forward_event_14105F7E0
extern "C" void combat_forward_event_14105F7E0(const void* arg0, const void* arg1) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x3D0);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x1E86BFC081346B04ull, sub_140503F90(buf, arg0, arg1)); }
}

// 0x14105F840 (85B) - combat_forward_event_14105F840
extern "C" void combat_forward_event_14105F840(const void* arg0, const void* arg1) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x3D8);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x2BAB0B526AD21AF1ull, sub_140503F90(buf, arg0, arg1)); }
}

// 0x14105FD70 (70B) - combat_forward_event_14105FD70
extern "C" void combat_forward_event_14105FD70(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0xD40);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xCD1CC7ED371CDA11ull, sub_140A530D0(buf, arg0)); }
}

// 0x14105FDC0 (70B) - combat_forward_event_14105FDC0
extern "C" void combat_forward_event_14105FDC0(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0xD48);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x7F4C5B31BAAEFE97ull, sub_140A530D0(buf, arg0)); }
}

// 0x1410640C0 (69B) - combat_forward_event_1410640C0
extern "C" void combat_forward_event_1410640C0(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x4158);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xD0F8B683AF9C0118ull, sub_140216FC0(buf, arg0)); }
}

// 0x1410679F0 (69B) - combat_forward_event_1410679F0
extern "C" void combat_forward_event_1410679F0(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x156D0);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xFE90E3D8D48CE4B4ull, sub_141041120(buf, arg0)); }
}

// 0x141067A70 (69B) - combat_forward_event_141067A70
extern "C" void combat_forward_event_141067A70(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x156E0);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x987ED629C0BA0Full, sub_141041120(buf, arg0)); }
}

// 0x141068440 (83B) - combat_forward_event_141068440
extern "C" void combat_forward_event_141068440(uint32_t arg0, const void* arg1) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x15728);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xCBBB4E2958A4764Dull, sub_141040F50(buf, arg0, arg1)); }
}

// 0x141068530 (100B) - combat_forward_event_141068530
extern "C" void combat_forward_event_141068530(const void* arg0) {
    void* hub = sub_1414BB640();
    EventDispatchFn cb = *hubSlotPtr<EventDispatchFn*>(hub, 0x15738);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x4538463C08D73CB6ull, sub_140AE9A20(buf, arg0)); }
}

// 0x141073870 (49B) - combat_forward_event_141073870
extern "C" void combat_forward_event_141073870(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0xF60);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xE6FEFDD2D553E722ull, sub_141095100(buf, arg0)); }
}

// 0x1410738E0 (49B) - combat_forward_event_1410738E0
extern "C" void combat_forward_event_1410738E0(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0xF70);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xD47D30AF79583364ull, sub_140A530D0(buf, arg0)); }
}

// 0x141073AC0 (49B) - combat_forward_event_141073AC0
extern "C" void combat_forward_event_141073AC0(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0xFB8);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x76F801F5133CD5A3ull, sub_140216FC0(buf, arg0)); }
}

// 0x141073B00 (49B) - combat_forward_event_141073B00
extern "C" void combat_forward_event_141073B00(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0xFC0);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x1F1745ECB51189DCull, sub_140AE9EB0(buf, arg0)); }
}

// 0x141073C10 (49B) - combat_forward_event_141073C10
extern "C" void combat_forward_event_141073C10(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0xFD0);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x752DC194C2491354ull, sub_140216FC0(buf, arg0)); }
}

// 0x141073C50 (49B) - combat_forward_event_141073C50
extern "C" void combat_forward_event_141073C50(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0xFD8);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x6CB2F507BD0425Bull, sub_140216FC0(buf, arg0)); }
}

// 0x141073C90 (49B) - combat_forward_event_141073C90
extern "C" void combat_forward_event_141073C90(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0xFE0);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x6D7A7CE9AD33F82Eull, sub_140500820(buf, arg0)); }
}

// 0x141073CD0 (49B) - combat_forward_event_141073CD0
extern "C" void combat_forward_event_141073CD0(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0xFE8);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xEE3B89007B13CC7Aull, sub_141098990(buf, arg0)); }
}

// 0x141073D10 (49B) - combat_forward_event_141073D10
extern "C" void combat_forward_event_141073D10(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0xFF0);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x1DCA2F33804EE84Bull, sub_140500820(buf, arg0)); }
}

// 0x141073D50 (49B) - combat_forward_event_141073D50
extern "C" void combat_forward_event_141073D50(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0xFF8);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xB1F588509DC0B221ull, sub_140B85170(buf, arg0)); }
}

// 0x141073D90 (49B) - combat_forward_event_141073D90
extern "C" void combat_forward_event_141073D90(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x1000);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x265FCD0BC6233EBAull, sub_140500820(buf, arg0)); }
}

// 0x141073E10 (68B) - combat_forward_event_141073E10
extern "C" void combat_forward_event_141073E10(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x1010);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x737C4298D4B2C8E0ull, sub_1410989C0(buf, arg0)); }
}

// 0x141073EA0 (49B) - combat_forward_event_141073EA0
extern "C" void combat_forward_event_141073EA0(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x1020);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x335C1851F0AB9636ull, sub_140216FC0(buf, arg0)); }
}

// 0x141073F40 (49B) - combat_forward_event_141073F40
extern "C" void combat_forward_event_141073F40(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x1030);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xD89CC309CA14F00Eull, sub_140500820(buf, arg0)); }
}

// 0x141074300 (49B) - combat_forward_event_141074300
extern "C" void combat_forward_event_141074300(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x34A8);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x414E1A3E3D70BB55ull, sub_140216FC0(buf, arg0)); }
}

// 0x141074430 (49B) - combat_forward_event_141074430
extern "C" void combat_forward_event_141074430(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x34C0);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x2A6EF4CD13A6D3A2ull, sub_140216FC0(buf, arg0)); }
}

// 0x1410747A0 (81B) - combat_forward_event_1410747A0
extern "C" void combat_forward_event_1410747A0(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x3648);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xBE6AE80CE5B0738Eull, sub_141098DA0(buf, arg0)); }
}

// 0x141074C30 (75B) - combat_forward_event_141074C30
extern "C" void combat_forward_event_141074C30(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x3DA8);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x99E92EA6B3E204A5ull, sub_141099160(buf, arg0)); }
}

// 0x141074C80 (49B) - combat_forward_event_141074C80
extern "C" void combat_forward_event_141074C80(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x3DB0);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x264AD2D56F3C4376ull, sub_140A530D0(buf, arg0)); }
}

// 0x141074D20 (49B) - combat_forward_event_141074D20
extern "C" void combat_forward_event_141074D20(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x3DC8);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x5B63385A10D37F2Dull, sub_141041100(buf, arg0)); }
}

// 0x141074E00 (49B) - combat_forward_event_141074E00
extern "C" void combat_forward_event_141074E00(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x3DE8);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x905A4A0255D0DB91ull, sub_140216FC0(buf, arg0)); }
}

// 0x141074E70 (49B) - combat_forward_event_141074E70
extern "C" void combat_forward_event_141074E70(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x3DF8);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x39F315CE31D94634ull, sub_140216FC0(buf, arg0)); }
}

// 0x141075840 (49B) - combat_forward_event_141075840
extern "C" void combat_forward_event_141075840(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x4158);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xD0F8B683AF9C0118ull, sub_140216FC0(buf, arg0)); }
}

// 0x141075B70 (49B) - combat_forward_event_141075B70
extern "C" void combat_forward_event_141075B70(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x41D0);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x99F7B0AEEA6089A4ull, sub_140216FC0(buf, arg0)); }
}

// 0x141075BF0 (49B) - combat_forward_event_141075BF0
extern "C" void combat_forward_event_141075BF0(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x41E0);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x85AED0B6BC45C8AEull, sub_140216FC0(buf, arg0)); }
}

// 0x141076A80 (49B) - combat_forward_event_141076A80
extern "C" void combat_forward_event_141076A80(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x57E0);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xE12383A684670B9Aull, sub_141099030(buf, arg0)); }
}

// 0x141077100 (49B) - combat_forward_event_141077100
extern "C" void combat_forward_event_141077100(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x58D8);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x87A3632A69044B4Cull, sub_140A7EFF0(buf, arg0)); }
}

// 0x141077140 (49B) - combat_forward_event_141077140
extern "C" void combat_forward_event_141077140(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x58E0);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xF03C06AFDFAA0FB0ull, sub_141095100(buf, arg0)); }
}

// 0x141077320 (49B) - combat_forward_event_141077320
extern "C" void combat_forward_event_141077320(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x5928);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x3D50C63AB0ACA826ull, sub_140B85170(buf, arg0)); }
}

// 0x1410788A0 (49B) - combat_forward_event_1410788A0
extern "C" void combat_forward_event_1410788A0(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x6D88);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x5471F807FE01A4A0ull, sub_141041150(buf, arg0)); }
}

// 0x141078940 (111B) - combat_forward_event_141078940
extern "C" void combat_forward_event_141078940(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x6DA0);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xF2F2AB74748C9ED3ull, sub_14109B020(buf, arg0)); }
}

// 0x14107B790 (49B) - combat_forward_event_14107B790
extern "C" void combat_forward_event_14107B790(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x7030);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xA49C6BD702B6B574ull, sub_140A7EFF0(buf, arg0)); }
}

// 0x14107B800 (49B) - combat_forward_event_14107B800
extern "C" void combat_forward_event_14107B800(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x7040);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x54A437AC26E7C0DFull, sub_140A7EFF0(buf, arg0)); }
}

// 0x14107B840 (49B) - combat_forward_event_14107B840
extern "C" void combat_forward_event_14107B840(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x7048);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x6D7B94ED608AABECull, sub_140A7EFF0(buf, arg0)); }
}

// 0x14107B880 (49B) - combat_forward_event_14107B880
extern "C" void combat_forward_event_14107B880(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x7050);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xB1883F08345B0555ull, sub_140A7EFF0(buf, arg0)); }
}

// 0x14107BC30 (49B) - combat_forward_event_14107BC30
extern "C" void combat_forward_event_14107BC30(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x70D0);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x68CB6561F858FE9Full, sub_140216FC0(buf, arg0)); }
}

// 0x14107BD30 (49B) - combat_forward_event_14107BD30
extern "C" void combat_forward_event_14107BD30(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x70F8);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x2E4E9E2B79D3C2BDull, sub_140A7EFF0(buf, arg0)); }
}

// 0x141085F80 (64B) - combat_forward_event_141085F80
extern "C" void combat_forward_event_141085F80(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x15158);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xA4DAD2095554660Aull, sub_141040F30(buf, arg0)); }
}

// 0x141086060 (72B) - combat_forward_event_141086060
extern "C" void combat_forward_event_141086060(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x15178);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xEE864B55AB8C7391ull, sub_140AECE40(buf, arg0)); }
}

// 0x141086550 (62B) - combat_forward_event_141086550
extern "C" void combat_forward_event_141086550(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x156B0);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xB9B121A9C0BAA306ull, sub_140A982A0(buf, arg0)); }
}

// 0x1410865F0 (49B) - combat_forward_event_1410865F0
extern "C" void combat_forward_event_1410865F0(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x156C8);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xF277E7C0FC3E8406ull, sub_141041120(buf, arg0)); }
}

// 0x141086630 (49B) - combat_forward_event_141086630
extern "C" void combat_forward_event_141086630(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x156D0);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xFE90E3D8D48CE4B4ull, sub_141041120(buf, arg0)); }
}

// 0x141086920 (49B) - combat_forward_event_141086920
extern "C" void combat_forward_event_141086920(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x15738);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x4538463C08D73CB6ull, sub_140AE9A20(buf, arg0)); }
}

// 0x1410869A0 (49B) - combat_forward_event_1410869A0
extern "C" void combat_forward_event_1410869A0(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x15748);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x469374A87538109Bull, sub_14109B4E0(buf, arg0)); }
}

// 0x141086AE0 (49B) - combat_forward_event_141086AE0
extern "C" void combat_forward_event_141086AE0(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x15770);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xE0C7422C81A3CE69ull, sub_140AE9A20(buf, arg0)); }
}

// 0x141086B20 (49B) - combat_forward_event_141086B20
extern "C" void combat_forward_event_141086B20(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x15778);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0x5BC74DA6E4DFE730ull, sub_140AE9A20(buf, arg0)); }
}

// 0x141087000 (49B) - combat_forward_event_141087000
extern "C" void combat_forward_event_141087000(const void* owner, const void* arg0) {
    EventDispatchFn cb = *hubSlotPtr<const EventDispatchFn*>(owner, 0x15810);
    if (cb != nullptr) { uint64_t buf[4] = {}; cb(0xE0E10E93A7243172ull, sub_140A530D0(buf, arg0)); }
}
