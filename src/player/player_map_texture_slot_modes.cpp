#include "wow/player.h"

#include <cstdint>

extern "C" {
uint32_t sub_141181280(uint16_t a, uint16_t b); // 0x141181280
uint32_t sub_141181020(uint16_t a, uint16_t b); // 0x141181020
extern const uint32_t g_texModeKeysA_1427B9140[4]; // 0x1427B9140
extern const uint32_t g_texModeKeysB_1427B9150[4]; // 0x1427B9150
}

namespace {

struct TexSlotDesc {
    uint16_t pad00;
    uint16_t modeB; // +0x02
    uint8_t pad04[0x0A];
    uint16_t modeA; // +0x0E
};

struct MappedModes {
    uint32_t wrap;   // +0x00
    uint32_t filter; // +0x04
};

} // namespace

// 0x1411606F0 (241B) - player_map_texture_slot_modes
MappedModes* player_map_texture_slot_modes(void* unused, MappedModes* out, const TexSlotDesc* desc) {
    (void)unused;
    out->wrap = 0;
    out->filter = 0;

    uint32_t keysA[5] = {
        g_texModeKeysA_1427B9140[0], g_texModeKeysA_1427B9140[1],
        g_texModeKeysA_1427B9140[2], g_texModeKeysA_1427B9140[3],
        12u
    };
    uint32_t valsA[5] = {0u, 0u, 0u, 1u, 1u};
    uint32_t keyA = sub_141181280(desc->modeA, desc->modeB);
    for (uint32_t i = 0; i < 5u; ++i) {
        if (keyA == keysA[i]) {
            out->wrap = valsA[i];
            break;
        }
    }

    uint32_t keysB[4] = {
        g_texModeKeysB_1427B9150[0], g_texModeKeysB_1427B9150[1],
        g_texModeKeysB_1427B9150[2], g_texModeKeysB_1427B9150[3]
    };
    uint32_t valsB[4] = {0u, 1u, 1u, 2u};
    uint32_t keyB = sub_141181020(desc->modeA, desc->modeB);
    for (uint32_t i = 0; i < 4u; ++i) {
        if (keyB == keysB[i]) {
            out->filter = valsB[i];
            break;
        }
    }
    return out;
}
