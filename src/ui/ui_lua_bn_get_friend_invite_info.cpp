// 0x141744cb0 (241B) - ui_lua_bn_get_friend_invite_info  [real=0x141744cb0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
uint8_t sub_141938B00();
int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
double sub_1405909C0(void* luaState, int32_t idx);
void* sub_141933F30();
void* sub_14193E300(void* mgr, uint64_t index);
uint32_t sub_141BB4230(void* inviteId);
void sub_14058FBF0(void* luaState, double value);
void sub_141966FC0(void* luaState, uint32_t zeroFlag, void* textPtr);
void sub_14058F940(void* luaState, int32_t value);
void sub_14058FBD0(void* luaState);
void sub_14058FB00(void* luaState, int32_t value);
}

namespace {

struct BnFriendInviteRecord {
    uint64_t pad00;
    uint8_t inviteId[8];
    uint8_t nameInfo[0x28];
    int32_t messageFlags;
    int32_t inviteType;
};

static_assert(offsetof(BnFriendInviteRecord, inviteId) == 0x08, "inviteId offset");
static_assert(offsetof(BnFriendInviteRecord, nameInfo) == 0x10, "nameInfo offset");
static_assert(offsetof(BnFriendInviteRecord, messageFlags) == 0x38, "messageFlags offset");
static_assert(offsetof(BnFriendInviteRecord, inviteType) == 0x3c, "inviteType offset");

static uint64_t double_to_u64(double v) {
    const double kTwo63 = 9223372036854775808.0;
    if (v >= kTwo63) {
        if (v - kTwo63 >= kTwo63) {
            return 0ULL;
        }
        return static_cast<uint64_t>(static_cast<int64_t>(v - kTwo63)) + 0x8000000000000000ULL;
    }
    return 0ULL;
}

} // namespace

int32_t ui_lua_bn_get_friend_invite_info(void* luaState) {
    if (!sub_141938B00()) {
        return 0;
    }
    if (!sub_14058F500(luaState, 1)) {
        sub_140591520(luaState, "Usage: BNGetFriendInviteInfo(index)");
        return 0;
    }

    const uint64_t rawIdx = double_to_u64(sub_1405909C0(luaState, 1));
    auto* invite = static_cast<BnFriendInviteRecord*>(
        sub_14193E300(sub_141933F30(), rawIdx - 1ULL));
    if (!invite) {
        return 0;
    }

    sub_14058FBF0(luaState, static_cast<double>(sub_141BB4230(invite->inviteId)));
    sub_141966FC0(luaState, 0u, invite->nameInfo);
    sub_14058F940(luaState, invite->inviteType == 0 ? 1 : 0);
    sub_14058FBD0(luaState);
    sub_14058FB00(luaState, invite->messageFlags);
    return 5;
}
