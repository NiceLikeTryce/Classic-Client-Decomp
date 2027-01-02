#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using MakeFxAFn = void* (*)(void* sub, uint32_t a, uint32_t b, float scale, uint32_t c, uint32_t d,
                            uint64_t e, uint64_t f, uint64_t g, uint32_t h);
using MakeFxBFn = void* (*)(void* sub, uint32_t a, const void* b, float scale, uint32_t c, uint32_t d,
                            uint64_t e, uint64_t f, uint64_t g, uint32_t h);
using EmitFxFn = uint8_t (*)(void* fx, uint32_t a, uint32_t b, uint32_t c, float scale, uint32_t d,
                             uint32_t e, uint64_t f, uint64_t g, uint64_t h, uint32_t i);

const auto fn_makeFxA = reinterpret_cast<MakeFxAFn>(0x141AAE400ULL);
const auto fn_makeFxB = reinterpret_cast<MakeFxBFn>(0x141AAE490ULL);
const auto fn_emitFx = reinterpret_cast<EmitFxFn>(0x141A50710ULL);

} // namespace

// 0x141A50430 (171B) - SceneNode_EmitEffectA
uint8_t SceneNode_EmitEffectA(uint8_t* node, uint32_t a, uint32_t b, float scale, uint32_t c,
                              uint32_t d, uint32_t e, uint64_t f, uint64_t g, uint64_t h, uint32_t i) {
    void* sub = *reinterpret_cast<void**>(node + 0x10);
    if (!sub) {
        return 0;
    }
    void* fx = fn_makeFxA(sub, a, b, scale, c, e, f, g, h, i);
    return fn_emitFx(fx, d, c, b, scale, e, 0, f, g, h, i);
}

// 0x141A50590 (178B) - SceneNode_EmitEffectBySlotA
uint8_t SceneNode_EmitEffectBySlotA(uint8_t* node, uint32_t slot, uint32_t a, uint32_t b, float scale,
                                    uint32_t c, uint32_t d, uint32_t e, uint64_t f, uint64_t g, uint64_t h, uint32_t i) {
    void* sub = *reinterpret_cast<void**>(node + static_cast<size_t>(slot) * 8 + 0x10);
    if (!sub) {
        return 0;
    }
    void* fx = fn_makeFxA(sub, a, b, scale, c, e, f, g, h, i);
    return fn_emitFx(fx, d, c, b, scale, e, 0, f, g, h, i);
}

// 0x141A50650 (178B) - SceneNode_EmitEffectBySlotB
uint8_t SceneNode_EmitEffectBySlotB(uint8_t* node, uint32_t slot, const void* a, uint32_t b, float scale,
                                    uint32_t c, uint32_t d, uint32_t e, uint64_t f, uint64_t g, uint64_t h, uint32_t i) {
    void* sub = *reinterpret_cast<void**>(node + static_cast<size_t>(slot) * 8 + 0x10);
    if (!sub) {
        return 0;
    }
    void* fx = fn_makeFxB(sub, 0, a, scale, c, e, f, g, h, i);
    return fn_emitFx(fx, d, c, b, scale, e, 0, f, g, h, i);
}

} // namespace wow
