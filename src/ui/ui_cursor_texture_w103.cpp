#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct TextureHandle {
    uint8_t* pixels;
    uint8_t pad[0x18];
};

using StricmpFn = int32_t (*)(const char* a, const char* b);
using AtoiFn = int32_t (*)(const char* s);
using SetHwCursorFn = void (*)(int32_t id, int32_t mode);
using LoadImageFn = uint8_t* (*)(const char* path, uint32_t* outW, uint32_t* outH, uint32_t* outFmt,
                                 void* a, void* b, void* c, uint8_t d);
using DestroyTexFn = void (*)(void* handle);
using StristrFn = const char* (*)(const char* hay, const char* needle);
using RefreshCursorFn = void (*)();
using SetCursorFlagFn = void (*)(uint32_t flag);
using FlushCursorFn = void (*)();

const auto fn_stricmp = reinterpret_cast<StricmpFn>(0x14050F884ULL);
const auto fn_atoi = reinterpret_cast<AtoiFn>(0x140529E84ULL);
const auto fn_setHwCursor = reinterpret_cast<SetHwCursorFn>(0x141A33190ULL);
const auto fn_loadImage = reinterpret_cast<LoadImageFn>(0x1414C5700ULL);
const auto fn_destroyTex = reinterpret_cast<DestroyTexFn>(0x140A3D450ULL);
const auto fn_stristr = reinterpret_cast<StristrFn>(0x14020D5B0ULL);
const auto fn_refreshCursor = reinterpret_cast<RefreshCursorFn>(0x141A33B30ULL);
const auto fn_setCursorFlag = reinterpret_cast<SetCursorFlagFn>(0x14024E050ULL);
const auto fn_flushCursor = reinterpret_cast<FlushCursorFn>(0x142525310ULL);

static char* const g_cursorPath = reinterpret_cast<char*>(0x143245D80ULL);
static uint32_t* const g_cursorId = reinterpret_cast<uint32_t*>(0x143244D50ULL);
static uint32_t* const g_cursorMode = reinterpret_cast<uint32_t*>(0x143245D60ULL);
static uint32_t* const g_cursorPixels = reinterpret_cast<uint32_t*>(0x143243D50ULL);
static uint8_t* const g_isCrosshair = reinterpret_cast<uint8_t*>(0x143244D58ULL);

inline void CopyPath(char* dst, const char* src, size_t maxLen) {
    size_t i = 0;
    for (; i < maxLen; ++i) {
        char ch = src[i];
        dst[i] = ch;
        if (!ch) {
            return;
        }
    }
    dst[maxLen] = '\0';
}

inline uint32_t Downsample2x2(uint32_t p00, uint32_t p01, uint32_t p10, uint32_t p11) {
    uint32_t rb = ((p00 & 0x00FF00FFu) + (p01 & 0x00FF00FFu) + (p10 & 0x00FF00FFu) + (p11 & 0x00FF00FFu) + 0x00020002u) >> 2;
    uint32_t g = (((p00 >> 2) & 0x3FC0u) + ((p01 >> 2) & 0x3FC0u) + ((p10 >> 2) & 0x3FC0u) + ((p11 >> 2) & 0x3FC0u) + 0x80u) & 0xFF00u;
    return (rb & 0x00FF00FFu) | g | 0xFF000000u;
}

} // namespace

// 0x141A33670 (854B) - Cursor_SetTexture
bool Cursor_SetTexture(const char* path) {
    bool samePath = (fn_stricmp(g_cursorPath, path) == 0);
    bool dirty = !(samePath && *g_cursorId == 0x39u);
    int32_t numericId = fn_atoi(path);
    if (numericId != 0) {
        uint32_t mode = *g_cursorMode;
        if (mode != 0 && mode != 5) {
            return false;
        }
        bool loaded = samePath && (mode == 5);
        if (!loaded) {
            if (dirty) {
                *g_cursorId = 0x39u;
                fn_setHwCursor(numericId, 5);
                CopyPath(g_cursorPath, path, 0x103);
            } else {
                return false;
            }
        }
    } else if (!samePath) {
        uint32_t w = 0;
        uint32_t h = 0;
        uint32_t fmt = 2;
        uint8_t* handle = fn_loadImage(path, &w, &h, &fmt, nullptr, nullptr, nullptr, 0);
        if (handle) {
            const uint8_t* src = *reinterpret_cast<const uint8_t* const*>(handle);
            if (w == 32 && h == 32) {
                std::memmove(g_cursorPixels, src, 0x1000);
                samePath = true;
            } else if (w == 64 && h == 64) {
                const uint32_t* row0 = reinterpret_cast<const uint32_t*>(src);
                uint32_t* dst = g_cursorPixels;
                for (uint32_t y = 0; y < 32; ++y) {
                    const uint32_t* row1 = row0 + 64;
                    for (uint32_t x = 0; x < 32; ++x) {
                        *dst++ = Downsample2x2(row0[0], row0[1], row1[0], row1[1]);
                        row0 += 2;
                        row1 += 2;
                    }
                    row0 += 64;
                }
                samePath = true;
            } else {
                std::memset(g_cursorPixels, 0, 0x1000);
            }
            fn_destroyTex(&handle);
        } else {
            std::memset(g_cursorPixels, 0, 0x1000);
        }
        CopyPath(g_cursorPath, path, 0x103);
    }

    if (dirty) {
        *g_cursorId = 0x39u;
        *g_isCrosshair = (fn_stristr(path, "crosshair") != nullptr) ? 1u : 0u;
        fn_refreshCursor();
        fn_setCursorFlag(*g_isCrosshair ? 0x10u : 0u);
        fn_flushCursor();
    }
    return samePath;
}

} // namespace wow
