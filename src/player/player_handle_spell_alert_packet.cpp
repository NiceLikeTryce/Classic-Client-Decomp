#include "wow/player.h"

#include <cstdint>

extern "C" {
uint8_t* sub_140228380(void* packet); // 0x140228380
void* sub_140426450(void* outA); // 0x140426450
void sub_1410ACF20(void* outB, const void* inA); // 0x1410ACF20
uint32_t sub_1411CE3D0(); // 0x1411CE3D0
void sub_1410C4140(uint32_t flag, uint32_t z1, uint32_t z2, float value,
                   uint32_t z3, uint32_t z4, uint32_t idA, uint32_t ts,
                   uint32_t idB, uint8_t b1, uint8_t b2, uint32_t z5,
                   uint32_t z6, const void* obj); // 0x1410C4140
void sub_141659890(); // 0x141659890
void sub_1416F6960(); // 0x1416F6960
void sub_141805400(); // 0x141805400
}

namespace {

struct SpellAlertPayload {
    uint32_t idA;  // +0x00
    uint32_t idB;  // +0x04
    uint8_t flag;  // +0x08
    uint8_t pad09[0x03];
    float value; // +0x0C
};

} // namespace

// 0x141238D78 (307B) - player_handle_spell_alert_packet
void player_handle_spell_alert_packet(uint8_t* packet) {
    auto* p = reinterpret_cast<const SpellAlertPayload*>(sub_140228380(packet + 0x20));
    uint32_t flag = p->flag;
    uint32_t idA = reinterpret_cast<const SpellAlertPayload*>(sub_140228380(packet + 0x20))->idA;
    uint32_t idB = reinterpret_cast<const SpellAlertPayload*>(sub_140228380(packet + 0x20))->idB;
    float value = reinterpret_cast<const SpellAlertPayload*>(sub_140228380(packet + 0x20))->value;

    if (idA == 0 || idB == 0) {
        return;
    }

    uint8_t tmpA[0x10];
    uint8_t tmpB[0x10];
    void* objA = sub_140426450(tmpA);
    sub_1410ACF20(tmpB, objA);
    uint32_t ts = sub_1411CE3D0();

    sub_1410C4140(flag, 0u, 0u, value, 0u, 0u, idA, ts, idB, 0u, 0u, 0u, 0u, tmpB);
    sub_141659890();
    if (flag != 0) {
        sub_1416F6960();
    } else {
        sub_141805400();
    }
}
