// Wave 100 Batch 4: CameraEffectManager / AABB Screen Projection / SpellVisual / SoftFloatExp2 / M2BoneLoads.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/world.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w100mb_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

inline u32 w100mb_soft_fmul(u32 a, u32 b) noexcept {
    const u32 sign = (a ^ b) & 0x80000000u;
    const u32 ea = a & 0x7F800000u;
    const u32 eb = b & 0x7F800000u;
    const u32 ma = a & 0x007FFFFFu;
    const u32 mb = b & 0x007FFFFFu;
    if (ma != 0 && mb != 0) {
        const u64 prod = (static_cast<u64>((ma | 0xFF800000u) << 8) *
                          static_cast<u64>((mb | 0xFF800000u) << 8)) >> 32;
        const u32 hi = static_cast<u32>(prod);
        const u32 exp_sum = ea + eb;
        const i32 underflow = static_cast<i32>(exp_sum - 0x40000000u) >> 31;
        const u32 norm_exp = exp_sum + (((hi >> 31) + 385u) << 23);
        const u32 norm_man = (hi >> ((prod & 0x80000000ULL) != 0 ? 1 : 0) >> 7) & 0x007FFFFFu;
        return static_cast<u32>(~underflow) & (sign | norm_exp | norm_man);
    }
    if (ea != 0 && eb != 0) {
        const u32 exp_sub = ea + eb - 0x3F800000u;
        const i32 underflow = static_cast<i32>(exp_sub - 0x00800000u) >> 31;
        return static_cast<u32>(~underflow) & (sign | ma | mb | exp_sub);
    }
    return 0u;
}

static const char kW100mbCamEffPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\CameraEffectManager.cpp";
static const char kW100mbBoneLoadTag[] =
    ".?AV?$TSList@UCM2BoneOffsetLoad@@V?$TSGetLink@UCM2BoneOffsetLoad@@@@$07@@";

} // namespace

extern "C" {

extern void* qword_143245288;
extern void* qword_142D05D70;
extern u32 dword_142BC1778;
extern u32 unk_142BC1774;
extern u32 unk_142BC1770;
extern u32 unk_142BC176C;
extern u32 dword_1432458C4;
extern u32 unk_142BC1768;

extern u32 sub_14097AA80(void* ctx);
extern void sub_1411F7040(u32 pool_id, u32 idx);
extern u8* sub_1408638B0(void* db, u32 id, u64 a3, u8* out_found);
extern u8* sub_14080CB80();
extern u64 db2_get_bitfield_64(void* meta, const void* row);
extern void sub_14022D8A0(void* map, void* out_it, const i32* key);
extern u8 sub_14020A9A0(u64 val);
extern void* sub_141484700(const void* guid, u32 mask, const char* file, u64 line);

extern void sub_1414B4590(const float* aabb, float* out_corners);
extern u64 sub_1414B6140(float* corners, const i32* outcodes, void* end_ptr, float* out_rect);

extern void* sub_1413417E0();
extern void sub_14133CB40(void* vis, u32 a2, u32 a3, void* a4, void* a5, const i32* a6,
                          const float* pos, const float* vel, i32 a9, i32 a10, void* a11,
                          u32 flags, u8 has_override, u8 a14, i32 a15, i32 a16, u8 a17);
extern u64 sub_141347670(void* vis, u8 flag);

extern void sub_141A3E7B0(u32* out, const u32* a, const u32* b);
extern void sub_141A411E0(u32* out, const u32* base, i64 exp);

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void* sub_1408A96D0(u32 file_id, i32 prio, void* ctx, void* cb1, void* cb2, u64 a6, void* cb3, void* cb4, void* cb5);
extern void sub_1411229E0();
extern void sub_141122900();
extern void sub_141122A00();
extern void sub_141122940();
extern void sub_14112292B();

} // extern "C"

