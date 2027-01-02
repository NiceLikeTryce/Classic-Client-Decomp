// Wave 97: camera VehicleCamera_C target position.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/camera.h"

#include <cmath>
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
#include <xmmintrin.h>

extern std::uint8_t g_w97ak_veh_db2_142ccbe50[];
extern const __m128 g_w97p_id0_1425e76e0;
extern const __m128 g_w97p_id1_1425e76f0;
extern const __m128 g_w97p_id2_1425e7710;
extern const __m128 g_w97p_id3_1425e7720;
extern const __m128 g_w97ak_neg_x_1425e7740;

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

static constexpr const char* kVehCamFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\VehicleCamera_C.cpp";

struct W97akMat4 {
    __m128 row[4];
};

extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
static inline std::uint8_t* Adapt_w90_spell_get_record_1408644b0(void* _a0, std::uint32_t _a1, std::int32_t _a2, void* _a3) { return reinterpret_cast<std::uint8_t*>(w90_spell_get_record_1408644b0(_a0, static_cast<u32>(_a1), static_cast<u64>(_a2), reinterpret_cast<char*>(_a3))); }
extern std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
struct W92Vec3;
extern void w92_camera_get_pos_14118ef40(void* mover, W92Vec3* out, void* extra); // 0x14118EF40
extern std::uint8_t w97l_mdl_ready2_141a569b0(void* mdl); // 0x141A575B0
extern void w97ak_veh_flags_1412b05a0(const void* rec); // 0x1412B11A0
extern std::uint8_t* w97ak_cur_seat_1413ca510(); // 0x1413CB110
extern float* w97ak_seat_off_1413c8be0(void* seat, float* out); // 0x1413C97E0
extern float* w97ak_unit_off_1412a4180(void* unit, float* out); // 0x1412A4D80
extern void w97ak_mover_local_14118e550(void* mover, float* out, const float* in); // 0x14118F150
extern void w97ak_mat_rot_141596170(W97akMat4* m); // 0x141596D70
extern void w97ak_mdl_xform_141a56520(void* mdl, W97akMat4* out); // 0x141A57120
extern void w97ak_mat_fin_14159a5a0(W97akMat4* m); // 0x14159B1A0
extern void w96e_obj_facing_14118ee50(void* mover); // 0x14118EE50

} // namespace

