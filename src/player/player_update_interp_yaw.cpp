#include "wow/player.h"
#include <cmath>

extern "C" {
struct PlayerTravelState;
struct PlayerVec3;
extern void sub_141199F80(void* outBuf, void* self); // 0x141199f80
extern bool sub_1411AB8B0(void* self, uint32_t mode, void* target, uint32_t flags, float val); // 0x1411ab8b0
extern void sub_14118E340(PlayerTravelState* mover, PlayerVec3* outPos, const void* outRot); // 0x14118e340
extern void sub_1401FE520(const void* self); // 0x1401fe520
}

// 0x1411a5c50 (207B) - player_update_interp_yaw
extern "C" bool sub_1411A5C50(uint8_t* self, uint32_t mode, void* target, float yaw) {
    uint8_t snap[0x50] = {};
    sub_141199F80(snap, self);
    if (!sub_1411AB8B0(self, mode, target, 0x3Eu, yaw)) {
        return false;
    }
    float oldYaw = *reinterpret_cast<float*>(self + 0x110);
    if (std::fabs(yaw - oldYaw) >= 2.3841858e-7f) {
        *reinterpret_cast<float*>(self + 0x110) = yaw;
        float pos[4] = {};
        sub_14118E340(reinterpret_cast<PlayerTravelState*>(self), reinterpret_cast<PlayerVec3*>(pos), self + 0x20);
        sub_1401FE520(self);
    }
    uintptr_t raw = *reinterpret_cast<uintptr_t*>(self + 0x1a8);
    if ((raw & 1u) != 0u) {
        auto* listener = reinterpret_cast<void*>(raw & ~1ULL);
        using NotifyFn = void(*)(void*, const uint32_t*, const void*);
        void** vtbl = *reinterpret_cast<void***>(listener);
        reinterpret_cast<NotifyFn>(vtbl[1])(listener, &mode, snap);
    }
    return true;
}
