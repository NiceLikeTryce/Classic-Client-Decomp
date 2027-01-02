#include "wow/core.h"

#include <cstdint>
#include <intrin.h>

namespace {
struct CpuFeatureDesc {
    std::uint8_t outBit;
    std::int8_t xcrBit;
    std::uint8_t regBit;
    std::uint8_t regIndex;
    std::uint32_t leaf;
    std::uint32_t subleaf;
};
} // namespace

extern "C" {
// 0x1426A40C4
extern const CpuFeatureDesc g_cpuFeatureDescs_1426A40C4[];
// 0x1426A412C
extern const CpuFeatureDesc g_cpuFeatureDescsEnd_1426A412C[];
} // extern "C"

// 0x140364E40 (338B)
std::uint32_t CoreCpu_DetectFeatures_140364E40(std::uint32_t allowMask) {
    int regs[4]{};
    __cpuidex(regs, 0, 0);
    const std::uint32_t maxLeaf = static_cast<std::uint32_t>(regs[0]);
    std::uint32_t maxSubleaf7 = 0u;
    if (maxLeaf >= 7u) {
        __cpuidex(regs, 7, 0);
        maxSubleaf7 = static_cast<std::uint32_t>(regs[0]);
    }

    std::uint64_t xcr0 = 1ull;
    std::uint32_t mask = allowMask;
    if ((mask & 0x40u) != 0u) {
        __cpuidex(regs, 1, 0);
        if ((static_cast<std::uint32_t>(regs[2]) & 0x0C000000u) != 0x0C000000u) {
            mask &= ~0x40u;
        }
    }
    if ((mask & 0x40u) != 0u) {
        xcr0 = _xgetbv(0);
    } else if ((mask & 0x02u) != 0u) {
        xcr0 = 3ull;
    }

    std::uint32_t features = 0u;
    std::uint32_t cachedLeaf = 0xFFFFFFFFu;
    std::uint32_t cachedSubleaf = 0xFFFFFFFFu;
    for (const CpuFeatureDesc* desc = g_cpuFeatureDescs_1426A40C4;
         desc != g_cpuFeatureDescsEnd_1426A412C;
         ++desc) {
        if (desc->leaf > maxLeaf) {
            continue;
        }
        if (desc->leaf == 7u && desc->subleaf > maxSubleaf7) {
            continue;
        }
        if (desc->leaf != cachedLeaf || desc->subleaf != cachedSubleaf) {
            cachedLeaf = desc->leaf;
            cachedSubleaf = desc->subleaf;
            __cpuidex(regs, static_cast<int>(cachedLeaf), static_cast<int>(cachedSubleaf));
        }
        if (desc->xcrBit >= 0 && ((xcr0 >> static_cast<std::uint32_t>(desc->xcrBit)) & 1ull) == 0ull) {
            continue;
        }
        const std::uint32_t regVal = static_cast<std::uint32_t>(regs[desc->regIndex & 3u]);
        if (((regVal >> desc->regBit) & 1u) != 0u) {
            features |= 1u << desc->outBit;
        }
    }
    return features;
}
