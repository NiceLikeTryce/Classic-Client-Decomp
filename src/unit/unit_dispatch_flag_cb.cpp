#include "wow/unit.h"

#include <cstdint>

extern "C" {
uint32_t sub_14026A880(const void* flags); // 0x14026A880
uint32_t sub_14026AA60(const void* target); // 0x14026AA60
uint16_t sub_1413C5C50(const void* target); // 0x1413C5C50
}

namespace {

struct Guid16 {
    uint64_t lo;
    uint64_t hi;
};

using UnitFlagCallback = void (*)(Guid16* outA, uint8_t flag29, uint8_t flag11, uint16_t extra16,
                                  Guid16* outB, uint8_t flag25, uint8_t flag10);

} // namespace

// 0x1413CB8A0 (278B) - unit_dispatch_flag_cb
void unit_dispatch_flag_cb(const Guid16* srcA, const Guid16* srcB, const void* target,
                           const uint8_t* owner, UnitFlagCallback cb) {
    const void* ownerFlags = (owner != nullptr) ? (owner + 0x18) : nullptr;
    uint8_t flag29 = (owner != nullptr && ((sub_14026A880(ownerFlags) >> 0x1D) & 1u) != 0) ? 1u : 0u;
    uint8_t flag11 = (owner != nullptr && ((sub_14026A880(ownerFlags) >> 0x0B) & 1u) != 0) ? 1u : 0u;
    uint8_t flag25 = (owner != nullptr && ((sub_14026A880(ownerFlags) >> 0x19) & 1u) != 0) ? 1u : 0u;
    uint8_t flag10 = (target != nullptr && ((sub_14026AA60(target) >> 0x0A) & 1u) != 0) ? 1u : 0u;

    Guid16 copyB = *srcB;
    uint16_t extra16 = (target != nullptr) ? sub_1413C5C50(target) : 0u;
    Guid16 copyA = *srcA;
    cb(&copyA, flag29, flag11, extra16, &copyB, flag25, flag10);
}
