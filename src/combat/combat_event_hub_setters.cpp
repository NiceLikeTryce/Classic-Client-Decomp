#include "wow/combat.h"

#include <cstddef>
#include <cstdint>

extern "C" void* sub_1414BB640();

namespace {

using EventCallbackFn = void (*)(uint64_t eventHash, const void* payload);
using EventGuidCallbackFn = void (*)(uint64_t eventHash, const void* guid, const void* extra);

struct EventGuid128 {
    uint64_t lo;
    uint64_t hi;
};

template <typename PtrT>
static inline PtrT slotPtr(void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<uint8_t*>(base) + byteOff);
}

template <typename PtrT>
static inline PtrT slotPtr(const void* base, ptrdiff_t byteOff) {
    return reinterpret_cast<PtrT>(static_cast<const uint8_t*>(base) + byteOff);
}

} // namespace


// 0x141046CF0 (24B) - combat_set_event_callback_141046CF0
extern "C" void combat_set_event_callback_141046CF0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x18) = callback;
}

// 0x141046D10 (24B) - combat_set_event_callback_141046D10
extern "C" void combat_set_event_callback_141046D10(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x20) = callback;
}

// 0x141046D30 (24B) - combat_set_event_callback_141046D30
extern "C" void combat_set_event_callback_141046D30(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x28) = callback;
}

// 0x141046D50 (27B) - combat_set_event_callback_141046D50
extern "C" void combat_set_event_callback_141046D50(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3D90) = callback;
}

// 0x141046D70 (27B) - combat_set_event_callback_141046D70
extern "C" void combat_set_event_callback_141046D70(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3D98) = callback;
}

// 0x141046D90 (27B) - combat_set_event_callback_141046D90
extern "C" void combat_set_event_callback_141046D90(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3DA0) = callback;
}

// 0x141046DB0 (27B) - combat_set_event_callback_141046DB0
extern "C" void combat_set_event_callback_141046DB0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x5758) = callback;
}

// 0x141046DD0 (27B) - combat_set_event_callback_141046DD0
extern "C" void combat_set_event_callback_141046DD0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x8F28) = callback;
}

// 0x141046DF0 (27B) - combat_set_event_callback_141046DF0
extern "C" void combat_set_event_callback_141046DF0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x8F30) = callback;
}

// 0x141046E10 (27B) - combat_set_event_callback_141046E10
extern "C" void combat_set_event_callback_141046E10(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xB540) = callback;
}

// 0x141046E30 (27B) - combat_set_event_callback_141046E30
extern "C" void combat_set_event_callback_141046E30(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xB548) = callback;
}

// 0x1410471A0 (24B) - combat_set_event_callback_1410471A0
extern "C" void combat_set_event_callback_1410471A0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x38) = callback;
}

// 0x1410471C0 (24B) - combat_set_event_callback_1410471C0
extern "C" void combat_set_event_callback_1410471C0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x40) = callback;
}

// 0x1410471E0 (24B) - combat_set_event_callback_1410471E0
extern "C" void combat_set_event_callback_1410471E0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x48) = callback;
}

// 0x141047200 (24B) - combat_set_event_callback_141047200
extern "C" void combat_set_event_callback_141047200(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x50) = callback;
}

// 0x141047220 (24B) - combat_set_event_callback_141047220
extern "C" void combat_set_event_callback_141047220(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x58) = callback;
}

// 0x141047240 (27B) - combat_set_event_callback_141047240
extern "C" void combat_set_event_callback_141047240(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x178) = callback;
}

// 0x141047260 (27B) - combat_set_event_callback_141047260
extern "C" void combat_set_event_callback_141047260(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x298) = callback;
}

// 0x141047280 (27B) - combat_set_event_callback_141047280
extern "C" void combat_set_event_callback_141047280(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3B8) = callback;
}

// 0x1410472A0 (27B) - combat_set_event_callback_1410472A0
extern "C" void combat_set_event_callback_1410472A0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x7018) = callback;
}

// 0x1410472C0 (27B) - combat_set_event_callback_1410472C0
extern "C" void combat_set_event_callback_1410472C0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x15150) = callback;
}

// 0x141047D30 (27B) - combat_set_event_callback_141047D30
extern "C" void combat_set_event_callback_141047D30(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x678) = callback;
}

