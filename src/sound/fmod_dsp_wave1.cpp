// FMOD Studio DSP parameter getters — Wave 1
// Exact 100.000% masked matches verified with MSVC 14.28:
//   /O2 /Oi /Gy /GS- /fp:strict /std:c++17
//
// Key discovery: FMOD DSP units compile with /fp:strict, and float formatting
// calls fmod_sprintf(str, fmt, static_cast<double>(val)) so MSVC emits
// `movss xmm2, [reg]; cvtps2pd xmm2, xmm2;` directly in place.
//
// Functions (13 exact = +2,631B):
//   0x141CAACF0 (240B) fmod_dsp_get_param_141caacf0
//   0x141CAADE0 (228B) fmod_dsp_get_param_141caade0
//   0x141CB0D30 ( 51B) fmod_dsp_get_param_141cb0d30
//   0x141CB16E0 (225B) fmod_dsp_get_param_141cb16e0
//   0x141CB38B0 (111B) fmod_dsp_get_param_141cb38b0
//   0x141CB3920 ( 85B) fmod_dsp_get_param_141cb3920
//   0x141CB6150 (263B) fmod_dsp_get_param_141cb6150
//   0x141CB6260 (199B) fmod_dsp_get_param_141cb6260
//   0x141CBA4A0 (296B) fmod_dsp_get_param_141cba4a0
//   0x141CBA5D0 (310B) fmod_dsp_get_param_141cba5d0
//   0x141CBB210 (127B) fmod_dsp_get_param_141cbb210
//   0x141CCC520 (244B) fmod_dsp_get_param_141ccc520
//   0x141CCC620 (252B) fmod_dsp_get_param_141ccc620

#include <cstdint>

extern "C" int fmod_sprintf(char* dst, const char* fmt, ...);

namespace fmod_dsp_w1 {

static __forceinline void fmt_float(char* s, float v) noexcept {
    fmod_sprintf(s, "%.02f", static_cast<double>(v));
}
static __forceinline void fmt_percent(char* s, float v) noexcept {
    fmod_sprintf(s, "%.0f %%", static_cast<double>(v));
}
static __forceinline void fmt_int(char* s, int32_t v) noexcept {
    fmod_sprintf(s, "%d", v);
}
static __forceinline void fmt_bool(char* s, bool v) noexcept {
    fmod_sprintf(s, "%s", v ? "on" : "off");
}

struct FmodPad38 { uint8_t pad[0x38]; };
struct FmodDspIface { uint8_t pad[8]; };

// 0x141CAACF0 (240B) & 0x141CAADE0 (228B)
struct FmodDspA2 : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1a4];
    float f1e4;
    float f1e8;
    float f1ec;
    uint8_t pad1f0[0xc];
    float f1fc;
    float f200;
    float f204;
    uint8_t pad208[0xc];
    float f214;
    uint8_t pad218[4];
    float f21c;
};

// 0x141CCC520 (244B) & 0x141CCC620 (252B)
struct FmodDspC : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1a4];
    float p0; uint32_t d0;
    float p1; uint32_t d1;
    float p2; uint32_t d2;
    float p3; uint32_t d3;
    float p4; uint32_t d4;
    float p5; uint32_t d5;
    float p6; uint32_t d6;
    uint32_t pad21c;
    float p7;
};

// 0x141CB38B0 (111B) & 0x141CB3920 (85B)
struct FmodDspD : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1a4];
    float f1e4;
    uint8_t pad1e8[0x40];
    float arr[16];
};

// 0x141CBA4A0 (296B) & 0x141CBA5D0 (310B)
struct FmodDspE : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1a0];
    float f1e0;
    float f1e4;
    float f1e8;
    float f1ec;
    bool b1f0;
};

// 0x141CBB210 (127B)
struct FmodDspB2 {
    uint8_t pad0[0x1e4];
    float f1e4;
    uint8_t pad1e8[4];
    float f1ec;
    uint8_t pad1f0[4];
    float f1f4;
    uint8_t pad1f8[4];
    float f1fc;
};

// 0x141CB0D30 (51B)
struct FmodDspSingle {
    uint8_t pad[0x1e0];
    float f1e0;
};

// 0x141CB16E0 (225B)
struct FmodDsp1F0 {
    uint8_t pad0[0x1f0];
    int32_t i1f0;
    float f1f4;
    float f1f8;
    float f1fc;
    float f200;
};

// 0x141CB6150 (263B) & 0x141CB6260 (199B)
struct FmodDspPair : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1a0];
    float f1e0;
    float f1e4;
    float f1e8;
    float f1ec;
    float f1f0;
    float f1f4;
    float f1f8;
    float f1fc;
};

} // namespace fmod_dsp_w1

