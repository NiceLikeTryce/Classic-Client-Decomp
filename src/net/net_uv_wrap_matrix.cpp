#include "wow/net.h"

#include <cstdint>

namespace {

inline float ComputeWrappedUv(float speed, std::uint32_t timeMs) {
    if (speed < -1e-5f) {
        if (speed <= -1000.0f) return 0.0f;
        const std::uint32_t period = static_cast<std::uint32_t>(static_cast<std::int64_t>(-1000.0f / speed));
        return 1.0f - static_cast<float>(timeMs % period) / static_cast<float>(period);
    }
    if (speed > 1e-5f) {
        if (speed >= 1000.0f) return 0.0f;
        const std::uint32_t period = static_cast<std::uint32_t>(static_cast<std::int64_t>(1000.0f / speed));
        return static_cast<float>(timeMs % period) / static_cast<float>(period);
    }
    return 0.0f;
}

} // namespace

// 0x1425239F0 (381B)
float* NetMat4_BuildUvScroll_1425239F0(float* outMat, std::uint32_t timeMs, const float* speed) {
    const float u = ComputeWrappedUv(speed[0], timeMs);
    const float v = ComputeWrappedUv(speed[1], timeMs);

    outMat[0] = 1.0f;  outMat[1] = 0.0f;  outMat[2] = 0.0f;  outMat[3] = 0.0f;
    outMat[4] = 0.0f;  outMat[5] = 1.0f;  outMat[6] = 0.0f;  outMat[7] = 0.0f;
    outMat[8] = 0.0f;  outMat[9] = 0.0f;  outMat[10] = 1.0f; outMat[11] = 0.0f;
    outMat[12] = u;    outMat[13] = v;    outMat[14] = 0.0f; outMat[15] = 1.0f;
    return outMat;
}
