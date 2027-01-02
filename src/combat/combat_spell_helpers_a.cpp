#include "wow/combat.h"

#include <cstdint>

extern "C" {
extern void* sub_1414BB640(); // 0x1414bb640
extern bool sub_14020A9A0(); // 0x14020a9a0
}

namespace {

using AuraTagCb = void (*)(uint64_t, uint64_t*);

struct AuraTagMgr {
    uint8_t pad00[0x3520];
    uint16_t* data;       // 0x3520
    uint64_t count;       // 0x3528
    uint8_t pad3530[0x108];
    AuraTagCb callback;   // 0x3638
};

} // namespace

// 0x141052cc0 (166B) - combat_prune_active_aura_tag
extern "C" void sub_141052CC0() {
    auto* mgr = static_cast<AuraTagMgr*>(sub_1414BB640());
    uint16_t* cur = mgr->data;
    uint16_t* end = cur + mgr->count;
    while (cur != end) {
        if (sub_14020A9A0()) {
            uint16_t* last = mgr->data + (mgr->count - 1u);
            if (cur != last) {
                *cur = *last;
            }
            mgr->count -= 1u;
            break;
        }
        ++cur;
        end = mgr->data + mgr->count;
    }
    if (mgr->callback != nullptr) {
        uint64_t dummy = 0;
        mgr->callback(0xe7668b2e2374e8cbULL, &dummy);
    }
}
