// FMOD Studio DSP release, reset, and setParameterFloat callbacks — Wave 3
// Exact 100.000% masked matches verified with MSVC 14.28:
//   /O2 /Oi /Gy /GS- /fp:strict /std:c++17

#include <cstdint>

struct FmodMemAlloc {
    uint8_t pad0[8];
    void (*free_fn)(FmodMemAlloc*, void*, const char*, int32_t);
};
extern "C" {
    extern FmodMemAlloc* g_fmod_mem;
    extern void* g_fmod_mem_raw;
    extern const char kFmodDspFile[];
    void* fmod_memset_0(void* dst, int val, uint64_t sz);
    void fmod_mem_free(void* allocator, void* ptr, const char* file, int32_t line);
    void fmod_reverb_release(void* state);
    int32_t fmod_reverb_init(void* state, int32_t rate);
    void fmod_reverb_reset(void* state);
}

namespace fmod_dsp_w3 {

struct FmodPad38 { uint8_t pad[0x38]; };
struct FmodDspIface { uint8_t pad[8]; };

// Multiple-inheritance header with parent system ptr at base-0x10 (offset 0x28)
struct FmodDspSysHdr {
    uint8_t pad0[0x28];
    void* system;
    uint8_t pad30[8];
};

static __forceinline void fmod_free_buf(void* p, int32_t line) noexcept {
    fmod_mem_free(g_fmod_mem->pad0 + 8, p, kFmodDspFile, line);
}

// 0x141CAB650 (109B)
struct DspRelCab650 : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1e0];
    void* base220;
    void* buf228;
};

// 0x141CB2D90 (109B)
struct DspRelCb2d90 : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1c8];
    void* base208;
    void* buf210;
};

// 0x141CB4970 (109B)
struct DspRelCb4970 : FmodPad38, FmodDspIface {
    uint8_t pad40[0x268];
    void* base2a8;
    void* buf2b0;
};

// 0x141CB6C40 (109B)
struct DspRelCb6c40 : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1c0];
    void* buf200;
    void* base208;
};

// 0x141CBE820 (38B) & 0x141CBE870 (86B)
struct FmodSys {
    uint8_t pad0[0x7ec];
    int32_t rate;
};
struct DspReverb : FmodDspSysHdr, FmodDspIface {
    uint8_t pad40[0x1a0];
    uint8_t state[8];
};

// 0x141CB2E50 (92B)
struct DspRstCb2e50 : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1c8];
    void* buf208;
    uint8_t pad210[8];
    uint32_t bytes218;
    uint32_t pos21c;
};

// 0x141CBAC80 (170B)
struct DspRstCbac80 : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1b8];
    void* buf1f8;
    void* buf200;
    uint8_t pad208[0x10];
    uint32_t bytes218;
    uint32_t bytes21c;
    uint32_t pos220;
    uint32_t pos224;
};

// 0x141CB12D0 (26B)
struct DspSet1E0 : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1a0];
    float f1e0;
};

// 0x141CBA160 (30B)
struct DspSet1E4 : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1a4];
    float f1e4;
};

// 0x141CB4C70 (68B)
struct DspSetEq : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1a4];
    float f1e4;
    uint8_t pad1e8[0x40];
    float arr[16];
};

// 0x141CB6D90 (122B)
struct DspSet4 : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1a4];
    float f1e4;
    uint8_t pad1e8[4];
    float f1ec;
    uint8_t pad1f0[4];
    float f1f4;
    uint8_t pad1f8[4];
    float f1fc;
};

// 0x141CB8F30 (91B)
struct DspSetClamp1 : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1a4];
    float f1e4;
    float f1e8;
    uint8_t pad1ec[4];
    float f1f0;
};

// 0x141CC1070 (91B)
struct DspSetClamp2 : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1a4];
    float f1e4;
    uint8_t pad1e8[4];
    float f1ec;
    float f1f0;
};

// 0x141CC2940 (61B)
struct DspSet2 : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1a4];
    float f1e4;
    uint8_t pad1e8[4];
    float f1ec;
};

