// 0x141A4FE20 (218B) - UiModelRenderScenePass
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_141A67180(void* ctx, uint32_t target); // 0x141A67180
extern void sub_141A67DD0(void* ctx, uint32_t a, uint32_t b, uint8_t c, uint8_t d, uint32_t e, uint8_t f); // 0x141A67DD0
extern void sub_141A694A0(void* ctx); // 0x141A694A0
extern void sub_141A6D1E0(void* ctx, const float* pos); // 0x141A6D1E0
extern void sub_141A6D200(void* ctx, const float* pos, const float* target, float fov, float aspect); // 0x141A6D200
extern void sub_141AEB770(void* target, const void* item); // 0x141AEB770
extern uint32_t g_renderPassReset_143247500; // 0x143247500
extern float g_renderAspect_1425E82C0; // 0x1425E82C0
extern float g_renderFov_14282E024; // 0x14282E024
}

// 0x141A4FE20 (218B) - UiModelRenderScenePass
extern "C" void UiModelRenderScenePass(void* ctx, uint32_t a, uint32_t target, const float* pos, uint8_t d, uint32_t e, uint8_t f) {
    g_renderPassReset_143247500 = 0;
    sub_141A67180(ctx, target);
    float lookAt[3]{ pos[0], pos[1], pos[2] - 1.0f };
    sub_141A6D200(ctx, pos, lookAt, g_renderFov_14282E024, g_renderAspect_1425E82C0);
    sub_141A6D1E0(ctx, pos);
    sub_141A67DD0(ctx, a, target, 1, d, e, f);
    sub_141A694A0(ctx);
}

// 0x141A4FF00 (94B) - UiModelDispatchVisibleItems
extern "C" void UiModelDispatchVisibleItems(const uint8_t* list, const uint8_t* owner) {
    void* target = *reinterpret_cast<void* const*>(owner + 0x60);
    if (!target) {
        return;
    }
    uint32_t count = *reinterpret_cast<const uint32_t*>(list);
    const uint8_t* items = *reinterpret_cast<const uint8_t* const*>(list + 8);
    for (uint32_t i = 0; i < count; ++i) {
        const uint8_t* elem = items + static_cast<uint64_t>(i) * 0xE0;
        if (elem[0xDA] != 0 && elem[0xD7] != 0) {
            sub_141AEB770(target, elem);
        }
    }
}
