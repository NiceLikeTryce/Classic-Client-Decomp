// 0x141265070 (205B) - player_send_bag_item_action  [real=0x141265070]
#include "wow/player.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct BagGuidVec {
    uint32_t count;
    uint32_t pad04;
    uint64_t* guids;
};

struct BagItemActionPacket {
    uint8_t header[0x38];
    uint8_t flag;
    uint8_t slotIndex;
    uint8_t tail[6];
    int64_t capacityAndFlags;
    void* heapData;
};

void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
BagGuidVec* sub_1413CFF20(void* bagObj);
uint8_t sub_141268700(void* player, const void* bagGuid);
void sub_1424D3330(void* packet);
void sub_1402BCD10(void* packet);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(offsetof(BagItemActionPacket, flag) == 0x38, "flag offset");
static_assert(offsetof(BagItemActionPacket, slotIndex) == 0x39, "slotIndex offset");

struct JamInvPacket {
    uint8_t header[0x20];
    void* heapData;
    uint64_t length;
    int64_t capacityAndFlags;
    uint8_t flag;
    uint8_t slotIndex;
    uint8_t tail[6];
};

static_assert(offsetof(JamInvPacket, heapData) == 0x20, "heapData offset");
static_assert(offsetof(JamInvPacket, capacityAndFlags) == 0x30, "cap offset");
static_assert(offsetof(JamInvPacket, flag) == 0x38, "flag offset");
static_assert(offsetof(JamInvPacket, slotIndex) == 0x39, "slotIndex offset");

} // namespace

void player_send_bag_item_action(void* player, const void* bagGuid, uint32_t slotIndex) {
    static const char kSourceFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\Player.cpp";
    void* bagObj = sub_141484770(bagGuid, 1u, kSourceFile, 0x1279);
    if (!bagObj) {
        return;
    }

    BagGuidVec* vec = sub_1413CFF20(bagObj);
    if (!vec || slotIndex >= vec->count) {
        return;
    }

    const uint64_t itemGuidLo = vec->guids[slotIndex * 2];
    const uint64_t itemGuidHi = vec->guids[slotIndex * 2 + 1];
    (void)itemGuidLo;
    if ((itemGuidHi >> 58) == 0) {
        return;
    }

    const uint8_t flag = sub_141268700(player, bagGuid);
    JamInvPacket packet;
    sub_1424D3330(&packet);
    packet.flag = flag;
    packet.slotIndex = static_cast<uint8_t>(slotIndex);
    sub_1402BCD10(&packet);

    if (packet.capacityAndFlags >= 0) {
        static const char kTag[] = ".?AUJamInvItem@@";
        sub_14020B190(packet.heapData, kTag, -6, 0u);
    }
}
