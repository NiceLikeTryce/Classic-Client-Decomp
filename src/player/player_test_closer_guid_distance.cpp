// 0x1411AFB90 (295B) - Player_TestCloserGuidDistance  [real=0x1411B0790]
#include "wow/player.h"
#include <cstdint>

extern "C" {
extern void sub_14119A200(uint64_t* outGuid, const uint64_t* srcGuid); // 0x14119A200
extern uint8_t sub_1412864D0(uint32_t id); // 0x1412864D0
extern uint8_t sub_141286510(uint32_t id, const void* posA, const void* posB, float* outDist); // 0x141286510
}

namespace {

static uint32_t ExtractGuidType(const uint64_t* guid) {
    return static_cast<uint32_t>(guid[1] >> 58);
}

static uint32_t ResolveGuidSubId(const uint64_t* guid) {
    uint32_t type = ExtractGuidType(guid);
    if (type == 0x0Du || type == 0x00u) {
        return 0u;
    }
    uint64_t zero[2] = { 0, 0 };
    uint64_t decoded[2]{};
    sub_14119A200(decoded, zero);
    if (static_cast<uint16_t>(decoded[1] >> 42) != 0) {
        return 0u;
    }
    return static_cast<uint32_t>((decoded[1] >> 6) & 0x7FFFFFu);
}

} // namespace

// 0x1411AFB90 (295B) - Player_TestCloserGuidDistance
extern "C" uint8_t Player_TestCloserGuidDistance(
    void* unused,
    const uint64_t* guid,
    const void* posA,
    const void* posB,
    float* bestDist) {
    (void)unused;
    uint32_t type = ExtractGuidType(guid);
    if (type != 0x0Du && type != 0x00u) {
        uint64_t zero[2] = { 0, 0 };
        uint64_t decoded[2]{};
        sub_14119A200(decoded, zero);
        if (static_cast<uint16_t>(decoded[1] >> 42) != 0) {
            return 0;
        }
    }

    uint32_t subId = ResolveGuidSubId(guid);
    if (!sub_1412864D0(subId)) {
        return 0;
    }

    float dist = 0.0f;
    if (!sub_141286510(subId, posA, posB, &dist)) {
        return 0;
    }
    if (dist >= *bestDist) {
        return 0;
    }
    *bestDist = dist;
    return 1;
}
