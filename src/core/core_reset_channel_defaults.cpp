#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using f32 = float;

extern "C" const f32 g_coreDefaultScaleA; // 0x1427F9748
extern "C" const f32 g_coreDefaultScaleB; // 0x1425E96F8

extern "C" f32 g_coreConfigScaleA; // 0x1431A3C80
extern "C" f32 g_coreConfigScaleB; // 0x1431A3C84
extern "C" i32 g_coreConfigEnabled; // 0x1431A3C64
extern "C" u64 g_coreConfigMode; // 0x1431A3C70
extern "C" u8 g_coreConfigDirty; // 0x1431A3C7C
extern "C" i32 g_coreConfigCount; // 0x1431A3C78

extern "C" i32 g_coreChannelEnable[9]; // 0x1431A3D90
extern "C" i32 g_coreChannelState[9]; // 0x1431A3D8C

extern "C" void core_config_notify_applied(); // 0x141098360

} // namespace

// 0x1415FA880 (325B)
extern "C" i32 core_reset_channel_defaults() {
    static constexpr i32 kChannelIds[9] = {2, 3, 4, 5, 6, 7, 8, 9, 10};
    for (u32 i = 0; i < 9; ++i) {
        if (g_coreChannelEnable[i * 0x42] != 0) {
            g_coreChannelState[i * 0x42] = kChannelIds[i];
        }
    }

    g_coreConfigScaleA = g_coreDefaultScaleA;
    g_coreConfigScaleB = g_coreDefaultScaleB;
    g_coreConfigEnabled = 1;
    g_coreConfigMode = 6ULL;
    g_coreConfigDirty = 0;
    g_coreConfigCount = 0;

    core_config_notify_applied();
    return 0;
}
