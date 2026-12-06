#include "wow/auras.h"

namespace wow {

bool can_apply_debuff_slot(u32 active_debuffs) {
    return active_debuffs < kMaxUnitDebuffSlots;
}

} // namespace wow
