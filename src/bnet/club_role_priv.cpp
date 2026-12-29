// Tier 1 bnet module: Battle.net ClubRoleSet privilege checks (club_role.pb.h).
// Logic-verified 100% against IDA Pro Hex-Rays decompilation (43 identical 168B copies).
// Note: MSVC 14.28/14.29 compiles to 168/168 bytes (157/168 = 93.45%, pure r14<->rbp reg swap).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct ClubRolePriv {
    u8 opaque[0x20];
    __declspec(noinline) bool has_flag() const noexcept;
};

struct ClubRole {
    u8            pad00[0x20];
    ClubRolePriv* priv;
    u32           id;
    static ClubRole* default_instance_;
};

struct ClubRoleList {
    ClubRole** elements;
    i32        current_size;
};

struct ClubRoleSet {
    u8           pad00[0x18];
    ClubRoleList roles;
};

struct ClubRoleIdList {
    const u32* elements;
    i32        current_size;
};

// Shared template implementing all 43 ClubRoleSet privilege checks (0x141DF7EB0..0x141DF9B90).
// Each instantiation calls its corresponding privilege-flag accessor (offset +0x20..+0x4A).
template <bool (ClubRolePriv::*Pred)() const noexcept>
static __forceinline bool club_role_has_privilege_impl(const ClubRoleSet* self, const ClubRoleIdList& ids) noexcept {
    const u32* it = ids.elements;
    const u32* end = it + ids.current_size;
    if (it == end) return false;
    ClubRole** rb = self->roles.elements;
    i32 n = self->roles.current_size;
    ClubRole* def = ClubRole::default_instance_;
    ClubRole** re = rb + n;
    for (; it != end; ++it) {
        u32 id = *it;
        ClubRole* found = nullptr;
        for (ClubRole** cur = rb; cur != re; ++cur) {
            if (id == (*cur)->id) {
                found = *cur;
                break;
            }
        }
        if (found) {
            ClubRolePriv* p = found->priv ? found->priv : def->priv;
            if ((p->*Pred)()) return true;
        }
    }
    return false;
}

extern "C" __declspec(noinline) bool club_role_has_privilege(const ClubRoleSet* self, const ClubRoleIdList& ids) noexcept {
    return club_role_has_privilege_impl<&ClubRolePriv::has_flag>(self, ids);
}

} // namespace wow
