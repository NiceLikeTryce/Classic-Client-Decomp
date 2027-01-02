// 0x141916390 (287B) - ui_refresh_active_target_link  [real=0x141916390]
// Matches 0x141916390: clears the current player's linked target GUID if present, then re-registers the updated target GUID callback.

#include "wow/ui.h"

#include <cstdint>

namespace {

#pragma pack(push, 4)
struct UiGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(UiGuid128) == 0x10, "UiGuid128 size");

struct UiPlayerSub {
    uint8_t pad00[0x33C];
    UiGuid128 targetGuid;
};
#pragma pack(pop)
static_assert(offsetof(UiPlayerSub, targetGuid) == 0x33C, "targetGuid offset");

struct UiPlayerUnit {
    uint8_t pad00[0x10];
    uint64_t playerToken;
    uint8_t pad18[0x170];
    UiPlayerSub* sub;
};
static_assert(offsetof(UiPlayerUnit, playerToken) == 0x10, "playerToken offset");
static_assert(offsetof(UiPlayerUnit, sub) == 0x188, "sub offset");

} // namespace

extern "C" void* sub_141268AF0();
extern "C" void sub_1424C8930(uint8_t* outBuf, const UiGuid128* guid);
extern "C" void sub_1409BC2D0(void* buf);
extern "C" void* sub_1402AA2C0(void* outGuid, const void* srcGuid);
extern "C" void sub_1406FF210(void* registry, const UiGuid128* guid);
extern "C" void sub_1414807B0(void (*cb)(), const UiGuid128* guid);
extern "C" void sub_1406FF360(void* registry, const UiGuid128* guid, uint64_t token, void (*cb)(), uint64_t arg4, uint64_t arg5);
extern "C" void sub_141918E90();
extern "C" void sub_141914540();

extern "C" uint8_t g_ui_target_registry[];

extern "C" UiPlayerUnit* ui_refresh_active_target_link() {
    auto* player = static_cast<UiPlayerUnit*>(sub_141268AF0());
    if (player != nullptr && ((player->sub->targetGuid.hi >> 58) & 0xFFu) != 0) {
        uint8_t temp[0x30]{};
        sub_1424C8930(temp, &player->sub->targetGuid);
        sub_1409BC2D0(temp);
    }

    player = static_cast<UiPlayerUnit*>(sub_141268AF0());
    if (player == nullptr) {
        return nullptr;
    }

    UiGuid128 saved = player->sub->targetGuid;
    UiGuid128 active = saved;
    uint32_t kind = static_cast<uint32_t>(saved.hi >> 58);
    if (kind != 0x1Cu && kind != 0u) {
        UiGuid128 zero{};
        UiGuid128 resolved{};
        sub_1402AA2C0(&resolved, &zero);
        active = resolved;
        sub_1406FF210(g_ui_target_registry, &active);
    }

    sub_1414807B0(sub_141918E90, &saved);
    sub_1406FF360(g_ui_target_registry, &player->sub->targetGuid, player->playerToken, sub_141914540, 0, 0);
    return player;
}
