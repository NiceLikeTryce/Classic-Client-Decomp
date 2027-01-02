#include "wow/animation.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct AnimSendObj {
    u8 pad00[0x18];
    u64 guid_hi;
    u8 pad20[0x38];
    u32 flags_lo;
    u32 flags_hi;
};

struct AnimPlaneItem {
    float nx;
    float ny;
    float nz;
    float d;
    u8 pad10[0x24];
};

extern const void* w97l_mat_inv_1415946c0(const void* in, void* out); // 0x1415952C0
extern void* anim_send_ctx_141286dd0(AnimSendObj* obj); // 0x141286DD0
extern u64 anim_send_mask_1411b44a0(AnimSendObj* obj); // 0x1411B44A0
extern u8 anim_send_check_141a4e970(void* ctx, void* dst, void* tag, void* buf, u64 mask); // 0x141A4E970
extern void anim_send_clear_a_1411b7320(void* buf, u32 zero); // 0x1411B7320
extern void anim_send_clear_b_1411b74f0(void* buf, u32 zero); // 0x1411B74F0
extern void anim_send_clear_c_1411b71f0(void* buf, u32 zero); // 0x1411B71F0
extern void anim_send_clear_d_1402af5e0(void* buf, u32 zero); // 0x1402AF5E0
extern void anim_send_xform_1411b9160(void* buf, const void* inv_mat); // 0x1411B9160

extern u8 g_anim_send_buf_a_142ba7210[8]; // 0x142BA7210
extern u8 g_anim_send_state_142ba7218; // 0x142BA7218
extern u8 g_anim_send_tag_142f42c78[8]; // 0x142F42C78
extern u8 g_anim_send_clr_a_142ba7298[8]; // 0x142BA7298
extern u8 g_anim_send_clr_b_142ba72c0[8]; // 0x142BA72C0
extern u8 g_anim_send_clr_c_142ba72d8[8]; // 0x142BA72D8
extern u32 g_anim_send_plane_cnt_142ba72f8; // 0x142BA72F8
extern u8 g_anim_send_clr_d_142ba7310[8]; // 0x142BA7310
extern u8 g_anim_send_buf_b_142ba7290[8]; // 0x142BA7290
extern AnimPlaneItem* g_anim_send_planes_142ba72a0; // 0x142BA72A0

// 0x1411B6350 (real 0x1411B6F50, 448B)
bool anim_send_update_1411B6350(AnimSendObj* obj, void* dst, const void* mat) {
    void* ctx = anim_send_ctx_141286dd0(obj);
    u64 mask = anim_send_mask_1411b44a0(obj);
    if (anim_send_check_141a4e970(ctx, dst, g_anim_send_tag_142f42c78, g_anim_send_buf_a_142ba7210, mask) == 0u) {
        return false;
    }
    if ((g_anim_send_state_142ba7218 & 2u) != 0u) {
        return false;
    }

    bool flag20 = ((obj->flags_lo >> 20) & 1u) != 0u;
    bool flag24 = ((obj->flags_lo >> 24) & 1u) != 0u;
    bool flag_hi8 = ((obj->flags_hi >> 8) & 1u) != 0u;
    if (!flag20 && (!flag24 || flag_hi8)) {
        anim_send_clear_a_1411b7320(g_anim_send_clr_a_142ba7298, 0u);
        anim_send_clear_b_1411b74f0(g_anim_send_clr_b_142ba72c0, 0u);
        anim_send_clear_c_1411b71f0(g_anim_send_clr_c_142ba72d8, 0u);
        g_anim_send_plane_cnt_142ba72f8 = 0u;
        anim_send_clear_d_1402af5e0(g_anim_send_clr_d_142ba7310, 0u);
    } else {
        anim_send_check_141a4e970(ctx, dst, g_anim_send_tag_142f42c78, g_anim_send_buf_b_142ba7290, 0x20000u);
        if (flag20) {
            for (u32 i = 0; i < g_anim_send_plane_cnt_142ba72f8; ++i) {
                AnimPlaneItem& p = g_anim_send_planes_142ba72a0[i];
                p.nx = -p.nx;
                p.ny = -p.ny;
                p.nz = -p.nz;
                p.d = -p.d;
            }
        }
    }

    if ((obj->guid_hi >> 58) != 0u) {
        u8 inv_mat[64]{};
        w97l_mat_inv_1415946c0(mat, inv_mat);
        anim_send_xform_1411b9160(g_anim_send_buf_a_142ba7210, inv_mat);
        anim_send_xform_1411b9160(g_anim_send_buf_b_142ba7290, inv_mat);
    }
    return true;
}