// 0x141CAB7D0 (242B)
struct DspSetA2 : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1a4];
    float f1e4;
    uint8_t pad1e8[4];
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

// 0x141CCD270 (304B)
struct DspSetC : FmodPad38, FmodDspIface {
    uint8_t pad40[0x1a4];
    float p0; uint32_t d0;
    float p1; uint32_t d1;
    float p2; uint32_t d2;
    float p3; uint32_t d3;
    float p4; uint32_t d4;
    float p5; uint32_t d5;
    float p6; uint8_t b218; uint8_t pad219[7];
    float p7;
};

} // namespace fmod_dsp_w3

// Releases (109B clones)
extern "C" int32_t fmod_dsp_release_141cab650(fmod_dsp_w3::FmodDspIface* base) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspRelCab650*>(base);
    if (self->buf228) {
        fmod_mem_free(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(g_fmod_mem) + 8), self->buf228, kFmodDspFile, 0x101);
        self->base220 = nullptr;
        self->buf228 = nullptr;
    }
    return 0;
}
extern "C" int32_t fmod_dsp_release_141cb2d90(fmod_dsp_w3::FmodDspIface* base) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspRelCb2d90*>(base);
    if (self->buf210) {
        fmod_mem_free(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(g_fmod_mem) + 8), self->buf210, kFmodDspFile, 0xa2);
        self->base208 = nullptr;
        self->buf210 = nullptr;
    }
    return 0;
}
extern "C" int32_t fmod_dsp_release_141cb4970(fmod_dsp_w3::FmodDspIface* base) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspRelCb4970*>(base);
    if (self->buf2b0) {
        fmod_mem_free(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(g_fmod_mem) + 8), self->buf2b0, kFmodDspFile, 0xd7);
        self->base2a8 = nullptr;
        self->buf2b0 = nullptr;
    }
    return 0;
}
extern "C" int32_t fmod_dsp_release_141cb6c40(fmod_dsp_w3::FmodDspIface* base) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspRelCb6c40*>(base);
    if (self->buf200) {
        fmod_mem_free(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(g_fmod_mem) + 8), self->buf200, kFmodDspFile, 0xf6);
        self->base208 = nullptr;
        self->buf200 = nullptr;
    }
    return 0;
}
extern "C" int32_t fmod_dsp_release_141cbe820(fmod_dsp_w3::FmodDspIface* base) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspReverb*>(base);
    fmod_reverb_release(self->state);
    return 0;
}

// Resets
extern "C" int32_t fmod_dsp_reset_141cb2e50(fmod_dsp_w3::FmodDspIface* base) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspRstCb2e50*>(base);
    self->pos21c = 0;
    if (self->buf208) {
        fmod_memset_0(self->buf208, 0, self->bytes218);
    }
    return 0;
}
extern "C" int32_t fmod_dsp_reset_141cbac80(fmod_dsp_w3::FmodDspIface* base) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspRstCbac80*>(base);
    self->pos220 = 0;
    self->pos224 = 0;
    if (self->buf1f8) {
        fmod_memset_0(self->buf1f8, 0, self->bytes218);
    }
    if (self->buf200) {
        fmod_memset_0(self->buf200, 0, self->bytes21c);
    }
    return 0;
}
extern "C" int32_t fmod_dsp_reset_141cbe870(fmod_dsp_w3::FmodDspIface* base) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspReverb*>(base);
    if (fmod_reverb_init(self->state, static_cast<fmod_dsp_w3::FmodSys*>(self->system)->rate)) {
        return 0x2b;
    }
    fmod_reverb_reset(self->state);
    return 0;
}

