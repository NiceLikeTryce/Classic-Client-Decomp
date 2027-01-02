#include "wow/render.h"
#include <cstdint>

using u32 = std::uint32_t;

extern "C" {
void render_submit_surface_draw(
    void* ctx,
    void* target,
    u32 paramA,
    u32 paramB,
    u32 flag0,
    void* resA,
    void* resB,
    u32 val0,
    u32 val1,
    void* resC,
    void* resD,
    u32 val2,
    u32 val3,
    u32 oneA,
    u32 oneB); // 0x1422BF630
}

// 0x1422BF480 (143B) - Submit surface draw call with unit scale flags A
void render_surface_submit_a(
    void* ctx, void* target, u32 paramA, u32 paramB,
    u32 flag0, void* resA, void* resB, u32 val0, u32 val1,
    void* resC, void* resD, u32 val2, u32 val3)
{
    render_submit_surface_draw(ctx, target, paramA, paramB, flag0, resA, resB, val0, val1, resC, resD, val2, val3, 1, 1);
}

// 0x1422BF510 (143B) - Submit surface draw call with unit scale flags B
void render_surface_submit_b(
    void* ctx, void* target, u32 paramA, u32 paramB,
    u32 flag0, void* resA, void* resB, u32 val0, u32 val1,
    void* resC, void* resD, u32 val2, u32 val3)
{
    render_submit_surface_draw(ctx, target, paramA, paramB, flag0, resA, resB, val0, val1, resC, resD, val2, val3, 1, 1);
}
