#include "wow/combat.h"

namespace {

struct VisitorCounts {
    uint8_t pad00[0x120];
    uint16_t countB;
    uint8_t pad122[0x06];
    uint16_t countA;
};

struct VisitorHolder {
    uint8_t pad00[0x1D8];
    VisitorCounts* counts;
};

using ExtraVisitorFn = void (*)(void* ctx, void* extraData);

struct CombatVisitorOwner {
    uint8_t pad00[0x3D0];
    VisitorHolder* holder;
    uint8_t pad3D8[0x100];
    ExtraVisitorFn extraFn;
    uint8_t extraData[0xC0];
    void** listB;
    uint8_t pad5A8[0x08];
    void** listA;
};

} // namespace

// 0x141495680
extern "C" void sub_141495680(void* item, void* ctx);
// 0x1414E8920
extern "C" void sub_1414E8920(void* item, void* ctx);

// 0x141135180 (195B) - combat_dispatch_object_visitors
extern "C" void sub_141135180(void* rawOwner, void* ctx) {
    auto* owner = static_cast<CombatVisitorOwner*>(rawOwner);
    VisitorCounts* counts = owner->holder->counts;
    for (uint32_t i = 0; i < counts->countA; ++i) {
        sub_141495680(owner->listA[i], ctx);
    }
    for (uint32_t i = 0; i < counts->countB; ++i) {
        sub_1414E8920(owner->listB[i], ctx);
    }
    if (owner->extraFn != nullptr) {
        owner->extraFn(ctx, owner->extraData);
    }
}
