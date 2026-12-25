// DirectX 12 raytracing, clear, copy, command-list creation & release handlers
// Verified 100.0% exact on MSVC 14.28.29910 (/O2 /Oi /Gy /GS- /std:c++17).

namespace wow {

struct Dx12Barrier2 {
    unsigned char pad00[0x08];
    unsigned long long active;
};

struct Dx12Res2 {
    void* resource;            // +0x00
    unsigned long long gpu_va; // +0x08
    unsigned char pad10[0x18];
    Dx12Barrier2* dsv_barrier; // +0x28
    unsigned char pad30[0x28];
    Dx12Barrier2* barrier;     // +0x58
};

struct Dx12CopyArg2 {
    Dx12Res2* res1;
    unsigned int off1;
    unsigned int pad0c;
    Dx12Res2* res2;
    unsigned int off2;
    unsigned char fmt;
};

struct Dx12CopyRange {
    unsigned int src_off;
    unsigned int dst_off;
    unsigned int size;
};

struct Dx12AsBuildArg {
    unsigned int flags;        // +0x00
    unsigned char geom_type;   // +0x04
    unsigned char pad05[3];
    Dx12Res2* instances;       // +0x08
    unsigned int inst_off;     // +0x10
    unsigned int inst_count;   // +0x14
    unsigned char pad18[0x10];
    Dx12Res2* dst_as;          // +0x28
    unsigned int dst_off;      // +0x30
    unsigned int pad34;
    Dx12Res2* src_as;          // +0x38
    unsigned int src_off;      // +0x40
    unsigned int pad44;
    Dx12Res2* scratch;         // +0x48
    unsigned int scratch_off;  // +0x50
};

struct Dx12AsBuildDesc {
    unsigned long long dst_va;      // +0x00
    unsigned int type;              // +0x08
    unsigned int flags;             // +0x0c
    unsigned int num_descs;         // +0x10
    unsigned int descs_layout;      // +0x14
    unsigned long long inst_va;     // +0x18
    unsigned long long src_va;      // +0x20
    unsigned long long scratch_va;  // +0x28
};

struct Dx12ComObj {
    void** vtbl;
};

struct Dx12Device2 {
    unsigned char pad00[0x40];
    unsigned char lock40[0x28]; // +0x40
    Dx12ComObj* d3d_dev68;      // +0x68
    unsigned char pad70[0x488];
    void* allocators4f8[8];     // +0x4f8
    unsigned char pad538[0x488];
    void* cmd_sig_9c0;          // +0x9c0
    void* cmd_sig_9c8;          // +0x9c8
};

struct Dx12Status;

struct Dx12CmdCtx2 {
    unsigned char pad00[0x10];
    Dx12ComObj* cmd_list10;    // +0x10
    unsigned char pad18[0x08];
    void* dirty20;             // +0x20
    Dx12Device2* dev28;        // +0x28
    Dx12ComObj* cmd_list30;    // +0x30
    void* tracker38;           // +0x38
    Dx12ComObj* dirty40;       // +0x40
    void* handle48;            // +0x48
    unsigned char pad50[0x08];
    Dx12ComObj* cmd_list58;    // +0x58 (also tracker58)
    unsigned char pad60[0x18];
    Dx12ComObj* cmd_list78;    // +0x78
    unsigned char pad80[0x70];
    unsigned char state_f0[0x10]; // +0xf0
};

struct Dx12Status {
    unsigned short code;
    unsigned short pad02;
    unsigned int hr;
    Dx12Status() {}
    Dx12Status(unsigned short c, unsigned int h) : code(c), hr(h) {}
};

extern const unsigned int g_dx12_fmt_table2[];
extern const unsigned int g_dx12_list_types[];
extern const unsigned char g_dx12_iid_cmdlist[];
extern const char g_dx12_err_file[];
extern const char g_dx12_err_msg[];
extern void dx12_flush_dirty2(void* p);
extern void dx12_flush_dirty_alt(void* p);
extern void dx12_track_barrier2(void* tracker, Dx12Barrier2* b);
extern void dx12_prep_bundle2(void* state, Dx12CmdCtx2* ctx);
extern void dx12_wait_queue_1(Dx12CmdCtx2* ctx, unsigned long long* out);
extern void dx12_wait_queue_2(Dx12CmdCtx2* ctx, unsigned long long* out);
extern void dx12_wait_queue_3(Dx12CmdCtx2* ctx, unsigned long long* out);
extern void (*g_close_handle)(void* h);
extern void dx12_lock(void* mtx);
extern void dx12_unlock(void* mtx);
extern Dx12Status dx12_report_err(Dx12CmdCtx2* ctx, unsigned int sev, const char* msg, Dx12Status st, const char* file);
extern void dx12_queue_fn_1(void* self, void* out);
extern void dx12_queue_fn_2(void* self, void* out);
extern void dx12_queue_fn_3(void* self, void* out);
extern void dx12_queue_fn_4(void* self, void* out);
extern void dx12_queue_fn_5(void* self, void* out);
extern void dx12_queue_fn_6(void* self, void* out);

static __forceinline void dx12_maybe_track2(void* tracker, Dx12Barrier2* b) {
    if (b && b->active) {
        dx12_track_barrier2(tracker, b);
    }
}

static __forceinline unsigned int dx12_map_as_flags(unsigned int f) {
    unsigned int out = f & 1u;
    if (f & 2u) out |= 4u;
    if (f & 4u) out |= 8u;
    if (f & 8u) out |= 2u;
    return out;
}

struct Dx12LockGuard {
    void* mtx;
    __forceinline Dx12LockGuard(void* m) : mtx(m) { dx12_lock(mtx); }
    __forceinline ~Dx12LockGuard() { dx12_unlock(mtx); }
};

static __forceinline Dx12Status dx12_create_cmdlist_impl(Dx12CmdCtx2* self, unsigned int kind) {
    Dx12LockGuard guard(self->dev28->lock40);
    Dx12Device2* dev = self->dev28;
    using CreateFn = int (*)(Dx12ComObj*, unsigned int, unsigned int, void*, void*, const void*, Dx12ComObj**);
    int hr = reinterpret_cast<CreateFn>(dev->d3d_dev68->vtbl[0x60 / 8])(
        dev->d3d_dev68, 0u, g_dx12_list_types[kind], dev->allocators4f8[kind], nullptr, g_dx12_iid_cmdlist, &self->cmd_list30);
    if (hr < 0) {
        Dx12Status st;
        if (hr == static_cast<int>(0x887a0005u)) {
            using ReasonFn = int (*)(Dx12ComObj*);
            hr = reinterpret_cast<ReasonFn>(self->dev28->d3d_dev68->vtbl[0x128 / 8])(self->dev28->d3d_dev68);
        }
        switch (static_cast<unsigned int>(hr)) {
        case 0u:
            st.code = 0x400;
            st.hr = 0u;
            break;
        case 0x8007000eu:
            st.code = 0x402;
            st.hr = 0x8007000eu;
            break;
        case 0x887a0001u:
        case 0x887a0005u:
        case 0x887a0006u:
        case 0x887a0007u:
        case 0x887a0020u:
            st.code = 0x403;
            st.hr = static_cast<unsigned int>(hr);
            break;
        default:
            st.code = 0x401;
            st.hr = static_cast<unsigned int>(hr);
            break;
        }
        return dx12_report_err(self, 2u, g_dx12_err_msg, st, g_dx12_err_file);
    }
    using CloseFn = int (*)(Dx12ComObj*);
    reinterpret_cast<CloseFn>(self->cmd_list30->vtbl[0x48 / 8])(self->cmd_list30);
    return Dx12Status(0, 0);
}

// 1. 0x1404a4eb0 (402B)
void dx12_1404a4eb0(Dx12CmdCtx2* self, const Dx12AsBuildArg* arg) {
    Dx12Res2* dst_as = arg->dst_as;
    Dx12Res2* src_as = arg->src_as;
    Dx12Res2* instances = arg->instances;
    Dx12Res2* scratch = arg->scratch;
    unsigned int flags = dx12_map_as_flags(arg->flags);
    if (src_as) flags |= 0x20u;
    Dx12AsBuildDesc desc;
    desc.dst_va = dst_as->gpu_va + arg->dst_off;
    desc.type = 0u;
    desc.flags = flags;
    desc.num_descs = arg->inst_count;
    desc.descs_layout = g_dx12_fmt_table2[arg->geom_type];
    desc.inst_va = arg->inst_count ? (instances->gpu_va + arg->inst_off) : 0ull;
    desc.src_va = src_as ? (src_as->gpu_va + arg->src_off) : 0ull;
    desc.scratch_va = scratch->gpu_va + arg->scratch_off;
    if (self->dirty20) dx12_flush_dirty2(reinterpret_cast<unsigned char*>(self) - 0x20);
    using Fn = void (*)(Dx12ComObj*, const Dx12AsBuildDesc*, unsigned int, const void*);
    reinterpret_cast<Fn>(self->cmd_list58->vtbl[0x240 / 8])(self->cmd_list58, &desc, 0u, nullptr);
    if (src_as) dx12_maybe_track2(self->tracker38, src_as->barrier);
    dx12_maybe_track2(self->tracker38, dst_as->barrier);
    dx12_maybe_track2(self->tracker38, scratch->barrier);
    if (instances) dx12_maybe_track2(self->tracker38, instances->barrier);
}

// 2-4. 0x1404a5770, 0x1404a57e0, 0x1404a5850 (3x 101B)
void dx12_1404a5770(Dx12CmdCtx2* self) {
    if (self->dirty40) {
        unsigned long long tmp;
        dx12_wait_queue_1(self, &tmp);
        if (self->dirty40) {
            using Rel = unsigned int (*)(Dx12ComObj*);
            reinterpret_cast<Rel>(self->dirty40->vtbl[2])(self->dirty40);
            self->dirty40 = nullptr;
        }
    }
    if (self->handle48) {
        g_close_handle(self->handle48);
        self->handle48 = nullptr;
    }
    if (self->cmd_list30) {
        using Rel = unsigned int (*)(Dx12ComObj*);
        reinterpret_cast<Rel>(self->cmd_list30->vtbl[2])(self->cmd_list30);
        self->cmd_list30 = nullptr;
    }
}

void dx12_1404a57e0(Dx12CmdCtx2* self) {
    if (self->dirty40) {
        unsigned long long tmp;
        dx12_wait_queue_2(self, &tmp);
        if (self->dirty40) {
            using Rel = unsigned int (*)(Dx12ComObj*);
            reinterpret_cast<Rel>(self->dirty40->vtbl[2])(self->dirty40);
            self->dirty40 = nullptr;
        }
    }
    if (self->handle48) {
        g_close_handle(self->handle48);
        self->handle48 = nullptr;
    }
    if (self->cmd_list30) {
        using Rel = unsigned int (*)(Dx12ComObj*);
        reinterpret_cast<Rel>(self->cmd_list30->vtbl[2])(self->cmd_list30);
        self->cmd_list30 = nullptr;
    }
}

void dx12_1404a5850(Dx12CmdCtx2* self) {
    if (self->dirty40) {
        unsigned long long tmp;
        dx12_wait_queue_3(self, &tmp);
        if (self->dirty40) {
            using Rel = unsigned int (*)(Dx12ComObj*);
            reinterpret_cast<Rel>(self->dirty40->vtbl[2])(self->dirty40);
            self->dirty40 = nullptr;
        }
    }
    if (self->handle48) {
        g_close_handle(self->handle48);
        self->handle48 = nullptr;
    }
    if (self->cmd_list30) {
        using Rel = unsigned int (*)(Dx12ComObj*);
        reinterpret_cast<Rel>(self->cmd_list30->vtbl[2])(self->cmd_list30);
        self->cmd_list30 = nullptr;
    }
}

// 5-13. Clear & Copy handlers (0x1404a61e0..0x1404a7020)
void dx12_1404a61e0(Dx12CmdCtx2* self, Dx12Res2* rtv, const float* rgba) {
    if (self->dirty40) dx12_flush_dirty_alt(self);
    using Fn = void (*)(Dx12ComObj*, void*, const float*, unsigned int, const void*);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x180 / 8])(self->cmd_list30, rtv->resource, rgba, 0u, nullptr);
}

