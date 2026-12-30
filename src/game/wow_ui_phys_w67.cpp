// Wave 67 UI EditBox & Physics batch rebuilds (Batch 11).
// 3 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>

namespace wow {

struct UiEditBox67 {
    void*  vtbl0;       // +0
    u8     pad08[32];
    void*  vtbl40;      // +40
    u8     pad30[424];
    void*  vtbl472;     // +472
    u8     pad1E0[12];
    u32    flags492;    // +492
    u8     pad1F0[272];
    void*  vtbl768;     // +768
    void*  vtbl776;     // +776
    void*  f784;        // +784
    u32    f792;        // +792
    u32    f796;        // +796
    u8     pad320[8];
    void*  f808;        // +808
    u8*    childObj;    // +816
    u8*    fontStr;     // +824
    char*  textBuf;     // +832
    void*  metricsBuf;  // +840
    void*  f848;        // +848
    u32    f856;        // +856
    i32    f860;        // +860
    void*  f864;        // +864
    u32    f872;        // +872
    i32    cap876;      // +876
    void*  f880;        // +880
    void*  f888;        // +888
    void*  f896;        // +896
    void*  f904;        // +904
    void*  f912;        // +912
    i32    color920;    // +920
    u32    pad39C;
    void*  f928;        // +928
    u8*    selTex;      // +936
    u32    f944;        // +944
    u64    f948;        // +948
    u32    pad3BC;
    u32    f960;        // +960
    u32    pad3C4;
    void*  f968;        // +968
    u32    f976;        // +976
    u32    pad3D4;
    u32    f984;        // +984
    u32    pad3DC;
    void*  f992;        // +992
    u32    f1000;       // +1000
    u32    pad3EC;
    void*  f1008;       // +1008
    u32    f1016;       // +1016
    u32    pad3FC;
    u64    pad400;
    void*  f1032;       // +1032
    u64    pad410;
    void*  f1048;       // +1048
    u64    pad420;
    void*  f1064;       // +1064
    u64    pad430;
    void*  f1080;       // +1080
    u64    pad440;
    void*  f1096;       // +1096
    u64    pad450;
    void*  f1112;       // +1112
    u8     f1120;       // +1120
    u8     pad461[3];
    u32    f1124;       // +1124
    void*  f1128;       // +1128
    void*  f1136;       // +1136
    void*  f1144;       // +1144
    void*  f1152;       // +1152
};
static_assert(offsetof(UiEditBox67, vtbl40) == 40, "vtbl40 mismatch");
static_assert(offsetof(UiEditBox67, vtbl472) == 472, "vtbl472 mismatch");
static_assert(offsetof(UiEditBox67, flags492) == 492, "flags492 mismatch");
static_assert(offsetof(UiEditBox67, vtbl768) == 768, "vtbl768 mismatch");
static_assert(offsetof(UiEditBox67, childObj) == 816, "childObj mismatch");
static_assert(offsetof(UiEditBox67, cap876) == 876, "cap876 mismatch");
static_assert(offsetof(UiEditBox67, selTex) == 936, "selTex mismatch");
static_assert(offsetof(UiEditBox67, f1120) == 1120, "f1120 mismatch");
static_assert(offsetof(UiEditBox67, f1152) == 1152, "f1152 mismatch");

struct PhysBasis32 {
    f32 x0, x1, x2, x3, x4, x5, x6, x7, x8;
};

struct PhysXformTree67 {
    const i16* indices;
    const u8*  groupCounts;
    i32        groupCount;
    i32        pad14;
};

struct PhysXformBuffers67 {
    __m128* pos;
    __m128* rot;
    __m128* scale;
    i32     stride;
    i32     pad1C;
};

static inline u32 UiPhysFnv1a32(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

static inline __m128 PhysQuatNormalize(__m128 q) noexcept {
    __m128 dot = _mm_mul_ps(q, q);
    dot = _mm_add_ps(dot, _mm_shuffle_ps(dot, dot, 177));
    dot = _mm_add_ps(_mm_shuffle_ps(dot, dot, 78), dot);
    __m128 r = _mm_rsqrt_ps(dot);
    __m128 half = _mm_set1_ps(0.5f);
    __m128 corr = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(r, r), _mm_mul_ps(dot, half))), r), r);
    return _mm_mul_ps(corr, q);
}

