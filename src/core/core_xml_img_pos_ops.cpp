// Tier 1 core module: TransXML timestamp writer, RGBA32-to-16bpp image packer,
// Positioner transform matrix multiply, and FFXColorCorrection shader init.
// Uses include/wow/core.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

struct CoreXmlWriter62e {
    void* out;       // +0x00
    u64   depth;     // +0x08
    u8    pad10[41];
    u8    tagOpen;   // +0x39 (57)
    u8    inAttr;    // +0x3A (58)
    u8    hasText;   // +0x3B (59)
};
static_assert(offsetof(CoreXmlWriter62e, tagOpen) == 57, "tagOpen offset");
static_assert(offsetof(CoreXmlWriter62e, inAttr) == 58, "inAttr offset");
static_assert(offsetof(CoreXmlWriter62e, hasText) == 59, "hasText offset");

struct CoreXmlDate62e {
    u16 year;
    u8  month;
    u8  day;
    u8  hour;
    u8  minute;
    u8  second;
    u8  pad07;
    u16 millis;
};
static_assert(offsetof(CoreXmlDate62e, millis) == 8, "millis offset");

struct CoreXmlSinkVtbl62e {
    void* pad00;
    void (*writeChar)(void* sink, u8 ch);
    void* pad10;
    void (*writeStr)(void* sink, const char* s, u64 len);
};

struct CorePosNode62e {
    u8      pad00[8];
    u32     flags;     // +0x08
    u32     pad0C;
    __m128  offsetA;   // +0x10 (16)
    __m128  offsetB;   // +0x20 (32)
    u8      pad30[16];
    void*   parentA;   // +0x40 (64)
    u8      pad48[4];
    u8      modeByte;  // +0x4C (76)
    u8      pad4D[3];
    const __m128* refObj; // +0x50 (80)
};
static_assert(offsetof(CorePosNode62e, modeByte) == 76, "modeByte offset");
static_assert(offsetof(CorePosNode62e, refObj) == 80, "refObj offset");

struct CoreFfxDesc62e {
    u32 f00;
    u32 f04;
    u64 f08;
    u64 f10;
    u32 f18;
    u16 f1C;
    u16 pad1E;
    u64 f20;
    u32 f28;
    u8  f2C;
    u8  pad2D[3];
};
static_assert(sizeof(CoreFfxDesc62e) == 48, "CoreFfxDesc62e size mismatch");

extern "C" {
    void w62e_xml_write_num(CoreXmlWriter62e* w, u32 val, u64 digits) noexcept;                  // 0x141C55530
    void w62e_xml_flush(CoreXmlWriter62e* w) noexcept;                                            // 0x141C53B20

    void w62e_pos_base(CorePosNode62e* self, __m128* outMat) noexcept;                            // 0x1409CD9C0
    void w62e_pos_apply(CorePosNode62e* self, __m128* mat, i32* status, __m128* ofs, u8 m, u32 mask) noexcept; // 0x1409CE360
    bool w62e_pos_is_trans_only() noexcept;                                                       // 0x141A56660

    void w62e_ffx_init_desc(CoreFfxDesc62e* d, u64 one) noexcept;                                 // 0x140A1A0A0
    const u8* w62e_ffx_get_sig(void* tmp, u64 five) noexcept;                                     // 0x1414FE0C0
    void* w62e_ffx_create_shader(CoreFfxDesc62e* d, const char* name) noexcept;                   // 0x1403E5510

    extern __m128 w62e_id_row0;       // 0x1425E76E0
    extern __m128 w62e_id_row1;       // 0x1425E76F0
    extern __m128 w62e_id_row2;       // 0x1425E7710
    extern __m128 w62e_id_row3;       // 0x1425E7720
    extern void*  w62e_ffx_cc[8];     // 0x142D1DC80
}

static __forceinline void w62e_xml_sep(CoreXmlWriter62e* w, const char* ch) noexcept {
    if (w->inAttr) {
        (*static_cast<CoreXmlSinkVtbl62e**>(w->out))->writeStr(w->out, ch, 1);
    } else {
        if (w->tagOpen) {
            if (w->depth) w62e_xml_flush(w);
            (*static_cast<CoreXmlSinkVtbl62e**>(w->out))->writeChar(w->out, '>');
            w->tagOpen = 0;
        }
        (*static_cast<CoreXmlSinkVtbl62e**>(w->out))->writeStr(w->out, ch, 1);
        w->hasText = 1;
    }
}

// 0x141C54AF0 (700B)
void TransXmlWriteIsoTimestamp(CoreXmlWriter62e* w, const CoreXmlDate62e* dt) noexcept {
    w62e_xml_write_num(w, dt->year, 4);
    w62e_xml_sep(w, "-");
    w62e_xml_write_num(w, dt->month, 2);
    w62e_xml_sep(w, "-");
    w62e_xml_write_num(w, dt->day, 2);
    w62e_xml_sep(w, "T");
    w62e_xml_write_num(w, dt->hour, 2);
    w62e_xml_sep(w, ":");
    w62e_xml_write_num(w, dt->minute, 2);
    w62e_xml_sep(w, ":");
    w62e_xml_write_num(w, dt->second, 2);
    w62e_xml_sep(w, ".");
    w62e_xml_write_num(w, dt->millis, 3);
}

