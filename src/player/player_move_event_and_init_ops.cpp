#include "wow/player.h"

#include <cstdint>
#include <cstring>

extern "C" {
void sub_1410992D0(void);
void* sub_1411ACDF0(uint32_t a1, uint32_t code);
void sub_14119DB40(void* subObj);
void sub_1411AC830(void* subObj, void* evt);
void sub_14119A650(void* owner);
}

namespace {

struct MoveEventObj {
    uint8_t pad00[0x4c];
    uint8_t flags4c;
    uint8_t pad4D[0x23];
    uint8_t payload[0x10];
    uint32_t state80;
    uint8_t pad84[0x04];
    uint32_t value88;
    uint32_t mask8c;
};

struct MoveStateOwner {
    uint8_t pad00[0x58];
    uint32_t flags;
    uint8_t pad5C[0x134];
    uint8_t subObj[8];
};

} // namespace

// 0x14126e2e0 (3452B) - sub_14126E2E0
int32_t sub_14126E2E0(void) {
    sub_1410992D0();
    return 1;
}

// 0x1411a5580 (717B) - sub_1411A5580
void sub_1411A5580(void* ownerPtr, uint32_t arg1, uint32_t value, const void* payload) {
    auto* owner = static_cast<MoveStateOwner*>(ownerPtr);
    if (((owner->flags >> 30) & 1) != 0) {
        return;
    }
    auto* evt = static_cast<MoveEventObj*>(sub_1411ACDF0(arg1, 0x4f));
    evt->flags4c |= 2;
    evt->value88 = value;
    evt->mask8c = (evt->mask8c | 0x80000400u) | 0x18000000u;
    evt->state80 = 0;
    std::memcpy(evt->payload, payload, sizeof(evt->payload));
    sub_14119DB40(owner->subObj);
    sub_1411AC830(owner->subObj, evt);
    sub_14119A650(owner);
}