static inline __m128 PhysQuatMul(__m128 a, __m128 b) noexcept {
    __m128 sX = _mm_set_ps(1.0f, -1.0f, 1.0f, -1.0f);
    __m128 sY = _mm_set_ps(-1.0f, 1.0f, 1.0f, -1.0f);
    __m128 sZ = _mm_set_ps(1.0f, 1.0f, -1.0f, -1.0f);
    __m128 t0 = _mm_mul_ps(_mm_shuffle_ps(a, a, 255), b);
    __m128 t1 = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0), _mm_shuffle_ps(b, b, 27)), sX);
    __m128 t2 = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 85), _mm_shuffle_ps(b, b, 78)), sY);
    __m128 t3 = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 170), _mm_shuffle_ps(b, b, 177)), sZ);
    return _mm_add_ps(_mm_add_ps(_mm_add_ps(t1, t0), t2), t3);
}

static inline __m128 PhysQuatRotate(__m128 q, __m128 v) noexcept {
    __m128 qyzx = _mm_shuffle_ps(q, q, 201);
    __m128 qwww = _mm_shuffle_ps(q, q, 255);
    __m128 c0 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 201), q), _mm_mul_ps(qyzx, v));
    __m128 t = _mm_add_ps(_mm_shuffle_ps(c0, c0, 201), _mm_mul_ps(v, qwww));
    __m128 c1 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(t, t, 201), q), _mm_mul_ps(t, qyzx));
    __m128 res = _mm_shuffle_ps(c1, c1, 201);
    return _mm_add_ps(_mm_add_ps(res, res), v);
}

extern "C" {
    void  w67u_frame_base_ctor(void* self);
    void* w67u_blz_alloc(i32 bytes, i32 heap, const char* file, u32 hash, i32 line, i32 extra);
    void  w67u_memset(void* dst, i32 val, u64 len);
    void  w67u_child_ctor(void* child);
    void* w67u_pool_alloc(void* pool, i32 zero, const char* tag, i32 align, i32 heap);
    u8*   w67u_fontstr_ctor(void* mem, void* owner, i32 type, u8 flag);
    void  w67u_edit_reset(void* self, i32 zero);
    u8*   w67u_tex_ctor(void* mem, void* owner, i32 type, i32 a, i32 b);
    void  w67u_tex_set_color(void* tex, const i32* color);
    void  w67u_edit_sub_init(void* self, i32 idx);
    void  w67u_set_flag(void* self, u32 flag, u8 on);
    void  w67u_layout_a(void* self);
    void  w67u_layout_b(void* self);
    void* w67u_str_intern(const i32* id, const char* s);
    i32   w67u_rand_int(void* ctx);

    extern void* g_w67u_vtbl0;
    extern void* g_w67u_vtbl40;
    extern void* g_w67u_vtbl472;
    extern void* g_w67u_vtbl768;
    extern void* g_w67u_vtbl776;
    extern void* g_w67u_childVtbl0;
    extern void* g_w67u_childVtbl32;
    extern u8    g_w67u_fontPool[8];
    extern u8    g_w67u_texPool[8];
    extern const char g_w67u_empty[];
}