// setParameterFloat callbacks
extern "C" int32_t fmod_dsp_set_param_141cab7d0(fmod_dsp_w3::FmodDspIface* base, int32_t index, float val) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspSetA2*>(base);
    switch (index) {
    case 0: self->f1ec = val; return 0;
    case 1: self->f1fc = val; return 0;
    case 2: self->f200 = val; return 0;
    case 3: self->f204 = val; return 0;
    case 4: self->f214 = val; return 0;
    case 5: self->f21c = val; return 0;
    case 6: self->f1e4 = val; return 0;
    default: return 0;
    }
}
extern "C" int32_t fmod_dsp_set_param_141cb12d0(fmod_dsp_w3::FmodDspIface* base, int32_t, float val) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspSet1E0*>(base);
    self->f1e0 = val;
    return 0;
}
extern "C" int32_t fmod_dsp_set_param_141cb4c70(fmod_dsp_w3::FmodDspIface* base, int32_t index, float val) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspSetEq*>(base);
    switch (index) {
    case 16: self->f1e4 = val; return 0;
    default:
        if (index >= 0 && index <= 15) {
            self->arr[index] = val;
        }
        return 0;
    }
}
extern "C" int32_t fmod_dsp_set_param_141cb6d90(fmod_dsp_w3::FmodDspIface* base, int32_t index, float val) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspSet4*>(base);
    switch (index) {
    case 0: self->f1ec = val; return 0;
    case 1: self->f1f4 = val; return 0;
    case 2: self->f1e4 = val; return 0;
    case 3: self->f1fc = val; return 0;
    default: return 0;
    }
}
extern "C" int32_t fmod_dsp_set_param_141cb8f30(fmod_dsp_w3::FmodDspIface* base, int32_t index, float val) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspSetClamp1*>(base);
    switch (index) {
    case 0:
        self->f1e4 = val;
        if (val >= self->f1e8) self->f1e4 = self->f1e8;
        return 0;
    case 1:
        self->f1f0 = val;
        break;
    default:
        break;
    }
    return 0;
}
extern "C" int32_t fmod_dsp_set_param_141cba160(fmod_dsp_w3::FmodDspIface* base, int32_t index, float val) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspSet1E4*>(base);
    if (index == 0) self->f1e4 = val;
    return 0;
}
extern "C" int32_t fmod_dsp_set_param_141cc1070(fmod_dsp_w3::FmodDspIface* base, int32_t index, float val) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspSetClamp2*>(base);
    if (index == 0) {
        self->f1ec = val;
        if (self->f1ec >= self->f1f0) self->f1ec = self->f1f0;
    } else if (index == 1) {
        self->f1e4 = val;
    }
    return 0;
}
extern "C" int32_t fmod_dsp_set_param_141cc2940(fmod_dsp_w3::FmodDspIface* base, int32_t index, float val) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspSet2*>(base);
    switch (index) {
    case 0: self->f1ec = val; return 0;
    case 1: self->f1e4 = val; return 0;
    default: return 0;
    }
}
extern "C" int32_t fmod_dsp_set_param_141ccd270(fmod_dsp_w3::FmodDspIface* base, int32_t index, float val) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspSetC*>(base);
    switch (index) {
    case 0: self->p0 = val; return 0;
    case 1: self->p1 = val; return 0;
    case 2: self->p2 = val; return 0;
    case 3: self->p3 = val; return 0;
    case 4: self->p4 = val; return 0;
    case 5: self->p5 = val; return 0;
    case 6: self->p6 = val; self->b218 = (val > 0.0f); return 0;
    case 7: self->p7 = val; return 0;
    default: return 0;
    }
}

namespace fmod_dsp_w3 {
struct FmodDspParam { uint8_t pad0[8]; float default_val; uint8_t padc[0x2c]; };
struct FmodDspVirt {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual int32_t setParameterFloat(int32_t idx, float val);
    uint8_t pad08[0x20];
    void* system;
    void* memory;
    uint8_t pad38[0xd0];
    int32_t num_params;
    uint32_t pad10c;
    FmodDspParam* params;
};
struct FmodDspMI : FmodPad38, FmodDspIface {};
static __forceinline int32_t init_params(FmodDspVirt* self) noexcept {
    int32_t i;
    int32_t r = 0;
    for (i = 0; i < self->num_params; ++i) {
        r = self->setParameterFloat(i, self->params[i].default_val);
        if (r != 0) return r;
    }
    return 0;
}
struct Pair { float a; float b; };
struct DspRst_cb9e70 : FmodPad38, FmodDspIface { uint8_t pad40[0x1a8]; uint32_t a[16]; uint32_t b[16]; };
struct DspRst_cc2650 : FmodPad38, FmodDspIface { uint8_t pad40[0x1b0]; Pair p[16]; };
struct DspRst_cc3800 : FmodPad38, FmodDspIface { uint8_t pad40[0x1a8]; Pair p[16]; };
struct DspRst_cc41f0 : FmodPad38, FmodDspIface { uint8_t pad40[0x1b0]; float f1f0, f1f4; };
} // namespace fmod_dsp_w3

