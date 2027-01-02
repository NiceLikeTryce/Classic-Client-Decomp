#include "wow/animation.h"
#include <cstdint>

extern void anim_apply_hdr_141195230(void* dst, float a, float b, float c, float d, float e, float f, float g, float h, float i); // 0x141195230
extern void anim_set_tint_14119b210(void* dst, const void* tint, std::uint8_t flag); // 0x14119B210
extern void anim_set_id_142528490(void* obj, const void* id_ptr); // 0x142528490
extern void anim_apply_body_1411beb30(void* dst, std::uint32_t seq, const void* src, const void* extra, std::uint8_t flag, std::uint8_t one); // 0x1411BEB30
extern void* anim_build_attach_1412871c0(void* desc); // 0x1412871C0
extern void anim_add_attach_14118ff80(void* dst, void* attach); // 0x14118FF80
extern void anim_set_scale_141194f90(void* dst, float scale); // 0x141194F90
extern void anim_post_apply_1411a8180(void* dst, std::uint32_t seq, std::uint8_t flag); // 0x1411A8180

struct AnimApplyState {
    std::uint8_t pad0[0x20];
    std::uint64_t guid_lo;
    std::uint32_t guid_hi;
    std::uint8_t pad2c[0x2C];
    std::uint32_t flags_a;
    std::uint32_t flags_b;
    std::uint32_t flags_c;
    std::uint8_t pad64[0x14];
    std::uint32_t counter;
    std::uint8_t pad7c[0x5C];
    void* tint_obj;
    std::uint8_t pad_e0[0x18];
    std::uint8_t state_byte;
};

struct AnimAttachSrc {
    std::uint8_t pad0[0x10];
    std::uint8_t vec_a[0x0C];
    std::uint8_t vec_b[0x0C];
    std::uint32_t param;
    std::uint8_t mode;
    std::uint8_t pad2d[3];
    float scale;
    std::uint8_t pad34[0x0C];
};

struct AnimAttachDesc {
    void* src;
    void* vec_a;
    void* vec_b;
    std::uint32_t param;
    std::uint8_t mode;
    std::uint8_t pad1d[3];
    float scale;
    std::uint32_t pad24;
    void* guid_ptr;
};

struct AnimGuidCopy {
    std::uint64_t lo;
    std::uint32_t hi;
};

// 0x1411BDD40 (real 0x1411BE940, 493B)
void anim_apply_full_state_1411BDD40(AnimApplyState* dst, std::uint32_t seq, const std::uint8_t* src, std::uint8_t keep_flags, const void* extra) {
    const auto* f = reinterpret_cast<const float*>(src + 0xE8u);
    anim_apply_hdr_141195230(dst, f[1], f[2], f[0], f[3], f[4], f[5], f[6], f[7], f[8]);

    dst->counter = 0u;
    std::uint32_t mask = (keep_flags != 0u) ? 0xC00FF800u : 0xC0000000u;
    dst->flags_a &= mask;
    dst->flags_b &= 0xFFFF8000u;
    dst->flags_c = 0u;
    dst->state_byte = 0xFFu;

    if (src[0x330u] != 0u) {
        anim_set_tint_14119b210(dst, src + 0x114u, 1u);
        anim_set_id_142528490(dst->tint_obj, src + 0x110u);
    }

    anim_apply_body_1411beb30(dst, seq, src, extra, keep_flags, 1u);

    auto* begin = *reinterpret_cast<AnimAttachSrc* const*>(src + 0x338u);
    std::size_t count = *reinterpret_cast<const std::size_t*>(src + 0x340u);
    for (std::size_t i = 0u; i < count; ++i) {
        AnimAttachSrc* entry = &begin[i];
        AnimGuidCopy g{dst->guid_lo, dst->guid_hi};
        AnimAttachDesc desc{};
        desc.src = entry;
        desc.vec_a = entry->vec_a;
        desc.vec_b = entry->vec_b;
        desc.param = entry->param;
        desc.mode = entry->mode;
        desc.scale = entry->scale;
        desc.guid_ptr = &g;
        void* built = anim_build_attach_1412871c0(&desc);
        anim_add_attach_14118ff80(dst, built);
    }

    anim_set_scale_141194f90(dst, *reinterpret_cast<const float*>(src + 0x350u));
    anim_post_apply_1411a8180(dst, seq, keep_flags);
}