// 0x141047D50 (27B) - combat_set_event_callback_141047D50
extern "C" void combat_set_event_callback_141047D50(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x680) = callback;
}

// 0x141047D70 (27B) - combat_set_event_callback_141047D70
extern "C" void combat_set_event_callback_141047D70(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x688) = callback;
}

// 0x141048C70 (27B) - combat_set_event_callback_141048C70
extern "C" void combat_set_event_callback_141048C70(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xB30) = callback;
}

// 0x141048C90 (27B) - combat_set_event_callback_141048C90
extern "C" void combat_set_event_callback_141048C90(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x7F00) = callback;
}

// 0x141048CB0 (27B) - combat_set_event_callback_141048CB0
extern "C" void combat_set_event_callback_141048CB0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x7F08) = callback;
}

// 0x141048F80 (27B) - combat_set_event_callback_141048F80
extern "C" void combat_set_event_callback_141048F80(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x7090) = callback;
}

// 0x141048FA0 (27B) - combat_set_event_callback_141048FA0
extern "C" void combat_set_event_callback_141048FA0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x7098) = callback;
}

// 0x141048FC0 (27B) - combat_set_event_callback_141048FC0
extern "C" void combat_set_event_callback_141048FC0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x70A0) = callback;
}

// 0x141048FE0 (27B) - combat_set_event_callback_141048FE0
extern "C" void combat_set_event_callback_141048FE0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x70A8) = callback;
}

// 0x141049000 (27B) - combat_set_event_callback_141049000
extern "C" void combat_set_event_callback_141049000(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x70B0) = callback;
}

// 0x141049020 (27B) - combat_set_event_callback_141049020
extern "C" void combat_set_event_callback_141049020(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x70B8) = callback;
}

// 0x141049040 (27B) - combat_set_event_callback_141049040
extern "C" void combat_set_event_callback_141049040(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x70C0) = callback;
}

// 0x141049060 (27B) - combat_set_event_callback_141049060
extern "C" void combat_set_event_callback_141049060(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x70C8) = callback;
}

// 0x141049080 (27B) - combat_set_event_callback_141049080
extern "C" void combat_set_event_callback_141049080(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x70D0) = callback;
}

// 0x1410490A0 (27B) - combat_set_event_callback_1410490A0
extern "C" void combat_set_event_callback_1410490A0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x70D8) = callback;
}

// 0x1410490C0 (27B) - combat_set_event_callback_1410490C0
extern "C" void combat_set_event_callback_1410490C0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x70E0) = callback;
}

// 0x1410490E0 (27B) - combat_set_event_callback_1410490E0
extern "C" void combat_set_event_callback_1410490E0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x70E8) = callback;
}

// 0x14104B5C0 (27B) - combat_set_event_callback_14104B5C0
extern "C" void combat_set_event_callback_14104B5C0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xED8) = callback;
}

// 0x14104B5E0 (27B) - combat_set_event_callback_14104B5E0
extern "C" void combat_set_event_callback_14104B5E0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xEE8) = callback;
}

// 0x1410515D0 (27B) - combat_set_event_callback_1410515D0
extern "C" void combat_set_event_callback_1410515D0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x9B8) = callback;
}

// 0x1410515F0 (27B) - combat_set_event_callback_1410515F0
extern "C" void combat_set_event_callback_1410515F0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xFB8) = callback;
}

// 0x141051610 (27B) - combat_set_event_callback_141051610
extern "C" void combat_set_event_callback_141051610(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xFC0) = callback;
}

// 0x141052950 (27B) - combat_set_event_callback_141052950
extern "C" void combat_set_event_callback_141052950(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x34D0) = callback;
}

// 0x141052A80 (27B) - combat_set_event_callback_141052A80
extern "C" void combat_set_event_callback_141052A80(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3500) = callback;
}

// 0x141052AA0 (27B) - combat_set_event_callback_141052AA0
extern "C" void combat_set_event_callback_141052AA0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3508) = callback;
}

// 0x141052AC0 (27B) - combat_set_event_callback_141052AC0
extern "C" void combat_set_event_callback_141052AC0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3510) = callback;
}

// 0x141053000 (27B) - combat_set_event_callback_141053000
extern "C" void combat_set_event_callback_141053000(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3660) = callback;
}

