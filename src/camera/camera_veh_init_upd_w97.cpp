// Wave 97: camera VehicleCamera_C initialization and update.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/camera.h"

#include <cstddef>
#include <cstdint>

#ifndef WOW_W97_AT_DEFINED
#define WOW_W97_AT_DEFINED
template <typename T>
inline T* w97_at(void* b, std::size_t o) noexcept { return reinterpret_cast<T*>(static_cast<std::uint8_t*>(b) + o); }
template <typename T>
inline const T* w97_at(const void* b, std::size_t o) noexcept { return reinterpret_cast<const T*>(static_cast<const std::uint8_t*>(b) + o); }
template <typename T>
inline T* w97_at(std::uint64_t b, std::size_t o) noexcept { return reinterpret_cast<T*>(b + o); }
#endif
#include <cstring>

extern std::uint8_t g_w97ap_db_vehcam_142ccbe50;
extern std::uint64_t g_w97ap_cam_flags_142b78de4;
extern std::uint32_t g_w97ap_cam_mode_142b78df8;

namespace {

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static constexpr const char* kVehCamFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\VehicleCamera_C.cpp";

extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
static inline std::uint8_t* Adapt_w90_spell_get_record_1408644b0(void* _a0, std::uint32_t _a1, std::int32_t _a2, void* _a3) { return reinterpret_cast<std::uint8_t*>(w90_spell_get_record_1408644b0(_a0, static_cast<u32>(_a1), static_cast<u64>(_a2), reinterpret_cast<char*>(_a3))); }
extern std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern std::uint8_t* w97k_wf_cur_141ba0ad0(); // 0x141BA16D0
extern float w97ak_vp_flt_1413c6a40(void* r); // 0x1413C7640
extern float w97ak_vp_flt_1413c7490(void* r); // 0x1413C8090
extern float w97ak_vp_flt_1413c7280(void* r); // 0x1413C7E80
extern float w97ak_vp_flt_1413c7cd0(void* r); // 0x1413C88D0
extern std::uint32_t w97ak_vp_u32_14026b480(void* r); // 0x14026C080

extern std::uint32_t w97ap_vc_u32_1412b11a0(void* r); // 0x1412B1DA0
extern float w97ap_vc_flt_1414304f0(void* r); // 0x1414310F0
extern float w97ap_vc_flt_141430700(void* r); // 0x141431300
extern float w97ap_vc_flt_1414300d0(void* r); // 0x141430CD0
extern float w97ap_vc_flt_1414302e0(void* r); // 0x141430EE0
extern float w97ap_vc_flt_141430b20(void* r); // 0x141431720
extern std::int32_t w97ap_vc_check_1413bed80(void* u, void* rec, std::uint32_t mode); // 0x1413BF980
extern void* w97ap_vc_veh_1413bdde0(void* u); // 0x1413BE9E0
extern void w97ap_vc_aim_141432000(void* cam, void* g0, void* g1); // 0x141432C00
extern void w97ap_vc_step_1414333f0(void* cam, std::uint32_t now, std::uint32_t dur); // 0x141433FF0
extern void w97ap_vc_rel_141431580(void* pos, void* o); // 0x141432180
extern void* w97ap_vc_guid_141431c50(void* cam); // 0x141432850
extern void w97ap_vc_upd_141431720(void* slot, void* o); // 0x141432320
extern void w97ap_vc_yaw_rel_141431680(void* pyaw, void* o); // 0x141432280
extern void w97ap_vc_damp_1415972c0(void* cur, void* tgt, std::int32_t a, std::int32_t b, std::int32_t c); // 0x141597EC0
extern float w97ap_vc_ease_141597bf0(); // 0x1415987F0
extern void w97ap_wf_snap_1419663e0(void* wf); // 0x141966FE0

static float wrap_angle_ap(float ang, float ref) noexcept {
    while (ang + 3.1415927f < ref) ang += 6.2831855f;
    while (ang - 3.1415927f > ref) ang -= 6.2831855f;
    return ang;
}

} // namespace

