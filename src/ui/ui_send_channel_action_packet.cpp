#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void sub_140A54640(void* pkt); // 0x140a54640
extern void sub_1409BC2D0(void* packet); // 0x1409bc2d0
extern uint8_t g_uiActionPending_1431F0A5B; // 0x1431f0a5b
extern uint8_t* g_uiActiveCtx_1431F0A50; // 0x1431f0a50
}

// 0x141903ad0 (183B) - ui_send_channel_action_packet
extern "C" void sub_141903AD0(uint64_t targetId, uint8_t flagA, uint8_t flagB, uint8_t* optArg) {
    uint8_t* ctx = g_uiActiveCtx_1431F0A50;
    if (g_uiActionPending_1431F0A5B != 0u || ctx == nullptr ||
        ctx[0x504] == 0u || (*reinterpret_cast<uint32_t*>(ctx + 0x500) & 0xc40u) != 0u) {
        optArg[4] = 0u;
        return;
    }

    uint8_t pkt[0x40];
    sub_140A54640(pkt);
    uint8_t* payload = *reinterpret_cast<uint8_t**>(pkt + 0x20);
    *reinterpret_cast<uint64_t*>(payload) = targetId;
    payload[8] = flagA;
    payload[9] = flagB;
    payload[10] = (optArg[4] != 0u) ? static_cast<uint8_t>(*reinterpret_cast<uint32_t*>(optArg)) : 0u;
    sub_1409BC2D0(pkt);
    g_uiActionPending_1431F0A5B = 1u;
    optArg[4] = 0u;
}
