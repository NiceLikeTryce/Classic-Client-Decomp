#include "wow/combat.h"

#include <cstdint>
#include <cstddef>

// Tier 3 (combat): combat timer start helper.

namespace wow {

using u8  = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

namespace {

struct CombatTimerOwner {
    u8 pad00[0x3E8];
    u32 startTime;
};

} // namespace

extern "C" {

extern void sub_1410FB810(void* self); // 0x1410fb810
extern uint32_t sub_14097AA80(); // 0x14097aa80
extern void sub_141100840(void* self, const u64* guid, u32 evtId); // 0x141100840

} // extern "C"

// 0x141103e00 (1248B) - sub_141103E00
void sub_141103E00(void* self) {
    auto* o = static_cast<CombatTimerOwner*>(self);
    if (o->startTime == 0u) {
        sub_1410FB810(o);
        if (o->startTime == 0u) {
            o->startTime = sub_14097AA80();
        }
        u64 zeroGuid[2]{ 0u, 0u };
        sub_141100840(o, zeroGuid, 0x129u);
    }
}

} // namespace wow