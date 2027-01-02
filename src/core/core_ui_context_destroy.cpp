#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;

struct AllocCounter {
    u8 pad00[0x3B0];
    i32 liveAllocations; // +0x3B0
};

struct UiContextState {
    u8 pad00[0x08];
    void* buf08; // +0x08
    u8 pad10[0x08];
    void* buf18; // +0x18
    u8 pad20[0x08];
    void* buf28; // +0x28
    u8 pad30[0x30];
    void* buf60; // +0x60
    u8 pad68[0x08];
    void* buf70; // +0x70
    u8 pad78[0x08];
    void* buf80; // +0x80
    u8 pad88[0x20];
    u8 subState[0x10]; // +0xA8
    void* bufB8; // +0xB8
};

using FreeFn = void (*)(void* ptr, void* userData);

extern "C" AllocCounter* g_coreUiAllocCounter; // 0x14329D1A8
extern "C" void* g_coreUiAllocUserData; // 0x14329D1B8
extern "C" FreeFn g_coreUiFreeFn; // 0x142BDD658

extern "C" void core_ui_state_clear_primary(UiContextState* ctx); // 0x14203ACE0
extern "C" void core_ui_state_clear_sub(void* subState); // 0x142032DA0

static void ReleaseUiBuffer(void* ptr) {
    if (ptr == nullptr) {
        return;
    }
    if (g_coreUiAllocCounter != nullptr) {
        g_coreUiAllocCounter->liveAllocations -= 1;
    }
    g_coreUiFreeFn(ptr, g_coreUiAllocUserData);
}

} // namespace

// 0x141FCDFC0 (327B)
extern "C" void core_ui_context_destroy(UiContextState* ctx) {
    core_ui_state_clear_primary(ctx);
    core_ui_state_clear_sub(ctx->subState);
    ReleaseUiBuffer(ctx->bufB8);
    ReleaseUiBuffer(ctx->buf80);
    ReleaseUiBuffer(ctx->buf70);
    ReleaseUiBuffer(ctx->buf60);
    ReleaseUiBuffer(ctx->buf28);
    ReleaseUiBuffer(ctx->buf18);
    ReleaseUiBuffer(ctx->buf08);
}
