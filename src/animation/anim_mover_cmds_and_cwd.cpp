#include "wow/animation.h"
#include <cmath>
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct AnimCmdPacket {
    u8 pad00[0x24];
    float speed_a;
    float speed_b;
    u8 pad2C[4];
    u8 vec[0x10];
    u8 pad40[0x0C];
    u8 flags_a;
    u8 sub_kind;
    u8 flags_b;
    u8 pad4F;
    float param_f;
    u8 pad54[0x14];
    float weight;
    u8 pad6C[0x1C];
    u32 extra_u32;
    u32 mask;
};

struct AnimMoverState {
    u8 pad00[0x10];
    u8 pass_ctx[0x18];
    float base_speed;
    u8 pad2C[0x0C];
    void* pass_arg;
    u8 pad40[0x18];
    u32 flags_a;
    u32 flags_b;
    u32 flags_c;
    u8 pad64[0x38];
    float ref_speed;
    u8 padA0[0x28];
    float cur_val;
    u8 padCC[4];
    float turn_rate;
    u8 padD4[0xBC];
    u8 cmd_queue[8];
};

extern void os_utf16_to_utf8_140205800(char* dst, u32 dstCap, const wchar_t* src, u32 srcLen, u32* outLen, void* unused); // 0x140205800
extern std::int64_t crt_time64_140539f78(std::int64_t* out); // 0x14053AB78
extern void anim_mover_speed_sync_141196340(void* mover, u32 zero, u8 flag); // 0x141196340
extern u8 anim_veh_apply_move_1411ac4b0(void* mover, u32 mode, void* target, u32 code, float time_val); // 0x1411AC4B0

extern AnimCmdPacket* anim_cmd_alloc_1411ad9f0(u32 a, u32 b); // 0x1411AD9F0
extern void anim_cmd_enqueue_1411ad430(void* queue, AnimCmdPacket* cmd); // 0x1411AD430
extern void anim_mover_flush_14119b250(AnimMoverState* mover); // 0x14119B250
extern float anim_mover_calc_height_141191590(u32 a, u8 flag_b, u8 flag_c, float rate); // 0x141191590
extern void anim_cmd_apply_1411bdcc0(AnimMoverState* mover, u32 mode, float weight, u8 sub_kind, float param_f, u8 inv_flag, u32 extra_u32); // 0x1411BDCC0
extern void anim_pass_update_141286b50(void* pass_ctx, void* arg, u32 code, void* pass_arg, const char* file, i32 line); // 0x141286B50
extern void anim_pass_post_14118f470(AnimMoverState* mover, void* arg); // 0x14118F470
extern void anim_set_val_a_141190c10(AnimMoverState* mover, float v); // 0x141190C10
extern void anim_set_val_b_141190d30(AnimMoverState* mover, float v); // 0x141190D30
extern void anim_set_val_c_141191010(AnimMoverState* mover, float v); // 0x141191010
extern void anim_set_val_d_141190a50(AnimMoverState* mover, float v); // 0x141190A50

extern u8 g_anim_cwd_buf_142f45690[0x104]; // 0x142F45690
extern u32 (*g_win_get_cwd_w_1425d13e8)(u32 len, wchar_t* buf); // 0x1425D13E8
extern u64 (*g_win_get_tick_64_1425d1518)(); // 0x1425D1518

// 0x1411CA680 (real 0x1411CB280, 142B)
const char* anim_get_cwd_utf8_1411CA680() {
    auto* out = reinterpret_cast<char*>(g_anim_cwd_buf_142f45690);
    if (out[0] == '\0') {
        wchar_t wide[0x104]{};
        if (g_win_get_cwd_w_1425d13e8(0x104u, wide) != 0u) {
            u32 len = 0u;
            os_utf16_to_utf8_140205800(out, 0x104u, wide, 0x7FFFFFFFu, &len, nullptr);
            u32 idx = len - 1u;
            if (idx > 0x103u) {
                idx = 0x103u;
            }
            out[idx] = '\0';
        }
    }
    return out;
}

// 0x14119A0E0 (real 0x14119ACE0, 138B)
void anim_mover_push_vec_cmd_14119A0E0(AnimMoverState* mover, u32 a, u32 b, u8 flag, const void* vec16, u8 sub_b) {
    if (((mover->flags_a >> 30) & 1u) != 0u) {
        return;
    }
    AnimCmdPacket* cmd = anim_cmd_alloc_1411ad9f0(a, b);
    cmd->flags_a = (cmd->flags_a & 0xFDu) | ((flag & 1u) << 1);
    cmd->flags_b = sub_b;
    cmd->mask |= 0x4420u;
    std::memcpy(cmd->vec, vec16, sizeof(cmd->vec));
    anim_cmd_enqueue_1411ad430(mover->cmd_queue, cmd);
    anim_mover_flush_14119b250(mover);
}

