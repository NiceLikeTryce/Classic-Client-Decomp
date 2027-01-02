// 0x141525590 (259B) - unit_get_audio_device_name  [real=0x141525590]
// Matches 0x141525590: copies the configured system default audio device name (falling back to "System Default") or queries sub_141C73930 for indexed devices.

#include "wow/unit.h"

#include <cstdint>

extern "C" void sub_141C73930(void* audioSys, int32_t deviceIdx, char* outBuf, uint32_t bufSize, uint64_t arg4);

extern "C" void* g_unit_audio_system;
extern "C" const char g_unit_default_audio_name[];

static void unit_copy_cstr_bounded(char* dst, const char* src, int64_t maxSize) {
    if (maxSize == 0) {
        return;
    }
    int64_t rem = maxSize - 1;
    while (rem > 0) {
        char ch = *src++;
        *dst++ = ch;
        if (ch == '\0') {
            return;
        }
        --rem;
    }
    *dst = '\0';
}

extern "C" uint8_t unit_get_audio_device_name(
    int32_t deviceIndex,
    char* outBuf,
    int32_t outSize,
    uint8_t* outIsDefault) {
    int32_t idx = deviceIndex >= 0 ? deviceIndex : 0;
    if (outIsDefault != nullptr) {
        *outIsDefault = 0u;
    }

    if (g_unit_audio_system == nullptr) {
        return 0u;
    }

    if (idx != 0) {
        sub_141C73930(g_unit_audio_system, idx - 1, outBuf, static_cast<uint32_t>(outSize), 0u);
        return 1u;
    }

    if (outIsDefault != nullptr) {
        *outIsDefault = 1u;
    }

    unit_copy_cstr_bounded(outBuf, g_unit_default_audio_name, static_cast<int64_t>(outSize));
    uint64_t len = 0u;
    while (outBuf[len] != '\0') {
        ++len;
    }
    if (len == 0u) {
        unit_copy_cstr_bounded(outBuf, "System Default", static_cast<int64_t>(outSize));
    }
    return 1u;
}
