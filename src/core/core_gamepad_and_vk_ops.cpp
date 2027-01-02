#include "wow/core.h"

#include <windows.h>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <math.h>
#include <xmmintrin.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

namespace {

struct CorePadDevState {
    u32 buttons;
    u32 pressed;
    u32 released;
    u8 padC[4];
    u32 modFlags;
    float axes[10];
    float negAxes[10];
    u8 pad64[0x88];
    float triggerL;
    float triggerR;
    u32 extraFlagsA;
    u32 extraFlagsB;
};
static_assert(sizeof(CorePadDevState) == 0xFC, "CorePadDevState size");

struct CorePadMeta {
    u8 pad0[4];
    u8 connected;
    u8 pad5;
    u8 caps[5];
    char name[0x100];
    u8 pad10B[0x11];
};
static_assert(sizeof(CorePadMeta) == 0x11C, "CorePadMeta size");

struct CorePadProfile {
    char id[0x100];
    u8 active;
    u8 pad101[0x1D7];
};
static_assert(sizeof(CorePadProfile) == 0x2D8, "CorePadProfile size");

struct CorePadRawSlot {
    u8 pad0[4];
    u32 rawButtons;
    u32 rawPressed;
    u32 rawReleased;
    u32 rawMods;
    float axes[20];
    u8 pad64[0x88];
    float triggerL;
    float triggerR;
    u32 extraFlagsA;
    u32 extraFlagsB;
};

} // namespace

extern "C" {
extern CorePadDevState g_core_pad_devs[];
extern CorePadMeta g_core_pad_meta[];
extern CorePadProfile g_core_pad_profiles[];
extern CorePadRawSlot g_core_pad_raw[];
extern u32 g_core_pad_prev_count;
extern const char g_core_pad_multi_name[];
extern u32 g_core_vk_alt_cache;
extern u8 g_core_key_repeat_flag;
extern i32 g_core_key_active_count;

void w93e_aud_init_140276550(void* e); // 0x140276550
void w93e_aud_bind_14028d4e0(void* e, void* c); // 0x14028D4E0
void HelperWriteErrStr(void* dst, void* lenOut, const char* msg); // 0x1404DFE90
void core_pad_commit_axis_140276c10(CorePadDevState* dev, CorePadProfile* prof, u8 axisIdx); // 0x140276C10
i32 core_vk_lookup_1411e49e0(u32 vk, u32* outCode); // 0x1411E49E0
void core_vk_emit_1411e5ec0(u32 kind, u32 code, u32 key, u32 lparam); // 0x1411E5EC0
}