// 0x141430E80 (532B) [IDA 0x141430280]
void VehicleCameraInit(u64* cam, u64* target, const u8* alt_guid, u32 now_ms) {
    u8* owner = reinterpret_cast<u8*>(cam[0]);
    u8* vp = *w97_at<u8*>(owner, 59416);
    if (!vp) return;

    u32* f = w97_at<u32>(cam, 1);
    *f &= ~8u;
    reinterpret_cast<u32*>(cam)[3] = *w97_at<u32>(vp, 112);
    u32 cid = *w97_at<u32>(vp, 116);
    reinterpret_cast<u32*>(cam)[4] = cid;
    reinterpret_cast<u8*>(cam)[20] = vp[120];
    u8 found = 0;
    u8* rec = Adapt_w90_spell_get_record_1408644b0(&g_w97ap_db_vehcam_142ccbe50, cid, 0, &found);
    i32 vmode = *w97_at<i32>(vp, 32);
    if (vmode < 0 || vmode > 5) return;

    u32 is_exit = (vmode == 0 || vmode == 4 || vmode == 5) ? 1u : 0u;
    float dur = 0.0f;
    if (vmode == 1 && rec) dur = w97ak_vp_flt_1413c6a40(rec + 24);
    else if (vmode == 4 && rec) dur = w97ak_vp_flt_1413c7490(rec + 24);

    if (w97ap_vc_check_1413bed80(owner, rec, is_exit)) {
        if (rec) {
            u32 rflags = w97ap_vc_u32_1412b11a0(rec + 24);
            if (is_exit && (rflags & 0x80u)) {
                dur = w97ap_vc_flt_1414304f0(rec + 24);
                *f |= 1u;
                reinterpret_cast<u32*>(cam)[40] = static_cast<u32>(static_cast<i32>(w97ap_vc_flt_141430700(rec + 24) * 1000.0f));
            } else if (!is_exit && (rflags & 0x40u)) {
                dur = w97ap_vc_flt_1414300d0(rec + 24);
                *f |= 1u;
                reinterpret_cast<u32*>(cam)[40] = static_cast<u32>(static_cast<i32>(w97ap_vc_flt_1414302e0(rec + 24) * 1000.0f));
            } else {
                float t = is_exit ? w97ak_vp_flt_1413c7cd0(rec + 24) : w97ak_vp_flt_1413c7280(rec + 24);
                if (t < 0.5f) t = 0.5f; else if (t > 3.0f) t = 3.0f;
                *f &= ~1u;
                reinterpret_cast<u32*>(cam)[40] = static_cast<u32>(static_cast<i32>(t * 1000.0f));
            }
        } else {
            *f &= ~1u;
            reinterpret_cast<u32*>(cam)[40] = 500;
        }
    } else {
        *f |= 1u;
        reinterpret_cast<u32*>(cam)[40] = 0;
    }

    if (is_exit) {
        if (dur > 0.0f) { reinterpret_cast<u32*>(cam)[42] = 4; reinterpret_cast<u32*>(cam)[44] = static_cast<u32>(static_cast<i32>(dur * 1000.0f)); }
        else if (vmode == 0 && (!reinterpret_cast<u32*>(cam)[40] || !(*f & 1u))) { reinterpret_cast<u32*>(cam)[42] = 0; reinterpret_cast<u32*>(cam)[44] = 0; }
        else { reinterpret_cast<u32*>(cam)[42] = 5; reinterpret_cast<u32*>(cam)[44] = reinterpret_cast<u32*>(cam)[40]; }
    } else {
        if (dur > 0.0f) { reinterpret_cast<u32*>(cam)[42] = 1; reinterpret_cast<u32*>(cam)[44] = static_cast<u32>(static_cast<i32>(dur * 1000.0f)); }
        else if (vmode == 3 && (!reinterpret_cast<u32*>(cam)[40] || !(*f & 1u))) { reinterpret_cast<u32*>(cam)[42] = 3; reinterpret_cast<u32*>(cam)[44] = 0; }
        else { reinterpret_cast<u32*>(cam)[42] = 2; reinterpret_cast<u32*>(cam)[44] = reinterpret_cast<u32*>(cam)[40]; }
    }

    u8 g0[16], g1[16];
    if (!is_exit && target && rec && (w97ak_vp_u32_14026b480(rec + 24) & 0x800u)) {
        std::memcpy(g0, reinterpret_cast<void*>(target[2]), 16);
        std::memcpy(g1, reinterpret_cast<void* (*)(void*)>((*reinterpret_cast<void***>(target))[66])(target), 16);
        std::memset(cam + 27, 0, 16);
    } else {
        std::memcpy(g0, *w97_at<void*>(owner, 16), 16);
        if (u8* vp2 = *w97_at<u8*>(owner, 59416)) std::memcpy(g1, vp2 + (is_exit ? 88 : 56), 16);
        else std::memcpy(g1, reinterpret_cast<void* (*)(void*)>((*reinterpret_cast<void***>(owner))[66])(owner), 16);
        const void* src = alt_guid;
        if (target) {
            if (is_exit || (rec && (w97ap_vc_u32_1412b11a0(rec + 24) & 0x80001u))) {
                void* v = w97ap_vc_veh_1413bdde0(target);
                src = v ? reinterpret_cast<void* (*)(void*)>((*reinterpret_cast<void***>(v))[66])(v)
                        : reinterpret_cast<void* (*)(void*)>((*reinterpret_cast<void***>(target))[66])(target);
            } else src = reinterpret_cast<void*>(target[2]);
        }
        std::memcpy(cam + 27, src, 16);
    }

    w97ap_vc_aim_141432000(cam, g0, g1);
    if (dur < 1.0e-5f) {
        bool zero = is_exit ? (vmode == 0) : (vmode == 3);
        w97ap_vc_step_1414333f0(cam, now_ms, (!zero || (*f & 1u)) ? reinterpret_cast<u32*>(cam)[40] : 0u);
    }
    cam[3] = cam[6];
    reinterpret_cast<u32*>(cam)[8] = reinterpret_cast<u32*>(cam)[14];
    std::memcpy(reinterpret_cast<u8*>(cam) + 36, cam + 6, 12);
    float yaw = reinterpret_cast<float*>(cam)[33];
    reinterpret_cast<float*>(cam)[32] = yaw;
    reinterpret_cast<float*>(cam)[35] = yaw;
    reinterpret_cast<float*>(cam)[38] = yaw;
    reinterpret_cast<u32*>(cam)[43] = now_ms;

    if (u8* o = w90_taxi_lookup_141484770(g1, 1, kVehCamFile, 547)) {
        if (std::memcmp(cam + 25, g1, 16) == 0) {
            if (u8* sub = *w97_at<u8*>(o, 59424)) {
                float* p = reinterpret_cast<float*>(reinterpret_cast<u8*>(cam) + 36);
                const float* q = w97_at<const float>(sub, 48);
                p[0] -= q[0]; p[1] -= q[1]; p[2] -= q[2];
            } else w97ap_vc_rel_141431580(reinterpret_cast<u8*>(cam) + 36, o);
        } else w97ap_vc_rel_141431580(reinterpret_cast<u8*>(cam) + 36, o);
    } else w97ap_vc_rel_141431580(reinterpret_cast<u8*>(cam) + 36, nullptr);

    reinterpret_cast<float*>(cam)[34] = reinterpret_cast<float*>(cam)[33];
    u8 vg[16];
    std::memcpy(vg, w97ap_vc_guid_141431c50(cam), 16);
    w97ap_vc_upd_141431720(cam + 17, w90_taxi_lookup_141484770(vg, 1, kVehCamFile, 556));
    std::memcpy(cam + 10, reinterpret_cast<u8*>(cam) + 36, 12);
    std::memset(reinterpret_cast<u8*>(cam) + 92, 0, 12);
    reinterpret_cast<float*>(cam)[36] = reinterpret_cast<float*>(cam)[33];
    reinterpret_cast<u32*>(cam)[37] = 0;

    u32 st = reinterpret_cast<u32*>(cam)[42];
    bool in_trans = (st - 1u) <= 3u;
    u8* rec2 = Adapt_w90_spell_get_record_1408644b0(&g_w97ap_db_vehcam_142ccbe50, reinterpret_cast<u32*>(cam)[4], 0, &found);
    if (in_trans && rec2 && (w97ap_vc_u32_1412b11a0(rec2 + 24) & 1u)) *f |= 2u;
    else *f &= ~2u;
    if (in_trans && rec2 && (w97ap_vc_u32_1412b11a0(rec2 + 24) & 0x80001u)) *f |= 16u;
    else *f &= ~16u;
    if ((*f & 2u) && (st - 1u) <= 2u) *f |= 4u;
    *f |= 0x20u;
}

