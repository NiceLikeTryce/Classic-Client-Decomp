#include "wow/player.h"

namespace {

struct ChannelSlotState {
    uint32_t seq;
    uint32_t pad04;
    uint64_t timestamp;
    uint32_t history[17];
    uint32_t headIndex;
};

struct ChannelPacket {
    uint8_t header[0x20];
    uint32_t* payload;
    uint8_t tail[0x18];
};

struct ChannelOwner {
    uint8_t pad00[0x70];
    uint8_t lockObj[0x28];
    uint32_t mode;
    uint8_t pad9C[0xF4];
    void* targets[4];
};

} // namespace

// 0x1404E1320
extern "C" void sub_1404E1320(void* lockObj);
// 0x1404E1360
extern "C" void sub_1404E1360(void* lockObj);
// 0x1411CEB30
extern "C" uint64_t sub_1411CEB30();
// 0x140A3CD50
extern "C" void sub_140A3CD50(void* pkt);
// 0x1411C6310
extern "C" void sub_1411C6310(void* a, void* b, void* c);

// 0x1411c5d10 (198B) - player_push_channel_event
extern "C" void sub_1411C5D10(void* rawOwner, int32_t channelIdx) {
    auto* owner = static_cast<ChannelOwner*>(rawOwner);
    sub_1404E1320(owner->lockObj);
    if (owner->targets[channelIdx] != nullptr) {
        auto* slot = reinterpret_cast<ChannelSlotState*>(
            static_cast<uint8_t*>(rawOwner) + static_cast<size_t>(channelIdx + 2) * 0x58u);
        slot->timestamp = sub_1411CEB30();
        ChannelPacket pkt{};
        sub_140A3CD50(&pkt);
        ++slot->seq;
        pkt.payload[0] = slot->seq;
        if (owner->mode == 5u) {
            uint32_t idx = slot->headIndex;
            pkt.payload[1] = (idx == 0) ? slot->history[0] : slot->history[idx - 1];
        } else {
            pkt.payload[1] = 0;
        }
        sub_1411C6310(owner, &pkt, owner->targets[channelIdx]);
    }
    sub_1404E1360(owner->lockObj);
}
