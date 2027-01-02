#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141A6EEA0(void* self);                                       // 0x141A6EEA0
void sub_141A70940(void* field);                                      // 0x141A70940
uint32_t sub_14097AA80();                                             // 0x14097AA80
void sub_141A76E00(void* self, std::uint32_t id, void* slot, std::uint8_t* out_flag); // 0x141A76E00
void* g_vtable_142830030;                                             // 0x142830030
}

namespace {

struct RenderNodeDesc {
    std::uint8_t bytes[0x5C];
    float duration_sec() const {
        return *reinterpret_cast<const float*>(bytes + (0x194 - 0x168));
    }
    std::uint32_t id_a() const {
        return *reinterpret_cast<const std::uint32_t*>(bytes + (0x174 - 0x168));
    }
    std::uint32_t id_b() const {
        return *reinterpret_cast<const std::uint32_t*>(bytes + (0x170 - 0x168));
    }
};
static_assert(sizeof(RenderNodeDesc) == 0x5C, "RenderNodeDesc size mismatch");

struct RenderNode {
    void* vtbl;
    std::uint32_t flags;
    std::uint8_t pad0C[0xB0 - 0x0C];
    std::uint64_t link_a;
    std::uint64_t link_b;
    std::uint64_t link_c;
    float matrix[16];
    float tint[3];
    std::uint32_t extra_a[3];
    std::uint32_t extra_b[2];
    std::uint64_t extra_c;
    std::uint64_t slot_a[3];
    std::uint64_t slot_b[3];
    std::uint8_t flag_a;
    std::uint8_t flag_b;
    std::uint8_t mode;
    std::uint8_t attr_flags;
    std::uint32_t pad164;
    RenderNodeDesc desc;
    std::uint64_t tail_zeros[4];
    std::int32_t duration_ms;
    std::uint32_t start_time;
    std::uint32_t elapsed;
    std::uint32_t sentinel;
    std::uint8_t sub_obj[0x444 - 0x1F4];
    std::uint32_t status;
};

} // namespace

// 0x141A70630 (704B) - ui_construct_render_node
extern "C" void* ui_construct_render_node_141A70630(
    RenderNode* self,
    const float* matrix,
    const float* tint,
    const RenderNodeDesc* desc) {
    sub_141A6EEA0(self);
    self->vtbl = &g_vtable_142830030;
    self->link_a = 0;
    self->link_b = 0;
    self->link_c = 0;

    for (std::size_t i = 0; i < 16; ++i) {
        self->matrix[i] = 0.0f;
    }
    self->matrix[0] = 1.0f;
    self->matrix[5] = 1.0f;
    self->matrix[10] = 1.0f;
    self->matrix[15] = 1.0f;

    self->tint[0] = 0.0f;
    self->tint[1] = 0.0f;
    self->tint[2] = 0.0f;
    for (std::size_t i = 0; i < 3; ++i) self->extra_a[i] = 0;
    for (std::size_t i = 0; i < 2; ++i) self->extra_b[i] = 0;
    self->extra_c = 0;
    self->flag_a = 0;
    self->flag_b = 0;
    self->attr_flags = 0;

    for (std::size_t i = 0; i < 4; ++i) {
        self->tail_zeros[i] = 0;
    }

    sub_141A70940(self->sub_obj);
    self->status = 0;

    for (std::size_t i = 0; i < 16; ++i) {
        self->matrix[i] = matrix[i];
    }

    self->tint[0] = (tint[0] != 0.0f) ? tint[0] : 1.0f;
    self->tint[1] = (tint[1] != 0.0f) ? tint[1] : 1.0f;
    self->tint[2] = (tint[2] != 0.0f) ? tint[2] : 1.0f;

    self->desc = *desc;
    self->duration_ms = static_cast<std::int32_t>(self->desc.duration_sec() * 1000.0f);
    self->start_time = sub_14097AA80();
    self->elapsed = 0;

    for (std::size_t i = 0; i < 3; ++i) {
        self->slot_a[i] = 0;
        self->slot_b[i] = 0;
    }

    sub_141A76E00(self, self->desc.id_a(), self->slot_a, &self->flag_a);
    sub_141A76E00(self, self->desc.id_b(), self->slot_b, &self->flag_b);

    self->sentinel = 0xFFFFFFFFU;
    self->mode = desc->bytes[0x34];
    self->attr_flags |= static_cast<std::uint8_t>(desc->bytes[0x21] & 4U);
    self->attr_flags |= static_cast<std::uint8_t>(desc->bytes[0x21] & 2U);
    self->flags |= 0x10000U;
    return self;
}
