#include "wow/ui.h"

namespace {

struct ItemStateObj {
    uint64_t id;
    uint8_t pad08[0x98];
    uint32_t flagsA;
    uint8_t flagsB;
    uint8_t padA5[0x07];
    uint8_t stateKind;
    uint8_t padAD[0x03];
    uint64_t tokenA;
    uint8_t padB8[0x10];
    uint64_t tokenB;
};

struct StatePacket {
    uint8_t header[0x20];
    uint8_t* payload;
    uint8_t tail[0x18];
};

} // namespace

// 0x1431F0A5B
extern uint8_t g_voiceStateSent_1431F0A5B;

// 0x1418FD5B0
extern "C" void* sub_1418FD5B0();
// 0x140A54A60
extern "C" void sub_140A54A60(void* pkt);
// 0x140A547A0
extern "C" void sub_140A547A0(void* pkt);
// 0x1409BC2D0
extern "C" void sub_1409BC2D0(void* pkt);

// 0x1418fda40 (206B) - ui_send_item_state_packet
extern "C" void sub_1418FDA40() {
    auto* obj = static_cast<ItemStateObj*>(sub_1418FD5B0());
    if (obj == nullptr) {
        return;
    }
    uint32_t masked = obj->flagsA & 0x400u;
    if (masked == 0 && (obj->flagsB & 8u) == 0) {
        if (g_voiceStateSent_1431F0A5B != 0) {
            return;
        }
        StatePacket pkt{};
        sub_140A54A60(&pkt);
        *reinterpret_cast<uint64_t*>(pkt.payload) = obj->id;
        *reinterpret_cast<uint64_t*>(pkt.payload + 8) = obj->tokenA;
        pkt.payload[0x10] = 8u;
        sub_1409BC2D0(&pkt);
        g_voiceStateSent_1431F0A5B = 1;
        return;
    }
    if (g_voiceStateSent_1431F0A5B != 0 || masked == 0 || obj->stateKind != 7u) {
        return;
    }
    StatePacket pkt{};
    sub_140A547A0(&pkt);
    *reinterpret_cast<uint64_t*>(pkt.payload) = obj->id;
    *reinterpret_cast<uint64_t*>(pkt.payload + 8) = obj->tokenB;
    pkt.payload[0x10] = 1u;
    sub_1409BC2D0(&pkt);
    g_voiceStateSent_1431F0A5B = 1;
}
