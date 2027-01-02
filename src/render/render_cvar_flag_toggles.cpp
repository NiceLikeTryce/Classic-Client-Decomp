#include "wow/render.h"
#include <cstdint>

extern long RenderCvar_ParseInt_140527D28(const char* text, char** endPtr, int base); // 0x140527D28
extern void RenderCvar_Log_1406D2840(const char* message); // 0x1406D2840

extern std::uint32_t g_renderPassFlags_142BABEA0; // 0x142BABEA0

// 0x141A5DE40 (113B)
bool RenderCvar_ToggleFlag_141A5DE40(void*, const char*, const char* valueText) {
    int base = 10;
    if (valueText != nullptr && valueText[0] == '0' && ((valueText[1] - 'X') & 0xDF) == 0) {
        base = 16;
    }
    const bool enable = RenderCvar_ParseInt_140527D28(valueText, nullptr, base) != 0;
    std::uint32_t flags = g_renderPassFlags_142BABEA0 & ~0x1000u;
    if (enable) flags |= 0x1000u;
    g_renderPassFlags_142BABEA0 = flags;
    RenderCvar_Log_1406D2840((flags & 0x1000u) != 0u ? "Multithreaded opaque pass enabled." : "Multithreaded opaque pass disabled.");
    return true;
}

// 0x141A5DEC0 (113B)
bool RenderCvar_ToggleFlag_141A5DEC0(void*, const char*, const char* valueText) {
    int base = 10;
    if (valueText != nullptr && valueText[0] == '0' && ((valueText[1] - 'X') & 0xDF) == 0) {
        base = 16;
    }
    const bool enable = RenderCvar_ParseInt_140527D28(valueText, nullptr, base) != 0;
    std::uint32_t flags = g_renderPassFlags_142BABEA0 & ~0x2000u;
    if (enable) flags |= 0x2000u;
    g_renderPassFlags_142BABEA0 = flags;
    RenderCvar_Log_1406D2840((flags & 0x2000u) != 0u ? "Multithreaded opaque pass enabled." : "Multithreaded opaque pass disabled.");
    return true;
}

// 0x141A5DF40 (113B)
bool RenderCvar_ToggleFlag_141A5DF40(void*, const char*, const char* valueText) {
    int base = 10;
    if (valueText != nullptr && valueText[0] == '0' && ((valueText[1] - 'X') & 0xDF) == 0) {
        base = 16;
    }
    const bool enable = RenderCvar_ParseInt_140527D28(valueText, nullptr, base) != 0;
    std::uint32_t flags = g_renderPassFlags_142BABEA0 & ~0x4000u;
    if (enable) flags |= 0x4000u;
    g_renderPassFlags_142BABEA0 = flags;
    RenderCvar_Log_1406D2840((flags & 0x4000u) != 0u ? "Multithreaded opaque WMO pass enabled." : "Multithreaded opaque WMO pass disabled.");
    return true;
}

// 0x141A5DFC0 (113B)
bool RenderCvar_ToggleFlag_141A5DFC0(void*, const char*, const char* valueText) {
    int base = 10;
    if (valueText != nullptr && valueText[0] == '0' && ((valueText[1] - 'X') & 0xDF) == 0) {
        base = 16;
    }
    const bool enable = RenderCvar_ParseInt_140527D28(valueText, nullptr, base) != 0;
    std::uint32_t flags = g_renderPassFlags_142BABEA0 & ~0x800u;
    if (enable) flags |= 0x800u;
    g_renderPassFlags_142BABEA0 = flags;
    RenderCvar_Log_1406D2840((flags & 0x800u) != 0u ? "Multithreaded prepass enabled." : "Multithreaded prepass disabled.");
    return true;
}

// 0x141A5E0E0 (113B)
bool RenderCvar_ToggleFlag_141A5E0E0(void*, const char*, const char* valueText) {
    int base = 10;
    if (valueText != nullptr && valueText[0] == '0' && ((valueText[1] - 'X') & 0xDF) == 0) {
        base = 16;
    }
    const bool enable = RenderCvar_ParseInt_140527D28(valueText, nullptr, base) != 0;
    std::uint32_t flags = g_renderPassFlags_142BABEA0 & ~0x8000u;
    if (enable) flags |= 0x8000u;
    g_renderPassFlags_142BABEA0 = flags;
    RenderCvar_Log_1406D2840((flags & 0x8000u) != 0u ? "Multithreaded terrain pass enabled." : "Multithreaded terrain pass disabled.");
    return true;
}