// 0x1410530B0 (27B) - combat_set_event_callback_1410530B0
extern "C" void combat_set_event_callback_1410530B0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3A00) = callback;
}

// 0x1410530D0 (27B) - combat_set_event_callback_1410530D0
extern "C" void combat_set_event_callback_1410530D0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3A08) = callback;
}

// 0x1410530F0 (27B) - combat_set_event_callback_1410530F0
extern "C" void combat_set_event_callback_1410530F0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3DD8) = callback;
}

// 0x141053110 (27B) - combat_set_event_callback_141053110
extern "C" void combat_set_event_callback_141053110(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x41E0) = callback;
}

// 0x141053130 (27B) - combat_set_event_callback_141053130
extern "C" void combat_set_event_callback_141053130(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xACA0) = callback;
}

// 0x1410538C0 (27B) - combat_set_event_callback_1410538C0
extern "C" void combat_set_event_callback_1410538C0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xB18) = callback;
}

// 0x1410538E0 (27B) - combat_set_event_callback_1410538E0
extern "C" void combat_set_event_callback_1410538E0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x4120) = callback;
}

// 0x141053900 (27B) - combat_set_event_callback_141053900
extern "C" void combat_set_event_callback_141053900(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x4128) = callback;
}

// 0x141053920 (27B) - combat_set_event_callback_141053920
extern "C" void combat_set_event_callback_141053920(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x57C8) = callback;
}

// 0x141053940 (27B) - combat_set_event_callback_141053940
extern "C" void combat_set_event_callback_141053940(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x57E0) = callback;
}

// 0x141053F00 (27B) - combat_set_event_callback_141053F00
extern "C" void combat_set_event_callback_141053F00(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3B48) = callback;
}

// 0x141053F20 (27B) - combat_set_event_callback_141053F20
extern "C" void combat_set_event_callback_141053F20(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3C68) = callback;
}

// 0x141053F40 (27B) - combat_set_event_callback_141053F40
extern "C" void combat_set_event_callback_141053F40(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3D88) = callback;
}

// 0x1410547A0 (27B) - combat_set_event_callback_1410547A0
extern "C" void combat_set_event_callback_1410547A0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x7198) = callback;
}

// 0x141054BB0 (27B) - combat_set_event_callback_141054BB0
extern "C" void combat_set_event_callback_141054BB0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3DC0) = callback;
}

// 0x141054BD0 (27B) - combat_set_event_callback_141054BD0
extern "C" void combat_set_event_callback_141054BD0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3DE0) = callback;
}

// 0x141054C30 (27B) - combat_set_event_callback_141054C30
extern "C" void combat_set_event_callback_141054C30(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3DF8) = callback;
}

// 0x141054C50 (27B) - combat_set_event_callback_141054C50
extern "C" void combat_set_event_callback_141054C50(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3E00) = callback;
}

// 0x141054C70 (27B) - combat_set_event_callback_141054C70
extern "C" void combat_set_event_callback_141054C70(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3E08) = callback;
}

// 0x141054C90 (27B) - combat_set_event_callback_141054C90
extern "C" void combat_set_event_callback_141054C90(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3E10) = callback;
}

// 0x141054CB0 (27B) - combat_set_event_callback_141054CB0
extern "C" void combat_set_event_callback_141054CB0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3F30) = callback;
}

// 0x141054CD0 (27B) - combat_set_event_callback_141054CD0
extern "C" void combat_set_event_callback_141054CD0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3F38) = callback;
}

// 0x141055CE0 (27B) - combat_set_event_callback_141055CE0
extern "C" void combat_set_event_callback_141055CE0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x57C0) = callback;
}

// 0x141056320 (27B) - combat_set_event_callback_141056320
extern "C" void combat_set_event_callback_141056320(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xBE8) = callback;
}

// 0x141056340 (27B) - combat_set_event_callback_141056340
extern "C" void combat_set_event_callback_141056340(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xBF0) = callback;
}

// 0x141056360 (27B) - combat_set_event_callback_141056360
extern "C" void combat_set_event_callback_141056360(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xBF8) = callback;
}

// 0x141056400 (27B) - combat_set_event_callback_141056400
extern "C" void combat_set_event_callback_141056400(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xC20) = callback;
}