namespace wow::world {

// 0x141A38470 (1421B) - CameraEffectManagerUpdate
void CameraEffectManagerUpdate(void* mgr, const float* cam_pos, const float* cam_fwd, i32 arg4, i32 arg5) {
    const u32 now_ms = sub_14097AA80(mgr);
    std::memcpy(static_cast<u8*>(mgr) + 16, cam_pos, 12);
    std::memcpy(static_cast<u8*>(mgr) + 28, cam_fwd, 12);
    w100mb_at<i32>(mgr, 40) = arg4;
    w100mb_at<i32>(mgr, 44) = arg5;

    void* sentinel = w100mb_at<void*>(mgr, 48);
    void* node = w100mb_at<void*>(sentinel, 8);
    while (node != sentinel) {
        const u32 end_ms = w100mb_at<u32>(node, 28);
        if (w100mb_at<u32>(node, 24) == 0 || (end_ms != 0 && end_ms < now_ms)) {
            using DoneCb = void (*)(u32, u64);
            if (auto cb = w100mb_at<DoneCb>(node, 72)) {
                cb(w100mb_at<u32>(node, 16), w100mb_at<u64>(node, 64));
                sentinel = w100mb_at<void*>(mgr, 48);
            }
            void* next = w100mb_at<void*>(node, 8);
            void* prev = w100mb_at<void*>(node, 0);
            w100mb_at<void*>(prev, 8) = next;
            w100mb_at<void*>(next, 0) = prev;
            void* pool = qword_143245288;
            const u32 stride = w100mb_at<u32>(pool, 8);
            --w100mb_at<i64>(pool, 16);
            sub_1411F7040(w100mb_at<u32>(pool, 40), w100mb_at<u32>(node, static_cast<std::ptrdiff_t>(stride) - 4));
            --w100mb_at<u64>(sentinel, 16);
            node = next;
            sentinel = w100mb_at<void*>(mgr, 48);
            continue;
        }

        i32 found = 0;
        u8* rec = sub_1408638B0(&qword_142D05D70, w100mb_at<u32>(node, 20), 0, reinterpret_cast<u8*>(&found));
        if (rec != nullptr) {
            u8* db = sub_14080CB80();
            u8* sec = w100mb_at<u8*>(db, 320);
            u8 flag_val = 0;
            bool got_flag = false;
            if (!sec || static_cast<u64>(rec - w100mb_at<u8*>(sec, 8)) >=
                static_cast<u64>(w100mb_at<u32>(sec, 48) * w100mb_at<u32>(sec, 64))) {
                const u32 off = **w100mb_at<u32**>(w100mb_at<void*>(db, 8), 32);
                flag_val = rec[off];
                got_flag = true;
            } else {
                const u32* col = w100mb_at<const u32*>(db, 16);
                const u32 mode = col[2];
                const u32 bit_off = col[3];
                const u32 bit_w = col[4];
                if (mode == 1u) {
                    const u64 raw = *reinterpret_cast<const u64*>(rec + (bit_off >> 3));
                    flag_val = static_cast<u8>((raw << (64u - bit_w - (bit_off & 7u))) >> (64u - bit_w));
                    got_flag = true;
                } else if (mode == 2u) {
                    const i32 bf = db2_get_bitfield_64(db, rec);
                    u64* map = w100mb_at<u64*>(db, 88);
                    u64 it[2] = {};
                    sub_14022D8A0(map, it, &bf);
                    flag_val = (it[1] == map[1] + 8ULL * map[0])
                        ? static_cast<u8>(col[3])
                        : *reinterpret_cast<const u8*>(it[1] + 4);
                    got_flag = true;
                } else if (mode == 3u) {
                    const u64 raw = *reinterpret_cast<const u64*>(rec + (bit_off >> 3));
                    const u32 idx = static_cast<u32>((raw << (64u - bit_w - (bit_off & 7u))) >> (64u - bit_w));
                    const u8* pal = *w100mb_at<const u8**>(db, 40);
                    flag_val = pal[4ULL * idx];
                    got_flag = true;
                } else if (mode == 5u) {
                    const u64 raw = *reinterpret_cast<const u64*>(rec + (bit_off >> 3));
                    const u8 sign_b = static_cast<u8>(1u << (bit_w - 1u));
                    const u8 bits = static_cast<u8>((raw << (64u - bit_w - (bit_off & 7u))) >> (64u - bit_w));
                    flag_val = static_cast<u8>((sign_b ^ bits) - sign_b);
                    got_flag = true;
                }
            }

            if (got_flag && (flag_val & 1u) != 0 &&
                (w100mb_at<u64>(node, 48) != 0 || w100mb_at<u64>(node, 56) != 0)) {
                const u8 mask = sub_14020A9A0(0);
                if (void* obj = sub_141484700(static_cast<u8*>(node) + 48, mask, kW100mbCamEffPath, 494ULL)) {
                    void* xform = w100mb_at<void*>(obj, 48);
                    void** xvtbl = *reinterpret_cast<void***>(xform);
                    using GetPosFn = void (*)(void*, float*);
                    float pos[3] = {};
                    reinterpret_cast<GetPosFn>(xvtbl[8 / 8])(xform, pos);
                    if (std::fabs(pos[0] * pos[0] + pos[1] * pos[1] + pos[2] * pos[2]) >= 2.3841858e-7f) {
                        std::memcpy(static_cast<u8*>(node) + 36, pos, 12);
                    }
                }
            }
        }
        node = w100mb_at<void*>(node, 8);
        sentinel = w100mb_at<void*>(mgr, 48);
    }
}

// 0x1414B6AB0 (1375B) - AabbProjectToScreenBounds
u64 AabbProjectToScreenBounds(const float* aabb, const float* mat4x4, u64, float* out_rect) {
    float corners[8][4];
    sub_1414B4590(aabb, &corners[0][0]);

    const float* m0 = mat4x4;
    const float* m1 = mat4x4 + 4;
    const float* m2 = mat4x4 + 8;
    const float* m3 = mat4x4 + 12;

    i32 codes[8];
    i32 all_out = 31;
    i32 any_out = 0;
    for (u32 i = 0; i < 8; ++i) {
        const float x = corners[i][0];
        const float y = corners[i][1];
        const float z = corners[i][2];
        const float cx = m0[0] * x + m1[0] * y + m2[0] * z + m3[0];
        const float cy = m0[1] * x + m1[1] * y + m2[1] * z + m3[1];
        const float cz = m0[2] * x + m1[2] * y + m2[2] * z + m3[2];
        const float cw = m0[3] * x + m1[3] * y + m2[3] * z + m3[3];
        corners[i][0] = cx;
        corners[i][1] = cy;
        corners[i][2] = cz;
        corners[i][3] = cw;

        i32 c = 0;
        if (cx < -cw) c |= 2;
        if (cx > cw) c |= 1;
        if (cy < -cw) c |= 4;
        if (cy > cw) c |= 8;
        codes[i] = c;
        all_out &= c;
        any_out |= c;
    }

    if (all_out != 0) {
        return 0;
    }
    if (any_out != 0) {
        return sub_1414B6140(&corners[0][0], codes, &corners[8][0], out_rect);
    }

    float max_z = -3.4028234e38f;
    float min_x = out_rect[0], min_y = out_rect[1];
    float max_x = out_rect[2], max_y = out_rect[3];
    float min_inv_w = out_rect[5];
    for (u32 i = 0; i < 8; ++i) {
        float inv_w = 1.0f;
        float sx = 0.0f, sy = 0.0f, sz = 0.0f;
        if (std::fabs(corners[i][3]) > 1.1754944e-35f) {
            inv_w = 1.0f / corners[i][3];
            sx = corners[i][0] * inv_w;
            sy = corners[i][1] * inv_w;
            sz = corners[i][2] * inv_w;
        }
        min_x = std::fmin(min_x, sx);
        max_x = std::fmax(max_x, sx);
        min_y = std::fmin(min_y, sy);
        max_y = std::fmax(max_y, sy);
        max_z = std::fmax(max_z, sz);
        min_inv_w = std::fmin(min_inv_w, inv_w);
    }
    out_rect[0] = min_x;
    out_rect[1] = min_y;
    out_rect[2] = max_x;
    out_rect[3] = max_y;
    out_rect[4] = max_z;
    out_rect[5] = min_inv_w;
    return 1;
}

// 0x1412945C0 (1324B) - ObjectCreateSpellVisualEffect
u64 ObjectCreateSpellVisualEffect(void* obj, void* desc, i32 a3, i32 a4, u8 a5, i32 a6, i32 a7, u8 a8) {
    void* xform = w100mb_at<void*>(obj, 48);
    void** xvtbl = *reinterpret_cast<void***>(xform);
    using GetPosFn = void (*)(void*, float*);
    float pos[3] = {0.0f, 0.0f, 0.0f};
    reinterpret_cast<GetPosFn>(xvtbl[8 / 8])(xform, pos);

    u32 flags = w100mb_at<u32>(desc, 164);
    u8 has_override = 0;
    float vel[3] = {0.0f, 0.0f, 0.0f};
    if (w100mb_at<u8>(desc, 40) != 0) {
        flags &= ~0x4000u;
        has_override = 1;
        std::memcpy(pos, static_cast<u8*>(desc) + 28, 12);
    }

    const float vx = w100mb_at<float>(desc, 16);
    const float vy = w100mb_at<float>(desc, 20);
    const float vz = w100mb_at<float>(desc, 24);
    const float vel_sq = std::fabs(vx * vx + vy * vy + vz * vz);
    if (vel_sq >= 2.3841858e-7f) {
        has_override = 1;
        vel[0] = vx;
        vel[1] = vy;
        vel[2] = vz;
        flags &= ~0x4000u;
    }

    void* vis = sub_1413417E0();
    const i32 param = w100mb_at<i32>(desc, 208);
    sub_14133CB40(vis, w100mb_at<u32>(desc, 0), w100mb_at<u32>(desc, 8),
                  static_cast<u8*>(desc) + 112, static_cast<u8*>(desc) + 144,
                  &param, pos, vel, a3, a4, static_cast<u8*>(obj) + 8,
                  flags, has_override, a5, a6, a7, a8);
    return sub_141347670(vis, 1u);
}

// 0x141A3FD40 (1322B) - SoftFloatExp2
u32* SoftFloatExp2(u32* out, const u32* in_bits) {
    const u32 scaled = *in_bits + (((*in_bits & 0x7F800000u) != 0) ? 0x01000000u : 0u);
    const u32 exp_field = (scaled >> 23) & 0xFFu;
    u32 int_part_f = 0;
    if (exp_field >= 0x7Fu) {
        int_part_f = (exp_field >= 0x96u)
            ? scaled
            : (scaled & static_cast<u32>(static_cast<i32>(0x80000000u) >> (exp_field - 119u)));
    }

    const u32 neg_int = int_part_f ^ 0x80000000u;
    u32 frac_raw = 0;
    sub_141A3E7B0(&frac_raw, &scaled, &neg_int);
    const u32 frac = (frac_raw - 0x01000000u) &
        static_cast<u32>(~(static_cast<i32>(frac_raw ^ (frac_raw - 0x01800000u)) >> 31));

    const u32* coeffs[5] = {&unk_142BC1774, &unk_142BC1770, &unk_142BC176C, &dword_1432458C4, &dword_1432458C4};
    u32 acc = dword_142BC1778;
    for (u32 i = 0; i < 5; ++i) {
        u32 prod = w100mb_soft_fmul(acc, frac);
        sub_141A3E7B0(&acc, &prod, coeffs[i]);
    }

    i64 int_exp = 0;
    const u32 i_exp = (int_part_f >> 23) & 0xFFu;
    if (i_exp >= 0x7Fu) {
        const u32 mant = (int_part_f & 0x007FFFFFu) | 0x00800000u;
        const u32 mag = (static_cast<i32>(150u - i_exp) < 0)
            ? (mant << (i_exp - 150u))
            : (mant >> (150u - i_exp));
        const i32 sgn = static_cast<i32>(int_part_f) >> 31;
        int_exp = static_cast<i64>(static_cast<i32>((mag ^ static_cast<u32>(sgn)) - static_cast<u32>(sgn)));
    }

    u32 pow2 = 0;
    sub_141A411E0(&pow2, &unk_142BC1768, int_exp);
    *out = w100mb_soft_fmul(acc, pow2);
    return out;
}

// 0x141129380 (1309B) - M2SharedQueueBoneOffsetLoads
u64 M2SharedQueueBoneOffsetLoads(void* shared) {
    const u32 count = w100mb_at<u32>(shared, 976);
    u8* table = w100mb_at<u8*>(shared, 984);
    const u32* file_ids = w100mb_at<const u32*>(shared, 576);
    for (u32 i = 0; i < count; ++i) {
        u32* flags = reinterpret_cast<u32*>(table + 32ULL * i);
        if ((*flags & 3u) == 0) {
            *flags |= 1u;
            u8* req = static_cast<u8*>(sub_14020B0A0(40u, 8, kW100mbBoneLoadTag, 0u, -2, 8));
            std::memset(req, 0, 40);
            u64* head = w100mb_at<u64*>(shared, 960);
            *reinterpret_cast<u64*>(req) = reinterpret_cast<u64>(head);
            *reinterpret_cast<u64*>(req + 8) = head[1];
            head[1] = reinterpret_cast<u64>(req);
            w100mb_at<void*>(shared, 960) = req;
            *reinterpret_cast<u32*>(req + 32) = i;
            *reinterpret_cast<void**>(req + 24) = shared;
            *reinterpret_cast<void**>(req + 16) = sub_1408A96D0(
                file_ids[i], 3, req,
                reinterpret_cast<void*>(&sub_1411229E0),
                reinterpret_cast<void*>(&sub_141122900),
                0ULL,
                reinterpret_cast<void*>(&sub_141122A00),
                reinterpret_cast<void*>(&sub_141122940),
                reinterpret_cast<void*>(&sub_14112292B));
        }
    }
    return 1;
}

} // namespace wow::world
