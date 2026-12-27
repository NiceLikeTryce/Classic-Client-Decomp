// Auto-verified 100.00% exact BLP scalar texture compositor (Wave 12D: PD_OVER->ERASE)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];
extern "C" int get_fmt_stride(const void* tex);
extern "C" void calc_stride(const void* tex, void* out, const void* mr, int idx, uint8_t mip);
extern "C" uint8_t* get_tex_data(const void* tex, uint8_t mip);

struct StrideInfo12 { uint32_t start, row_lead, row_trail; };

static __forceinline uint32_t fnv1a(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}
struct Point2i { int32_t x, y; __forceinline void shr(uint8_t m) { x >>= m; y >>= m; } };
struct MipRect { int32_t w, h; Point2i pos[3]; };
struct MipVecBase { MipRect* data; size_t size = 0; uint64_t cap; };

template<int EndMode>
struct MipVecT : MipVecBase {
    MipRect sso[8];
    static constexpr uint64_t INLINE_BIT = 0x8000000000000000ULL;
    MipVecT(const MipVecT& rhs) noexcept {
        data = sso; cap = INLINE_BIT | 8ULL;
        const MipRect* b = rhs.data;
        const MipRect* e;
        if constexpr (EndMode == 0) e = rhs.data + rhs.size;
        else e = reinterpret_cast<const MipRect*>(reinterpret_cast<const char*>(b) + rhs.size * sizeof(MipRect));
        size_t n = static_cast<size_t>(e - b);
        if (n > 0) {
            if (n > 8) {
                data = static_cast<MipRect*>(blz_alloc(n * sizeof(MipRect), 11, kFileVec, fnv1a(kFileVec), -6, 0));
                cap = n & ~INLINE_BIT;
            }
            MipRect* dst = data;
            for (const MipRect* it = b; it != e; ++it, ++dst) *dst = *it;
            size = n;
        }
    }
    ~MipVecT() noexcept { if ((cap & INLINE_BIT) == 0) blz_free(data, kFileVec, -6, 0); }
};
template<int EndMode> struct MipRangeT { uint8_t first_mip, last_mip, cur_mip; MipVecT<EndMode> rects; };
struct RGBA { uint8_t c[4]; };

template<int MO>
static __forceinline uint8_t mul255(uint8_t a, uint8_t b) noexcept {
    if constexpr (MO == 0) return static_cast<uint8_t>((static_cast<uint32_t>(a) * static_cast<uint32_t>(b) + 0x7fu) >> 8);
    else return static_cast<uint8_t>((static_cast<uint32_t>(b) * static_cast<uint32_t>(a) + 0x7fu) >> 8);
}
static __forceinline uint8_t mul7f_c(uint8_t a, uint8_t b) noexcept {
    uint32_t v = (static_cast<uint32_t>(a) * static_cast<uint32_t>(b) + 0x7fu) >> 8;
    return v > 255u ? 255u : static_cast<uint8_t>(v);
}
static __forceinline uint8_t mod1x(uint8_t a, uint8_t b) noexcept {
    uint32_t v = (static_cast<uint32_t>(a) * static_cast<uint32_t>(b) + 0x80u) >> 8;
    return v > 255u ? 255u : static_cast<uint8_t>(v);
}
static __forceinline uint8_t mod2x(uint8_t a, uint8_t b) noexcept {
    uint32_t v = (static_cast<uint32_t>(a) * static_cast<uint32_t>(b) + 0x80u) >> 7;
    return v > 255u ? 255u : static_cast<uint8_t>(v);
}
static __forceinline uint8_t add_c(uint8_t a, uint8_t b) noexcept {
    uint32_t v = static_cast<uint32_t>(a) + static_cast<uint32_t>(b);
    return v > 255u ? 255u : static_cast<uint8_t>(v);
}
static __forceinline uint8_t sub_c(uint8_t a, uint8_t b) noexcept {
    int32_t v = static_cast<int32_t>(a) - static_cast<int32_t>(b);
    return v < 0 ? 0 : static_cast<uint8_t>(v);
}
static __forceinline uint8_t clamp_s(int32_t v) noexcept {
    return v < 0 ? 0 : (v > 255 ? 255 : static_cast<uint8_t>(v));
}
static __forceinline uint8_t op_hl_new(uint8_t s, uint8_t d_in) noexcept {
    int32_t d = d_in;
    if (s < 0x80) {
        uint32_t v = (static_cast<uint32_t>(s) * static_cast<uint32_t>(d)) >> 7;
        return v > 255u ? 255u : static_cast<uint8_t>(v);
    }
    return clamp_s(255 - (((255 - static_cast<int32_t>(s)) * (255 - d)) >> 7));
}
static __forceinline uint8_t op_screen(uint8_t s, uint8_t d) noexcept {
    return clamp_s(255 - (((255 - static_cast<int32_t>(s)) * (255 - static_cast<int32_t>(d)) + 0x7f) >> 8));
}