// 0x141056420 (27B) - combat_set_event_callback_141056420
extern "C" void combat_set_event_callback_141056420(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xC28) = callback;
}

// 0x141056440 (27B) - combat_set_event_callback_141056440
extern "C" void combat_set_event_callback_141056440(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xC30) = callback;
}

// 0x141056460 (27B) - combat_set_event_callback_141056460
extern "C" void combat_set_event_callback_141056460(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xC38) = callback;
}

// 0x1410564A0 (27B) - combat_set_event_callback_1410564A0
extern "C" void combat_set_event_callback_1410564A0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x41A0) = callback;
}

// 0x1410564C0 (27B) - combat_set_event_callback_1410564C0
extern "C" void combat_set_event_callback_1410564C0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x5730) = callback;
}

// 0x1410564E0 (27B) - combat_set_event_callback_1410564E0
extern "C" void combat_set_event_callback_1410564E0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x6D08) = callback;
}

// 0x141056A70 (27B) - combat_set_event_callback_141056A70
extern "C" void combat_set_event_callback_141056A70(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x41F8) = callback;
}

// 0x141057CA0 (27B) - combat_set_event_callback_141057CA0
extern "C" void combat_set_event_callback_141057CA0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xAC58) = callback;
}

// 0x1410581E0 (27B) - combat_set_event_callback_1410581E0
extern "C" void combat_set_event_callback_1410581E0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x4300) = callback;
}

// 0x141058200 (27B) - combat_set_event_callback_141058200
extern "C" void combat_set_event_callback_141058200(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x5720) = callback;
}

// 0x1410584B0 (27B) - combat_set_event_callback_1410584B0
extern "C" void combat_set_event_callback_1410584B0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x5798) = callback;
}

// 0x141058C00 (27B) - combat_set_event_callback_141058C00
extern "C" void combat_set_event_callback_141058C00(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x9158) = callback;
}

// 0x141058C60 (27B) - combat_set_event_callback_141058C60
extern "C" void combat_set_event_callback_141058C60(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x9170) = callback;
}

// 0x141058F40 (27B) - combat_set_event_callback_141058F40
extern "C" void combat_set_event_callback_141058F40(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x5828) = callback;
}

// 0x141058F60 (27B) - combat_set_event_callback_141058F60
extern "C" void combat_set_event_callback_141058F60(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x5830) = callback;
}

// 0x141058F80 (27B) - combat_set_event_callback_141058F80
extern "C" void combat_set_event_callback_141058F80(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x5838) = callback;
}

// 0x141058FA0 (27B) - combat_set_event_callback_141058FA0
extern "C" void combat_set_event_callback_141058FA0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x5840) = callback;
}

// 0x1410596F0 (27B) - combat_set_event_callback_1410596F0
extern "C" void combat_set_event_callback_1410596F0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x5968) = callback;
}

// 0x14105A690 (27B) - combat_set_event_callback_14105A690
extern "C" void combat_set_event_callback_14105A690(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x9108) = callback;
}

// 0x14105B620 (27B) - combat_set_event_callback_14105B620
extern "C" void combat_set_event_callback_14105B620(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x6A20) = callback;
}

// 0x14105BE60 (27B) - combat_set_event_callback_14105BE60
extern "C" void combat_set_event_callback_14105BE60(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x6A50) = callback;
}

// 0x14105BEB0 (27B) - combat_set_event_callback_14105BEB0
extern "C" void combat_set_event_callback_14105BEB0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x6D40) = callback;
}

// 0x14105BED0 (27B) - combat_set_event_callback_14105BED0
extern "C" void combat_set_event_callback_14105BED0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x15888) = callback;
}

// 0x14105BEF0 (27B) - combat_set_event_callback_14105BEF0
extern "C" void combat_set_event_callback_14105BEF0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x15890) = callback;
}

// 0x14105BF10 (27B) - combat_set_event_callback_14105BF10
extern "C" void combat_set_event_callback_14105BF10(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x15898) = callback;
}

// 0x14105BFF0 (27B) - combat_set_event_callback_14105BFF0
extern "C" void combat_set_event_callback_14105BFF0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x6A68) = callback;
}

// 0x14105C010 (27B) - combat_set_event_callback_14105C010
extern "C" void combat_set_event_callback_14105C010(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x6A78) = callback;
}