// 0x140276D20 (real 0x140277920, 1636B)
void core_aggregate_gamepad_slots(u32 slotIdx) {
    CorePadDevState* dst = &g_core_pad_devs[slotIdx];
    CorePadMeta* meta = &g_core_pad_meta[slotIdx];
    CorePadProfile* prof = &g_core_pad_profiles[slotIdx];

    u32 connectedCount = 0;
    u32 buttons = 0;
    u32 pressed = 0;
    u32 released = 0;
    u32 mods = 0;
    u32 extraA = 0;
    u32 extraB = 0;
    float trigL = 0.0f;
    float trigR = 0.0f;
    float absAxes[10] = {};

    for (u32 i = 0; i < 4; ++i) {
        if (g_core_pad_meta[i].connected == 0) continue;
        const CorePadRawSlot& src = g_core_pad_raw[i];
        ++connectedCount;
        extraA |= src.extraFlagsA;
        extraB |= src.extraFlagsB;
        mods |= src.rawMods;
        buttons |= src.rawButtons;
        pressed |= src.rawPressed;
        released |= src.rawReleased;
        trigL += src.triggerL;
        trigR += src.triggerR;

        if (connectedCount == 1) {
            for (u32 a = 0; a < 10; ++a) {
                dst->axes[a] = src.axes[a];
                dst->negAxes[a] = src.axes[a + 10];
                absAxes[a] = fabsf(src.axes[a]);
            }
        } else {
            for (u32 a = 0; a < 10; ++a) {
                float v = src.axes[a];
                float neg = src.axes[a + 10];
                if (v < dst->axes[a]) dst->axes[a] = v;
                if (neg > dst->negAxes[a]) dst->negAxes[a] = neg;
                float av = fabsf(v);
                if (av > absAxes[a]) {
                    dst->axes[a] = v;
                    absAxes[a] = av;
                }
            }
        }
    }

    if (connectedCount == 0) {
        if (meta->connected != 0) {
            meta->connected = 0;
            w93e_aud_init_140276550(meta);
            g_core_pad_prev_count = 0;
        }
        return;
    }

    if (meta->connected == 0 || connectedCount != g_core_pad_prev_count) {
        w93e_aud_bind_14028d4e0(meta, prof);
        meta->connected = 1;
        g_core_pad_prev_count = connectedCount;
        if (connectedCount != 1) {
            HelperWriteErrStr(meta->name, reinterpret_cast<void*>(0x100), g_core_pad_multi_name);
            prof->id[0] = '\0';
        }
        std::memset(meta->caps, 0, sizeof(meta->caps));
        for (u32 i = 0; i < 4; ++i) {
            if (g_core_pad_meta[i].connected == 0) continue;
            for (u32 c = 0; c < 5; ++c) {
                meta->caps[c] |= g_core_pad_meta[i].caps[c];
            }
            if (connectedCount == 1) {
                HelperWriteErrStr(meta->name, reinterpret_cast<void*>(0x100), g_core_pad_meta[i].name);
                HelperWriteErrStr(prof->id, reinterpret_cast<void*>(0x100), g_core_pad_profiles[i].id);
            }
            if (prof->active == 0) {
                prof->active = g_core_pad_profiles[i].active;
            }
        }
    }

    dst->buttons = buttons;
    dst->pressed = (buttons & released) | pressed;
    dst->released = ((~buttons) & pressed) | released;
    dst->modFlags = mods;
    dst->triggerL = trigL;
    dst->triggerR = trigR;
    dst->extraFlagsA = extraA;
    dst->extraFlagsB = extraB;

    for (u8 a = 0; a < 8; ++a) {
        core_pad_commit_axis_140276c10(dst, prof, a);
    }
}

// 0x1411E49F0 (real 0x1411E55F0, 441B)
i32 core_dispatch_virtual_key(u32 vk, u64 lparam, u32 msg) {
    bool isDown = ((msg - 0x100u) & 0xFFFFFFFBu) == 0;
    u32 kind = isDown ? 6u : 7u;
    u32 mapped = vk;

    if (vk == 0x10u) {
        if (isDown) {
            u32 altVk = g_core_vk_alt_cache;
            if (altVk == 0x100u) {
                altVk = MapVirtualKeyW(0xA1u, 0);
                g_core_vk_alt_cache = altVk;
            }
            u32 sc = static_cast<u32>((lparam >> 16) & 0xFFu);
            mapped = (sc == altVk) ? 0xA1u : 0xA0u;
        } else {
            core_vk_emit_1411e5ec0(7, 0, 0xA0u, 0);
            core_vk_emit_1411e5ec0(7, 1, 0xA1u, 0);
            if (g_core_key_repeat_flag != 0 && g_core_key_active_count > 0) {
                core_vk_emit_1411e5ec0(2, 0, 0, 0);
                return 0;
            }
            return 0;
        }
    } else if (vk == 0x11u) {
        mapped = 0xA2u | static_cast<u32>((lparam >> 24) & 1u);
    } else if (vk == 0x12u) {
        mapped = 0xA4u | static_cast<u32>((lparam >> 24) & 1u);
    }

    u32 outCode = 0;
    if (core_vk_lookup_1411e49e0(mapped, &outCode) == 0) {
        return 1;
    }
    u32 code = outCode & 0x3FFFFFFFu;
    if (isDown && ((lparam >> 30) & 1u) != 0) {
        code |= 0x40000000u;
    }
    if (msg == 0x104u || msg == 0x105u) {
        code |= 0x80000000u;
    }
    core_vk_emit_1411e5ec0(kind, code, mapped, static_cast<u32>(lparam));
    if (outCode == 0x125u && (GetKeyState(0x12) & 0xF000) != 0 && g_core_key_repeat_flag == 0) {
        return 1;
    }
    return 0;
}
