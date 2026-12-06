#include "wow/social.h"

namespace wow {

bool can_add_friend(u32 current_friends) {
    return current_friends < kMaxFriendsList;
}

} // namespace wow
