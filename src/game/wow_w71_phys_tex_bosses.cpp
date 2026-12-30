// Wave 71 clean bosses: physics soft-constraint solver, OBB-vs-OBB SAT test, texture mip loader.
// 3 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/game.h"
#include "wow/stub.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

struct PhysBodyPair71 {
    u8    pad00[128];
    float invMassA;    // +128
    float invMassB;    // +132
    u8    pad88[48];
    i32   idxA;        // +184
    i32   idxB;        // +188
};
static_assert(offsetof(PhysBodyPair71, invMassA) == 128, "invMassA mismatch");
static_assert(offsetof(PhysBodyPair71, idxA) == 184, "idxA mismatch");

struct PhysSolveCtx71 {
    __m128 dt;         // [0]
    __m128 pad1;       // [1]
    __m128 warmFactor; // [2]
    u8     pad30[8];
    u8     warmStart;  // [3].i8[8] (+56)
    u8     pad39[7];
    __m128* positions; // [4].u64[0] (+64)
    __m128* velocities;// [4].u64[1] (+72)
};
static_assert(offsetof(PhysSolveCtx71, warmStart) == 56, "warmStart mismatch");
static_assert(offsetof(PhysSolveCtx71, positions) == 64, "positions mismatch");
static_assert(offsetof(PhysSolveCtx71, velocities) == 72, "velocities mismatch");

struct PhysIsland71 {
    u8  pad00[1576];
    u8* islands;       // +1576 (176B each)
    u8  pad630[136];
    u8* contacts;      // +1720 (88B each)
};
static_assert(offsetof(PhysIsland71, islands) == 1576, "islands mismatch");
static_assert(offsetof(PhysIsland71, contacts) == 1720, "contacts mismatch");

struct PhysSoftRow71 {
    u8            pad00[8];
    PhysIsland71* world;   // +8
    __m128        effMass; // +16
    __m128        impulse; // +32
    __m128        gamma;   // +48
    __m128        bias;    // +64
    u32           bodyId;  // +80
    u32           pad54;
    float         freq;    // +88
    float         damp;    // +92
};
static_assert(offsetof(PhysSoftRow71, effMass) == 16, "effMass mismatch");
static_assert(offsetof(PhysSoftRow71, impulse) == 32, "impulse mismatch");
static_assert(offsetof(PhysSoftRow71, gamma) == 48, "gamma mismatch");
static_assert(offsetof(PhysSoftRow71, bias) == 64, "bias mismatch");
static_assert(offsetof(PhysSoftRow71, bodyId) == 80, "bodyId mismatch");
static_assert(offsetof(PhysSoftRow71, freq) == 88, "freq mismatch");

struct PhysNodeList71 {
    u8  pad00[344];
    i32 headIsland;    // +344
};

struct Obb71 {
    float center[3];
    float extent[3];
    float axis[3][3];
};
static_assert(sizeof(Obb71) == 60, "Obb71 size mismatch");

struct BlpHeader71 {
    u8  pad00[192];
    u32 width;         // +192
    u32 height;        // +196
    u32 mipCount;      // +200
    u32 padCC;
    i32 format;        // +208
    u32 padD4[2];
    u32 flags;         // +220
};
static_assert(offsetof(BlpHeader71, width) == 192, "width mismatch");
static_assert(offsetof(BlpHeader71, format) == 208, "format mismatch");
static_assert(offsetof(BlpHeader71, flags) == 220, "flags mismatch");

struct TexExpect71 {
    u16 width;         // +0
    u16 height;        // +2
    u16 pad04;
    u8  mipBase;       // +6
    u8  isCube;        // +7
    u8  pad08;
    u8  fmt;           // +9
};

struct TexLoader71 {
    u8           pad00[16];
    u8           skipMips;     // +16
    u8           reqSkip;      // +17
    u8           mipCount;     // +18
    u8           pad13[61];
    TexExpect71* expected;     // +80
    u8           pad58[8];
    u8           isLinear;     // +96
};
static_assert(offsetof(TexLoader71, skipMips) == 16, "skipMips mismatch");
static_assert(offsetof(TexLoader71, expected) == 80, "expected mismatch");
static_assert(offsetof(TexLoader71, isLinear) == 96, "isLinear mismatch");

extern "C" {
    u8   w71pt_is_soft(u32 bodyId);
    extern const __m128 g_w71pt_zero;
    extern const __m128 g_w71pt_two;
    extern const __m128 g_w71pt_eps;

    u8   w71pt_blp_parse(BlpHeader71* hdr);
    void* w71pt_tex_alloc(u32 kind, u32 w, u32 h, u8 isLinear);
    void w71pt_tex_setup(u32 fmt, u32 w, u32 h, u8 isLinear, void* tex);
    u32  w71pt_blp_upload(BlpHeader71* hdr, u32 fmt, void* tex, u32 skip);
    extern u32 g_w71pt_max_w;
    extern u32 g_w71pt_max_h;
    extern u32 g_w71pt_max_skip;
    extern u32 g_w71pt_mip_bias;
}

