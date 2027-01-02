#include "wow/ui.h"

namespace {

struct SlotEventPayloadA {
    uint8_t pad00[0x48];
    uint8_t* sub;
    uint8_t pad50[0xEE];
    uint16_t eventKey;
};

struct SlotEventOwnerA {
    uint8_t pad00[0xD8];
    int32_t nextOffset;
    uint8_t padDC[0x0C];
    uintptr_t headTagged;
};

} // namespace

// 0x14114B990
extern "C" void sub_14114B990(void* sub, void* argA, void* argB);

// 0x141b287a0 (190B) - ui_dispatch_slot_event_a
extern "C" void sub_141B287A0(void* rawOwner, void* argA, void* argB, uint16_t eventKey) {
    auto* owner = static_cast<SlotEventOwnerA*>(rawOwner);
    uintptr_t cur = owner->headTagged;
    while ((cur & 1u) == 0 && cur != 0) {
        uintptr_t next = *reinterpret_cast<uintptr_t*>(cur + owner->nextOffset + 8);
        auto* payload = *reinterpret_cast<SlotEventPayloadA* const*>(cur);
        if (eventKey != 0 && payload->eventKey == 0) {
            return;
        }
        uint8_t* sub = payload->sub;
        if (sub != nullptr && payload->eventKey == eventKey) {
            uint8_t* passSub = (*reinterpret_cast<const uint16_t*>(sub + 0x0E) == 0) ? sub : nullptr;
            sub_14114B990(passSub, argA, argB);
        }
        cur = next;
    }
}
