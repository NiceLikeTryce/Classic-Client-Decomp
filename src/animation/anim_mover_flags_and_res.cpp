#include "wow/animation.h"
#include <cstddef>
#include <cstdint>
#include <cmath>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
struct NetClient;
struct WowConnection;

extern "C" {
void dx12_desc_lock_1404e1320(void* lock);
void dx12_desc_unlock_1404e1360(void* lock);
void* anim_res_alloc_141114700(u32 flags);
void anim_res_destroy_1411150f0(void* obj);
i32 anim_res_init_1411416c0(void* obj, void* mgr, void* entry, u32 zero, u32 arg, u32 flags);
void anim_mover_set_state_141195450(void* mover, float param, u32 a, u32 b);
void anim_mover_speed_sync_141196340(void* mover, u32 zero, u8 flag);
void* world_register_callbacks_1408aa2d0(u32 id, u32 mode, void* ctx, void* cbA, void* cbB, void* cbC, void* cbD, void* cbE);
void nc_send_disconnect(NetClient* client, void* msgBuf, WowConnection* conn);

u64 anim_seq_stamp_1411cf730();
void anim_pkt_init_140a3d950(void* pkt);
void anim_mover_jump_update_141192980(void* mover);
u8 anim_turn_sync_a_1411bc470(void* mover, u32 mode, u8 flag);
u8 anim_turn_sync_b_1411bd0d0(void* mover, u32 mode, u8 flag);
float anim_clamp_speed_141599710(float speed);
void anim_cb_slot_a_14112b610();
void anim_cb_slot_b_1411234d0();
void anim_cb_slot_c_14116fd30();
void anim_cb_slot_d_14116fde0();
void anim_cb_slot_e_14116f5e0();
}

namespace {

struct AnimConnSlotState {
    u32 seq;
    u32 pad4;
    u64 stamp;
    u32 history[17];
    u32 count;
};

struct AnimNetClientState {
    u8 pad0[0x70];
    u8 lockData[0x28];
    u32 protocol;
    u8 pad9C[0x14];
    AnimConnSlotState slots[2];
    u8 pad160[0x30];
    WowConnection* conns[4];
};

struct AnimResNodeHdr {
    u8 pad0[0x0E];
    u16 stateWord;
    u8 pad10[0x6C];
    u32 flags;
    u8 pad80[0x2C1];
    u8 argByte;
    u8 pad342[0x8E];
    void* resData;
};

struct AnimResMgr {
    u32 kind;
    u8 pad4[0xB4];
    u8 lockData[0x10];
};

struct AnimMoverSub {
    u8 pad0[0x18];
    u32 flags;
};

struct AnimMoverState {
    u8 pad0[0x30];
    float facing;
    float speed;
    u8 pad38[0x20];
    u32 stateA;
    u32 stateB;
    u8 pad60[0x38];
    u32 fallMs;
    u8 pad9C[0x34];
    float fallVel;
    AnimMoverSub* sub;
    u8 padE0[0xA0];
    u32 pendingMode;
    u32 pad184;
    u32 pendingKind;
};

struct AnimCbOwner {
    u8 pad0[0x10];
    u32 flags;
    u8 mode;
    u8 pad15[0x123];
    void* handle;
};

static float g_animTargetFacing_142BA7104 = 0.0f;
static float g_animMinRunSpeed_142BA70D8 = 0.0f;

} // namespace

// 0x1411C5D10 (real 0x1411C6910, 198B)
extern "C" void anim_net_send_ping_1411c6910(AnimNetClientState* client, i32 slotIdx) {
    dx12_desc_lock_1404e1320(client->lockData);
    WowConnection* conn = client->conns[slotIdx];
    if (conn) {
        AnimConnSlotState& slot = client->slots[slotIdx];
        slot.stamp = anim_seq_stamp_1411cf730();
        struct PingMsg {
            u8 hdr[0x20];
            u32* fields;
            u8 tail[0x08];
        } msg = {};
        anim_pkt_init_140a3d950(&msg);
        slot.seq += 1;
        msg.fields[0] = slot.seq;
        if (client->protocol == 5) {
            u32 idx = (slot.count == 0) ? 0u : (slot.count - 1u);
            msg.fields[1] = slot.history[idx];
        } else {
            msg.fields[1] = 0;
        }
        nc_send_disconnect(reinterpret_cast<NetClient*>(client), &msg, conn);
    }
    dx12_desc_unlock_1404e1360(client->lockData);
}

// 0x14115F980 (real 0x141160580, 195B)
extern "C" void* anim_res_spawn_locked_141160580(AnimResMgr* mgr, AnimResNodeHdr* node, u32 flags) {
    if (!node || node->stateWord != 0) {
        return nullptr;
    }
    dx12_desc_lock_1404e1320(mgr->lockData);
    u32 combined = flags | (node->flags & 0x4000u);
    void* obj = anim_res_alloc_141114700(combined);
    if (obj) {
        u32 check = mgr->kind - 1;
        if ((check & 0xFFFFFFFBu) == 0) {
            combined |= (1u << 13);
        }
        if (anim_res_init_1411416c0(obj, mgr, node->resData, 0, node->argByte, combined)) {
            dx12_desc_unlock_1404e1360(mgr->lockData);
            return obj;
        }
        anim_res_destroy_1411150f0(obj);
    }
    dx12_desc_unlock_1404e1360(mgr->lockData);
    return nullptr;
}

