// Wave 99 Batch 25: AABB-Tri SAT / M2 Bounding Sphere / Mat3-to-Quat / Group GUIDs / Lexer / M2Shared rebuilds.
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
inline T& w99wi_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

inline bool w99wi_sat_axis_test(float p0, float p1, float p2, float rad) noexcept {
    const float lo = (p0 < p1 ? (p0 < p2 ? p0 : p2) : (p1 < p2 ? p1 : p2));
    const float hi = (p0 > p1 ? (p0 > p2 ? p0 : p2) : (p1 > p2 ? p1 : p2));
    const float neg_hi = -hi;
    const float m = (neg_hi > lo) ? neg_hi : lo;
    return m <= rad;
}

static const char kW99wiDelims[] = "()[]^*/%+-#, ";
static const char kW99wiM2SharedPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Shared.cpp";

} // namespace

extern "C" {

extern u32 dword_1427E01E0[3];
extern u64 qword_1431A4760;
extern u64 qword_1431A4768;
extern u64 qword_1431A4770;
extern void* xmmword_1431A6B98[];

extern void sub_14159A530(void* dst, const void* src);
extern float* sub_14113BC50(void* model, void* tmp);
extern void sub_1415A6EF0(void* dst, const void* src, u64 count);

extern u8 sub_141608450(u64 a1, u64 a2);
extern void sub_14161B440(u64* vec, u64 new_cap);
extern u64 sub_141604520(void* dst, const u64* guid, u8 role);

extern void sub_14150C090(void* bone_ctrl);
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

} // extern "C"

