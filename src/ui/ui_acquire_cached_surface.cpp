#include "wow/ui.h"

#include <cstdint>

extern "C" {
uint32_t sub_1403E6110(uint32_t fmt); // 0x1403E6110
uint32_t sub_14097AAB0(); // 0x14097AAB0
void* sub_141A83D60(uint32_t flags, uint32_t width, uint32_t fmt, uint32_t height, uint8_t alt); // 0x141A83D60
void sub_1405F30A0(void* sub); // 0x1405F30A0
void* g_uiSurfacePool_142BC4A20; // 0x142BC4A20
}

namespace {

struct SurfaceSub {
    uint8_t pad00[0x04];
    uint32_t age; // +0x04
};

struct SurfaceFlagObj {
    uint8_t pad00[0x06];
    uint8_t dirty; // +0x06
};

struct SurfaceNode {
    uint32_t scaledW; // +0x00
    uint32_t scaledH; // +0x04
    uint8_t pad08[0x08];
    SurfaceFlagObj* texA; // +0x10
    SurfaceSub* texB;     // +0x18
    uint8_t timerSub[0x08]; // +0x20
    SurfaceNode* next;      // +0x28
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

} // namespace

// 0x141A83C10 (262B) - ui_acquire_cached_surface
void* ui_acquire_cached_surface(uint32_t flags, uint32_t width, uint8_t fmt, uint32_t height,
                                uint8_t alt) {
    uint32_t scaledW = sub_1403E6110(fmt) * width;
    uint32_t scaledH = ((alt == 1u) ? 2u : 4u) * height;
    uint32_t frame = sub_14097AAB0();

    if (frame >= 3u && (flags & 1u) != 0) {
        uint32_t cutoff = frame - 3u;
        auto* cur = is_sentinel(g_uiSurfacePool_142BC4A20)
                        ? nullptr
                        : static_cast<SurfaceNode*>(g_uiSurfacePool_142BC4A20);
        while (!is_sentinel(cur)) {
            if (cur->scaledW == scaledW && cur->scaledH == scaledH) {
                SurfaceSub* sub = cur->texB;
                if (!is_sentinel(sub) && sub->age < cutoff) {
                    sub_1405F30A0(cur->timerSub);
                    cur->texA->dirty = 0;
                    reinterpret_cast<SurfaceFlagObj*>(cur->texB)->dirty = 0;
                    return cur;
                }
            }
            cur = cur->next;
        }
    }

    return sub_141A83D60(flags, width, fmt, height, alt);
}