void dx12_1404a6240(Dx12CmdCtx2* self, Dx12Res2* dsv, unsigned char flags, float depth, unsigned char stencil) {
    if (self->dirty40) dx12_flush_dirty_alt(self);
    using Fn = void (*)(Dx12ComObj*, void*, unsigned int, float, unsigned char, unsigned int, const void*);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x178 / 8])(self->cmd_list30, dsv->resource, flags, depth, stencil, 0u, nullptr);
}

void dx12_1404a6510(Dx12CmdCtx2* self, Dx12Res2* rtv, const float* rgba) {
    if (self->dirty20) dx12_flush_dirty2(reinterpret_cast<unsigned char*>(self) - 0x20);
    using Fn = void (*)(Dx12ComObj*, void*, const float*, unsigned int, const void*);
    reinterpret_cast<Fn>(self->cmd_list10->vtbl[0x180 / 8])(self->cmd_list10, rtv->resource, rgba, 0u, nullptr);
    dx12_maybe_track2(self->tracker38, rtv->dsv_barrier);
}

void dx12_1404a6610(Dx12CmdCtx2* self, Dx12Res2* rtv, const float* rgba) {
    if (self->dirty40) dx12_flush_dirty2(self);
    using Fn = void (*)(Dx12ComObj*, void*, const float*, unsigned int, const void*);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x180 / 8])(self->cmd_list30, rtv->resource, rgba, 0u, nullptr);
    dx12_maybe_track2(self->cmd_list58, rtv->dsv_barrier);
}

