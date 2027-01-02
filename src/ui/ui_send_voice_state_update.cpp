#include "wow/ui.h"

namespace {

struct VoiceGuidResult {
    uint64_t guidLo;
    uint64_t guidHi;
};

struct VoiceSessionState {
    uint8_t pad00[0x500];
    uint32_t flags;
    uint8_t active;
};

struct VoicePacket {
    uint8_t header[0x20];
    uint8_t* payload;
    uint8_t tail[0x18];
};

} // namespace

// 0x1431F0A5B
extern uint8_t g_voiceStateSent_1431F0A5B;
// 0x1431F0A50
extern void* g_voiceSession_1431F0A50;

// 0x141949B20
extern "C" const void* sub_141949B20(void* outGuid);
// 0x140A54640
extern "C" void sub_140A54640(void* pkt);
// 0x1409BC2D0
extern "C" void sub_1409BC2D0(void* pkt);

// 0x141903b90 (197B) - ui_send_voice_state_update
extern "C" void sub_141903B90(uint8_t stateA, uint8_t stateB, uint8_t stateC) {
    VoiceGuidResult guid{};
    const auto* res = static_cast<const VoiceGuidResult*>(sub_141949B20(&guid));
    if ((res->guidHi >> 58) == 0) {
        g_voiceStateSent_1431F0A5B = 0;
        return;
    }
    if (g_voiceStateSent_1431F0A5B != 0) {
        return;
    }
    auto* session = static_cast<VoiceSessionState*>(g_voiceSession_1431F0A50);
    if (session == nullptr || session->active == 0 || (session->flags & 0xC40u) != 0) {
        return;
    }

    VoicePacket pkt{};
    sub_140A54640(&pkt);
    *reinterpret_cast<uint64_t*>(pkt.payload) = 0;
    pkt.payload[8] = stateA;
    pkt.payload[9] = stateB;
    pkt.payload[10] = stateC;
    sub_1409BC2D0(&pkt);
    g_voiceStateSent_1431F0A5B = 1;
}
