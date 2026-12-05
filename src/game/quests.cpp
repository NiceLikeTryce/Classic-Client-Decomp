#include "wow/quests.h"

namespace wow {

bool is_quest_log_full(u32 active_quest_count) {
    return active_quest_count >= kMaxActiveQuests;
}

} // namespace wow
