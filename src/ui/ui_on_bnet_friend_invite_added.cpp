#include "wow/ui.h"

namespace {

struct FriendInviteEntry {
    uint64_t inviteId;
    uint32_t entityId;
    uint8_t pad0C[0x2C];
    int32_t revision;
    uint8_t pad3C[0x04];
};

struct FriendInviteVec {
    FriendInviteEntry* data;
    size_t count;
};

struct PresenceContext {
    uint8_t pad00[0xEC];
    int32_t minRevision;
};

struct CVarFlag {
    uint8_t pad00[0x5C];
    int32_t value;
};

} // namespace

// 0x141938B00
extern "C" bool sub_141938B00(const char* name);
// 0x141BB3540
extern "C" bool sub_141BB3540(void* handle);
// 0x141933FB0
extern "C" void* sub_141933FB0();
// 0x141937760
extern "C" void* sub_141937760(void* mgr, const void* handle);
// 0x141BB4280
extern "C" const void* sub_141BB4280();
// 0x141BB4230
extern "C" uint32_t sub_141BB4230(const void* entry);
// 0x1410421C0
extern "C" void sub_1410421C0(uint32_t value);
// 0x1406CCF60
extern "C" void* sub_1406CCF60(const char* name);
// 0x1416068E0
extern "C" void sub_1416068E0(const char* eventName, uint32_t eventId, uint32_t flags);
// 0x140211450
extern "C" void sub_140211450(const char* fmt, ...);

// 0x14193f400 (235B) - ui_on_bnet_friend_invite_added
extern "C" void sub_14193F400(const char* tag, const uint64_t* inviteIdPtr) {
    if (!sub_141938B00(tag) || tag[0] == '\0') {
        return;
    }

    uint64_t handle = 0;
    if (!sub_141BB3540(&handle)) {
        return;
    }

    auto* ctx = static_cast<PresenceContext*>(sub_141933FB0());
    ctx = static_cast<PresenceContext*>(sub_141937760(ctx, &handle));
    if (ctx == nullptr) {
        return;
    }

    const auto* vec = static_cast<const FriendInviteVec*>(sub_141BB4280());
    const FriendInviteEntry* begin = vec->data;
    const FriendInviteEntry* end = begin + vec->count;
    for (const FriendInviteEntry* it = begin; it != end; ++it) {
        if (it->inviteId == *inviteIdPtr) {
            if (it->revision < ctx->minRevision) {
                return;
            }
            const void* payload = &it->entityId;
            sub_1410421C0(sub_141BB4230(payload));
            auto* cvar = static_cast<CVarFlag*>(sub_1406CCF60("showToastFriendRequest"));
            if (cvar != nullptr && cvar->value != 0) {
                sub_1416068E0("FRIEND_REQUEST", 0x35u, 0);
            }
            sub_140211450("BNUI: Friend Invite Added. ID %u", it->entityId);
            return;
        }
    }
}