extern "C" {

// 0x1424385E0 (538B)
UiEditBox67* UiSimpleEditBoxCtor(UiEditBox67* self) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Frame\\CSimpleEditBox.cpp";
    u32 hash = UiPhysFnv1a32(kFile);
    w67u_frame_base_ctor(self);
    self->f792 = 1;
    self->f784 = nullptr;
    self->vtbl0 = g_w67u_vtbl0;
    self->f888 = nullptr;
    self->vtbl40 = g_w67u_vtbl40;
    self->f896 = nullptr;
    self->vtbl472 = g_w67u_vtbl472;
    self->f904 = nullptr;
    self->f912 = nullptr;
    self->vtbl768 = g_w67u_vtbl768;
    self->color920 = 0;
    self->selTex = nullptr;
    self->vtbl776 = g_w67u_vtbl776;
    self->f960 = 0; self->f968 = nullptr; self->f976 = 0; self->f984 = 0;
    self->f1000 = 0; self->f1008 = nullptr; self->f1016 = 0;
    self->f1144 = nullptr; self->f1152 = nullptr;
    self->f796 = 66; self->f808 = nullptr; self->f848 = nullptr;
    self->f856 = 0; self->f860 = -1; self->f864 = nullptr; self->f872 = 0; self->f880 = nullptr;
    self->f928 = nullptr; self->f944 = 0; self->f948 = 1056964608uLL; self->f992 = nullptr;
    self->f1120 = 0; self->f1124 = 0; self->f1128 = nullptr; self->f1136 = nullptr;
    self->cap876 = 32;

    self->textBuf = static_cast<char*>(w67u_blz_alloc(32, 31, kFile, hash, 91, 0));
    self->textBuf[0] = '\0';
    self->metricsBuf = w67u_blz_alloc(4 * self->cap876, 31, kFile, hash, 93, 0);
    w67u_memset(self->metricsBuf, 0, 4uLL * static_cast<u64>(self->cap876));

    auto* child = static_cast<u8*>(w67u_blz_alloc(232, 31, kFile, hash, 95, 0));
    w67u_child_ctor(child);
    *reinterpret_cast<void**>(child + 224) = &self->vtbl768;
    *reinterpret_cast<void**>(child) = g_w67u_childVtbl0;
    *reinterpret_cast<void**>(child + 32) = g_w67u_childVtbl32;
    self->childObj = child;
    u32 cf = (*reinterpret_cast<u32*>(child + 124) & 0xFFFFFFF8u) | 1u;
    if (cf != *reinterpret_cast<u32*>(child + 124) || static_cast<i8>(child[80]) >= 0) {
        *reinterpret_cast<u32*>(child + 124) = cf;
        *reinterpret_cast<u16*>(child + 80) |= 0x84u;
    }

    void* fsMem = w67u_pool_alloc(g_w67u_fontPool, 0, ".?AVCSimpleFontString@@", -2, 31);
    self->fontStr = fsMem ? w67u_fontstr_ctor(fsMem, self, 2, 1) : nullptr;
    using AttachFn = void (*)(u8*, u8*);
    auto** fsSlot = reinterpret_cast<void***>(self->fontStr + 536);
    reinterpret_cast<AttachFn>(fsSlot[0][1])(self->fontStr + 536, self->childObj);

    w67u_edit_reset(self, 0);
    self->color920 = -10461088;
    void* txMem = w67u_pool_alloc(g_w67u_texPool, 0, ".?AVCSimpleTexture@@", -2, 31);
    self->selTex = txMem ? w67u_tex_ctor(txMem, self, 3, 0, 1) : nullptr;
    *reinterpret_cast<u32*>(self->selTex + 460) &= ~1u;
    using UpdateFn = void (*)(u8*);
    reinterpret_cast<UpdateFn>((*reinterpret_cast<void***>(self->selTex + 40))[22])(self->selTex + 40);
    i32 white = -1;
    w67u_tex_set_color(self->selTex, &white);

    self->f1032 = nullptr; self->f1048 = nullptr; self->f1064 = nullptr;
    self->f1080 = nullptr; self->f1096 = nullptr; self->f1112 = nullptr;
    w67u_edit_sub_init(self, 0);
    w67u_edit_sub_init(self, 1);
    if ((self->flags492 & 0x20000u) == 0u) {
        w67u_set_flag(self, 0x20000u, 1);
        w67u_layout_a(self);
    }
    if ((self->flags492 & 0x40000u) == 0u) {
        w67u_set_flag(self, 0x40000u, 1);
        w67u_layout_b(self);
    }
    self->f912 = w67u_str_intern(&white, g_w67u_empty);
    return self;
}

