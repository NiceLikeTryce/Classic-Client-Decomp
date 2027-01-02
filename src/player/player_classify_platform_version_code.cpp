// 0x1411cdcd0 (288B) - player_classify_platform_version_code  [real=0x1411cdcd0]
// Matches 0x1411cdcd0: maps a major/minor/patch version triple from sub_1404E3120 into a compact platform version code.

#include "wow/player.h"

#include <cstdint>

namespace {

struct PlayerVersionTriple {
    uint32_t major;
    uint32_t minor;
    uint32_t patch;
};

} // namespace

extern "C" const PlayerVersionTriple* sub_1404E3120();

extern "C" uint32_t player_classify_platform_version_code() {
    const PlayerVersionTriple* ver = sub_1404E3120();
    uint32_t major = ver->major;

    if (major == 5u) {
        return 2000u;
    }
    if (major == 6u) {
        if (ver->minor == 10u) {
            return (ver->patch == 16u) ? 1100u : (1000u + ver->patch);
        }
        if (ver->minor == 11u) {
            return 1100u + ver->patch;
        }
        return 1101u;
    }
    if (major == 10u) {
        uint32_t minor = ver->minor;
        if (minor < 4u) {
            return 11u;
        }
        if (minor == 4u) {
            return 6u;
        }
        if (minor == 5u) {
            if (ver->patch == 0u) return 7u;
            if (ver->patch == 1u) return 8u;
            return (ver->patch < 2u) ? 17u : 9u;
        }
        if (minor == 6u) {
            if (ver->patch == 0u) return 12u;
            if (ver->patch == 1u) return 13u;
            if (ver->patch == 2u) return 14u;
            if (ver->patch == 3u) return 15u;
            if (ver->patch == 4u) return 16u;
            return 17u;
        }
        if (minor == 10u && ver->patch == 0u) {
            return 16u;
        }
        return 17u;
    }
    return 0u;
}
