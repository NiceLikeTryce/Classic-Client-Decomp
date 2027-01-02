// Wave 99 Batch 2: Unit_C and World/ObjectClient handlers.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99b_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

static constexpr const char* kUnitCFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Unit_C.cpp";

} // namespace

extern "C" {

extern void* sub_141484770(const void* guid, uint32_t mask, const char* file, uint32_t line);
extern void* sub_141484700(const void* guid, int32_t flag, const char* file, uint32_t line);
extern void sub_14133B030(void* eff, u64 id, void* anchor);
extern void sub_1413417F0(void* eff);
extern void sub_14133B6F0(void* eff);
extern const void* sub_141268770();
extern void cfgsd_141284510(void* obj, u8 flag);
extern u8 sub_1412CCEA0(void* unit, u32 power_type);
extern i32 sub_1412CCE20(void* unit, u8 power_idx);
extern void sub_1412EB7D0(void* unit, u32 power_type, u8 power_idx, i32 val, i32 a5, i32 a6);
extern void* sub_1410CF0F0(u32 power_idx);
extern void sub_141041BC0(const void* guid, void* token);
extern void* cfg2_1411077e0(u32 spell_id, u32* out_count);
extern i16 sub_14027C420(void* eff);
extern u8 cfg20_1415e5100(u8 mode);
extern void sub_1412F3AE0(void* unit, u32 val);
extern const void* sub_1416F3610(void* out_guid, uint32_t flag);
extern void sub_141659750(u8 is_pet);
extern void sub_14109B940();
extern void cfg2_14165a490();
extern void sub_1416F6960();
extern u8 GrowListArray_1416525A0(void* arr, u32 idx, i32 flag);
extern void sub_141769560(u32 spell_id);
extern void sub_14165AF90(u8 flag, u64 a2, u64 a3);
extern u32 sub_141655D70(u32 spell_id);
extern void sub_14185F030();
extern void* sub_141268AF0();
extern u8 sub_1410DDC70(u32 spell_id, u32 spec_idx);
extern void sub_14184F2B0(u32 spell_id);
extern u32 sub_141655B90(u32 spell_id);
extern void j_cb_dispatch_1410620b0();
extern void sub_1408A9D80(void* obj, u64 flag);
extern void sub_1408A9E40(void* obj);
extern u8 sub_1413E9D90();
extern uint32_t sub_14097AA80();
extern void sub_14129E050(void* dst, u32 val);

extern u32 dword_1427BD3C0[];
extern void* qword_14316B160;

} // extern "C"

// 0x1412E5740 (1680B) - UnitOnComboOrChargeChanged
u64 UnitOnComboOrChargeChanged(const void* guid, u64 /*a2*/, u64 /*a3*/, const u8* new_val_ptr) {
    void* unit = sub_141484770(guid, 8u, kUnitCFile, 1062u);
    if (!unit) return 1;

    void* desc = w99b_at<void*>(unit, 392);
    u8 new_val = *new_val_ptr;
    u8 old_val = w99b_at<u8>(desc, 429);
    if (old_val == new_val) return 1;

    void* anchor = static_cast<u8*>(w99b_at<void*>(unit, 8)) + 8;
    u8 eff_buf[168];
    auto check_player_owner = [&](u8 flag) {
        void* d = w99b_at<void*>(unit, 392);
        std::ptrdiff_t off = ((w99b_at<u64>(d, 56) >> 58) == 0) ? 80 : 48;
        u64* owner = reinterpret_cast<u64*>(static_cast<u8*>(d) + off);
        const u64* player = static_cast<const u64*>(sub_141268770());
        if (player[0] == owner[0] && player[1] == owner[1]) {
            cfgsd_141284510(w99b_at<void*>(unit, 16), flag);
        }
    };

    if (old_val <= new_val) {
        sub_14133B030(eff_buf, 18, anchor);
        sub_1413417F0(eff_buf);
        sub_14133B6F0(eff_buf);
        sub_14133B030(eff_buf, 19, anchor);
        sub_1413417F0(eff_buf);
        sub_14133B6F0(eff_buf);
        check_player_owner(0);
    } else {
        sub_14133B030(eff_buf, 16, anchor);
        sub_1413417F0(eff_buf);
        sub_14133B6F0(eff_buf);
        sub_14133B030(eff_buf, 17, anchor);
        sub_1413417F0(eff_buf);
        sub_14133B6F0(eff_buf);
        check_player_owner(1);
    }
    return 1;
}

// 0x1412F2CA0 (1550B) - UnitOnPowerDisplayUpdate
u64 UnitOnPowerDisplayUpdate(const u64* guid, u64 /*a2*/, u64 /*a3*/, u64 /*a4*/, int /*a5*/, u32 power_type) {
    void* unit = sub_141484770(guid, 8u, kUnitCFile, 1334u);
    u8 pidx = sub_1412CCEA0(unit, power_type);
    i32 signed_idx = static_cast<std::int8_t>(pidx);
    if (pidx != 19u) {
        i32 val = 0;
        if (pidx == 0xFEu) {
            i64 hp = w99b_at<i64>(w99b_at<void*>(unit, 392), 192);
            val = (hp <= 0x7FFFFFFFLL) ? static_cast<i32>(hp) : 0x7FFFFFFF;
        } else {
            i32 slot = sub_1412CCE20(unit, pidx);
            if (slot != -1) {
                val = w99b_at<i32>(w99b_at<void*>(unit, 392), 200 + 4 * static_cast<std::ptrdiff_t>(slot));
            }
        }
        sub_1412EB7D0(unit, power_type, pidx, val, 1, 0);
        void* tok = sub_1410CF0F0(static_cast<u32>(signed_idx));
        u64 guid_copy[2] = {guid[0], guid[1]};
        sub_141041BC0(guid_copy, tok);
    }
    return 1;
}