// 0x1423B4A04 (504B)
PhysBasis32* PhysicsInitRandomBasis(PhysBasis32* out, i32 dim) noexcept {
    std::memset(out, 0, sizeof(PhysBasis32));
    out->x8 = 1.0f;
    f32 d = static_cast<f32>(dim);
    switch (w67u_rand_int(out) % 8) {
        case 0: out->x0 = -1.0f; out->x4 = -1.0f; out->x5 = d; out->x2 = d; break;
        case 1:
        case 2: out->x0 = 1.0f; out->x4 = 1.0f; break;
        case 3: out->x1 = -1.0f; out->x3 = 1.0f; out->x2 = d; break;
        case 4: out->x1 = 1.0f; out->x3 = -1.0f; out->x5 = d; break;
        case 5: out->x0 = -1.0f; out->x4 = 1.0f; out->x2 = d; break;
        case 6: out->x0 = 1.0f; out->x4 = -1.0f; out->x5 = d; break;
        case 7: out->x1 = -1.0f; out->x3 = -1.0f; out->x5 = d; out->x2 = d; break;
        default: break;
    }
    return out;
}

// 0x14240A676 (462B)
void PhysicsRigidBodyTransformBatch(const PhysXformTree67* tree, PhysXformBuffers67* bufs, const __m128* targets) noexcept {
    i32 idxCursor = 0;
    __m128 negW = _mm_set_ps(1.0f, -1.0f, -1.0f, -1.0f);
    for (i32 g = 0; g < tree->groupCount; ++g) {
        __m128 tRot = targets[g * 3 + 0];
        __m128 tPos = targets[g * 3 + 1];
        __m128 tScl = targets[g * 3 + 2];
        u32 cnt = tree->groupCounts[g];
        i32 rootIdx = tree->indices[idxCursor++];
        auto at = [&](__m128* base, i32 idx) -> __m128& {
            return *reinterpret_cast<__m128*>(reinterpret_cast<u8*>(base) + static_cast<std::ptrdiff_t>(bufs->stride) * idx);
        };
        __m128 oldPos = at(bufs->pos, rootIdx);
        __m128 oldRot = at(bufs->rot, rootIdx);
        __m128 oldScl = at(bufs->scale, rootIdx);
        at(bufs->pos, rootIdx) = tPos;
        at(bufs->rot, rootIdx) = tRot;
        at(bufs->scale, rootIdx) = tScl;
        if (oldScl.m128_f32[0] <= 0.0f || oldScl.m128_f32[1] <= 0.0f || oldScl.m128_f32[2] <= 0.0f) {
            idxCursor += static_cast<i32>(cnt) - 1;
            continue;
        }
        __m128 relScl = _mm_div_ps(tScl, oldScl);
        __m128 invOldRot = _mm_xor_ps(negW, oldRot);
        __m128 dRot = PhysQuatNormalize(PhysQuatMul(invOldRot, tRot));
        __m128 dPos = _mm_sub_ps(tPos, _mm_mul_ps(PhysQuatRotate(dRot, oldPos), relScl));
        for (u32 c = 1; c < cnt; ++c) {
            i32 chIdx = tree->indices[idxCursor++];
            __m128 cPos = at(bufs->pos, chIdx);
            __m128 cRot = at(bufs->rot, chIdx);
            __m128 cScl = at(bufs->scale, chIdx);
            at(bufs->pos, chIdx) = _mm_add_ps(_mm_mul_ps(PhysQuatRotate(dRot, cPos), relScl), dPos);
            at(bufs->rot, chIdx) = PhysQuatNormalize(PhysQuatMul(cRot, dRot));
            at(bufs->scale, chIdx) = _mm_mul_ps(cScl, relScl);
        }
    }
}

} // extern "C"

} // namespace wow
