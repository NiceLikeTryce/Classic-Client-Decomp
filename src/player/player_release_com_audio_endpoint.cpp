// 0x1411e7640 (269B) - player_release_com_audio_endpoint  [real=0x1411e7640]
// Matches 0x1411e7640: queries COM audio endpoint interfaces by index and releases active references, notifying sub_1411E52C0.

#include "wow/player.h"

#include <cstdint>

namespace {

struct PlayerComObj {
    void** vtbl;
};

} // namespace

extern "C" void sub_1411E52C0(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

extern "C" PlayerComObj* g_player_com_enumerator;
extern "C" uint8_t g_player_com_active_flag;
extern "C" uint8_t g_player_com_skip_flag;
extern "C" uint32_t g_player_com_state_word;
extern "C" uint8_t g_player_com_ready_flag;
extern "C" uint8_t g_player_com_iid_enum[];
extern "C" uint8_t g_player_com_iid_a[];
extern "C" uint8_t g_player_com_iid_b[];

extern "C" int32_t player_release_com_audio_endpoint(void* unused, uint32_t deviceIdx) {
    (void)unused;
    g_player_com_active_flag = 0u;

    using QueryFn = int32_t (*)(PlayerComObj*, const void*, PlayerComObj**);
    using GetDeviceFn = int32_t (*)(PlayerComObj*, uint32_t, PlayerComObj**);
    using ReleaseFn = uint32_t (*)(PlayerComObj*);

    PlayerComObj* enumIf = nullptr;
    PlayerComObj* device = nullptr;
    if (reinterpret_cast<QueryFn>(g_player_com_enumerator->vtbl[0])(
            g_player_com_enumerator, g_player_com_iid_enum, &enumIf) >= 0) {
        reinterpret_cast<GetDeviceFn>(enumIf->vtbl[6])(enumIf, deviceIdx, &device);
        reinterpret_cast<ReleaseFn>(enumIf->vtbl[2])(enumIf);
    }

    if (device == nullptr) {
        return static_cast<int32_t>(0x80070057u);
    }

    if (g_player_com_skip_flag == 0u) {
        PlayerComObj* subA = nullptr;
        if (reinterpret_cast<QueryFn>(device->vtbl[0])(device, g_player_com_iid_a, &subA) >= 0) {
            g_player_com_state_word = 0u;
            reinterpret_cast<ReleaseFn>(subA->vtbl[2])(subA);
            sub_1411E52C0(2u, 8u, 0u, 0u);
        }
    }

    PlayerComObj* subB = nullptr;
    if (reinterpret_cast<QueryFn>(device->vtbl[0])(device, g_player_com_iid_b, &subB) >= 0) {
        reinterpret_cast<ReleaseFn>(subB->vtbl[2])(subB);
        g_player_com_ready_flag = 0u;
        sub_1411E52C0(2u, 5u, 0u, 0u);
    }

    reinterpret_cast<ReleaseFn>(device->vtbl[2])(device);
    return 0;
}