// 0x1411A6F20 (real 0x1411A7B20, 125B)
void anim_mover_push_speed_cmd_1411A6F20(AnimMoverState* mover, u32 a, float speed_a, float speed_b, float param_f) {
    if (((mover->flags_a >> 30) & 1u) != 0u) {
        return;
    }
    AnimCmdPacket* cmd = anim_cmd_alloc_1411ad9f0(a, 0x39u);
    cmd->flags_a |= 2u;
    cmd->speed_a = speed_a;
    cmd->speed_b = speed_b;
    cmd->param_f = param_f;
    cmd->mask |= 0x60408u;
    anim_cmd_enqueue_1411ad430(mover->cmd_queue, cmd);
    anim_mover_flush_14119b250(mover);
}

// 0x141193C00 (real 0x141194800, 94B)
float anim_mover_get_height_141193C00(const AnimMoverState* mover, u32 a) {
    u32 fa = mover->flags_a;
    u32 fb = mover->flags_b;
    float h = anim_mover_calc_height_141191590(a, static_cast<u8>((fa >> 27) & 1u), static_cast<u8>((fb >> 10) & 1u), mover->turn_rate);
    if (((fa >> 11) & 1u) != 0u) {
        return mover->base_speed - mover->ref_speed + h;
    }
    return h;
}

// 0x1411A8600 (real 0x1411A9200, 79B)
bool anim_mover_dispatch_cmd_1411A8600(AnimMoverState* mover, u32 mode, const AnimCmdPacket* cmd, u8 flag) {
    if ((cmd->flags_a & 2u) == 0u || ((mover->flags_a >> 30) & 1u) != 0u) {
        return false;
    }
    anim_cmd_apply_1411bdcc0(mover, mode, cmd->weight, cmd->sub_kind, cmd->param_f, static_cast<u8>(flag ^ 1u), cmd->extra_u32);
    return true;
}

// 0x1411A5130 (real 0x1411A5D30, 79B)
void anim_veh_move_a_1411A5130(AnimMoverState* mover, u32 mode, void* target, float val) {
    if (anim_veh_apply_move_1411ac4b0(mover, mode, target, 0x20u, val) != 0u) {
        anim_set_val_a_141190c10(mover, val);
    }
}

// 0x1411CC7E0 (real 0x1411CD3E0, 70B)
u64 anim_get_boot_time_sec_1411CC7E0() {
    u64 ticks = g_win_get_tick_64_1425d1518();
    i64 now = 0;
    crt_time64_140539f78(&now);
    return (static_cast<u64>(now) * 1000u - ticks) / 1000u;
}

// 0x1411A58A0 (real 0x1411A64A0, 70B)
void anim_veh_move_b_1411A58A0(AnimMoverState* mover, u32 mode, void* target, float val) {
    if (anim_veh_apply_move_1411ac4b0(mover, mode, target, 0x18u, val) != 0u) {
        anim_set_val_b_141190d30(mover, val);
    }
}

// 0x14118E820 (real 0x14118F420, 70B)
void anim_passenger_update_14118E820(AnimMoverState* mover, void* arg, u32 code) {
    anim_pass_update_141286b50(
        mover->pass_ctx, arg, code, mover->pass_arg,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\Movement\\Passenger.cpp", 0xC5);
    anim_pass_post_14118f470(mover, arg);
}

// 0x1411A7110 (real 0x1411A7D10, 64B)
void anim_veh_move_c_1411A7110(AnimMoverState* mover, u32 mode, void* target, float val) {
    if (anim_veh_apply_move_1411ac4b0(mover, mode, target, 0x1Au, val) != 0u) {
        anim_set_val_c_141191010(mover, val);
    }
}

// 0x141190010 (real 0x141190C10, 63B)
bool anim_mover_set_cur_val_141190010(AnimMoverState* mover, float val) {
    if (std::fabs(val - mover->cur_val) < 2.38418579e-7f) {
        return false;
    }
    mover->cur_val = val;
    anim_mover_speed_sync_141196340(mover, 0u, 1u);
    return true;
}

// 0x141190BC0 (real 0x1411917C0, 62B)
bool anim_mover_set_flag_a9_141190BC0(AnimMoverState* mover, u8 clear) {
    u32 old_v = mover->flags_a;
    u32 new_v = clear != 0u ? (old_v & ~(1u << 9)) : (old_v | (1u << 9));
    mover->flags_a = new_v;
    if (old_v == new_v) {
        return false;
    }
    anim_mover_speed_sync_141196340(mover, 0u, 1u);
    return true;
}

// 0x141190C00 (real 0x141191800, 60B)
bool anim_mover_set_flag_c0_141190C00(AnimMoverState* mover, u8 clear) {
    u32 old_v = mover->flags_c;
    u32 new_v = clear != 0u ? (old_v & ~1u) : (old_v | 1u);
    mover->flags_c = new_v;
    if (old_v == new_v) {
        return false;
    }
    anim_mover_speed_sync_141196340(mover, 0u, 1u);
    return true;
}

// 0x1411A4750 (real 0x1411A5350, 58B)
void anim_veh_move_d_1411A4750(AnimMoverState* mover, u32 mode, void* target, float val) {
    if (anim_veh_apply_move_1411ac4b0(mover, mode, target, 0x1Eu, val) != 0u) {
        anim_set_val_d_141190a50(mover, val);
    }
}