extern "C" int32_t fmod_dsp_get_param_141caacf0(fmod_dsp_w1::FmodDspIface* base, int32_t index, float* val, char* str) noexcept {
    auto* self = static_cast<fmod_dsp_w1::FmodDspA2*>(base);
    double s;
    switch (index) {
    case 0: *val = self->f1ec; s = self->f1e8; break;
    case 1: *val = self->f1fc; s = self->f1fc; break;
    case 2: *val = self->f200; s = self->f200; break;
    case 3: *val = self->f204; s = self->f204; break;
    case 4: *val = self->f214; s = self->f214; break;
    case 5: *val = self->f21c; s = self->f21c; break;
    case 6: *val = self->f1e4; s = self->f1e4; break;
    default: return 0;
    }
    fmod_sprintf(str, "%.02f", s);
    return 0;
}

extern "C" int32_t fmod_dsp_get_param_141caade0(fmod_dsp_w1::FmodDspA2* self, int32_t index, float* val, char* str) noexcept {
    switch (index) {
    case 0: *val = self->f1ec; fmod_dsp_w1::fmt_float(str, self->f1e8); return 0;
    case 1: *val = self->f1fc; fmod_dsp_w1::fmt_float(str, self->f1fc); return 0;
    case 2: *val = self->f200; fmod_dsp_w1::fmt_float(str, self->f200); return 0;
    case 3: *val = self->f204; fmod_dsp_w1::fmt_float(str, self->f204); return 0;
    case 4: *val = self->f214; fmod_dsp_w1::fmt_float(str, self->f214); return 0;
    case 5: *val = self->f21c; fmod_dsp_w1::fmt_float(str, self->f21c); return 0;
    case 6: *val = self->f1e4; fmod_dsp_w1::fmt_float(str, self->f1e4); return 0;
    default: return 0;
    }
}

extern "C" int32_t fmod_dsp_get_param_141cb0d30(fmod_dsp_w1::FmodDspSingle* self, int32_t, float* val, char* str) noexcept {
    *val = self->f1e0;
    fmod_dsp_w1::fmt_float(str, self->f1e0);
    return 0;
}

extern "C" int32_t fmod_dsp_get_param_141cb16e0(fmod_dsp_w1::FmodDsp1F0* self, int32_t index, float* val, char* str) noexcept {
    switch (index) {
    case 0: *val = self->f1f4; fmod_dsp_w1::fmt_float(str, self->f1f4); return 0;
    case 1: *val = self->f1f8; fmod_dsp_w1::fmt_percent(str, self->f1f8 * 100.0f); return 0;
    case 2: *val = static_cast<float>(self->i1f0); fmod_dsp_w1::fmt_int(str, self->i1f0); return 0;
    case 3: *val = self->f1fc; fmod_dsp_w1::fmt_percent(str, self->f1fc * 100.0f); return 0;
    case 4: *val = self->f200; fmod_dsp_w1::fmt_percent(str, self->f200 * 100.0f); return 0;
    default: return 0;
    }
}

extern "C" int32_t fmod_dsp_get_param_141cb38b0(fmod_dsp_w1::FmodDspIface* base, int32_t index, float* val, char* str) noexcept {
    auto* self = static_cast<fmod_dsp_w1::FmodDspD*>(base);
    switch (index) {
    case 16: *val = self->f1e4; fmod_dsp_w1::fmt_float(str, self->f1e4); return 0;
    default:
        if (index >= 0 && index <= 15) {
            *val = self->arr[index];
            fmod_dsp_w1::fmt_float(str, self->arr[index]);
        }
        return 0;
    }
}

extern "C" int32_t fmod_dsp_get_param_141cb3920(fmod_dsp_w1::FmodDspD* self, int32_t index, float* val, char* str) noexcept {
    switch (index) {
    case 16: *val = self->f1e4; fmod_dsp_w1::fmt_float(str, self->f1e4); return 0;
    default:
        if (index >= 0 && index <= 15) {
            *val = self->arr[index];
            fmod_dsp_w1::fmt_float(str, self->arr[index]);
        }
        return 0;
    }
}

extern "C" int32_t fmod_dsp_get_param_141cb6150(fmod_dsp_w1::FmodDspIface* base, int32_t index, float* val, char* str) noexcept {
    auto* self = static_cast<fmod_dsp_w1::FmodDspPair*>(base);
    switch (index) {
    case 0: *val = self->f1ec; fmod_dsp_w1::fmt_percent(str, self->f1e8 * 100.0f); return 0;
    case 1: *val = self->f1f4; fmod_dsp_w1::fmt_percent(str, self->f1f0 * 100.0f); return 0;
    case 2: *val = self->f1e4; fmod_dsp_w1::fmt_float(str, self->f1e0); return 0;
    case 3: *val = self->f1fc; fmod_dsp_w1::fmt_float(str, self->f1f8); return 0;
    default: return 0;
    }
}

extern "C" int32_t fmod_dsp_get_param_141cb6260(fmod_dsp_w1::FmodDspPair* self, int32_t index, float* val, char* str) noexcept {
    switch (index) {
    case 0: *val = self->f1ec; fmod_dsp_w1::fmt_percent(str, self->f1e8 * 100.0f); return 0;
    case 1: *val = self->f1f4; fmod_dsp_w1::fmt_percent(str, self->f1f0 * 100.0f); return 0;
    case 2: *val = self->f1e4; fmod_dsp_w1::fmt_float(str, self->f1e0); return 0;
    case 3: *val = self->f1fc; fmod_dsp_w1::fmt_float(str, self->f1f8); return 0;
    default: return 0;
    }
}