template<int IA, int AbOrd, int MO>
static __forceinline void blend_alpha(RGBA& out, const RGBA& dst, const uint8_t m[3], uint8_t a) noexcept {
    uint8_t ia = (IA == 0) ? static_cast<uint8_t>(255 - a) : static_cast<uint8_t>(~a);
    if constexpr (AbOrd == 0) {
        out.c[0] = static_cast<uint8_t>(mul255<MO>(dst.c[0], ia) + mul255<MO>(m[0], a));
        out.c[1] = static_cast<uint8_t>(mul255<MO>(dst.c[1], ia) + mul255<MO>(m[1], a));
        out.c[2] = static_cast<uint8_t>(mul255<MO>(dst.c[2], ia) + mul255<MO>(m[2], a));
    } else if constexpr (AbOrd == 1) {
        out.c[0] = static_cast<uint8_t>(mul255<MO>(m[0], a) + mul255<MO>(dst.c[0], ia));
        out.c[1] = static_cast<uint8_t>(mul255<MO>(m[1], a) + mul255<MO>(dst.c[1], ia));
        out.c[2] = static_cast<uint8_t>(mul255<MO>(m[2], a) + mul255<MO>(dst.c[2], ia));
    } else {
        for (int c = 0; c < 3; ++c)
            out.c[c] = static_cast<uint8_t>(mul255<MO>(m[c], a) + mul255<MO>(dst.c[c], ia));
    }
    out.c[3] = 0xff;
}

template<int IA, int PdOrd>
static __forceinline void do_pd_over(RGBA& out, const RGBA& dst, const uint8_t src[3], uint8_t sa) noexcept {
    uint8_t out_a;
    if constexpr (PdOrd == 0) {
        uint8_t da = dst.c[3];
        uint8_t isa = (IA == 0) ? static_cast<uint8_t>(255 - sa) : static_cast<uint8_t>(~sa);
        out_a = static_cast<uint8_t>(((static_cast<uint32_t>(isa) * da) + 0x7fu) >> 8) + sa;
    } else {
        uint8_t isa = (IA == 0) ? static_cast<uint8_t>(255 - sa) : static_cast<uint8_t>(~sa);
        uint8_t da = dst.c[3];
        out_a = static_cast<uint8_t>(((static_cast<uint32_t>(da) * isa) + 0x7fu) >> 8) + sa;
    }
    out.c[3] = out_a;
    if (out_a == 0) {
        *reinterpret_cast<uint32_t*>(out.c) = 0;
    } else {
        uint64_t inv_a = 0x10000ULL / out_a;
        uint64_t sa64 = sa, isa64 = 0xffULL - sa64, da64 = dst.c[3];
        for (int c = 0; c < 3; ++c)
            out.c[c] = static_cast<uint8_t>((((dst.c[c] * isa64 * da64) + ((src[c] * sa64) << 8)) * inv_a) >> 24);
    }
}