namespace wow::world {

// 0x1415AEEF0 (893B) - AabbTriangleOverlapTest
bool AabbTriangleOverlapTest(const float* aabb, const float* v0, const float* v1, const float* v2) {
    const float cx = (aabb[0] + aabb[3]) * 0.5f;
    const float cy = (aabb[1] + aabb[4]) * 0.5f;
    const float cz = (aabb[2] + aabb[5]) * 0.5f;
    const float hx = aabb[3] - cx;
    const float hy = aabb[4] - cy;
    const float hz = aabb[5] - cz;

    const float p0x = v0[0] - cx, p0y = v0[1] - cy, p0z = v0[2] - cz;
    const float p1x = v1[0] - cx, p1y = v1[1] - cy, p1z = v1[2] - cz;
    const float p2x = v2[0] - cx, p2y = v2[1] - cy, p2z = v2[2] - cz;

    const float e0x = p1x - p0x, e0y = p1y - p0y, e0z = p1z - p0z;
    const float e1x = p2x - p1x, e1y = p2y - p1y, e1z = p2z - p1z;
    const float e2x = p0x - p2x, e2y = p0y - p2y, e2z = p0z - p2z;

    const float fe0x = std::fabs(e0x), fe0y = std::fabs(e0y), fe0z = std::fabs(e0z);
    const float fe1x = std::fabs(e1x), fe1y = std::fabs(e1y), fe1z = std::fabs(e1z);
    const float fe2x = std::fabs(e2x), fe2y = std::fabs(e2y), fe2z = std::fabs(e2z);

    if (!w99wi_sat_axis_test(e0y * p0z - e0z * p0y, e0y * p1z - e0z * p1y, e0y * p2z - e0z * p2y, fe0z * hy + fe0y * hz)) return false;
    if (!w99wi_sat_axis_test(e1y * p0z - e1z * p0y, e1y * p1z - e1z * p1y, e1y * p2z - e1z * p2y, fe1z * hy + fe1y * hz)) return false;
    if (!w99wi_sat_axis_test(e2y * p0z - e2z * p0y, e2y * p1z - e2z * p1y, e2y * p2z - e2z * p2y, fe2z * hy + fe2y * hz)) return false;

    if (!w99wi_sat_axis_test(e0z * p0x - e0x * p0z, e0z * p1x - e0x * p1z, e0z * p2x - e0x * p2z, fe0z * hx + fe0x * hz)) return false;
    if (!w99wi_sat_axis_test(e1z * p0x - e1x * p0z, e1z * p1x - e1x * p1z, e1z * p2x - e1x * p2z, fe1z * hx + fe1x * hz)) return false;
    if (!w99wi_sat_axis_test(e2z * p0x - e2x * p0z, e2z * p1x - e2x * p1z, e2z * p2x - e2x * p2z, fe2z * hx + fe2x * hz)) return false;

    if (!w99wi_sat_axis_test(e0x * p0y - e0y * p0x, e0x * p1y - e0y * p1x, e0x * p2y - e0y * p2x, fe0y * hx + fe0x * hy)) return false;
    if (!w99wi_sat_axis_test(e1x * p0y - e1y * p0x, e1x * p1y - e1y * p1x, e1x * p2y - e1y * p2x, fe1y * hx + fe1x * hy)) return false;
    if (!w99wi_sat_axis_test(e2x * p0y - e2y * p0x, e2x * p1y - e2y * p1x, e2x * p2y - e2y * p2x, fe2y * hx + fe2x * hy)) return false;

    const float min_x = std::fmin(std::fmin(p0x, p1x), p2x);
    const float max_x = std::fmax(std::fmax(p0x, p1x), p2x);
    const float min_y = std::fmin(std::fmin(p0y, p1y), p2y);
    const float max_y = std::fmax(std::fmax(p0y, p1y), p2y);
    const float min_z = std::fmin(std::fmin(p0z, p1z), p2z);
    const float max_z = std::fmax(std::fmax(p0z, p1z), p2z);
    if (max_x < -hx || min_x > hx || max_y < -hy || min_y > hy || max_z < -hz || min_z > hz) {
        return false;
    }

    const float nx = e1z * e0y - e1y * e0z;
    const float ny = e1x * e0z - e1z * e0x;
    const float nz = e1y * e0x - e1x * e0y;
    const float r = std::fabs(nx) * hx + std::fabs(ny) * hy + std::fabs(nz) * hz;
    const float d = std::fabs(nx * p0x + ny * p0y + nz * p0z);
    return r >= d;
}

// 0x14113BFF0 (892B) - M2ModelComputeBoundingSphere
float* M2ModelComputeBoundingSphere(void* model, float* out_sphere) {
    if ((w99wi_at<u8>(model, 8) & 5u) != 5u) {
        out_sphere[0] = out_sphere[1] = out_sphere[2] = out_sphere[3] = 0.0f;
        return out_sphere;
    }

    if ((w99wi_at<u32>(model, 940) & 0x800u) != 0) {
        void* parent = w99wi_at<void*>(model, 16);
        void** p_vtbl = *reinterpret_cast<void***>(parent);
        using GetSphereFn = void (*)(void*, float*);
        float tmp[4] = {};
        reinterpret_cast<GetSphereFn>(p_vtbl[64 / 8])(parent, tmp);
        float pad = w99wi_at<float>(w99wi_at<void*>(w99wi_at<void*>(model, 976), 472), 184);
        if (pad == 0.0f) pad = 0.2f;
        out_sphere[0] = tmp[0];
        out_sphere[1] = tmp[1];
        out_sphere[2] = tmp[2];
        out_sphere[3] = tmp[3] + pad;
        return out_sphere;
    }

    void* anim_ctx = w99wi_at<void*>(w99wi_at<void*>(w99wi_at<void*>(model, 1536), 48), 64);
    const u16 seq_idx = w99wi_at<u16>(anim_ctx, 8);
    void* seq_hdr = w99wi_at<void*>(anim_ctx, 56);
    const u64 seq_base = w99wi_at<u32>(seq_hdr, 4) | (static_cast<u64>(w99wi_at<u16>(seq_hdr, 2)) << 32);
    const float* bounds = reinterpret_cast<const float*>(seq_base + 32ULL + (static_cast<u64>(seq_idx) << 6));

    void* shared = w99wi_at<void*>(model, 976);
    if (void* override_tbl = w99wi_at<void*>(shared, 1056)) {
        if ((w99wi_at<u8>(anim_ctx, 88) & 1u) != 0) {
            const u64 ov_base = w99wi_at<u32>(override_tbl, 4) | (static_cast<u64>(w99wi_at<u16>(override_tbl, 2)) << 32);
            bounds = reinterpret_cast<const float*>(ov_base + 28ULL * seq_idx);
        }
    }

    const std::ptrdiff_t mat_off = (w99wi_at<void*>(model, 16) != nullptr) ? 192 : 256;
    const float* m0 = reinterpret_cast<const float*>(static_cast<u8*>(model) + mat_off);
    const float* m1 = m0 + 4;
    const float* m2 = m0 + 8;
    const float* m3 = m0 + 12;

    float spheres[2][4] = {{0.0f, 0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f, 0.0f}};
    const float rad = bounds[6];
    if (std::fabs(rad) >= 2.3841858e-7f) {
        const float cx = (bounds[0] + bounds[3]) * 0.5f;
        const float cy = (bounds[1] + bounds[4]) * 0.5f;
        const float cz = (bounds[2] + bounds[5]) * 0.5f;
        float world_c[4] = {
            m0[0] * cx + m1[0] * cy + m2[0] * cz + m3[0],
            m0[1] * cx + m1[1] * cy + m2[1] * cz + m3[1],
            m0[2] * cx + m1[2] * cy + m2[2] * cz + m3[2],
            m0[3] * cx + m1[3] * cy + m2[3] * cz + m3[3],
        };
        float out_c[4] = {};
        sub_14159A530(out_c, world_c);
        spheres[0][0] = out_c[0];
        spheres[0][1] = out_c[1];
        spheres[0][2] = out_c[2];
    }
    const float scale = std::sqrt(m0[0] * m0[0] + m0[1] * m0[1] + m0[2] * m0[2]);
    spheres[0][3] = scale * rad;

    void* skin = w99wi_at<void*>(shared, 472);
    if (w99wi_at<u16>(skin, 296) != 0 || w99wi_at<u16>(skin, 288) != 0) {
        float tmp[4] = {};
        const float* part_s = sub_14113BC50(model, tmp);
        std::memcpy(spheres[1], part_s, 16);
        if (std::fabs(spheres[0][3]) < 2.3841858e-7f) {
            std::memcpy(out_sphere, spheres[1], 16);
            return out_sphere;
        }
        if (std::fabs(spheres[1][3]) >= 2.3841858e-7f) {
            sub_1415A6EF0(out_sphere, spheres[0], 2ULL);
            return out_sphere;
        }
    }

    std::memcpy(out_sphere, spheres[0], 16);
    return out_sphere;
}

// 0x1415A3840 (885B) - Matrix3x3ToQuaternion
u64 Matrix3x3ToQuaternion(float* out_q, const float* m) {
    const float trace = m[0] + m[5] + m[10];
    if (trace > 0.0f) {
        const float s = std::sqrt(trace + 1.0f);
        const float inv = 0.5f / s;
        out_q[3] = s * 0.5f;
        out_q[0] = (m[9] - m[6]) * inv;
        out_q[1] = (m[2] - m[8]) * inv;
        out_q[2] = (m[4] - m[1]) * inv;
        return 0;
    }

    u32 i = (m[5] > m[0]) ? 1u : 0u;
    if (m[10] > m[5 * i]) {
        i = 2u;
    }
    const u32 j = dword_1427E01E0[i];
    const u32 k = dword_1427E01E0[j];
    const float s = std::sqrt((m[5 * i] - m[4 * j + j] - m[4 * k + k]) + 1.0f);
    const float inv = 0.5f / s;
    out_q[i] = s * 0.5f;
    out_q[3] = (m[4 * k + j] - m[4 * j + k]) * inv;
    out_q[j] = (m[4 * i + j] + m[4 * j + i]) * inv;
    out_q[k] = (m[4 * i + k] + m[4 * k + i]) * inv;
    return static_cast<u64>(4 * i + k);
}

// 0x141609160 (881B) - RaidGroupCollectMemberGuids
u64 RaidGroupCollectMemberGuids(i32 group_idx, u64, u8) {
    qword_1431A4768 = 0;
    void* group = xmmword_1431A6B98[group_idx];
    if (!group) {
        return static_cast<u64>(group_idx);
    }

    const auto push_member = [](const u64* guid, u8 role) -> u64 {
        const u64 cap = qword_1431A4770 & 0x7FFFFFFFFFFFFFFFULL;
        if (qword_1431A4768 == cap) {
            sub_14161B440(&qword_1431A4760, cap + 1);
        }
        void* dst = reinterpret_cast<void*>(qword_1431A4760 + 24ULL * qword_1431A4768);
        u64 res = sub_141604520(dst, guid, role);
        ++qword_1431A4768;
        return res;
    };

    u64 result = 0;
    if ((w99wi_at<u32>(group, 400) & 2u) != 0) {
        const u32 cnt = w99wi_at<u32>(group, 376);
        for (u32 i = 0; i < cnt && i < 40u; ++i) {
            if (void* member = w99wi_at<void*>(group, 8LL * i)) {
                const u64* guid = reinterpret_cast<const u64*>(static_cast<u8*>(member) + 16);
                if (guid[0] != 0 || guid[1] != 0) {
                    const u8 role = sub_141608450(0, 0);
                    result = push_member(guid, role);
                }
            }
        }
    } else {
        if (void* leader = w99wi_at<void*>(group, 352)) {
            const u64* guid = reinterpret_cast<const u64*>(static_cast<u8*>(leader) + 16);
            if (guid[0] != 0 || guid[1] != 0) {
                result = push_member(guid, 4u);
            }
        }
        for (u32 i = 0; i < 4u; ++i) {
            if (void* member = w99wi_at<void*>(group, 320 + 8LL * i)) {
                const u64* guid = reinterpret_cast<const u64*>(static_cast<u8*>(member) + 16);
                if (guid[0] != 0 || guid[1] != 0) {
                    const u8 role = sub_141608450(0, 0);
                    result = push_member(guid, role);
                }
            }
        }
    }
    return result;
}

// 0x1417F6080 (880B) - ExprLexerExpectToken
bool ExprLexerExpectToken(void* lexer, const char* expected, i32* pos) {
    const char* src = w99wi_at<const char*>(lexer, 416) + *pos;
    i32 consumed = 0;
    while (*src == ' ') {
        ++src;
        ++consumed;
    }
    if (*src == '\0') {
        *pos += consumed;
        w99wi_at<u32>(lexer, 0) = 1;
        return false;
    }

    char token[56];
    if (std::strchr(kW99wiDelims, *src) != nullptr) {
        token[0] = *src;
        token[1] = '\0';
        ++consumed;
    } else {
        i32 len = 0;
        while (*src != '\0' && std::strchr(kW99wiDelims, *src) == nullptr && len < 55) {
            token[len++] = *src++;
            ++consumed;
        }
        token[len] = '\0';
    }
    *pos += consumed;

    auto eq_ci = [](const char* a, const char* b) -> bool {
        while (*a && *b) {
            char ca = (*a >= 'A' && *a <= 'Z') ? static_cast<char>(*a + 32) : *a;
            char cb = (*b >= 'A' && *b <= 'Z') ? static_cast<char>(*b + 32) : *b;
            if (ca != cb) return false;
            ++a;
            ++b;
        }
        return *a == *b;
    };

    if (!eq_ci(token, expected)) {
        w99wi_at<u32>(lexer, 0) = 1;
        return false;
    }
    return true;
}

// 0x141126660 (880B) - M2SharedReleaseBoneAndSequenceData
void M2SharedReleaseBoneAndSequenceData(void* shared) {
    if (u8* entries = w99wi_at<u8*>(shared, 984)) {
        const u32 count = w99wi_at<u32>(shared, 976);
        for (u32 i = 0; i < count; ++i) {
            u64* rec = reinterpret_cast<u64*>(entries + 32ULL * i);
            if (rec[3] != 0) {
                sub_14150C090(reinterpret_cast<void*>(rec[3]));
                rec[3] = 0;
            }
            rec[1] = 0;
            rec[2] = 0;
        }
        w99wi_at<void*>(shared, 984) = nullptr;
        w99wi_at<u32>(shared, 976) = 0;
    }

    void* seq_buf = w99wi_at<void*>(shared, 896);
    w99wi_at<void*>(shared, 912) = nullptr;
    w99wi_at<void*>(shared, 600) = nullptr;
    if (seq_buf != nullptr) {
        sub_14020B190(seq_buf, kW99wiM2SharedPath, static_cast<std::int32_t>(385ULL), 0);
        w99wi_at<void*>(shared, 896) = nullptr;
    }
}

} // namespace wow::world
