#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using SyncCameraFn = void (*)(uint8_t* cam);
using AddPitchFn = void (*)(uint8_t* cam, float delta);
using LogMsgFn = void (*)(const char* msg, uint32_t level, uint32_t flags);

const auto fn_syncCamera = reinterpret_cast<SyncCameraFn>(0x14195DC40ULL);
const auto fn_addPitch = reinterpret_cast<AddPitchFn>(0x1419659B0ULL);
const auto fn_logMsg = reinterpret_cast<LogMsgFn>(0x14020B650ULL);

static const char* const g_msgNormal = reinterpret_cast<const char*>(0x142821B48ULL);

} // namespace

// 0x141961EB0 (139B) - Camera_ExitNormalMode
void Camera_ExitNormalMode(uint8_t* cam) {
    uint32_t flags = *reinterpret_cast<uint32_t*>(cam + 0xA8);
    if ((flags & 1u) == 0 || (cam[0xAC] & 2u) != 0) {
        return;
    }
    flags &= ~1u;
    *reinterpret_cast<uint32_t*>(cam + 0xA8) = flags;

    const uint8_t* sub = *reinterpret_cast<const uint8_t* const*>(cam + 0x3A8);
    if (sub && (sub[8] & 0x10u) != 0) {
        *reinterpret_cast<uint32_t*>(cam + 0xA8) = flags & ~0x4000u;
        fn_syncCamera(cam);
        if (--(*reinterpret_cast<int32_t*>(cam + 0xC8)) == 0) {
            fn_addPitch(cam, -(*reinterpret_cast<const float*>(cam + 0x14C)));
            fn_logMsg(g_msgNormal, 0, 4);
        }
        *reinterpret_cast<uint32_t*>(cam + 0xA8) &= ~0x4000u;
    }
}

} // namespace wow