// Ops:
// 0=COPY, 1=ADD_BLEND, 2=OVER, 3=PD_OVER, 4=ERASE, 5=MUL_SRC, 6=MUL_R_SA,
// 7=MOD2X_BLEND, 8=MOD1X_BLEND, 9=HL_SD, 10=HL_DS, 11=ATEST80, 12=ATEST0,
// 13=SCREEN_BLEND, 14=MUL_FF, 15=ADD_FF, 16=SET_FF, 17=SUB_SD_BLEND, 18=SUB_DS_BLEND,
// 19=MIN_BLEND, 20=MAX_BLEND, 21=ERASE_DSTA, 22=OVER_DSTA, 23=ADD_BLEND_REV
template<int Op, int IA, int AbOrd, int MO, int PdOrd>
static __forceinline void apply_op(RGBA& out, const RGBA& dst, const RGBA& src) noexcept {
    if constexpr (Op == 0) {
        for (int c = 0; c < 4; ++c) out.c[c] = src.c[c];
    } else if constexpr (Op == 1) {
        uint8_t m[3]; for (int c = 0; c < 3; ++c) m[c] = add_c(src.c[c], dst.c[c]);
        blend_alpha<IA, AbOrd, MO>(out, dst, m, src.c[3]);
    } else if constexpr (Op == 2) {
        blend_alpha<IA, AbOrd, MO>(out, dst, src.c, src.c[3]);
    } else if constexpr (Op == 3) {
        do_pd_over<IA, PdOrd>(out, dst, src.c, src.c[3]);
    } else if constexpr (Op == 4) {
        uint8_t ia = (IA == 0) ? static_cast<uint8_t>(255 - src.c[3]) : static_cast<uint8_t>(~src.c[3]);
        for (int c = 0; c < 3; ++c) out.c[c] = mul255<MO>(dst.c[c], ia);
        out.c[3] = 0xff;
    } else if constexpr (Op == 5) {
        for (int c = 0; c < 3; ++c) out.c[c] = mul7f_c(dst.c[c], src.c[c]);
        out.c[3] = src.c[3];
    } else if constexpr (Op == 6) {
        uint8_t r = src.c[0];
        for (int c = 0; c < 3; ++c) out.c[c] = mul7f_c(dst.c[c], r);
        out.c[3] = src.c[3];
    } else if constexpr (Op == 7) {
        uint8_t m[3]; for (int c = 0; c < 3; ++c) m[c] = mod2x(src.c[c], dst.c[c]);
        blend_alpha<IA, AbOrd, MO>(out, dst, m, src.c[3]);
    } else if constexpr (Op == 8) {
        uint8_t m[3]; for (int c = 0; c < 3; ++c) m[c] = mod1x(src.c[c], dst.c[c]);
        blend_alpha<IA, AbOrd, MO>(out, dst, m, src.c[3]);
    } else if constexpr (Op == 9) {
        uint8_t m[3]; for (int c = 0; c < 3; ++c) m[c] = op_hl_new(src.c[c], dst.c[c]);
        blend_alpha<IA, AbOrd, MO>(out, dst, m, src.c[3]);
    } else if constexpr (Op == 10) {
        uint8_t m[3]; for (int c = 0; c < 3; ++c) m[c] = op_hl_new(dst.c[c], src.c[c]);
        blend_alpha<IA, AbOrd, MO>(out, dst, m, src.c[3]);
    } else if constexpr (Op == 11) {
        if (src.c[3] > 0x80) { for (int c = 0; c < 4; ++c) out.c[c] = src.c[c]; }
        else { for (int c = 0; c < 4; ++c) out.c[c] = dst.c[c]; }
    } else if constexpr (Op == 12) {
        if (src.c[3] > 0) { for (int c = 0; c < 4; ++c) out.c[c] = src.c[c]; }
        else { for (int c = 0; c < 4; ++c) out.c[c] = dst.c[c]; }
    } else if constexpr (Op == 13) {
        uint8_t m[3]; for (int c = 0; c < 3; ++c) m[c] = op_screen(src.c[c], dst.c[c]);
        blend_alpha<IA, AbOrd, MO>(out, dst, m, src.c[3]);
    } else if constexpr (Op == 14) {
        for (int c = 0; c < 3; ++c) out.c[c] = mul7f_c(dst.c[c], src.c[c]);
        out.c[3] = 0xff;
    } else if constexpr (Op == 15) {
        for (int c = 0; c < 3; ++c) out.c[c] = add_c(dst.c[c], src.c[c]);
        out.c[3] = 0xff;
    } else if constexpr (Op == 16) {
        for (int c = 0; c < 3; ++c) out.c[c] = src.c[c];
        out.c[3] = 0xff;
    } else if constexpr (Op == 17) {
        uint8_t m[3]; for (int c = 0; c < 3; ++c) m[c] = sub_c(src.c[c], dst.c[c]);
        blend_alpha<IA, AbOrd, MO>(out, dst, m, src.c[3]);
    } else if constexpr (Op == 18) {
        uint8_t m[3]; for (int c = 0; c < 3; ++c) m[c] = sub_c(dst.c[c], src.c[c]);
        blend_alpha<IA, AbOrd, MO>(out, dst, m, src.c[3]);
    } else if constexpr (Op == 19) {
        uint8_t m[3]; for (int c = 0; c < 3; ++c) m[c] = src.c[c] < dst.c[c] ? src.c[c] : dst.c[c];
        blend_alpha<IA, AbOrd, MO>(out, dst, m, src.c[3]);
    } else if constexpr (Op == 20) {
        uint8_t m[3]; for (int c = 0; c < 3; ++c) m[c] = src.c[c] > dst.c[c] ? src.c[c] : dst.c[c];
        blend_alpha<IA, AbOrd, MO>(out, dst, m, src.c[3]);
    } else if constexpr (Op == 21) {
        uint8_t ia = (IA == 0) ? static_cast<uint8_t>(255 - src.c[3]) : static_cast<uint8_t>(~src.c[3]);
        for (int c = 0; c < 3; ++c) out.c[c] = mul255<MO>(dst.c[c], ia);
        out.c[3] = dst.c[3];
    } else if constexpr (Op == 22) {
        blend_alpha<IA, AbOrd, MO>(out, dst, src.c, src.c[3]);
        out.c[3] = dst.c[3];
    } else {
        uint8_t m[3]; for (int c = 0; c < 3; ++c) m[c] = add_c(dst.c[c], src.c[c]);
        blend_alpha<IA, AbOrd, MO>(out, dst, m, src.c[3]);
    }
}

