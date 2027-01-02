#include "wow/player.h"

#include <cstdint>

extern "C" {
using GetSystemTimeAsFileTimeFn = void (*)(uint64_t* a, uint64_t* b, uint64_t* c);
extern GetSystemTimeAsFileTimeFn g_iatGetSystemTimes_1425D0B18; // 0x1425d0b18
}

// 0x1411cc830 (186B) - player_get_system_times_ms
extern "C" void sub_1411CC830(int64_t* outIdleMs, int64_t* outKernelMs, int64_t* outUserMs) {
    uint64_t idle = 0u;
    uint64_t kernel = 0u;
    uint64_t user = 0u;
    g_iatGetSystemTimes_1425D0B18(&idle, &kernel, &user);
    if (outKernelMs != nullptr) {
        *outKernelMs = static_cast<int64_t>(user) / 10000;
    }
    if (outUserMs != nullptr) {
        *outUserMs = static_cast<int64_t>(kernel) / 10000;
    }
    if (outIdleMs != nullptr) {
        *outIdleMs = static_cast<int64_t>(idle) / 10000;
    }
}
