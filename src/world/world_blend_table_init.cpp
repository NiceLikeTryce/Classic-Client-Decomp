#include "wow/world.h"

#include <cstdint>

extern "C" {

// 0x142BAC1F0
extern const std::uint8_t g_worldBlendChannelTable[3];
// 0x142F41D80
extern std::uint64_t g_worldBlendDescTable[];
// 0x142F41F04
extern std::uint32_t g_worldBlendFlagSetA[3];
// 0x142F41F14
extern std::uint32_t g_worldBlendFlagSetB[3];
// 0x142BA5F70
extern std::uint8_t g_worldBlendInitFlag;

} // extern "C"

namespace {

struct WorldBlendDesc {
    std::uint8_t mode;    // 0x00
    std::uint8_t zero01;  // 0x01
    std::uint8_t padFF02; // 0x02
    std::uint8_t channel; // 0x03
    std::uint32_t mask;   // 0x04
};
static_assert(sizeof(WorldBlendDesc) == 8, "WorldBlendDesc size");

} // namespace

// 0x14115AD20 (450B)
void WorldBlend_InitStateTables_14115AD20() {
    static constexpr std::uint32_t kModes[8] = {
        0x15u, 0x11u, 0x0Du, 0x09u, 0x38u, 0x15u, 0x19u, 0x05u
    };

    std::size_t outIdx = 0u;
    for (std::size_t m = 0u; m < 8u; ++m) {
        const std::uint8_t baseMode = static_cast<std::uint8_t>(kModes[m]);
        for (std::size_t ch = 0u; ch < 3u; ++ch) {
            const std::uint8_t channel = g_worldBlendChannelTable[ch];
            for (std::size_t k = 0u; k < 2u; ++k) {
                const bool isSpecial0 = (outIdx == 30u); // 0x142F41E70
                const bool isSpecial1 = (outIdx == 6u);  // 0x142F41DB0
                const std::uint8_t modeBit = (!isSpecial0 && (k == 0u || isSpecial1)) ? 0u : 2u;

                WorldBlendDesc desc{};
                desc.mode = static_cast<std::uint8_t>((baseMode & 0xFDu) | modeBit);
                desc.zero01 = 0x00u;
                desc.padFF02 = 0xFFu;
                desc.channel = channel;
                desc.mask = 0x02000007u;

                g_worldBlendDescTable[outIdx++] =
                    static_cast<std::uint64_t>(desc.mode) |
                    (static_cast<std::uint64_t>(desc.zero01) << 8) |
                    (static_cast<std::uint64_t>(desc.padFF02) << 16) |
                    (static_cast<std::uint64_t>(desc.channel) << 24) |
                    (static_cast<std::uint64_t>(desc.mask) << 32);
            }
        }
    }

    for (std::uint32_t i = 0u; i < 3u; ++i) {
        const std::uint32_t base = i & 0xFFu;
        g_worldBlendFlagSetA[i] = base | (0x01u << 16);
        g_worldBlendFlagSetB[i] = base | (0x03u << 16);
    }
    g_worldBlendInitFlag = 0u;
}
