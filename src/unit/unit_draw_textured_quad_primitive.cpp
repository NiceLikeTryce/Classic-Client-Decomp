#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

namespace {

struct UnitQuadVertex {
    float x;
    float y;
    float z;
    float u;
    float v;
};

struct UnitQuadDrawTarget {
    void** vtable;
    std::uint8_t pad08[0x10];
    std::uint8_t color_dirty;
    std::uint8_t pad19[0x03];
    float color_r;
    float color_g;
    float color_b;
    float color_a;
    float scale_a;
    float scale_b;
};

static_assert(sizeof(UnitQuadVertex) == 0x14);
static_assert(offsetof(UnitQuadDrawTarget, color_dirty) == 0x18);
static_assert(offsetof(UnitQuadDrawTarget, color_r) == 0x1C);
static_assert(offsetof(UnitQuadDrawTarget, scale_b) == 0x30);

static const std::uint16_t kUnitQuadIndices[6] = { 0, 2, 1, 0, 1, 0 };

template <typename Fn>
inline Fn vtable_fn(void** vtbl, std::size_t offset) {
    return reinterpret_cast<Fn>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtbl) + offset));
}

} // namespace

extern "C" {

extern void* sub_1403EB060(UnitQuadDrawTarget* target, std::uint8_t kind, std::uint32_t count, std::uint32_t flags);
extern void sub_1403E95A0(UnitQuadDrawTarget* target, void* vbuf, std::uint8_t format);

// 0x1414f74b0 (504B) - unit_draw_textured_quad_primitive
void unit_draw_textured_quad_primitive(UnitQuadDrawTarget* target, void* mat, void* tex, void* state) {
    using LockVbFn = UnitQuadVertex* (*)(UnitQuadDrawTarget*, void*, std::uint8_t);
    using UnlockVbFn = void (*)(UnitQuadDrawTarget*, void*);
    using UploadIbFn = void (*)(UnitQuadDrawTarget*, void*, std::uint32_t, const std::uint16_t*, std::uint32_t);
    using BindIbFn = void (*)(UnitQuadDrawTarget*, void*, std::uint8_t);
    using SetMatFn = void (*)(UnitQuadDrawTarget*, std::uint8_t, std::uint32_t, void*, std::uint8_t);
    using SetTexFn = void (*)(UnitQuadDrawTarget*, std::uint8_t, std::uint32_t, void*);
    using SetStateFn = void (*)(UnitQuadDrawTarget*, void*);
    using DrawFn = void (*)(UnitQuadDrawTarget*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint8_t);
    using ResetTexFn = void (*)(UnitQuadDrawTarget*, std::uint8_t, std::uint32_t, void*);

    void* vbuf = sub_1403EB060(target, 0, 0x14, 3);
    UnitQuadVertex* verts = vtable_fn<LockVbFn>(target->vtable, 0x170)(target, vbuf, 0);
    verts[0] = { -1.0f, -1.0f, 0.5f, 0.0f, 1.0f };
    verts[1] = { -1.0f,  3.0f, 0.5f, 0.0f, -1.0f };
    verts[2] = {  3.0f, -1.0f, 0.5f, 2.0f, 1.0f };
    vtable_fn<UnlockVbFn>(target->vtable, 0x178)(target, vbuf);

    void* ibuf = sub_1403EB060(target, 1, 2, 3);
    vtable_fn<UploadIbFn>(target->vtable, 0x180)(target, ibuf, 0, kUnitQuadIndices, 6);

    sub_1403E95A0(target, vbuf, 0x11);
    vtable_fn<BindIbFn>(target->vtable, 0x130)(target, ibuf, 1);

    if (target->color_r != 0.0f || target->color_g != 1.0f ||
        target->color_b != 0.0f || target->color_a != 1.0f ||
        target->scale_a != 0.0f || target->scale_b != 1.0f) {
        target->color_r = 0.0f;
        target->color_g = 1.0f;
        target->color_b = 0.0f;
        target->color_a = 1.0f;
        target->scale_a = 0.0f;
        target->scale_b = 1.0f;
        target->color_dirty = 1;
    }

    vtable_fn<SetMatFn>(target->vtable, 0x10)(target, 2, 0, mat, 0);
    vtable_fn<SetTexFn>(target->vtable, 0x28)(target, 2, 0, tex);
    vtable_fn<SetStateFn>(target->vtable, 0x88)(target, state);
    vtable_fn<DrawFn>(target->vtable, 0x140)(target, 3, 1, 0, 0, 0);
    vtable_fn<ResetTexFn>(target->vtable, 0x30)(target, 2, 0, nullptr);
}

} // extern "C"
