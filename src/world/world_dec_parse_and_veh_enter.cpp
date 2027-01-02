#include "wow/world.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct WorldVehGuid {
    u64 lo;
    u64 hi;
};

struct WorldVehUnitVtbl {
    u8 pad00[0x210];
    WorldVehGuid* (*get_parent_guid)(void* self);
};

struct WorldVehUnit {
    WorldVehUnitVtbl* vtbl;
    u8 pad08[8];
    u64 guid_hi;
    u8 pad18[0x15E0];
    u64 parent_guid_hi;
    u8 pad1600[0xD8];
    u8 default_seat;
    u8 pad16D9[0xD137];
    void* veh_mgr;
    void* seat_info;
};

struct WorldVehSeat {
    u8 pad00[0x18];
    u8 db_rec[4];
};

extern std::int32_t core_isdigit_14051d960(std::int32_t ch); // 0x14051D960
extern std::uint32_t* world_dec_pow10_141a41de0(u32* out, const u32* base, i32 exp); // 0x141A41DE0
extern std::uint32_t* world_dec_mul_141a3f2d0(u32* out, const u32* a, const u32* b); // 0x141A3F2D0

extern std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern void w97ak_veh_flags_1412b05a0(const void* rec); // 0x1412B11A0
extern void vehicle_update_data_1413cd660(void* vehicleData); // 0x1413CD660

extern WorldVehSeat* world_veh_find_seat_1413c3030(void* veh_mgr, u8 seat_id); // 0x1413C3030
extern void* world_veh_enter_ctx_1413c29e0(void* veh_mgr, i32 is_direct, WorldVehSeat* seat, WorldVehUnit* unit); // 0x1413C29E0
extern i32 world_veh_can_board_1413c3b70(WorldVehSeat* seat); // 0x1413C3B70
extern i32 world_veh_can_attach_1413c3bc0(WorldVehSeat* seat, WorldVehUnit* unit); // 0x1413C3BC0
extern i32 world_veh_pick_slot_1413c3820(void* ctx, i32 mode, u8 seat_id, WorldVehSeat* seat, u32* out_slot); // 0x1413C3820
extern void world_veh_bind_slot_1413c36c0(void* ctx, u64 guid_hi, u32 slot, const void* tag); // 0x1413C36C0
extern void world_veh_sync_extra_1413c3e00(void* ctx, u64 guid_hi, u32 slot); // 0x1413C3E00
extern void* world_veh_alloc_info_1413c91f0(WorldVehUnit* unit); // 0x1413C91F0
extern void world_veh_set_active_1413f3a30(u64 guid_lo, i32 active); // 0x1413F3A30
extern void world_veh_commit_1413cd340(void* seat_info, WorldVehSeat* seat, i32 is_direct, void* ctx); // 0x1413CD340

extern const char g_world_veh_tag_1427d2050[]; // 0x1427D2050
extern const u8 g_world_veh_slot_tag_1413cb9f8[]; // 0x1413CB9F8

static u32 world_soft_float_from_int(i32 val) {
    if (val == 0) {
        return 0u;
    }
    u32 sign = static_cast<u32>(val) & 0x80000000u;
    u32 mag = static_cast<u32>(val < 0 ? -val : val);
    i32 lz = 0;
    u32 tmp = mag;
    while (lz < 32 && (tmp & 0x80000000u) == 0u) {
        tmp <<= 1;
        ++lz;
    }
    i32 shift = lz - 8;
    u32 mant = (shift >= 0) ? (mag << shift) : (mag >> (-shift));
    mant &= 0x007FFFFFu;
    u32 exp = static_cast<u32>(0x9E - lz) << 23;
    return sign | exp | mant;
}

static u32 world_soft_float_mul(u32 a_bits, u32 b_bits) {
    u32 sign = (a_bits ^ b_bits) & 0x80000000u;
    u32 exp_a = a_bits & 0x7F800000u;
    u32 exp_b = b_bits & 0x7F800000u;
    u32 man_a = a_bits & 0x007FFFFFu;
    u32 man_b = b_bits & 0x007FFFFFu;
    if (man_a != 0u && man_b != 0u) {
        u64 prod = static_cast<u64>((man_a | 0xFF800000u) << 8) * static_cast<u64>((man_b | 0xFF800000u) << 8);
        u32 hi = static_cast<u32>(prod >> 32);
        u32 norm = hi >> 31;
        u32 mant = (hi >> (norm + 7u)) & 0x007FFFFFu;
        u32 exp_sum = exp_a + exp_b;
        u32 out_exp = exp_sum + ((norm + 0x181u) << 23);
        i32 mask = ~((static_cast<i32>(exp_sum - 0x40000000u)) >> 31);
        return (sign | out_exp | mant) & static_cast<u32>(mask);
    }
    if (exp_a == 0u || exp_b == 0u) {
        return 0u;
    }
    u32 out_exp = exp_a + exp_b + 0xC0800000u;
    i32 mask = ~((static_cast<i32>(out_exp + 0xFF800000u)) >> 31);
    return (sign | out_exp | man_a | man_b) & static_cast<u32>(mask);
}

