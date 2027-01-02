#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitAnimTarget {
    uint8_t pad00[0x198];
    void* animController;
};

struct UnitAnimOwner {
    uint8_t pad00[0x08];
    UnitAnimTarget* target;
    uint8_t pad10[0x500];
    uint32_t currentAnimId;
};

}  // namespace

extern "C" {
uint32_t sub_141385BC0(uint32_t rawAnimId, uint32_t zero);
void sub_1413857E0(void* animCtrl, uint32_t animId, uint8_t flag);
void sub_1413855F0(void* animCtrl, uint32_t animId, uint8_t flagA, uint8_t flagB);
}

// 0x141367150 (522B) - unit_set_anim_state_and_reset
void unit_set_anim_state_and_reset(UnitAnimOwner* owner, uint32_t rawAnimId) {
    void* animCtrl = owner->target->animController;
    if (animCtrl == nullptr) {
        return;
    }

    const uint32_t animId = sub_141385BC0(rawAnimId, 0);
    if (animId == 0 || animId == owner->currentAnimId) {
        return;
    }

    sub_1413857E0(animCtrl, owner->currentAnimId, 1);
    sub_1413855F0(animCtrl, animId, 1, 0);

    if (animId == 0x0F || animId == 0x51) {
        sub_1413857E0(animCtrl, 0x25, 1);
        sub_1413857E0(animCtrl, 0x26, 1);
        sub_1413857E0(animCtrl, 0x06, 1);
        sub_1413857E0(animCtrl, 0x07, 1);
        for (uint32_t id = 0x2F; id <= 0x42; ++id) {
            sub_1413857E0(animCtrl, id, 1);
        }
    }

    owner->currentAnimId = animId;
}