// 0x1412DDC10 (1548B) - UnitOnAuraEffectAppliedOrRemoved
u64 UnitOnAuraEffectAppliedOrRemoved(void* unit, u32 spell_id, void* eff_vals, int is_remove) {
    u32 is_player = (dword_1427BD3C0[w99b_at<u8>(unit, 32)] >> 5) & 1u;
    u32 eff_count = 0;
    void* eff_list = cfg2_1411077e0(spell_id, &eff_count);
    int refresh_bars = 0;

    for (u32 i = 0; i < eff_count; ++i) {
        void** ptrs = w99b_at<void**>(eff_list, 8);
        void* eff = ptrs[i];
        if (!eff) continue;
        i32 etype = sub_14027C420(eff);
        if (etype == 358) {
            if (is_remove || cfg20_1415e5100(4)) {
                void* sub_obj = w99b_at<void*>(unit, 59512);
                if (sub_obj) {
                    using DtorFn = void(__fastcall*)(void*, u64);
                    void** vt = *reinterpret_cast<void***>(sub_obj);
                    reinterpret_cast<DtorFn>(vt[2])(sub_obj, 1);
                    w99b_at<void*>(unit, 59512) = nullptr;
                }
                using ResetFn = void(__fastcall*)(void*);
                void** uvt = *reinterpret_cast<void***>(unit);
                reinterpret_cast<ResetFn>(uvt[53])(unit);
            } else {
                i32 inline_cnt = w99b_at<i32>(eff_vals, 32);
                u32 avail = (inline_cnt == -1) ? w99b_at<u32>(eff_vals, 0) : static_cast<u32>(inline_cnt);
                if (i < avail) {
                    float fv = (inline_cnt == -1)
                                   ? w99b_at<float*>(eff_vals, 8)[i]
                                   : w99b_at<float>(eff_vals, 4 * static_cast<std::ptrdiff_t>(i));
                    sub_1412F3AE0(unit, static_cast<u32>(static_cast<i32>(fv)));
                } else {
                    sub_1412F3AE0(unit, 0);
                }
            }
        } else if (etype == 173 || etype == 411 || etype == 453 || etype == 454) {
            u64* unit_guid = w99b_at<u64*>(unit, 16);
            u64 pet_guid[3] = {0, 0, 0};
            const u64* pg = static_cast<const u64*>(sub_1416F3610(pet_guid, 0u));
            bool is_pet = (pg[0] == unit_guid[0] && pg[1] == unit_guid[1]);
            if ((dword_1427BD3C0[w99b_at<u8>(unit, 32)] & 0x20u) != 0 || is_pet) {
                sub_141659750(is_pet ? 1 : 0);
                sub_14109B940();
                cfg2_14165a490();
                if (is_pet) sub_1416F6960();
            }
        } else if ((etype == 332 || etype == 333) && is_player && GrowListArray_1416525A0(eff_vals, i, 1)) {
            refresh_bars = 1;
        }
    }

    if (is_player) {
        sub_141769560(spell_id);
        if (refresh_bars) sub_14165AF90(1, 0, 0);
        if (sub_141655D70(spell_id)) {
            sub_14185F030();
            void* player = sub_141268AF0();
            if (player) {
                u32 spec = 0;
                if ((w99b_at<u8>(player, 6428) & 1u) == 0) {
                    spec = w99b_at<u8>(w99b_at<void*>(player, 392), 647);
                }
                if (sub_1410DDC70(spell_id, spec)) {
                    sub_14184F2B0(spell_id);
                }
            }
        }
        if (sub_141655B90(spell_id)) {
            j_cb_dispatch_1410620b0();
        }
    }
    return 0;
}

// 0x1414C4500 (1391B) - WorldCameraResolveActiveTarget
void* WorldCameraResolveActiveTarget(void* cam) {
    auto resolve_fallback = [](void* node) -> void* {
        if (!node) return nullptr;
        if ((w99b_at<u8>(node, 12) & 4u) != 0) {
            void* lock_obj = w99b_at<void*>(node, 64);
            if (lock_obj) {
                sub_1408A9D80(lock_obj, 0x80000000uLL);
                return nullptr;
            }
            void* parent = w99b_at<void*>(node, 192);
            if (parent) return w99b_at<void*>(parent, 48);
        }
        if (!w99b_at<void*>(node, 64)) {
            void* primary = w99b_at<void*>(node, 80);
            if (primary) return primary;
        }
        return w99b_at<void*>(node, 88);
    };

    void* res = nullptr;
    if (cam) {
        res = resolve_fallback(cam);
        if (res) return res;
        if ((w99b_at<u8>(cam, 12) & 4u) != 0) {
            if (void* lobj = w99b_at<void*>(cam, 64)) sub_1408A9E40(lobj);
            void* parent = w99b_at<void*>(cam, 192);
            if (parent) res = w99b_at<void*>(parent, 48);
        }
        if (!res) {
            if (void* lobj = w99b_at<void*>(cam, 64)) sub_1408A9E40(lobj);
            res = w99b_at<void*>(cam, 80);
        }
        if (res) return res;
    }

    return resolve_fallback(qword_14316B160);
}

// 0x1412F0820 (1389B) - UnitOnMovementFlagRefresh
u64 UnitOnMovementFlagRefresh(const void* guid) {
    u8 flag = sub_1413E9D90();
    void* unit = sub_141484700(guid, static_cast<int32_t>(flag), kUnitCFile, 1888u);
    if (unit) {
        u32 v = sub_14097AA80();
        sub_14129E050(static_cast<u8*>(unit) + 112, v);
    }
    return 1;
}
