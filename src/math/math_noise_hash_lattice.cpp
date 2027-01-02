#include "wow/math.h"

#include <cstdint>

namespace wow {
namespace {

static const std::uint32_t kNoiseTable[64] = {
    0x9927148Eu, 0x08C7AAFDu, 0x1F3EE6D5u, 0xDA55BBF6u,
    0x6A4AA075u, 0xFF97BDE8u, 0x9FBC9BDEu, 0x46A18A81u,
    0x63E30B6Eu, 0x5D6C7A76u, 0xCA69D388u, 0x25B947C3u,
    0x3FA2AB83u, 0xBA7C41A6u, 0x0195ACE5u, 0xC109CF7Eu,
    0x717062D9u, 0x0205DB8Du, 0x54EF8724u, 0x3037D4C6u,
    0x7BCB1BD0u, 0xECD8E4B8u, 0xDCADCE49u, 0xC494A913u,
    0x0DAE398Fu, 0x0EDD5218u, 0x85F5FA78u, 0x6DAFD258u,
    0x3B53B2A4u, 0xBE50A551u, 0x11F42DFCu, 0xF1169848u,
    0x663DDF86u, 0x2F2E445Eu, 0x176B0736u, 0xB64C298Bu,
    0xE75F89E2u, 0xE121A7CDu, 0xED65C94Du, 0x239CEEFEu,
    0x04B77D33u, 0x402A9A9Eu, 0xF35B10B3u, 0x921C7782u,
    0x571E4E20u, 0x8C067222u, 0xFB732C67u, 0xBF0AC259u,
    0x0CF95C79u, 0x68121A28u, 0x42193474u, 0xF884C0B1u,
    0x9D15F038u, 0x6F3AF260u, 0x91EB90B4u, 0x61357F1Du,
    0x5603325Au, 0x932BC5A3u, 0x434B0F80u, 0x3CE0A8F7u,
    0x2664D196u, 0x4FCC45D7u, 0xB5E9B0C8u, 0xEA31D600u,
};

static inline std::uint32_t RotL32(std::uint32_t v, unsigned bits) {
    return (v << bits) | (v >> (32u - bits));
}

static inline std::uint32_t RotR32(std::uint32_t v, unsigned bits) {
    return (v >> bits) | (v << (32u - bits));
}

static inline std::uint32_t NoiseHash1D(std::uint32_t x) {
    const std::uint32_t mixed = x ^ RotL32(x, 11u) ^ RotR32(x, 11u);
    return RotL32(kNoiseTable[(mixed >> 18u) & 0x3Fu], 3u)
         ^ RotL32(kNoiseTable[(mixed >> 12u) & 0x3Fu], 2u)
         ^ RotL32(kNoiseTable[(mixed >> 6u) & 0x3Fu], 1u)
         ^ kNoiseTable[mixed & 0x3Fu];
}

} // namespace

// 0x14158BB60 (1204B)
void MathNoise_HashGrid3x3(std::uint32_t x, std::uint32_t y, std::uint32_t out[9]) {
    const std::uint32_t y0 = RotL32(NoiseHash1D(y - 1u), 4u);
    const std::uint32_t y1 = RotL32(NoiseHash1D(y), 4u);
    const std::uint32_t y2 = RotL32(NoiseHash1D(y + 1u), 4u);
    const std::uint32_t xm = x - 1u;
    const std::uint32_t xp = x + 1u;

    out[0] = NoiseHash1D(xm ^ y0);
    out[1] = NoiseHash1D(x ^ y0);
    out[2] = NoiseHash1D(xp ^ y0);
    out[3] = NoiseHash1D(xm ^ y1);
    out[4] = NoiseHash1D(x ^ y1);
    out[5] = NoiseHash1D(xp ^ y1);
    out[6] = NoiseHash1D(xm ^ y2);
    out[7] = NoiseHash1D(x ^ y2);
    out[8] = NoiseHash1D(xp ^ y2);
}

// 0x14158B370 (614B)
void MathNoise_HashGrid2x2(std::uint32_t x, std::uint32_t y, std::uint32_t out[4]) {
    const std::uint32_t y0 = RotL32(NoiseHash1D(y), 4u);
    const std::uint32_t y1 = RotL32(NoiseHash1D(y + 1u), 4u);
    const std::uint32_t xp = x + 1u;

    out[0] = NoiseHash1D(x ^ y0);
    out[1] = NoiseHash1D(xp ^ y0);
    out[2] = NoiseHash1D(x ^ y1);
    out[3] = NoiseHash1D(xp ^ y1);
}

// 0x14158B230 (309B)
void MathNoise_HashSpan3(std::uint32_t x, std::uint32_t out[3]) {
    out[0] = NoiseHash1D(x - 1u);
    out[1] = NoiseHash1D(x);
    out[2] = NoiseHash1D(x + 1u);
}

// 0x14158C020 (308B)
std::uint32_t MathNoise_Hash3D(std::uint32_t x, std::uint32_t y, std::uint32_t z) {
    const std::uint32_t hz = RotL32(NoiseHash1D(z), 4u);
    const std::uint32_t hy = RotL32(NoiseHash1D(y ^ hz), 4u);
    return NoiseHash1D(x ^ hy);
}

// 0x14158B150 (211B)
void MathNoise_HashSpan2(std::uint32_t x, std::uint32_t out[2]) {
    out[0] = NoiseHash1D(x);
    out[1] = NoiseHash1D(x + 1u);
}

} // namespace wow