extern "C" int32_t fmod_dsp_create_141cb0b20(fmod_dsp_w3::FmodDspIface* base) noexcept {
    auto* self = reinterpret_cast<fmod_dsp_w3::FmodDspVirt*>(static_cast<fmod_dsp_w3::FmodDspMI*>(base));
    g_fmod_mem_raw = self->memory;
    return fmod_dsp_w3::init_params(self);
}
extern "C" int32_t fmod_dsp_create_141cba230(fmod_dsp_w3::FmodDspIface* base) noexcept {
    auto* self = reinterpret_cast<fmod_dsp_w3::FmodDspVirt*>(static_cast<fmod_dsp_w3::FmodDspMI*>(base));
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(self) + 0x238) = 0xffff;
    g_fmod_mem_raw = self->memory;
    return fmod_dsp_w3::init_params(self);
}
extern "C" int32_t fmod_dsp_create_141cb1300(fmod_dsp_w3::FmodDspIface* base) noexcept {
    auto* self = reinterpret_cast<fmod_dsp_w3::FmodDspVirt*>(static_cast<fmod_dsp_w3::FmodDspMI*>(base));
    auto* raw = reinterpret_cast<uint8_t*>(self);
    g_fmod_mem_raw = self->memory;
    *reinterpret_cast<uint16_t*>(raw + 0x234) = 0xffff;
    *reinterpret_cast<uint32_t*>(raw + 0x22c) = 0;
    int32_t r = fmod_dsp_w3::init_params(self);
    if (r != 0) return r;
    *reinterpret_cast<uint32_t*>(raw + 0x22c) = *reinterpret_cast<uint32_t*>(raw + 0x230);
    *reinterpret_cast<float*>(raw + 0x1e0) = *reinterpret_cast<float*>(raw + 0x1f4);
    *reinterpret_cast<float*>(raw + 0x1e4) = *reinterpret_cast<float*>(raw + 0x1f8);
    *reinterpret_cast<float*>(raw + 0x1e8) = *reinterpret_cast<float*>(raw + 0x1fc);
    *reinterpret_cast<float*>(raw + 0x1ec) = *reinterpret_cast<float*>(raw + 0x200);
    return 0;
}
extern "C" int32_t fmod_dsp_reset_141cb9e70(fmod_dsp_w3::FmodDspIface* base) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspRst_cb9e70*>(base);
    for (int i = 0; i < 16; ++i) {
        self->a[i] = 0;
        self->b[i] = 0;
    }
    return 0;
}
extern "C" int32_t fmod_dsp_reset_141cc2650(fmod_dsp_w3::FmodDspIface* base) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspRst_cc2650*>(base);
    for (int i = 0; i < 16; ++i) {
        self->p[i].b = 0.0f;
        self->p[i].a = 0.0f;
    }
    return 0;
}
extern "C" int32_t fmod_dsp_reset_141cc3800(fmod_dsp_w3::FmodDspIface* base) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspRst_cc3800*>(base);
    for (int i = 0; i < 16; ++i) {
        self->p[i].b = 0.0f;
        self->p[i].a = 0.0f;
    }
    return 0;
}
extern "C" int32_t fmod_dsp_reset_141cc41f0(fmod_dsp_w3::FmodDspIface* base) noexcept {
    auto* self = static_cast<fmod_dsp_w3::DspRst_cc41f0*>(base);
    self->f1f4 = 1.0f;
    self->f1f0 = 1.0f;
    return 0;
}