// 0x1414332C0 (407B) [IDA 0x1414326C0]
void VehicleCameraUpdateYaw(u64* cam, u8* target, void*, float frac, void* extra) {
    u8* owner = (target && target != reinterpret_cast<u8*>(cam[0]) && *w97_at<u8*>(target, 59424))
        ? target : reinterpret_cast<u8*>(cam[0]);
    float yaw = 0.0f;
    u8 vg[16];
    if (owner == target && target != reinterpret_cast<u8*>(cam[0])) {
        u8* sub = *w97_at<u8*>(target, 59424);
        yaw = *w97_at<float>(sub, 136);
        std::memcpy(vg, w97ap_vc_guid_141431c50(sub), 16);
    } else {
        yaw = *w97_at<float>(owner, 6820);
        std::memcpy(vg, reinterpret_cast<void* (*)(void*)>((*reinterpret_cast<void***>(owner))[66])(owner), 16);
    }
    float* pyaw = reinterpret_cast<float*>(cam) + 35;
    float old_yaw = *pyaw;
    *pyaw = yaw;
    u8* o = w90_taxi_lookup_141484770(vg, 1, kVehCamFile, 850);
    if (o && std::memcmp(cam + 25, vg, 16) == 0 && *w97_at<u8*>(o, 59424)) {
        *pyaw += *reinterpret_cast<float*>(*w97_at<u8*>(o, 59424) + 132);
    } else {
        w97ap_vc_yaw_rel_141431680(pyaw, o);
    }
    *pyaw = wrap_angle_ap(*pyaw, old_yaw);

    u8 found = 0;
    u8* rec = Adapt_w90_spell_get_record_1408644b0(&g_w97ap_db_vehcam_142ccbe50, reinterpret_cast<u32*>(cam)[4], 0, &found);
    u32 st = reinterpret_cast<u32*>(cam)[42];
    if (rec && w97ap_vc_flt_141430b20(rec + 24) > 0.0001f && (st - 1u) <= 3u) {
        if (cam[1] & 0x20u) cam[19] = *reinterpret_cast<u32*>(pyaw);
        else {
            w97ap_vc_damp_1415972c0(cam + 19, pyaw, 0, 0, 0);
            *pyaw = reinterpret_cast<float*>(cam)[38];
        }
    }

    float prev_smooth = reinterpret_cast<float*>(cam)[33];
    float next_yaw = *pyaw;
    if ((st - 3u) > 1u) {
        if (st == 1u) {
            next_yaw = reinterpret_cast<float*>(cam)[32];
        } else {
            u32 mask = (st == 2u) ? 0x20000u : 0x40000u;
            if (rec && (w97ap_vc_u32_1412b11a0(rec + 24) & mask)) {
                if (frac >= 0.999999f) {
                    reinterpret_cast<float*>(cam)[36] = *pyaw;
                    reinterpret_cast<u32*>(cam)[37] = 0;
                    next_yaw = *pyaw;
                } else {
                    float tgt_y = wrap_angle_ap(*pyaw, reinterpret_cast<float*>(cam)[36]);
                    w97ap_vc_damp_1415972c0(cam + 18, &tgt_y, 0, 0, 0);
                    next_yaw = reinterpret_cast<float*>(cam)[36];
                }
            } else {
                float b = reinterpret_cast<float*>(cam)[32];
                next_yaw = (0.5f - w97ap_vc_ease_141597bf0() * 0.5f) * (*pyaw - b) + b;
            }
        }
    }
    reinterpret_cast<float*>(cam)[33] = next_yaw;
    float old_cur = reinterpret_cast<float*>(cam)[34];
    reinterpret_cast<float*>(cam)[34] = next_yaw;
    w97ap_vc_upd_141431720(cam + 17, extra);

    u8* wf = w97k_wf_cur_141ba0ad0();
    u32* f = w97_at<u32>(cam, 1);
    if ((*f & 2u) && (st - 1u) <= 2u && wf &&
        std::memcmp(*reinterpret_cast<void**>(reinterpret_cast<u8*>(cam[0]) + 16), wf + 152, 16) == 0) {
        if ((*f & 4u) && *w97_at<i32>(wf, 196) <= 0) {
            if ((st - 3u) <= 1u) w97ap_wf_snap_1419663e0(wf);
            else {
                reinterpret_cast<float*>(cam)[34] = old_cur;
                reinterpret_cast<float*>(cam)[33] = prev_smooth;
                reinterpret_cast<float*>(cam)[36] = prev_smooth;
                *pyaw = old_yaw;
            }
        }
        bool keep = ((g_w97ap_cam_flags_142b78de4 & 0x300u) == 0) ||
                    ((g_w97ap_cam_flags_142b78de4 & 0x2000001u) != 0) ||
                    (g_w97ap_cam_mode_142b78df8 == 1u);
        if (keep) *f |= 4u; else *f &= ~4u;
    } else {
        *f &= ~4u;
    }
}