static inline __m128 PhysSafeRcp71(__m128 v) noexcept {
    const __m128 r = _mm_rcp_ps(v);
    const __m128 ok = _mm_cmplt_ps(g_w71pt_eps, _mm_max_ps(_mm_sub_ps(g_w71pt_zero, v), v));
    return _mm_or_ps(_mm_and_ps(_mm_mul_ps(_mm_sub_ps(g_w71pt_two, _mm_mul_ps(r, v)), r), ok),
                     _mm_andnot_ps(ok, g_w71pt_zero));
}

extern "C" {

// 0x14240ADB0 (2528B) physics soft-spring constraint prep & warm start
void __fastcall PhysPrepareSoftConstraint71(
    PhysSoftRow71* row,
    void* /*a2*/,
    const PhysNodeList71* node,
    const PhysBodyPair71* pair,
    const PhysSolveCtx71* ctx) {
    const i32 idxA = pair->idxA;
    const i32 idxB = pair->idxB;
    float freq = row->freq;
    const __m128 dt = ctx->dt;
    const __m128 invMassSum = _mm_set1_ps(pair->invMassA + pair->invMassB);
    row->effMass = PhysSafeRcp71(invMassSum);

    if (w71pt_is_soft(row->bodyId)) {
        i32 islIdx = node->headIsland;
        while (islIdx != -1) {
            u8* isl = row->world->islands + 176 * static_cast<std::size_t>(islIdx);
            i32 contact = *reinterpret_cast<const i32*>(isl + 64);
            islIdx = *reinterpret_cast<const i32*>(isl + 76);
            while (contact != -1) {
                const i32 side = contact & 1;
                u8* c = row->world->contacts + 88 * static_cast<std::size_t>(contact >> 1);
                contact = *reinterpret_cast<const i32*>(c + 12 * side + 28);
                if (c[82] && *reinterpret_cast<const u32*>(c - 12 * side + 32) == row->bodyId)
                    freq = row->freq * 0.1f;
            }
        }
    }

    if (freq <= 0.0f) {
        row->gamma = g_w71pt_zero;
        row->bias = g_w71pt_zero;
    } else {
        const __m128 omega = _mm_set1_ps(freq * 6.2831855f);
        const __m128 k = _mm_mul_ps(_mm_mul_ps(omega, omega), row->effMass);
        const __m128 d = _mm_mul_ps(_mm_mul_ps(_mm_set1_ps(row->damp * 2.0f), omega), row->effMass);
        const __m128 delta = _mm_sub_ps(ctx->positions[idxB * 2], ctx->positions[idxA * 2]);
        const __m128 cfm = _mm_mul_ps(_mm_add_ps(d, _mm_mul_ps(k, dt)), dt);
        const __m128 gamma = PhysSafeRcp71(cfm);
        row->gamma = gamma;
        row->bias = _mm_mul_ps(_mm_mul_ps(_mm_mul_ps(gamma, dt), k), delta);
        row->effMass = PhysSafeRcp71(_mm_add_ps(gamma, invMassSum));
    }

    if (ctx->warmStart) {
        const __m128 imp = _mm_mul_ps(ctx->warmFactor, row->impulse);
        row->impulse = imp;
        ctx->velocities[idxA * 2] = _mm_sub_ps(ctx->velocities[idxA * 2], _mm_mul_ps(_mm_set1_ps(pair->invMassA), imp));
        ctx->velocities[idxB * 2] = _mm_add_ps(ctx->velocities[idxB * 2], _mm_mul_ps(_mm_set1_ps(pair->invMassB), imp));
    } else {
        row->impulse = g_w71pt_zero;
    }
}

// 0x1415AD940 (2512B) 3D oriented bounding box (OBB vs OBB) separating axis test
bool __fastcall ObbIntersectsObb71(const Obb71* a, const Obb71* b) {
    const float tx = b->center[0] - a->center[0];
    const float ty = b->center[1] - a->center[1];
    const float tz = b->center[2] - a->center[2];

    float r[3][3];
    float absR[3][3];
    for (i32 i = 0; i < 3; ++i) {
        for (i32 j = 0; j < 3; ++j) {
            r[i][j] = a->axis[i][0] * b->axis[j][0] + a->axis[i][1] * b->axis[j][1] + a->axis[i][2] * b->axis[j][2];
            absR[i][j] = std::fabs(r[i][j]);
        }
    }

    float t[3];
    for (i32 i = 0; i < 3; ++i) {
        t[i] = tx * a->axis[i][0] + ty * a->axis[i][1] + tz * a->axis[i][2];
        const float ra = a->extent[i];
        const float rb = b->extent[0] * absR[i][0] + b->extent[1] * absR[i][1] + b->extent[2] * absR[i][2];
        if (std::fabs(t[i]) > ra + rb) return false;
    }
    for (i32 j = 0; j < 3; ++j) {
        const float tb = tx * b->axis[j][0] + ty * b->axis[j][1] + tz * b->axis[j][2];
        const float ra = a->extent[0] * absR[0][j] + a->extent[1] * absR[1][j] + a->extent[2] * absR[2][j];
        const float rb = b->extent[j];
        if (std::fabs(tb) > ra + rb) return false;
    }
    for (i32 i = 0; i < 3; ++i) {
        const i32 i1 = (i + 1) % 3;
        const i32 i2 = (i + 2) % 3;
        for (i32 j = 0; j < 3; ++j) {
            const i32 j1 = (j + 1) % 3;
            const i32 j2 = (j + 2) % 3;
            const float lhs = std::fabs(t[i2] * r[i1][j] - t[i1] * r[i2][j]);
            const float ra = a->extent[i1] * absR[i2][j] + a->extent[i2] * absR[i1][j];
            const float rb = b->extent[j1] * absR[i][j2] + b->extent[j2] * absR[i][j1];
            if (lhs > ra + rb) return false;
        }
    }
    return true;
}

// 0x1414C0EBA (2486B) texture BLP header validation, mip skip, and upload
bool __fastcall TexLoadBlpMips71(TexLoader71* loader, void*, void*, void*, void** outTex) {
    BlpHeader71 hdr{};
    if (!w71pt_blp_parse(&hdr))
        return false;

    u8 rawFmt = 0;
    u32 texFmt = 0;
    switch (hdr.format) {
    case 0:  rawFmt = 7;  texFmt = 0;  break;
    case 1:  rawFmt = 8;  texFmt = 1;  break;
    case 2:  rawFmt = 2;  texFmt = 2;  break;
    case 3:  rawFmt = 4;  texFmt = 2;  break;
    case 4:  rawFmt = 3;  texFmt = 2;  break;
    case 5:  rawFmt = 5;  texFmt = 2;  break;
    case 7:  rawFmt = 9;  texFmt = 7;  break;
    case 8:  rawFmt = 19; texFmt = 12; break;
    case 10: rawFmt = 10; texFmt = 10; break;
    case 11: rawFmt = 11; texFmt = 11; break;
    default: break;
    }

    const u32 mipCount = hdr.mipCount;
    u32 w = hdr.width;
    u32 h = hdr.height;
    u32 skip = loader->reqSkip;
    u32 shift = 0;
    loader->mipCount = static_cast<u8>(mipCount);
    if (mipCount <= 1) {
        skip = 1;
    } else {
        u32 maxW = g_w71pt_max_w;
        u32 maxH = g_w71pt_max_h;
        if (skip) {
            if (!g_w71pt_mip_bias || (hdr.flags & 2u)) {
                if (g_w71pt_max_skip < skip) skip = g_w71pt_max_skip;
                const u32 lim = 1u << skip;
                if (lim < maxW) maxW = lim;
                if (lim < maxH) maxH = lim;
            } else if (w >= 64u && h >= 64u) {
                if ((w >> g_w71pt_mip_bias) < maxW) maxW = w >> g_w71pt_mip_bias;
                if ((h >> g_w71pt_mip_bias) < maxH) maxH = h >> g_w71pt_mip_bias;
            }
        }
        while (w > maxW || h > maxH) {
            ++shift;
            w = (w >= 2u) ? (w >> 1) : 1u;
            h = (h >= 2u) ? (h >> 1) : 1u;
        }
    }

    loader->skipMips = static_cast<u8>(skip);
    if (loader->expected) {
        u32 ew = loader->expected->width;
        if (loader->expected->isCube == 1) ew *= 6;
        if (w != ew || h != loader->expected->height || mipCount < shift + loader->expected->mipBase || rawFmt != loader->expected->fmt)
            return false;
    }

    const u8 lin = (loader->isLinear == 1) ? 1 : 0;
    if (!*outTex)
        *outTex = w71pt_tex_alloc(2, w, h, lin);
    w71pt_tex_setup(texFmt, w, h, lin, *outTex);
    return w71pt_blp_upload(&hdr, texFmt, *outTex, shift) != 0;
}

} // extern "C"

} // namespace wow