extern "C" int32_t fmod_dsp_get_param_141cba4a0(fmod_dsp_w1::FmodDspIface* base, int32_t index, float* val, char* str) noexcept {
    auto* self = static_cast<fmod_dsp_w1::FmodDspE*>(base);
    switch (index) {
    case 0: *val = self->f1e0 * 100.0f; fmod_sprintf(str, "%.0f %%", static_cast<double>(self->f1e0 * 100.0f)); return 0;
    case 1: *val = self->f1e4 * 100.0f; fmod_sprintf(str, "%.0f %%", static_cast<double>(self->f1e4 * 100.0f)); return 0;
    case 2: *val = self->f1e8; fmod_dsp_w1::fmt_float(str, self->f1e8); return 0;
    case 3: *val = self->f1ec; fmod_dsp_w1::fmt_float(str, self->f1ec); return 0;
    case 4: *val = self->b1f0 ? 1.0f : 0.0f; fmod_dsp_w1::fmt_bool(str, self->b1f0); return 0;
    default: return 0;
    }
}

extern "C" int32_t fmod_dsp_get_param_141cba5d0(fmod_dsp_w1::FmodDspE* self, int32_t index, float* val, char* str) noexcept {
    switch (index) {
    case 0: *val = self->f1e0 * 100.0f; fmod_sprintf(str, "%.0f %%", static_cast<double>(self->f1e0 * 100.0f)); return 0;
    case 1: *val = self->f1e4 * 100.0f; fmod_sprintf(str, "%.0f %%", static_cast<double>(self->f1e4 * 100.0f)); return 0;
    case 2: *val = self->f1e8; fmod_dsp_w1::fmt_float(str, self->f1e8); return 0;
    case 3: *val = self->f1ec; fmod_dsp_w1::fmt_float(str, self->f1ec); return 0;
    case 4: *val = self->b1f0 ? 1.0f : 0.0f; fmod_dsp_w1::fmt_bool(str, self->b1f0); return 0;
    default: return 0;
    }
}

extern "C" int32_t fmod_dsp_get_param_141cbb210(fmod_dsp_w1::FmodDspB2* self, int32_t index, float* val, char* str) noexcept {
    switch (index) {
    case 0: *val = self->f1f4; fmod_dsp_w1::fmt_float(str, self->f1f4); return 0;
    case 1: *val = self->f1e4; fmod_dsp_w1::fmt_float(str, self->f1e4); return 0;
    case 2: *val = self->f1ec; fmod_dsp_w1::fmt_float(str, self->f1ec); return 0;
    case 3: *val = self->f1fc; fmod_dsp_w1::fmt_float(str, self->f1fc); return 0;
    default: return 0;
    }
}

extern "C" int32_t fmod_dsp_get_param_141ccc520(fmod_dsp_w1::FmodDspIface* base, int32_t index, float* val, char* str) noexcept {
    auto* self = static_cast<fmod_dsp_w1::FmodDspC*>(base);
    switch (index) {
    case 0: *val = self->p0; fmod_dsp_w1::fmt_float(str, self->p0); return 0;
    case 1: *val = self->p1; fmod_dsp_w1::fmt_float(str, self->p1); return 0;
    case 2: *val = self->p2; fmod_dsp_w1::fmt_float(str, self->p2); return 0;
    case 3: *val = self->p3; fmod_dsp_w1::fmt_float(str, self->p3); return 0;
    case 4: *val = self->p4; fmod_dsp_w1::fmt_float(str, self->p4); return 0;
    case 5: *val = self->p5; fmod_dsp_w1::fmt_float(str, self->p5); return 0;
    case 6: *val = self->p6; fmod_dsp_w1::fmt_float(str, self->p6); return 0;
    case 7: *val = self->p7; fmod_dsp_w1::fmt_float(str, self->p7); return 0;
    default: return 0;
    }
}

extern "C" int32_t fmod_dsp_get_param_141ccc620(fmod_dsp_w1::FmodDspC* self, int32_t index, float* val, char* str) noexcept {
    switch (index) {
    case 0: *val = self->p0; fmod_dsp_w1::fmt_float(str, self->p0); return 0;
    case 1: *val = self->p1; fmod_dsp_w1::fmt_float(str, self->p1); return 0;
    case 2: *val = self->p2; fmod_dsp_w1::fmt_float(str, self->p2); return 0;
    case 3: *val = self->p3; fmod_dsp_w1::fmt_float(str, self->p3); return 0;
    case 4: *val = self->p4; fmod_dsp_w1::fmt_float(str, self->p4); return 0;
    case 5: *val = self->p5; fmod_dsp_w1::fmt_float(str, self->p5); return 0;
    case 6: *val = self->p6; fmod_dsp_w1::fmt_float(str, self->p6); return 0;
    case 7: *val = self->p7; fmod_dsp_w1::fmt_float(str, self->p7); return 0;
    default: return 0;
    }
}