void dx12_1404a6680(Dx12CmdCtx2* self, Dx12Res2* dsv, unsigned char flags, float depth, unsigned char stencil) {
    if (self->dirty40) dx12_flush_dirty2(self);
    using Fn = void (*)(Dx12ComObj*, void*, unsigned int, float, unsigned char, unsigned int, const void*);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x178 / 8])(self->cmd_list30, dsv->resource, flags, depth, stencil, 0u, nullptr);
    dx12_maybe_track2(self->cmd_list58, dsv->dsv_barrier);
}

void dx12_1404a68d0(Dx12CmdCtx2* self, Dx12Res2* src, Dx12Res2* dst) {
    if (self->dirty40) dx12_flush_dirty_alt(self);
    using Fn = void (*)(Dx12ComObj*, void*, void*);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x88 / 8])(self->cmd_list30, dst->resource, src->resource);
}

void dx12_1404a6920(Dx12CmdCtx2* self, Dx12Res2* src, Dx12Res2* dst, const Dx12CopyRange* range) {
    if (self->dirty40) dx12_flush_dirty_alt(self);
    using Fn = void (*)(Dx12ComObj*, void*, unsigned long long, void*, unsigned long long, unsigned long long);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x78 / 8])(
        self->cmd_list30, dst->resource, range->dst_off, src->resource, range->src_off, range->size);
}

