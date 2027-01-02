#include "wow/ui.h"
#include <cstdint>

extern "C" {
void sub_1424533C0(void* dev, void* src, const void* rect, uint8_t format, uint32_t one);
void sub_1424539C0(void* dev);
void sub_142451E70(void* dev, void* src, const void* data, size_t size, uint32_t* outA, uint32_t* outB);
void sub_14020EAA0(void* file, const char* fmt, ...);
void sub_14020E220(void* file);
}

namespace {

struct BufferSurfaceDesc {
    uint8_t pad00[0x18];
    uint32_t width;
    uint32_t height;
};

struct BufferDevice {
    uint8_t pad00[0x318];
    uint32_t width;
    uint32_t height;
    uint8_t pad320[0x30];
    BufferSurfaceDesc* surface;
    void* handle358;
};

struct BufferOwner {
    uint8_t pad00[0x08];
    BufferDevice* device;
};

struct BufferRect {
    uint32_t x;
    uint32_t y;
    uint32_t width;
    uint32_t height;
};

} // namespace

extern void* g_uiBufLogFile;    // 0x1431AFD58
extern uint8_t g_uiBufPrevA;    // 0x1431AFD60
extern uint8_t g_uiBufPrevB;    // 0x1431AFD61
extern uint8_t g_uiBufForceLog; // 0x1431AFDB4

// 0x141742e40 (481B) - ui_on_buffer_update
void ui_on_buffer_update(BufferOwner* owner, void* src, const void* data, size_t size) {
    BufferDevice* dev = owner->device;
    const uint32_t width = dev->width;
    const uint32_t height = dev->height;
    uint8_t format = 0x10;
    if (dev->handle358 == nullptr) {
        format = 0x11;
    } else if (dev->surface->width != width || dev->surface->height != height) {
        format = 0x18;
    }

    const size_t expected = static_cast<size_t>(width * height) << 2;
    if (size != expected) {
        return;
    }

    BufferRect rect = { 0, 0, width, height };
    sub_1424533C0(dev, src, &rect, format, 1);
    if ((format & 9u) != 0) {
        sub_1424539C0(owner->device);
    }

    uint32_t statusA = 0;
    uint32_t statusB = 0;
    sub_142451E70(owner->device, src, data, size, &statusA, &statusB);

    const uint8_t curA = statusA != 0 ? 1 : 0;
    const uint8_t curB = statusB != 0 ? 1 : 0;
    if (g_uiBufForceLog == 0 && curA == g_uiBufPrevA && curB == g_uiBufPrevB) {
        return;
    }

    if (g_uiBufLogFile != nullptr) {
        sub_14020EAA0(
            g_uiBufLogFile,
            "OnBufferUpdate (%d,%d,%d,%d) (%d,%d,%d,%d)",
            (statusA >> 24) & 0xFFu,
            (statusA >> 16) & 0xFFu,
            (statusA >> 8) & 0xFFu,
            statusA & 0xFFu,
            (statusB >> 24) & 0xFFu,
            (statusB >> 16) & 0xFFu,
            (statusB >> 8) & 0xFFu,
            statusB & 0xFFu);
        sub_14020E220(g_uiBufLogFile);
    }

    g_uiBufPrevA = curA;
    g_uiBufPrevB = curB;
    if (curA != 0 && curB != 0) {
        g_uiBufForceLog = 0;
    }
}