// 0x1411955D0 (real 0x1411961D0, 178B)
extern "C" u8 anim_mover_try_clear_1411961d0(AnimMoverState* mover) {
    u32 a = mover->stateA;
    if ((a & 0x61100600u) != 0) {
        return 0;
    }
    AnimMoverSub* sub = mover->sub;
    if (sub && ((sub->flags >> 7) & 1u) == 0 && ((sub->flags >> 9) & 1u) != 0) {
        return 0;
    }
    if (((a >> 11) & 1u) != 0) {
        return 0;
    }
    if ((a & 0x40000400u) != 0) {
        return 0;
    }
    if (sub && ((sub->flags >> 7) & 1u) == 0 && (sub->flags & 0x4000040u) != 0) {
        return 0;
    }
    anim_mover_set_state_141195450(mover, 0.0f, 0, 0);
    return 1;
}

// 0x141190A70 (real 0x141191670, 178B)
extern "C" u8 anim_mover_check_fall_141191670(AnimMoverState* mover) {
    u32 b = mover->stateB;
    if ((b & (1u << 12)) == 0) {
        return 0;
    }
    u32 a = mover->stateA;
    if (((a >> 11) & 1u) == 0) {
        return 0;
    }
    if (mover->fallVel == 0.0f) {
        return 0;
    }
    float thresh = mover->fallVel * -0.103675f;
    float elapsed = static_cast<float>(mover->fallMs) * 0.001f;
    if (!(thresh > elapsed)) {
        return 0;
    }
    if ((b & 0x6000u) != 0) {
        return 0;
    }
    if ((a & (1u << 19)) != 0) {
        return 0;
    }
    mover->stateA = a & 0xFFFFE7FFu;
    anim_mover_jump_update_141192980(mover);
    anim_mover_set_state_141195450(mover, mover->fallVel * 1.25f, 0, 0);
    mover->stateB |= 0x2000u;
    return 1;
}

// 0x14116EE20 (real 0x14116FA20, 177B)
extern "C" void anim_cb_owner_bind_14116fa20(AnimCbOwner* owner, u32 id, u32 bits, u8 mode) {
    owner->mode = mode;
    u32 masked = (owner->flags & 0xFFFFF2F1u) |
                 ((bits >> 5) & 4u) |
                 ((bits & 4u) << 9) |
                 ((bits >> 2) & 0x500u) |
                 (bits & 2u);
    owner->flags = masked;
    owner->handle = world_register_callbacks_1408aa2d0(
        id,
        mode,
        owner,
        reinterpret_cast<void*>(anim_cb_slot_a_14112b610),
        reinterpret_cast<void*>(anim_cb_slot_b_1411234d0),
        reinterpret_cast<void*>(anim_cb_slot_c_14116fd30),
        reinterpret_cast<void*>(anim_cb_slot_d_14116fde0),
        reinterpret_cast<void*>(anim_cb_slot_e_14116f5e0));
}

// 0x1411A7B70 (real 0x1411A8770, 168B)
extern "C" u8 anim_mover_apply_turn_1411a8770(AnimMoverState* mover, u32 mode, u32 kind) {
    if (kind != 3) {
        mover->pendingMode = mode;
        mover->pendingKind = kind;
        return 0;
    }
    if (mover->pendingKind != 0 && (mover->stateB & 0x8000000u) == 0) {
        float diff = std::fabs(mover->facing - g_animTargetFacing_142BA7104);
        if (diff < 0.005f) {
            mover->pendingKind = 0;
            return 0;
        }
        if (anim_turn_sync_a_1411bc470(mover, mode, 1)) {
            mover->pendingKind = 0;
            return 1;
        }
        return 0;
    }
    if (anim_turn_sync_b_1411bd0d0(mover, mode, 1)) {
        mover->pendingKind = 0;
        mover->stateB &= ~0x8000000u;
        return 1;
    }
    return 0;
}

// 0x141194440 (real 0x141195040, 165B)
extern "C" u8 anim_mover_set_speed_141195040(AnimMoverState* mover, float newSpeed) {
    u8 triggered = 0;
    if (std::fabs(newSpeed - mover->speed) >= 9.536743e-7f) {
        mover->speed = anim_clamp_speed_141599710(newSpeed);
        u32 a = mover->stateA;
        if ((a & 0x1100000u) != 0) {
            anim_mover_speed_sync_141196340(mover, 0, 1);
        } else if (((a >> 26) & 1u) != 0 && (a & 0x60080Fu) == 0 && ((mover->stateB >> 6) & 1u) == 0) {
            if (g_animMinRunSpeed_142BA70D8 >= newSpeed) {
                triggered = 1;
            }
        }
    }
    mover->stateA &= 0xFFFFFF3Fu;
    return triggered;
}
