// 0x1416ea210 (231B) - ui_send_loot_request_packet  [real=0x1416ea210]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct LootReqTargetArray {
    uint32_t count;
    uint32_t pad04;
    uint8_t* data;
    uint8_t mid[0x9f0];
    int32_t capacityMode;
};

struct LootReqEntryArray {
    uint32_t count;
    uint32_t pad04;
    uint8_t* data;
    uint8_t mid[0xbf0];
    int32_t capacityMode;
};

struct LootReqManager {
    LootReqTargetArray targets;
    LootReqEntryArray entries;
};

struct LootReqPacket {
    uint8_t header[0x20];
    void* listData;
    uint64_t listCount;
    int64_t capacityAndFlags;
    uint64_t guidLo;
    uint64_t guidHi;
};

void sub_140A82320(void* packet);
void sub_1416E9EA0(const void* target, uint32_t slotIdx, void* outList);
void sub_1402BCD10(void* packet);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(offsetof(LootReqTargetArray, capacityMode) == 0xa00, "targets capMode offset");
static_assert(offsetof(LootReqManager, entries) == 0xa08, "entries offset");
static_assert(offsetof(LootReqPacket, listData) == 0x20, "listData offset");
static_assert(offsetof(LootReqPacket, capacityAndFlags) == 0x30, "cap offset");
static_assert(offsetof(LootReqPacket, guidLo) == 0x38, "guidLo offset");

} // namespace

void ui_send_loot_request_packet(void* mgrPtr, uint32_t slotIdx, const uint64_t* targetGuid) {
    auto* mgr = static_cast<LootReqManager*>(mgrPtr);
    const uint32_t entryCount = (mgr->entries.capacityMode == -1)
                              ? mgr->entries.count
                              : static_cast<uint32_t>(mgr->entries.capacityMode);
    if (slotIdx >= entryCount) {
        return;
    }

    if (mgr->entries.capacityMode == -1) {
        if (mgr->entries.data[static_cast<size_t>(slotIdx) * 0xc0 + 1] != 0) {
            return;
        }
    }

    LootReqPacket packet;
    sub_140A82320(&packet);
    packet.guidLo = targetGuid[0];
    packet.guidHi = targetGuid[1];

    const uint8_t* targets = (mgr->targets.capacityMode == -1)
                           ? mgr->targets.data
                           : reinterpret_cast<const uint8_t*>(&mgr->targets);
    const uint32_t targetCount = (mgr->targets.capacityMode == -1)
                               ? mgr->targets.count
                               : static_cast<uint32_t>(mgr->targets.capacityMode);
    for (uint32_t i = 0; i < targetCount; ++i) {
        sub_1416E9EA0(targets + static_cast<size_t>(i) * 0xa0, slotIdx, &packet.listData);
    }

    sub_1402BCD10(&packet);
    if (packet.capacityAndFlags >= 0) {
        static const char kTag[] = ".?AUJamLootRequest@@";
        sub_14020B190(packet.listData, kTag, -6, 0u);
    }
}
