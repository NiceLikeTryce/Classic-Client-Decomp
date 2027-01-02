#include "wow/core.h"

#include <cstdint>
#include <intrin.h>

namespace wow {
namespace core {
namespace {

using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern "C" {
i32 g_isaAvailable; // 0x142b8b100
u32 g_isaEnabled; // 0x142b8b104
u64 g_cpuVendorFlags; // 0x142b8b108
u32 g_cpuModelFlags; // 0x142cba578
}

} // namespace

// 0x1404FE16C (417B)
extern "C" i32 core_crt_init_isa_features(void) {
    int info[4]{};
    __cpuidex(info, 0, 0);
    const i32 maxLeaf = info[0];
    const u32 vendorMismatch = (static_cast<u32>(info[1]) ^ 0x756e6547u) |
                               (static_cast<u32>(info[2]) ^ 0x6c65746eu) |
                               (static_cast<u32>(info[3]) ^ 0x49656e69u);

    __cpuidex(info, 1, 0);
    const u32 famModel = static_cast<u32>(info[0]);
    const u32 ecx1 = static_cast<u32>(info[2]);

    u32 modelFlags = g_cpuModelFlags;
    if (vendorMismatch == 0) {
        g_cpuVendorFlags |= ~0ULL;
        const u32 masked = famModel & 0x0fff3ff0u;
        const u32 delta = masked + 0xfffcf9b0u;
        const bool isAtom = (masked == 0x106c0u || masked == 0x20660u || masked == 0x20670u ||
                             (delta <= 0x20u && ((0x100010001ULL >> delta) & 1ULL) != 0));
        if (isAtom) {
            modelFlags |= 1u;
            g_cpuModelFlags = modelFlags;
        }
    }

    u32 ebx7 = 0;
    if (maxLeaf >= 7) {
        __cpuidex(info, 7, 0);
        ebx7 = static_cast<u32>(info[1]);
        if (((ebx7 >> 9) & 1u) != 0) {
            modelFlags |= 2u;
            g_cpuModelFlags = modelFlags;
        }
    }

    g_isaAvailable = 1;
    g_isaEnabled = 2;

    if (((ecx1 >> 20) & 1u) != 0) {
        g_isaAvailable = 2;
        g_isaEnabled = 6;
        if (((ecx1 >> 27) & 1u) != 0 && ((ecx1 >> 28) & 1u) != 0) {
            const u64 xcr0 = _xgetbv(0);
            if ((xcr0 & 6ULL) == 6ULL) {
                g_isaAvailable = 3;
                g_isaEnabled |= 8u;
                if ((ebx7 & 0x20u) != 0) {
                    g_isaAvailable = 5;
                    g_isaEnabled |= 0x20u;
                    if ((ebx7 & 0xd0030000u) == 0xd0030000u && (xcr0 & 0xe0ULL) == 0xe0ULL) {
                        g_isaEnabled |= 0x40u;
                        g_isaAvailable = 6;
                    }
                }
            }
        }
    }
    return 0;
}

} // namespace core
} // namespace wow
