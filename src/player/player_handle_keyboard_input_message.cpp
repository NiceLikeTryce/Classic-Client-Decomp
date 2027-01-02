// 0x1411e49f0 (441B) - player_handle_keyboard_input_message  [real=0x1411e49f0]
#include "wow/player.h"
#include <cstdint>

extern "C" {
extern uint32_t g_rightShiftScanCode;
extern uint8_t g_inputFocusActive;
extern int32_t g_inputPendingCount;
extern uint8_t g_altTabSuppressed;
extern uint32_t (*g_mapVirtualKeyA)(uint32_t code, uint32_t mapType);
extern int16_t (*g_getAsyncKeyState)(int32_t vKey);

int32_t sub_1411E3DE0(uint32_t vKey, uint32_t* outCode);
void sub_1411E52C0(uint32_t eventKind, uint32_t flags, uint32_t vKey, uint32_t lParam);
}

int32_t player_handle_keyboard_input_message(uint32_t vKey, uint64_t lParam, uint32_t msg) {
    const uint32_t isKeyDown = ((msg - 0x100u) & 0xfffffffbu) == 0 ? 1u : 0u;
    const uint32_t eventKind = isKeyDown ? 6u : 7u;

    if (vKey == 0x10u) {
        if (isKeyDown) {
            if (g_rightShiftScanCode == 0x100u) {
                g_rightShiftScanCode = g_mapVirtualKeyA(0x36u, 0);
            }
            const uint32_t scanCode = static_cast<uint32_t>((lParam >> 16) & 0xffu);
            vKey = 0xa0u + (scanCode == g_rightShiftScanCode ? 1u : 0u);
        } else {
            sub_1411E52C0(7u, 0u, 0xa0u, 0u);
            sub_1411E52C0(7u, 1u, 0xa1u, 0u);
            if (g_inputFocusActive != 0 && g_inputPendingCount > 0) {
                sub_1411E52C0(2u, 0u, 0u, 0u);
                return 0;
            }
            return 1;
        }
    } else if (vKey == 0x11u) {
        vKey = 0xa2u | static_cast<uint32_t>((lParam >> 24) & 1u);
    } else if (vKey == 0x12u) {
        vKey = 0xa4u | static_cast<uint32_t>((lParam >> 24) & 1u);
    }

    uint32_t mappedKey = 0;
    if (!sub_1411E3DE0(vKey, &mappedKey)) {
        return 1;
    }

    uint32_t flags = mappedKey & 0x3fffffffu;
    if (isKeyDown && ((lParam >> 16) & 0x4000u) != 0) {
        flags |= 0x40000000u;
    }
    if ((msg - 0x104u) <= 1u) {
        flags |= 0x80000000u;
    }

    sub_1411E52C0(eventKind, flags, vKey, static_cast<uint32_t>(lParam));

    if (mappedKey == 0x125u && (g_getAsyncKeyState(0x12) & 0xf000) != 0) {
        return g_altTabSuppressed == 0 ? 1 : 0;
    }
    return 1;
}
