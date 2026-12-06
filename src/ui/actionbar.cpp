#include "wow/actionbar.h"

namespace wow {

u32 action_slot_index(u32 page_zero_based, u32 button_zero_based) {
    return page_zero_based * 12 + button_zero_based;
}

} // namespace wow