// 0x14105C030 (27B) - combat_set_event_callback_14105C030
extern "C" void combat_set_event_callback_14105C030(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x6A80) = callback;
}

// 0x14105C050 (27B) - combat_set_event_callback_14105C050
extern "C" void combat_set_event_callback_14105C050(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x6A88) = callback;
}

// 0x14105C150 (27B) - combat_set_event_callback_14105C150
extern "C" void combat_set_event_callback_14105C150(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x6A98) = callback;
}

// 0x14105C560 (27B) - combat_set_event_callback_14105C560
extern "C" void combat_set_event_callback_14105C560(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xBCF0) = callback;
}

// 0x14105C780 (27B) - combat_set_event_callback_14105C780
extern "C" void combat_set_event_callback_14105C780(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x6D10) = callback;
}

// 0x14105C7A0 (27B) - combat_set_event_callback_14105C7A0
extern "C" void combat_set_event_callback_14105C7A0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x6D18) = callback;
}

// 0x14105C7C0 (27B) - combat_set_event_callback_14105C7C0
extern "C" void combat_set_event_callback_14105C7C0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x6D20) = callback;
}

// 0x14105CEB0 (27B) - combat_set_event_callback_14105CEB0
extern "C" void combat_set_event_callback_14105CEB0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x4108) = callback;
}

// 0x14105CF10 (27B) - combat_set_event_callback_14105CF10
extern "C" void combat_set_event_callback_14105CF10(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x4238) = callback;
}

// 0x14105CF70 (27B) - combat_set_event_callback_14105CF70
extern "C" void combat_set_event_callback_14105CF70(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x5770) = callback;
}

// 0x14105DD90 (27B) - combat_set_event_callback_14105DD90
extern "C" void combat_set_event_callback_14105DD90(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x920) = callback;
}

// 0x14105DDB0 (27B) - combat_set_event_callback_14105DDB0
extern "C" void combat_set_event_callback_14105DDB0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x928) = callback;
}

// 0x14105DE70 (27B) - combat_set_event_callback_14105DE70
extern "C" void combat_set_event_callback_14105DE70(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xB50) = callback;
}

// 0x14105F7C0 (27B) - combat_set_event_callback_14105F7C0
extern "C" void combat_set_event_callback_14105F7C0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x67C8) = callback;
}

// 0x14105FCE0 (27B) - combat_set_event_callback_14105FCE0
extern "C" void combat_set_event_callback_14105FCE0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x7B8) = callback;
}

// 0x14105FD00 (27B) - combat_set_event_callback_14105FD00
extern "C" void combat_set_event_callback_14105FD00(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xD40) = callback;
}

// 0x14105FD20 (27B) - combat_set_event_callback_14105FD20
extern "C" void combat_set_event_callback_14105FD20(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xD48) = callback;
}

// 0x14105FE10 (27B) - combat_set_event_callback_14105FE10
extern "C" void combat_set_event_callback_14105FE10(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x9188) = callback;
}

// 0x14105FE30 (27B) - combat_set_event_callback_14105FE30
extern "C" void combat_set_event_callback_14105FE30(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x9190) = callback;
}

// 0x1410616A0 (27B) - combat_set_event_callback_1410616A0
extern "C" void combat_set_event_callback_1410616A0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x998) = callback;
}

// 0x1410616C0 (27B) - combat_set_event_callback_1410616C0
extern "C" void combat_set_event_callback_1410616C0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x9A0) = callback;
}

// 0x1410616E0 (27B) - combat_set_event_callback_1410616E0
extern "C" void combat_set_event_callback_1410616E0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xB78) = callback;
}

// 0x141061700 (27B) - combat_set_event_callback_141061700
extern "C" void combat_set_event_callback_141061700(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3F80) = callback;
}

// 0x141061720 (27B) - combat_set_event_callback_141061720
extern "C" void combat_set_event_callback_141061720(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x5738) = callback;
}

// 0x141061740 (27B) - combat_set_event_callback_141061740
extern "C" void combat_set_event_callback_141061740(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x7F10) = callback;
}

// 0x141061760 (27B) - combat_set_event_callback_141061760
extern "C" void combat_set_event_callback_141061760(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x8038) = callback;
}

