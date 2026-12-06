#include "wow/group.h"

namespace wow {

bool is_party_full(u32 member_count) {
    return member_count >= kMaxPartyMembers;
}

} // namespace wow
