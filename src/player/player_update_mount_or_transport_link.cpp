// 0x14118f380 (266B) - player_update_mount_or_transport_link  [real=0x14118f380]
// Matches 0x14118f380: ensures transport sub-object exists, checks GUID type/flags, and notifies movement helpers sub_141195B50 / sub_141195740.

#include "wow/player.h"

#include <cstdint>

namespace {

struct PlayerGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(PlayerGuid128) == 0x10, "PlayerGuid128 size");

struct PlayerTransportEvent {
    uint8_t pad00[0x40];
    uint32_t transportId;
};
static_assert(offsetof(PlayerTransportEvent, transportId) == 0x40, "transportId offset");

struct PlayerTransportOwner {
    uint8_t pad00[0x10];
    PlayerGuid128 transportGuid;
    uint8_t pad20[0x38];
    uint32_t moveFlags;
    uint32_t extraFlags;
    uint8_t pad60[0x80];
    void* transportObj;
};
static_assert(offsetof(PlayerTransportOwner, transportGuid) == 0x10, "transportGuid offset");
static_assert(offsetof(PlayerTransportOwner, moveFlags) == 0x58, "moveFlags offset");
static_assert(offsetof(PlayerTransportOwner, extraFlags) == 0x5C, "extraFlags offset");
static_assert(offsetof(PlayerTransportOwner, transportObj) == 0xE0, "transportObj offset");

} // namespace

extern "C" void* sub_141286680();
extern "C" PlayerGuid128* sub_14118ED50(PlayerGuid128* outGuid, const PlayerGuid128* srcGuid);
extern "C" void sub_141195B50(void* transportObj, const PlayerTransportEvent* ev, uint8_t flag);
extern "C" void sub_141195740(void* self, uint8_t arg1, uint8_t arg2);

extern "C" void player_update_mount_or_transport_link(
    PlayerTransportOwner* self,
    const PlayerTransportEvent* ev) {
    if (self->transportObj == nullptr) {
        self->transportObj = sub_141286680();
    }

    uint32_t kind = static_cast<uint32_t>(self->transportGuid.hi >> 58);
    if (kind == 6u) {
        uint32_t id = 0u;
        PlayerGuid128 guid = self->transportGuid;
        uint32_t hiKind = static_cast<uint32_t>(guid.hi >> 58);
        if (hiKind != 6u && hiKind != 0u) {
            PlayerGuid128 zero{};
            PlayerGuid128 resolved{};
            sub_14118ED50(&resolved, &zero);
            id = static_cast<uint32_t>((resolved.hi >> 38) & 0xFFFFFu);
        }
        if (id != ev->transportId) {
            sub_141195B50(self->transportObj, ev, 0u);
            return;
        }
    } else if (kind == 9u || kind == 2u) {
        sub_141195B50(self->transportObj, ev, 0u);
        return;
    } else if (kind != 0u && ev->transportId != 0u) {
        sub_141195B50(self->transportObj, ev, 0u);
        return;
    }

    if ((self->moveFlags & 0x80400u) != 0u || ((self->extraFlags >> 11) & 1u) != 0u) {
        sub_141195B50(self->transportObj, ev, 0u);
        return;
    }

    sub_141195B50(self->transportObj, ev, 1u);
    sub_141195740(self, 0u, 1u);
}
