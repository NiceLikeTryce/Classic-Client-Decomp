// Tier 1 bnet module: Thread-safe device list flag toggle (spinlock guarded).
// Exact 0x11C (284B) implementation verified in IDA Pro (sub_141D8DF40 / 0x141D8EB40).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace wow {

struct DeviceEntry {
    u64 id;
    u8  pad08[0x18];
    u8  flags;
    u8  pad21[0x17];
};
static_assert(sizeof(DeviceEntry) == 56, "DeviceEntry must be 56 bytes");

extern volatile long g_device_lock;
extern void*         g_device_sys;
extern DeviceEntry*  g_device_list;
extern u32           g_device_count;
extern void (*g_device_backoff)(bool hard) noexcept;

extern "C" __declspec(noinline) u32 bnet_device_set_flag_141D8EB40(u64 target_id, bool enabled) noexcept {
    u32 status = 0;
    for (u64 spin = 0; _InterlockedCompareExchange(&g_device_lock, 1, 0) != 0; ++spin) {
        g_device_backoff(spin >= 0x20);
    }
    if (g_device_sys) {
        u8 bit = static_cast<u8>((enabled & 1u) << 2);
        if (target_id) {
            i32 found = -1;
            for (u32 i = 0; i < g_device_count; ++i) {
                if (g_device_list[i].id == target_id) {
                    found = static_cast<i32>(i);
                    break;
                }
            }
            if (found < 0) {
                status = 4;
            } else {
                g_device_list[found].flags = static_cast<u8>((g_device_list[found].flags & ~4u) | bit);
            }
        } else {
            for (u32 i = 0; i < g_device_count; ++i) {
                g_device_list[i].flags = static_cast<u8>((g_device_list[i].flags & ~4u) | bit);
            }
        }
    } else {
        status = 2;
    }
    _InterlockedExchange(&g_device_lock, 0);
    return status;
}

} // namespace wow
