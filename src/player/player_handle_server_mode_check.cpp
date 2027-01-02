// 0x1411c3c20 (274B) - player_handle_server_mode_check  [real=0x1411c3c20]
// Matches 0x1411c3c20: validates channel state and server digest check, logs protocol errors on mismatch, and sends mode response.

#include "wow/player.h"

#include <cstdint>

namespace {

struct PlayerModeSlot {
    uint8_t pad00[0x1A];
    uint8_t stateFlags;
    uint8_t pad1B[0x20];
    uint8_t digest[0x10];
};

struct PlayerModeSession {
    uint8_t pad00[0x190];
    void* channels[4];
};
static_assert(offsetof(PlayerModeSession, channels) == 0x190, "channels offset");

struct PlayerModePacket {
    uint8_t pad00[0x08];
    PlayerModeSession* session;
    void* channel;
    uint8_t pad18[0x08];
    uint8_t hasPayload;
    uint8_t payload[0x20];
};
static_assert(offsetof(PlayerModePacket, session) == 0x08, "session offset");
static_assert(offsetof(PlayerModePacket, channel) == 0x10, "channel offset");
static_assert(offsetof(PlayerModePacket, hasPayload) == 0x20, "hasPayload offset");
static_assert(offsetof(PlayerModePacket, payload) == 0x21, "payload offset");

} // namespace

extern "C" uint8_t sub_141C4E920(const uint8_t* payload, const uint8_t* expected, uint32_t flag);
extern "C" void sub_1406CEE20(uint32_t level, const char* msg);
extern "C" void sub_140A3CC00(void* pkt);
extern "C" void sub_140A3CC50(void* pkt, uint32_t code);
extern "C" void sub_1411C6310(PlayerModeSession* session, void* pkt, void* channel);
extern "C" void sub_1402513A0(void* channel, void (*cb)(), uint32_t zero);
extern "C" void sub_1402502E0(void* channel);
extern "C" void sub_1411C25D0();

extern "C" void player_handle_server_mode_check(PlayerModePacket* msg) {
    PlayerModeSession* session = msg->session;
    void* channel = msg->channel;

    uint32_t slotIdx = 0u;
    for (; slotIdx < 4u; ++slotIdx) {
        if (session->channels[slotIdx] == channel) {
            break;
        }
    }

    uint8_t* slotBase = reinterpret_cast<uint8_t*>(session) + static_cast<size_t>(slotIdx) * 0x31u;
    uint8_t& stateFlags = slotBase[0x20A];
    uint8_t* expectedDigest = slotBase + 0x22B;

    if ((stateFlags & 6u) != 2u) {
        sub_1406CEE20(0u, "Protocol error: mode change out of order");
        uint8_t errPkt[0x30]{};
        sub_140A3CC50(errPkt, 3u);
        sub_1411C6310(session, errPkt, channel);
        sub_1402502E0(channel);
        return;
    }

    if (sub_141C4E920(msg->payload, expectedDigest, msg->hasPayload) == 0u) {
        sub_1406CEE20(0u, "Protocol error: server check failed");
        uint8_t errPkt[0x30]{};
        sub_140A3CC50(errPkt, 0x18u);
        sub_1411C6310(session, errPkt, channel);
        sub_1402502E0(channel);
        return;
    }

    uint8_t okPkt[0x30]{};
    sub_140A3CC00(okPkt);
    sub_1411C6310(session, okPkt, channel);

    if (msg->hasPayload != 0u) {
        sub_1402513A0(channel, sub_1411C25D0, 0u);
    }
    stateFlags |= 4u;
}
