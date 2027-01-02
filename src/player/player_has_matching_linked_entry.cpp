#include "wow/player.h"

namespace {

struct InnerLinkEntry {
    uint8_t pad00[0x08];
    uintptr_t nextTagged;
    void* keyB;
    void* keyA;
    uint16_t slotId;
    uint8_t flags;
};

struct OuterLinkEntry {
    uint8_t pad00[0x08];
    uintptr_t nextTagged;
    uint8_t pad10[0x28];
    uintptr_t innerHead;
};

struct PlayerLinkOwner {
    uint8_t pad00[0x38];
    uint8_t* container;
};

} // namespace

// 0x14118a090 (196B) - player_has_matching_linked_entry
extern "C" int32_t sub_14118A090(void* rawOwner, void* keyB, uint32_t slotId, uint8_t flagBit) {
    auto* owner = static_cast<PlayerLinkOwner*>(rawOwner);
    uintptr_t outer = *reinterpret_cast<uintptr_t*>(owner->container + 0x170);
    if ((outer & 1u) != 0 || outer == 0) {
        return 0;
    }
    while ((outer & 1u) == 0 && outer != 0) {
        auto* outerEntry = reinterpret_cast<OuterLinkEntry*>(outer);
        uintptr_t inner = outerEntry->innerHead;
        while ((inner & 1u) == 0 && inner != 0) {
            auto* entry = reinterpret_cast<InnerLinkEntry*>(inner);
            if (entry->keyA == rawOwner &&
                entry->keyB == keyB &&
                entry->slotId == slotId &&
                ((entry->flags >> 1) & 1u) == flagBit) {
                return 1;
            }
            inner = entry->nextTagged;
        }
        outer = outerEntry->nextTagged;
    }
    return 0;
}
