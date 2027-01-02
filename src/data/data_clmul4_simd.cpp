#include "wow/data.h"

#include <cstdint>

// 0x1421241E0 (298B)
std::uint64_t DataMath_Gf16ParallelMul_1421241E0(std::uint64_t a, std::uint64_t b) {
    constexpr std::uint64_t kM0 = 0x1111111111111111ull;
    constexpr std::uint64_t kM1 = 0x2222222222222222ull;
    constexpr std::uint64_t kM2 = 0x4444444444444444ull;
    constexpr std::uint64_t kM3 = 0x8888888888888888ull;

    const std::uint64_t a0 = a & kM0;
    const std::uint64_t a1 = a & kM1;
    const std::uint64_t a2 = a & kM2;
    const std::uint64_t a3 = a & kM3;

    const std::uint64_t b0 = b & kM0;
    const std::uint64_t b1 = b & kM1;
    const std::uint64_t b2 = b & kM2;
    const std::uint64_t b3 = b & kM3;

    const std::uint64_t r3 = ((b0 * a3) ^ (b1 * a2) ^ (b2 * a1) ^ (b3 * a0)) & kM3;
    const std::uint64_t r2 = ((b3 * a3) ^ (b0 * a2) ^ (b1 * a1) ^ (b2 * a0)) & kM2;
    const std::uint64_t r0 = ((b1 * a3) ^ (b2 * a2) ^ (b3 * a1) ^ (b0 * a0)) & kM0;
    const std::uint64_t r1 = ((b2 * a3) ^ (b3 * a2) ^ (b0 * a1) ^ (b1 * a0)) & kM1;
    return r0 + r1 + r2 + r3;
}
