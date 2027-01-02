// 0x14115ad20 (450B) - combat_init_binding_descriptors  [real=0x14115ad20]
#include "wow/combat.h"
#include <cstdint>

extern "C" {
extern uint64_t g_combatBindingTable[8][6];
extern uint32_t g_combatBindingAxisA[3];
extern uint32_t g_combatBindingAxisB[3];
extern uint8_t g_combatBindingDirty;
}

namespace {

struct BindingEntryDesc {
    uint8_t keyCode;
    uint8_t pad01;
    uint8_t modMask;
    uint8_t channel;
    uint32_t flags;
};

static_assert(sizeof(BindingEntryDesc) == 8, "BindingEntryDesc size");

} // namespace

void combat_init_binding_descriptors() {
    static const uint8_t kBaseKeys[8] = {
        0x15, 0x11, 0x0d, 0x09, 0x38, 0x15, 0x19, 0x05
    };
    static const uint8_t kChannels[3] = { 4, 0, 1 };

    for (int32_t row = 0; row < 8; ++row) {
        const uint8_t baseKey = kBaseKeys[row];
        for (int32_t col = 0; col < 3; ++col) {
            const uint8_t channel = kChannels[col];
            for (int32_t variant = 0; variant < 2; ++variant) {
                uint8_t flagBit = 2;
                if (row != 5 && variant != 0 && row == 1) {
                    flagBit = 0;
                }
                BindingEntryDesc entry;
                entry.keyCode = static_cast<uint8_t>((baseKey & 0xfdu) | flagBit);
                entry.pad01 = 0x00;
                entry.modMask = 0xff;
                entry.channel = channel;
                entry.flags = 0x02000007u;

                uint64_t packed = 0;
                static_assert(sizeof(packed) == sizeof(entry), "packed size");
                *reinterpret_cast<BindingEntryDesc*>(&packed) = entry;
                g_combatBindingTable[row][col * 2 + variant] = packed;
            }
        }
    }

    for (int32_t i = 0; i < 3; ++i) {
        uint32_t val = 0;
        uint8_t* bytes = reinterpret_cast<uint8_t*>(&val);
        bytes[0] = static_cast<uint8_t>(i);
        bytes[2] = 0x01;
        g_combatBindingAxisA[i] = val;
        bytes[2] = 0x03;
        g_combatBindingAxisB[i] = val;
    }

    g_combatBindingDirty = 0;
}