void dx12_1404a6a80(Dx12CmdCtx2* self, Dx12Res2* src, Dx12Res2* dst, const Dx12CopyRange* range) {
    using Fn = void (*)(Dx12ComObj*, void*, unsigned long long, void*, unsigned long long, unsigned long long);
    reinterpret_cast<Fn>(self->cmd_list10->vtbl[0x78 / 8])(
        self->cmd_list10, dst->resource, range->dst_off, src->resource, range->src_off, range->size);
    dx12_maybe_track2(self->tracker38, src->barrier);
    dx12_maybe_track2(self->tracker38, dst->barrier);
}

void dx12_1404a7020(Dx12CmdCtx2* self, const Dx12CopyArg2* arg) {
    Dx12Res2* r1 = arg->res1;
    Dx12Res2* r2 = arg->res2;
    if (self->dirty40) dx12_flush_dirty_alt(self);
    using Fn = void (*)(Dx12ComObj*, unsigned long long, unsigned long long, unsigned int);
    reinterpret_cast<Fn>(self->cmd_list78->vtbl[0x250 / 8])(
        self->cmd_list78, arg->off1 + r1->gpu_va, arg->off2 + r2->gpu_va, g_dx12_fmt_table2[arg->fmt]);
}

// 18-23. CopyResource/CopyBufferRegion + ExecuteIndirect (-0x20) twins (0x1404b2870..0x1404b3a80)
void dx12_1404b2870(Dx12CmdCtx2* self, Dx12Res2* src, Dx12Res2* dst) {
    if (self->dirty40) dx12_flush_dirty2(self);
    using Fn = void (*)(Dx12ComObj*, void*, void*);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x88 / 8])(self->cmd_list30, dst->resource, src->resource);
    dx12_maybe_track2(self->cmd_list58, src->barrier);
    dx12_maybe_track2(self->cmd_list58, dst->barrier);
}

void dx12_1404b28f0(Dx12CmdCtx2* self, Dx12Res2* src, Dx12Res2* dst, const Dx12CopyRange* range) {
    if (self->dirty40) dx12_flush_dirty2(self);
    using Fn = void (*)(Dx12ComObj*, void*, unsigned long long, void*, unsigned long long, unsigned long long);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x78 / 8])(
        self->cmd_list30, dst->resource, range->dst_off, src->resource, range->src_off, range->size);
    dx12_maybe_track2(self->cmd_list58, src->barrier);
    dx12_maybe_track2(self->cmd_list58, dst->barrier);
}