// 0x14143158B (658B) [IDA 0x14143098B]
float* VehicleCameraGetTargetPos(u8* cam, float* out, u8* target) {
    u32 seat_id = *w97_at<u32>(cam, 16);
    u8* owner = *reinterpret_cast<u8**>(cam);
    bool is_veh = (static_cast<u32>(*w97_at<i32>(cam, 168) - 1) <= 3u);
    u8 found = 0;
    u8* rec = Adapt_w90_spell_get_record_1408644b0(g_w97ak_veh_db2_142ccbe50, seat_id, 0, &found);
    if (is_veh && target == owner && rec &&
        (*w97_at<u32>(rec, 24) & 0x200u) != 0 && *w97_at<void*>(owner, 59416)) {
        if (u8* seat = w97ak_cur_seat_1413ca510()) target = seat;
    }

    out[0] = 0.0f; out[1] = 0.0f; out[2] = 0.0f;
    u8* unit = target ? target : owner;
    if (target && target != owner) {
        if (u8* sub = *w97_at<u8*>(target, 59424)) {
            std::memcpy(out, sub + 48, 12);
            goto apply_offset;
        }
    }

    {
        float local[3]{};
        bool use_mdl = false;
        void* mover = *w97_at<void*>(unit, 408);
        if (is_veh && rec && (*w97_at<u32>(rec, 24) & 0x100u) != 0) {
            use_mdl = true;
            u8* s = *w97_at<u8*>(unit, 59416);
            float tmp[3]{};
            const float* off = s ? w97ak_seat_off_1413c8be0(s, tmp) : w97ak_unit_off_1412a4180(unit, tmp);
            w97ak_mover_local_14118e550(mover, local, off);
        } else {
            using OffFn = float*(__fastcall*)(u8*, float*);
            const float* off = (*reinterpret_cast<OffFn**>(unit))[57](unit, local);
            std::memcpy(local, off, 12);
        }

        u64 pguid_hi = *w97_at<u64>(cam, 208);
        bool used_parent = false;
        if (pguid_hi >> 58) {
            using GuidFn = const u64*(__fastcall*)(u8*);
            const u64* ug = (*reinterpret_cast<GuidFn**>(unit))[66](unit);
            if (*w97_at<u64>(cam, 200) == ug[0] && pguid_hi == ug[1]) {
                u8* parent = w90_taxi_lookup_141484770(cam + 200, 8u, kVehCamFile, 214);
                if (parent && *w97_at<u8*>(parent, 59424)) {
                    W97akMat4 m{ { g_w97p_id0_1425e76e0, g_w97p_id1_1425e76f0, g_w97p_id2_1425e7710, g_w97p_id3_1425e7720 } };
                    w97ak_mat_rot_141596170(&m);
                    u8* ps = *w97_at<u8*>(parent, 59424);
                    m.row[3].m128_f32[0] = *w97_at<float>(ps, 48);
                    m.row[3].m128_f32[1] = *w97_at<float>(ps, 52);
                    m.row[3].m128_f32[2] = *w97_at<float>(ps, 56);
                    __m128 v = _mm_add_ps(
                        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(local[0]), m.row[0]), _mm_mul_ps(_mm_set1_ps(local[1]), m.row[1])),
                        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(local[2]), m.row[2]), m.row[3]));
                    out[0] = v.m128_f32[0]; out[1] = v.m128_f32[1]; out[2] = v.m128_f32[2];
                    used_parent = true;
                }
            }
        }
        if (!used_parent) {
            using MdlFn = void*(__fastcall*)(u8*);
            void* mdl = (*reinterpret_cast<MdlFn**>(unit))[95](unit);
            if (use_mdl && mdl && w97l_mdl_ready2_141a569b0(mdl)) {
                W97akMat4 m{ { g_w97p_id0_1425e76e0, g_w97p_id1_1425e76f0, g_w97p_id2_1425e7710, g_w97p_id3_1425e7720 } };
                w97ak_mdl_xform_141a56520(mdl, &m);
                out[0] = m.row[3].m128_f32[0]; out[1] = m.row[3].m128_f32[1]; out[2] = m.row[3].m128_f32[2];
                w97ak_mat_fin_14159a5a0(&m);
            } else {
                w92_camera_get_pos_14118ef40(mover, reinterpret_cast<W92Vec3*>(out), local);
                w96e_obj_facing_14118ee50(mover);
            }
        }
    }

apply_offset:
    if (is_veh && rec) {
        const float* ov = w97_at<const float>(rec, 12);
        if (std::fabs(ov[0] * ov[0] + ov[1] * ov[1] + ov[2] * ov[2]) >= 0.00000023841858f) {
            W97akMat4 m{ { g_w97p_id0_1425e76e0, g_w97p_id1_1425e76f0, g_w97p_id2_1425e7710, g_w97p_id3_1425e7720 } };
            w97ak_mat_rot_141596170(&m);
            __m128 nx = _mm_xor_ps(_mm_set1_ps(ov[0]), g_w97ak_neg_x_1425e7740);
            __m128 v = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_set1_ps(ov[1]), m.row[0]), _mm_mul_ps(nx, m.row[1])),
                _mm_add_ps(_mm_mul_ps(_mm_set1_ps(ov[2]), m.row[2]), m.row[3]));
            out[0] += v.m128_f32[0]; out[1] += v.m128_f32[1]; out[2] += v.m128_f32[2];
        }
    }
    return out;
}