// 0x140A3C540 (678B)
void ImgPackRgba32To16(
    const u32* dims, const u8* src, u32 srcStride, u8* dst, u32 dstStride,
    u8 srR, u8 srG, u8 srB, u8 srA, u8 slR, u8 slG, u8 slB, u8 slA) noexcept {
    i32 w = static_cast<i32>(dims[0]);
    u32 h = dims[1];
    if (!h) return;

    if (w < 2) {
        for (u32 y = 0; y < h; ++y) {
            const u8* s = src;
            u16* d = reinterpret_cast<u16*>(dst);
            for (i32 x = 0; x < w; ++x) {
                d[x] = static_cast<u16>(
                    ((s[2] >> srR) << slR) | ((s[1] >> srG) << slG) |
                    ((s[0] >> srB) << slB) | ((s[3] >> srA) << slA));
                s += 4;
            }
            src += srcStride;
            dst += dstStride;
        }
    } else {
        for (u32 y = 0; y < h; ++y) {
            const u8* s = src;
            u32* d = reinterpret_cast<u32*>(dst);
            for (i32 x = 0; x < w; x += 2) {
                u32 p0 = (static_cast<u32>(s[3] >> srA) << slA) |
                         (static_cast<u32>(s[0] >> srB) << slB) |
                         (static_cast<u32>(s[1] >> srG) << slG) |
                         (static_cast<u32>(s[2] >> srR) << slR);
                u32 p1 = (static_cast<u32>(s[7] >> srA) << (slA + 16)) |
                         (static_cast<u32>(s[4] >> srB) << (slB + 16)) |
                         (static_cast<u32>(s[5] >> srG) << (slG + 16)) |
                         (static_cast<u32>(s[6] >> srR) << (slR + 16));
                d[x / 2] = p0 | p1;
                s += 8;
            }
            src += srcStride;
            dst += dstStride;
        }
    }
}

// 0x1409CEA00 (634B)
__m128* PositionerComposeTransform(CorePosNode62e* self, __m128* outMat) noexcept {
    w62e_pos_base(self, outMat);
    u32 f = self->flags;
    if ((f & 0x700u) == 0 || (f & 0x1040000u) != 0) return outMat;

    __m128 m[4] = { w62e_id_row0, w62e_id_row1, w62e_id_row2, w62e_id_row3 };
    __m128 ofs = _mm_setzero_ps();
    if (f & 0x100u) ofs = self->offsetA;
    else if (f & 0x200u) ofs = self->offsetB;
    else if ((f & 0x400u) && self->refObj) ofs = self->refObj[9];

    i32 status = 0;
    w62e_pos_apply(self, m, &status, &ofs, self->modeByte, 117440512u);
    if (status & 0x7000000) return outMat;

    if (self->parentA && w62e_pos_is_trans_only()) {
        float x = m[3].m128_f32[0] + outMat[3].m128_f32[0];
        float y = m[3].m128_f32[1] + outMat[3].m128_f32[1];
        float z = m[3].m128_f32[2] + outMat[3].m128_f32[2];
        outMat[3].m128_f32[0] = x;
        outMat[3].m128_f32[1] = y;
        outMat[3].m128_f32[2] = z;
    } else {
        for (i32 r = 0; r < 4; ++r) {
            __m128 row = outMat[r];
            __m128 s0 = _mm_shuffle_ps(row, row, 0x00);
            __m128 s1 = _mm_shuffle_ps(row, row, 0x55);
            __m128 s2 = _mm_shuffle_ps(row, row, 0xAA);
            __m128 s3 = _mm_shuffle_ps(row, row, 0xFF);
            outMat[r] = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(s3, m[3]), _mm_mul_ps(s2, m[2])),
                _mm_add_ps(_mm_mul_ps(s1, m[1]), _mm_mul_ps(s0, m[0])));
        }
    }
    return outMat;
}

// 0x1408AD4B0 (162B)
void FfxInitColorCorrectionShaders() noexcept {
    CoreFfxDesc62e d{};
    d.f04 = 196608;
    w62e_ffx_init_desc(&d, 1);
    u8 tmp[8]{};
    const u8* sig = w62e_ffx_get_sig(tmp, 5);
    d.f18 = *reinterpret_cast<const u32*>(sig);
    d.f1C = sig[4];
    d.f28 = 91;
    for (u16 i = 0; i < 8; ++i) {
        d.f04 = (d.f04 & 0xFFFF0000u) | i;
        w62e_ffx_cc[i] = w62e_ffx_create_shader(&d, "FFXColorCorrection");
    }
}

} // namespace wow