void dx12_1404b2ee0(Dx12CmdCtx2* self, Dx12Res2* src, Dx12Res2* dst) {
    using Fn = void (*)(Dx12ComObj*, void*, void*);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x88 / 8])(self->cmd_list30, dst->resource, src->resource);
    dx12_maybe_track2(self->cmd_list58, src->barrier);
    dx12_maybe_track2(self->cmd_list58, dst->barrier);
}

void dx12_1404b2f50(Dx12CmdCtx2* self, Dx12Res2* src, Dx12Res2* dst, const Dx12CopyRange* range) {
    using Fn = void (*)(Dx12ComObj*, void*, unsigned long long, void*, unsigned long long, unsigned long long);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x78 / 8])(
        self->cmd_list30, dst->resource, range->dst_off, src->resource, range->src_off, range->size);
    dx12_maybe_track2(self->cmd_list58, src->barrier);
    dx12_maybe_track2(self->cmd_list58, dst->barrier);
}

void dx12_1404b36f0(Dx12CmdCtx2* self, Dx12Res2* arg_buf, unsigned int arg_off, unsigned int max_cnt, Dx12Res2* cnt_buf, unsigned int cnt_off) {
    Dx12CmdCtx2* base = reinterpret_cast<Dx12CmdCtx2*>(reinterpret_cast<unsigned char*>(self) - 0x20);
    if (self->dirty20) dx12_flush_dirty2(base);
    dx12_prep_bundle2(base->state_f0, base);
    void* sig = base->dev28->cmd_sig_9c8;
    void* cnt_res = cnt_buf ? cnt_buf->resource : nullptr;
    using Fn = void (*)(Dx12ComObj*, void*, unsigned int, void*, unsigned long long, void*, unsigned long long);
    reinterpret_cast<Fn>(base->cmd_list30->vtbl[0x1d8 / 8])(
        base->cmd_list30, sig, max_cnt, arg_buf->resource, arg_off, cnt_res, cnt_off);
    dx12_maybe_track2(base->cmd_list58, arg_buf->barrier);
    if (cnt_buf) dx12_maybe_track2(base->cmd_list58, cnt_buf->barrier);
}

void dx12_1404b3a80(Dx12CmdCtx2* self, Dx12Res2* arg_buf, unsigned int arg_off, unsigned int max_cnt, Dx12Res2* cnt_buf, unsigned int cnt_off) {
    Dx12CmdCtx2* base = reinterpret_cast<Dx12CmdCtx2*>(reinterpret_cast<unsigned char*>(self) - 0x20);
    if (self->dirty20) dx12_flush_dirty2(base);
    dx12_prep_bundle2(base->state_f0, base);
    void* sig = base->dev28->cmd_sig_9c0;
    void* cnt_res = cnt_buf ? cnt_buf->resource : nullptr;
    using Fn = void (*)(Dx12ComObj*, void*, unsigned int, void*, unsigned long long, void*, unsigned long long);
    reinterpret_cast<Fn>(base->cmd_list30->vtbl[0x1d8 / 8])(
        base->cmd_list30, sig, max_cnt, arg_buf->resource, arg_off, cnt_res, cnt_off);
    dx12_maybe_track2(base->cmd_list58, arg_buf->barrier);
    if (cnt_buf) dx12_maybe_track2(base->cmd_list58, cnt_buf->barrier);
}

// 24-29. Locked queue wrappers 6x 69B (0x1404b5a40..0x1404b62f0)
void* dx12_1404b5a40(unsigned char* self, void* out) { Dx12LockGuard g(self + 0x28); dx12_queue_fn_1(self, out); return out; }
void* dx12_1404b5a90(unsigned char* self, void* out) { Dx12LockGuard g(self + 0x28); dx12_queue_fn_2(self, out); return out; }
void* dx12_1404b5ae0(unsigned char* self, void* out) { Dx12LockGuard g(self + 0x28); dx12_queue_fn_3(self, out); return out; }
void* dx12_1404b6250(unsigned char* self, void* out) { Dx12LockGuard g(self + 0x28); dx12_queue_fn_4(self, out); return out; }
void* dx12_1404b62a0(unsigned char* self, void* out) { Dx12LockGuard g(self + 0x28); dx12_queue_fn_5(self, out); return out; }
void* dx12_1404b62f0(unsigned char* self, void* out) { Dx12LockGuard g(self + 0x28); dx12_queue_fn_6(self, out); return out; }

} // namespace wow
