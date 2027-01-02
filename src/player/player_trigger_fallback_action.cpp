#include "wow/player.h"

namespace {

struct FallbackPlayerObj {
    uint8_t pad00[0x11C9C];
    uint32_t flags;
};

} // namespace

// 0x1412D39D0
extern "C" bool sub_1412D39D0(void* player);
// 0x1402DA9C0
extern "C" const char* sub_1402DA9C0(void* player);
// 0x1413E8950
extern "C" void* sub_1413E8950(void* ctrl, uint32_t slot, int32_t* outType);
// 0x1413F2660
extern "C" void sub_1413F2660(void* ctrl, uint32_t mode, uint32_t flagA, uint32_t flagB);
// 0x141405200
extern "C" void sub_141405200(void* player, uint32_t flag);

// 0x141252924 (210B) - player_trigger_fallback_action
extern "C" void sub_141252924(void* rawPlayer) {
    auto* player = static_cast<FallbackPlayerObj*>(rawPlayer);
    if ((player->flags & 4u) != 0) {
        return;
    }
    player->flags |= 4u;
    bool handled = false;
    if (!sub_1412D39D0(player)) {
        void* ctrl = const_cast<char*>(sub_1402DA9C0(player));
        int32_t itemType = 0;
        void* res = sub_1413E8950(ctrl, 0u, &itemType);
        if (res != nullptr) {
            uint32_t mode = (itemType == 0) ? 1u : 2u;
            sub_1413F2660(ctrl, mode, 1u, 0u);
            handled = true;
        }
    }
    if (!handled) {
        sub_141405200(player, 0u);
    }
}