// Mode: bit0=Swap01, bit1=SwapMid, bit2=PdOrd, bit3=MO
template<int S0, int S1, int IA, int AbOrd, int EndMode, int Mode>
void blp_sc_w12d(const MipRangeT<EndMode>* range, const void* t0, const void* t1, const void* t2) noexcept {
    int count = static_cast<int>(range->last_mip) - static_cast<int>(range->first_mip);
    uint32_t step = get_fmt_stride(t0);
    for (int i = 0; i <= count; ++i) {
        MipRangeT<EndMode> mr = *range;
        uint8_t mip = static_cast<uint8_t>(i) + range->first_mip;
        MipRect* end = mr.rects.data + mr.rects.size;
        for (MipRect* r = mr.rects.data; r != end; ++r) {
            int rw = r->w >> mip; int rh = r->h >> mip;
            r->w = rw > 1 ? rw : 1; r->h = rh > 1 ? rh : 1;
            for (int k = 0; k < 3; ++k) r->pos[k].shr(mip);
        }
        StrideInfo12 s0, s1, sd;
        calc_stride(t0, &s0, &mr, 0, mip);
        calc_stride(t1, &s1, &mr, 1, mip);
        calc_stride(t2, &sd, &mr, 2, mip);
        uint8_t* p0 = get_tex_data(t0, mip) + s0.start;
        uint8_t* p1 = get_tex_data(t1, mip) + s1.start;
        uint8_t* pd = get_tex_data(t2, mip) + sd.start;
        RGBA mid{};
        RGBA out{};
        constexpr int MO = (Mode >> 3) & 1;
        constexpr int PdOrd = (Mode >> 2) & 1;
        for (uint32_t y = 0; y < static_cast<uint32_t>(mr.rects.data[mr.cur_mip].h); ++y) {
            p0 += s0.row_lead; p1 += s1.row_lead; pd += sd.row_lead;
            for (uint32_t x = 0; x < static_cast<uint32_t>(mr.rects.data[mr.cur_mip].w); ++x) {
                const RGBA& a0 = *reinterpret_cast<const RGBA*>(p0);
                const RGBA& a1 = *reinterpret_cast<const RGBA*>(p1);
                const RGBA& ad = *reinterpret_cast<const RGBA*>(pd);
                if constexpr ((Mode & 1) == 0) apply_op<S0, IA, AbOrd, MO, PdOrd>(mid, a0, a1);
                else apply_op<S0, IA, AbOrd, MO, PdOrd>(mid, a1, a0);
                if constexpr ((Mode & 2) == 0) apply_op<S1, IA, AbOrd, MO, PdOrd>(out, ad, mid);
                else apply_op<S1, IA, AbOrd, MO, PdOrd>(out, mid, ad);
                *reinterpret_cast<RGBA*>(pd) = out;
                p1 += step; p0 += step; pd += step;
            }
            p0 += s0.row_trail; p1 += s1.row_trail; pd += sd.row_trail;
        }
    }
}

template void blp_sc_w12d<3,4,1,0,1,12>(const MipRangeT<1>*, const void*, const void*, const void*) noexcept; // 0x14067cd00 (1,013B)
