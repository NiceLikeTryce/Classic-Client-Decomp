#include "wow/unit.h"

namespace {

struct FlagUpdateTarget {
    uint8_t pad00[0x74];
    uint32_t flags;
};

} // namespace

// 0x1414BF460
extern "C" void sub_1414BF460(void* target, uint8_t flagByte, uint32_t countA, uint32_t countB,
                              uint32_t mask, const void* idList);

// 0x1414bf050 (203B) - unit_dispatch_guid_flag_update
extern "C" void sub_1414BF050(void* rawTarget, const uint32_t* idA, const uint32_t* idB, uint8_t mode) {
    if (mode == 3u) {
        uint8_t hi = static_cast<uint8_t>(*idA >> 24);
        sub_1414BF460(rawTarget, hi >= 0xFEu ? 1u : 0u, 1u, 1u, 0u, idA);
        return;
    }
    if (mode == 2u) {
        auto* target = static_cast<FlagUpdateTarget*>(rawTarget);
        target->flags &= ~7u;
        uint32_t valA = *idA;
        uint32_t valB = *idB;
        uint32_t ids[4]{valA, valB, valB, valA};
        uint8_t bothValid = ((valA >> 24) >= 0xFEu && (valB >> 24) >= 0xFEu) ? 1u : 0u;
        sub_1414BF460(rawTarget, bothValid, 0u, 2u, 2u, ids);
        return;
    }
    uint8_t hi = static_cast<uint8_t>(*idA >> 24);
    uint8_t flag = (hi >= 0xFEu) ? 1u : 0u;
    uint32_t modeArg = (mode == 1u) ? 3u : 0u;
    sub_1414BF460(rawTarget, flag, modeArg, 1u, 1u, idA);
}
