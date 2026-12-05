#include "wow/inventory.h"

namespace wow {

u32 gold_from_copper(u32 total_copper) {
    return total_copper / kCopperPerGold;
}

} // namespace wow
