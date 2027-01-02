#include "wow/player.h"

extern "C" {
extern const char* sub_1402DA9C0(void* player); // 0x1402da9c0
extern void* sub_141243AC0(void* mgr); // 0x141243ac0
extern void* sub_141246DF0(void* player, uint32_t slot); // 0x141246df0
extern uint32_t sub_14140C7C0(void* obj); // 0x14140c7c0
extern uint8_t sub_14124A030(void* sub); // 0x14124a030
extern void sub_1405CFA70(void* target, uint32_t slot, int32_t val, uint32_t flag); // 0x1405cfa70
extern uint8_t sub_141256650(void* sub); // 0x141256650
extern uint8_t sub_141249570(void* player); // 0x141249570
extern void sub_140A9BBE0(void* pkt); // 0x140a9bbe0
extern void* sub_140228380(void* sub); // 0x140228380
extern void sub_1402BCD10(void* pkt); // 0x1402bcd10
extern void sub_1401FE520(const void* pkt); // 0x1401fe520
}

// 0x141256114 (230B) - player_sync_equip_slot_packet
extern "C" void sub_141256114(uint8_t* player) {
    void* target = sub_141243AC0(const_cast<char*>(sub_1402DA9C0(player)));
    void* item = sub_141246DF0(player, 0x0eu);
    if (item != nullptr && sub_14140C7C0(item) != 0 &&
        sub_14124A030(player + 0x180) != 0u && target != nullptr) {
        sub_1405CFA70(target, 0x0eu, static_cast<int32_t>(sub_14140C7C0(item)), 0u);
    }
    if (sub_141256650(player + 0xe9a0) == 0u && sub_141249570(player) != 0u) {
        uint8_t pkt[0x38];
        sub_140A9BBE0(pkt);
        *static_cast<uint8_t*>(sub_140228380(pkt + 0x20)) = 1u;
        sub_1402BCD10(pkt);
        sub_1401FE520(pkt);
    }
}
