#include "wow/ui.h"

#include <cstdint>

extern "C" void sub_141B6E1E0(void* bounds);
extern "C" void sub_1414B4440(void* target, const void* value);

namespace {

struct ViewportDescB {
    uint8_t pad00[0x10];
    void* entries[2];
    uint32_t activeIndex;
    uint8_t pad24[0x24];
    void* contextData;
    uint8_t pad50[0x1454];
    uint32_t viewportFlags;
};

struct ViewportDescC {
    uint8_t pad00[0x30];
    void* overrideObj;
    uint8_t pad38[0x278];
    float camX;
    float camY;
    float camZ;
};

struct ViewportDescA {
    uint8_t pad00[0x10264];
    uint8_t flags0;
    uint8_t flags1;
    uint8_t pad10266[0x06];
    uint32_t width;
    uint32_t height;
    uint8_t pad10274[0x10];
    uint8_t viewRect[0x10];
};

struct ViewportEntry {
    uint8_t pad00[0xE8];
    void* subState;
};

struct ViewportPassState {
    uint8_t pad00[0x08];
    const ViewportDescA* descA;
    const ViewportDescB* descB;
    const ViewportDescC* descC;
    void* activeEntry;
    void* subState;
    void* overrideTarget;
    void* contextData;
    uint8_t pad40[0x0C];
    uint32_t width;
    uint32_t height;
    uint32_t viewportFlags;
    uint8_t passFlags0;
    uint8_t passFlags1;
    uint8_t pad5A[0x02];
    uint8_t viewRect[0x10];
    float camX;
    float camY;
    float camZ;
    uint8_t pad78[0x158];
    uint8_t boundsState[0x10];
};

} // namespace

// 0x141B70DA0 (372B) - ui_init_viewport_pass_state
extern "C" void ui_init_viewport_pass_state(ViewportPassState* state) {
    sub_141B6E1E0(state->boundsState);

    const ViewportDescB* descB = state->descB;
    ViewportEntry* entry = static_cast<ViewportEntry*>(descB->entries[descB->activeIndex]);
    state->activeEntry = entry;
    state->subState = entry->subState;
    state->contextData = descB->contextData;

    const ViewportDescC* descC = state->descC;
    bool hasOverride = (descC->overrideObj != nullptr);
    state->passFlags0 = static_cast<uint8_t>((state->passFlags0 & ~0x04u) | (hasOverride ? 0x04u : 0u));
    sub_1414B4440(state->overrideTarget, hasOverride ? descC->overrideObj : nullptr);

    const ViewportDescA* descA = state->descA;
    state->width = descA->width;
    state->height = descA->height;
    state->viewportFlags = descB->viewportFlags;

    uint8_t f0 = descA->flags0;
    uint8_t p0 = state->passFlags0;
    p0 = static_cast<uint8_t>((p0 & ~0x01u) | ((f0 >> 1) & 0x01u));
    p0 = static_cast<uint8_t>((p0 & ~0x02u) | ((f0 << 1) & 0x02u));
    for (int i = 0; i < 16; ++i) {
        state->viewRect[i] = descA->viewRect[i];
    }
    p0 = static_cast<uint8_t>((p0 & ~0x08u) | ((f0 << 1) & 0x08u));
    p0 = static_cast<uint8_t>((p0 & ~0x10u) | ((f0 >> 1) & 0x10u));
    p0 = static_cast<uint8_t>((p0 & ~0x20u) | ((f0 << 1) & 0x20u));
    p0 = static_cast<uint8_t>((p0 & ~0x40u) | (f0 & 0x40u));

    uint8_t f1 = descA->flags1;
    p0 = static_cast<uint8_t>((p0 & 0x80u) | ((f1 << 5) & 0x7Fu));
    state->passFlags0 = p0;

    uint8_t p1 = state->passFlags1;
    p1 = static_cast<uint8_t>((p1 & ~0x01u) | ((f1 >> 5) & 0x01u));
    p1 = static_cast<uint8_t>((p1 & ~0x02u) | ((f1 >> 5) & 0x02u));
    state->passFlags1 = p1;

    state->camX = descC->camX;
    state->camY = descC->camY;
    state->camZ = descC->camZ;
}