// 0x141A40780 (real 0x141A41380, 610B)
u32* world_parse_dec_float_141A40780(u32* out, const char* s) {
    u32 ten_bits = 0x41200000u;
    i32 sign = 1;
    const char* p = s;
    u8 ch = static_cast<u8>(*p);
    if (ch == '-') {
        sign = -1;
        ch = static_cast<u8>(*++p);
    } else if (ch == '+') {
        ch = static_cast<u8>(*++p);
    }
    ++p;

    i32 digits = 0;
    i32 sig_count = 0;
    i32 started = 0;
    i32 exp10 = 0;
    i32 frac_step = 0;
    i32 saw_dot = 0;

    while (ch != 0u) {
        if (ch <= 0x3Bu && ((0x0800000100000200ULL >> ch) & 1u) != 0u) {
            break;
        }
        if (core_isdigit_14051d960(ch) != 0) {
            if (started == 0 && ch != '0') {
                started = 1;
            }
            sig_count += started;
            if (sig_count <= 9) {
                digits = digits * 10 + (static_cast<i32>(ch) - '0');
                exp10 += frac_step;
            } else {
                if (sig_count == 10) {
                    --frac_step;
                }
                exp10 += frac_step;
            }
        } else if (ch == '.' && saw_dot == 0) {
            saw_dot = 1;
            ++frac_step;
        } else {
            break;
        }
        ch = static_cast<u8>(*p++);
    }

    *out = world_soft_float_from_int(digits * sign);
    u32 pow_tmp = 0u;
    u32 mul_tmp = 0u;
    if (exp10 >= 0) {
        u32* p10 = world_dec_pow10_141a41de0(&pow_tmp, &ten_bits, exp10);
        *out = *world_dec_mul_141a3f2d0(&mul_tmp, out, p10);
    } else {
        u32* p10 = world_dec_pow10_141a41de0(&pow_tmp, &ten_bits, -exp10);
        *out = world_soft_float_mul(*out, *p10);
    }
    return out;
}

// 0x1413BF790 (real 0x1413C0390, 528B)
i32 world_veh_try_board_1413BF790(WorldVehUnit* unit, const WorldVehGuid* target_guid, u8 seat_id) {
    u64 kind = target_guid->hi >> 58;
    const WorldVehGuid* lookup_guid = target_guid;
    bool is_direct = false;
    i32 direct_flag = 0;

    if (kind == 9u || kind == 2u) {
        is_direct = true;
        direct_flag = 1;
    } else {
        u64 pkind = unit->parent_guid_hi >> 58;
        if (pkind != 9u && pkind != 2u) {
            return 0;
        }
        lookup_guid = unit->vtbl->get_parent_guid(unit);
    }

    auto* veh_obj = reinterpret_cast<WorldVehUnit*>(
        w90_taxi_lookup_141484770(lookup_guid, 8u, g_world_veh_tag_1427d2050, 0x280));
    if (veh_obj == nullptr || veh_obj->veh_mgr == nullptr) {
        return 0;
    }

    u8 want_seat = is_direct ? seat_id : unit->default_seat;
    WorldVehSeat* seat = world_veh_find_seat_1413c3030(veh_obj->veh_mgr, want_seat);
    if (seat == nullptr) {
        return 0;
    }

    if (unit->seat_info != nullptr) {
        vehicle_update_data_1413cd660(unit->seat_info);
    }

    void* ctx = world_veh_enter_ctx_1413c29e0(veh_obj->veh_mgr, direct_flag, seat, unit);
    if (ctx == nullptr) {
        return 0;
    }

    u32 slot = 0u;
    if (is_direct) {
        if (world_veh_can_board_1413c3b70(seat) == 0) {
            return 0;
        }
        if (world_veh_pick_slot_1413c3820(ctx, 0, seat_id, seat, &slot) == 0) {
            return 0;
        }
        world_veh_bind_slot_1413c36c0(ctx, unit->guid_hi, slot, g_world_veh_slot_tag_1413cb9f8);
        w97ak_veh_flags_1412b05a0(seat->db_rec);
        world_veh_sync_extra_1413c3e00(ctx, unit->guid_hi, slot);
    } else {
        if (world_veh_can_attach_1413c3bc0(seat, unit) == 0) {
            return 0;
        }
        if (world_veh_pick_slot_1413c3820(ctx, 2, unit->default_seat, seat, &slot) == 0) {
            return 0;
        }
        world_veh_bind_slot_1413c36c0(ctx, unit->guid_hi, slot, g_world_veh_slot_tag_1413cb9f8);
    }

    if (unit->seat_info == nullptr) {
        void* info = world_veh_alloc_info_1413c91f0(unit);
        unit->seat_info = info;
        world_veh_set_active_1413f3a30(reinterpret_cast<u64>(unit->vtbl), info != nullptr ? 1 : 0);
    }
    world_veh_commit_1413cd340(unit->seat_info, seat, direct_flag, ctx);
    return 1;
}
