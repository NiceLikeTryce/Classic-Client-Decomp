#include "wow/unit.h"
#include <cmath>

namespace {

struct CycleDesc {
    uint8_t pad00[0x23];
    uint8_t mode;
    uint8_t pad24[0x04];
    uint8_t repeatCount;
    uint8_t pad29[0x11];
    uint16_t animId;
};

struct CycleUnit {
    uint8_t pad00[0x08];
    void* animMgr;
};

} // namespace

// 0x141A56420
extern "C" int32_t sub_141A56420(void* animMgr, uint32_t animId, uint32_t mode);
// 0x14130F800
extern "C" int32_t sub_14130F800(void* unit, const void* desc, float speed);

// 0x14130f920 (198B) - unit_compute_cycle_duration
extern "C" int32_t sub_14130F920(void* rawUnit, const void* rawDesc, float speed) {
    auto* unit = static_cast<CycleUnit*>(rawUnit);
    auto* desc = static_cast<const CycleDesc*>(rawDesc);
    float absSpeed = std::fabs(speed);
    int32_t baseLen = sub_141A56420(unit->animMgr, desc->animId, desc->mode);
    int32_t period = baseLen * static_cast<int32_t>(desc->repeatCount);
    if (absSpeed <= 1e-5f || period <= 0) {
        return 0;
    }
    int32_t cur = sub_14130F800(unit, desc, speed);
    if (speed > 0.0f) {
        int32_t rem = cur % period;
        if (rem < 0) {
            rem += period;
        }
        return static_cast<int32_t>(static_cast<float>(period - rem) / speed);
    }
    int32_t rem = (cur - 1) % period;
    if (rem < 0) {
        rem += period;
    }
    return static_cast<int32_t>(static_cast<float>(rem + 1) / absSpeed);
}