// 0x141061780 (27B) - combat_set_event_callback_141061780
extern "C" void combat_set_event_callback_141061780(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x8040) = callback;
}

// 0x1410617A0 (27B) - combat_set_event_callback_1410617A0
extern "C" void combat_set_event_callback_1410617A0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x8FD0) = callback;
}

// 0x1410629E0 (27B) - combat_set_event_callback_1410629E0
extern "C" void combat_set_event_callback_1410629E0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xAC78) = callback;
}

// 0x141062A00 (27B) - combat_set_event_callback_141062A00
extern "C" void combat_set_event_callback_141062A00(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xAC80) = callback;
}

// 0x141064B20 (27B) - combat_set_event_callback_141064B20
extern "C" void combat_set_event_callback_141064B20(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x10690) = callback;
}

// 0x141064B60 (27B) - combat_set_event_callback_141064B60
extern "C" void combat_set_event_callback_141064B60(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x112B8) = callback;
}

// 0x141064B80 (27B) - combat_set_event_callback_141064B80
extern "C" void combat_set_event_callback_141064B80(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x112C0) = callback;
}

// 0x141064BE0 (27B) - combat_set_event_callback_141064BE0
extern "C" void combat_set_event_callback_141064BE0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x11EF0) = callback;
}

// 0x141067610 (27B) - combat_set_event_callback_141067610
extern "C" void combat_set_event_callback_141067610(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x71D8) = callback;
}

// 0x141067630 (27B) - combat_set_event_callback_141067630
extern "C" void combat_set_event_callback_141067630(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x7218) = callback;
}

// 0x141067AF0 (27B) - combat_set_event_callback_141067AF0
extern "C" void combat_set_event_callback_141067AF0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3C8) = callback;
}

// 0x141067B10 (27B) - combat_set_event_callback_141067B10
extern "C" void combat_set_event_callback_141067B10(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x3F88) = callback;
}

// 0x141067B30 (27B) - combat_set_event_callback_141067B30
extern "C" void combat_set_event_callback_141067B30(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x41E8) = callback;
}

// 0x141067B50 (27B) - combat_set_event_callback_141067B50
extern "C" void combat_set_event_callback_141067B50(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x42F0) = callback;
}

// 0x141067B70 (27B) - combat_set_event_callback_141067B70
extern "C" void combat_set_event_callback_141067B70(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x8F80) = callback;
}

// 0x141067B90 (27B) - combat_set_event_callback_141067B90
extern "C" void combat_set_event_callback_141067B90(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x8F88) = callback;
}

// 0x141067BB0 (27B) - combat_set_event_callback_141067BB0
extern "C" void combat_set_event_callback_141067BB0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x8F90) = callback;
}

// 0x141067EC0 (27B) - combat_set_event_callback_141067EC0
extern "C" void combat_set_event_callback_141067EC0(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x15758) = callback;
}

// 0x141067F00 (27B) - combat_set_event_callback_141067F00
extern "C" void combat_set_event_callback_141067F00(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x15768) = callback;
}

// 0x141067F20 (27B) - combat_set_event_callback_141067F20
extern "C" void combat_set_event_callback_141067F20(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x15770) = callback;
}

// 0x141069200 (27B) - combat_set_event_callback_141069200
extern "C" void combat_set_event_callback_141069200(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x15878) = callback;
}

// 0x141069220 (27B) - combat_set_event_callback_141069220
extern "C" void combat_set_event_callback_141069220(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0x15880) = callback;
}

// 0x141069510 (27B) - combat_set_event_callback_141069510
extern "C" void combat_set_event_callback_141069510(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xACB8) = callback;
}

// 0x141069530 (27B) - combat_set_event_callback_141069530
extern "C" void combat_set_event_callback_141069530(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xACC0) = callback;
}

// 0x141069550 (27B) - combat_set_event_callback_141069550
extern "C" void combat_set_event_callback_141069550(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xACC8) = callback;
}

// 0x141069570 (27B) - combat_set_event_callback_141069570
extern "C" void combat_set_event_callback_141069570(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xACD0) = callback;
}

// 0x141069650 (27B) - combat_set_event_callback_141069650
extern "C" void combat_set_event_callback_141069650(void* callback) {
    void* hub = sub_1414BB640();
    *slotPtr<void**>(hub, 0xAD08) = callback;
}
