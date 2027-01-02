#include "wow/combat.h"

extern "C" {
extern void sub_1410554F0(const void* guid); // 0x1410554f0
extern void sub_141065490(const void* guid); // 0x141065490
extern void sub_1410656C0(const void* guid); // 0x1410656c0
extern void sub_141065700(const void* guid); // 0x141065700
extern void sub_141065960(const void* guid); // 0x141065960
extern void sub_1410659A0(const void* guid); // 0x1410659a0
extern void sub_141065AE0(const void* guid); // 0x141065ae0
extern void sub_141065FB0(const void* guid); // 0x141065fb0
extern void sub_141066080(const void* guid); // 0x141066080
extern void sub_1410660E0(const void* guid); // 0x1410660e0
extern void sub_141066120(const void* guid); // 0x141066120
extern void sub_141066160(const void* guid); // 0x141066160
extern void sub_1410661E0(const void* guid); // 0x1410661e0
extern void sub_141066220(const void* guid); // 0x141066220
extern void sub_141066260(const void* guid); // 0x141066260
extern void sub_1410662A0(const void* guid); // 0x1410662a0
}

// 0x1410415c0 (27B) - combat_fwd_guid_415c0
extern "C" void sub_1410415C0(const void* guidPtr) {
    const auto* src = static_cast<const uint64_t*>(guidPtr);
    uint64_t copy[2] = {src[0], src[1]};
    sub_141065490(copy);
}

// 0x141041650 (27B) - combat_fwd_guid_41650
extern "C" void sub_141041650(const void* guidPtr) {
    const auto* src = static_cast<const uint64_t*>(guidPtr);
    uint64_t copy[2] = {src[0], src[1]};
    sub_1410656C0(copy);
}

// 0x141041670 (27B) - combat_fwd_guid_41670
extern "C" void sub_141041670(const void* guidPtr) {
    const auto* src = static_cast<const uint64_t*>(guidPtr);
    uint64_t copy[2] = {src[0], src[1]};
    sub_141065700(copy);
}

// 0x141041750 (27B) - combat_fwd_guid_41750
extern "C" void sub_141041750(const void* guidPtr) {
    const auto* src = static_cast<const uint64_t*>(guidPtr);
    uint64_t copy[2] = {src[0], src[1]};
    sub_141065960(copy);
}

// 0x141041770 (27B) - combat_fwd_guid_41770
extern "C" void sub_141041770(const void* guidPtr) {
    const auto* src = static_cast<const uint64_t*>(guidPtr);
    uint64_t copy[2] = {src[0], src[1]};
    sub_1410659A0(copy);
}

// 0x1410417b0 (27B) - combat_fwd_guid_417b0
extern "C" void sub_1410417B0(const void* guidPtr) {
    const auto* src = static_cast<const uint64_t*>(guidPtr);
    uint64_t copy[2] = {src[0], src[1]};
    sub_141065AE0(copy);
}

// 0x1410419b0 (27B) - combat_fwd_guid_419b0
extern "C" void sub_1410419B0(const void* guidPtr) {
    const auto* src = static_cast<const uint64_t*>(guidPtr);
    uint64_t copy[2] = {src[0], src[1]};
    sub_141065FB0(copy);
}

// 0x141041a00 (27B) - combat_fwd_guid_41a00
extern "C" void sub_141041A00(const void* guidPtr) {
    const auto* src = static_cast<const uint64_t*>(guidPtr);
    uint64_t copy[2] = {src[0], src[1]};
    sub_141066080(copy);
}

// 0x141041a20 (27B) - combat_fwd_guid_41a20
extern "C" void sub_141041A20(const void* guidPtr) {
    const auto* src = static_cast<const uint64_t*>(guidPtr);
    uint64_t copy[2] = {src[0], src[1]};
    sub_1410660E0(copy);
}

// 0x141041a40 (27B) - combat_fwd_guid_41a40
extern "C" void sub_141041A40(const void* guidPtr) {
    const auto* src = static_cast<const uint64_t*>(guidPtr);
    uint64_t copy[2] = {src[0], src[1]};
    sub_141066120(copy);
}

// 0x141041a60 (27B) - combat_fwd_guid_41a60
extern "C" void sub_141041A60(const void* guidPtr) {
    const auto* src = static_cast<const uint64_t*>(guidPtr);
    uint64_t copy[2] = {src[0], src[1]};
    sub_141066160(copy);
}

// 0x141041aa0 (27B) - combat_fwd_guid_41aa0
extern "C" void sub_141041AA0(const void* guidPtr) {
    const auto* src = static_cast<const uint64_t*>(guidPtr);
    uint64_t copy[2] = {src[0], src[1]};
    sub_1410661E0(copy);
}

// 0x141041ac0 (27B) - combat_fwd_guid_41ac0
extern "C" void sub_141041AC0(const void* guidPtr) {
    const auto* src = static_cast<const uint64_t*>(guidPtr);
    uint64_t copy[2] = {src[0], src[1]};
    sub_141066220(copy);
}

// 0x141041ae0 (27B) - combat_fwd_guid_41ae0
extern "C" void sub_141041AE0(const void* guidPtr) {
    const auto* src = static_cast<const uint64_t*>(guidPtr);
    uint64_t copy[2] = {src[0], src[1]};
    sub_141066260(copy);
}

// 0x141041b00 (27B) - combat_fwd_guid_41b00
extern "C" void sub_141041B00(const void* guidPtr) {
    const auto* src = static_cast<const uint64_t*>(guidPtr);
    uint64_t copy[2] = {src[0], src[1]};
    sub_1410662A0(copy);
}

// 0x141099a90 (27B) - combat_fwd_guid_99a90
extern "C" void sub_141099A90(const void* guidPtr) {
    const auto* src = static_cast<const uint64_t*>(guidPtr);
    uint64_t copy[2] = {src[0], src[1]};
    sub_1410554F0(copy);
}
