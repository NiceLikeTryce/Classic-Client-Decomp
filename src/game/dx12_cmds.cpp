// DirectX 12 command list submission & resource barrier tracking handlers
// Verified 100.0% exact on MSVC 14.28.29910 (/O2 /Oi /Gy /GS- /std:c++17).

namespace wow {

struct Dx12Barrier {
    unsigned char pad00[0x08];
    unsigned long long active;
};

struct Dx12Res {
    void* resource;            // +0x00
    unsigned long long gpu_va; // +0x08
    unsigned char pad10[0x18];
    Dx12Barrier* dsv_barrier;  // +0x28
    unsigned char pad30[0x28];
    Dx12Barrier* barrier;      // +0x58
};

struct Dx12CopyArg {
    Dx12Res* res1;
    unsigned int off1;
    unsigned int pad0c;
    Dx12Res* res2;
    unsigned int off2;
    unsigned char fmt;
};

struct Dx12DrawArgs4 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
};

struct Dx12DrawArgs5 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
    unsigned int e;
};

struct Dx12CmdList {
    void** vtbl;
};

struct Dx12Device {
    unsigned char pad00[0x9c0];
    void* cmd_sig_9c0;         // +0x9c0
    void* cmd_sig_9c8;         // +0x9c8
    void* cmd_sig_9d0;         // +0x9d0
    void* cmd_sig_9d8;         // +0x9d8
};

struct Dx12CmdCtx {
    unsigned char pad00[0x10];
    Dx12CmdList* cmd_list10;       // +0x10
    unsigned char pad18[0x08];
    void* dirty20;                 // +0x20
    Dx12Device* dev28;             // +0x28
    Dx12CmdList* cmd_list30;       // +0x30
    void* tracker38;               // +0x38
    void* dirty40;                 // +0x40
    unsigned char pad48[0x10];
    Dx12CmdList* cmd_list58;       // +0x58 (also tracker58)
    unsigned char pad60[0x28];
    Dx12CmdList* cmd_list88;       // +0x88
    unsigned char pad90[0x60];
    unsigned char state_f0[0x08];  // +0xf0
    unsigned long long dirty_f8;   // +0xf8
    unsigned char pad100[0x20];
    unsigned char* desc_tables120; // +0x120
    unsigned char pad128[0x18];
    void** desc_slots140;          // +0x140
    unsigned char pad148[0x18];
    unsigned long long dirty_160;  // +0x160
    unsigned char pad168[0x10];
    unsigned char state_178[0x10]; // +0x178
    unsigned char* desc_tables188; // +0x188
    unsigned char pad190[0x18];
    void** desc_slots1a8;          // +0x1a8
};

struct Dx12IbView {
    unsigned long long va;
    unsigned int size;
    unsigned int fmt;
};

struct Dx12RootTableArg {
    unsigned char pad00[0x18];
    unsigned long long handle; // +0x18
    unsigned char pad20[0x08];
    unsigned int count;        // +0x28
    unsigned int pad2c;
    unsigned char pad30[0x10];
    Dx12Barrier** barriers;    // +0x40
};

struct Dx12SrvEntry18 {
    void* handle;
    unsigned char pad08[0x10];
    Dx12Barrier* barrier;
};

struct Dx12SrvEntry20 {
    void* handle;
    unsigned char pad08[0x18];
    Dx12Barrier* barrier;
};

struct Dx12SrvEntry30 {
    void* pad00;
    void* handle;
    unsigned char pad10[0x20];
    Dx12Barrier* barrier;
};

struct Dx12DescTableInfo {
    unsigned char* sub;
    unsigned char pad08[0x08];
    unsigned int base_off;
    unsigned int pad14;
};

extern const unsigned int g_dx12_fmt_table[];
extern void dx12_flush_dirty(void* p);
extern void dx12_track_barrier(void* tracker, Dx12Barrier* b);
extern void dx12_prep_gfx(void* state, Dx12CmdCtx* ctx);
extern void dx12_prep_compute(void* state, Dx12CmdCtx* ctx);
extern void dx12_prep_bundle(void* state, Dx12CmdCtx* ctx);
extern void dx12_prep_draw(Dx12CmdCtx* ctx);
extern void dx12_prep_draw2(Dx12CmdCtx* ctx);

static __forceinline void dx12_maybe_track(void* tracker, Dx12Barrier* b) {
    if (b && b->active) {
        dx12_track_barrier(tracker, b);
    }
}

void dx12_1404a6580(Dx12CmdCtx* self, Dx12Res* dsv, unsigned char flags, float depth, unsigned char stencil) {
    if (self->dirty20) dx12_flush_dirty(reinterpret_cast<unsigned char*>(self) - 0x20);
    using Fn = void (*)(Dx12CmdList*, void*, unsigned int, float, unsigned char, unsigned int, const void*);
    reinterpret_cast<Fn>(self->cmd_list10->vtbl[0x178 / 8])(
        self->cmd_list10, dsv->resource, flags, depth, stencil, 0u, nullptr);
    dx12_maybe_track(self->tracker38, dsv->dsv_barrier);
}

void dx12_1404a6a10(Dx12CmdCtx* self, Dx12Res* src, Dx12Res* dst) {
    using Fn = void (*)(Dx12CmdList*, void*, void*);
    reinterpret_cast<Fn>(self->cmd_list10->vtbl[0x88 / 8])(self->cmd_list10, dst->resource, src->resource);
    dx12_maybe_track(self->tracker38, src->barrier);
    dx12_maybe_track(self->tracker38, dst->barrier);
}

void dx12_1404a7090(Dx12CmdCtx* self, const Dx12CopyArg* arg) {
    Dx12Res* r1 = arg->res1;
    Dx12Res* r2 = arg->res2;
    if (self->dirty20) dx12_flush_dirty(reinterpret_cast<unsigned char*>(self) - 0x20);
    using Fn = void (*)(Dx12CmdList*, unsigned long long, unsigned long long, unsigned int);
    reinterpret_cast<Fn>(self->cmd_list58->vtbl[0x250 / 8])(
        self->cmd_list58, arg->off1 + r1->gpu_va, arg->off2 + r2->gpu_va, g_dx12_fmt_table[arg->fmt]);
    dx12_maybe_track(self->tracker38, r1->barrier);
    dx12_maybe_track(self->tracker38, r2->barrier);
}

void dx12_1404b1ec0(Dx12CmdCtx* self, unsigned int x, unsigned int y, unsigned int z) {
    Dx12CmdCtx* base = reinterpret_cast<Dx12CmdCtx*>(reinterpret_cast<unsigned char*>(self) - 0x20);
    if (self->dirty20) dx12_flush_dirty(base);
    dx12_prep_gfx(base->state_178, base);
    using Fn = void (*)(Dx12CmdList*, unsigned int, unsigned int, unsigned int);
    reinterpret_cast<Fn>(base->cmd_list30->vtbl[0x70 / 8])(base->cmd_list30, x, y, z);
}

void dx12_1404b1f30(Dx12CmdCtx* self, unsigned int x, unsigned int y, unsigned int z) {
    Dx12CmdCtx* base = reinterpret_cast<Dx12CmdCtx*>(reinterpret_cast<unsigned char*>(self) - 0x20);
    if (self->dirty20) dx12_flush_dirty(base);
    dx12_prep_compute(base->state_178, base);
    using Fn = void (*)(Dx12CmdList*, unsigned int, unsigned int, unsigned int);
    reinterpret_cast<Fn>(base->cmd_list30->vtbl[0x70 / 8])(base->cmd_list30, x, y, z);
}

unsigned int dx12_1404b1fa0(Dx12CmdCtx* self, Dx12Res* arg_buf, unsigned int arg_off) {
    dx12_prep_draw(self);
    using Fn = void (*)(Dx12CmdList*, void*, unsigned int, void*, unsigned long long, void*, unsigned long long);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x1d8 / 8])(
        self->cmd_list30, self->dev28->cmd_sig_9d0, 1u, arg_buf->resource, arg_off, nullptr, 0ull);
    return 0xffffffffu;
}

void dx12_1404b2010(Dx12CmdCtx* self, Dx12Res* arg_buf, unsigned int arg_off) {
    Dx12CmdCtx* base = reinterpret_cast<Dx12CmdCtx*>(reinterpret_cast<unsigned char*>(self) - 0x20);
    if (self->dirty20) dx12_flush_dirty(base);
    dx12_prep_gfx(base->state_178, base);
    using Fn = void (*)(Dx12CmdList*, void*, unsigned int, void*, unsigned long long, void*, unsigned long long);
    reinterpret_cast<Fn>(base->cmd_list30->vtbl[0x1d8 / 8])(
        base->cmd_list30, base->dev28->cmd_sig_9d0, 1u, arg_buf->resource, arg_off, nullptr, 0ull);
    dx12_maybe_track(base->cmd_list58, arg_buf->barrier);
}

void dx12_1404b20b0(Dx12CmdCtx* self, Dx12Res* arg_buf, unsigned int arg_off) {
    Dx12CmdCtx* base = reinterpret_cast<Dx12CmdCtx*>(reinterpret_cast<unsigned char*>(self) - 0x20);
    if (self->dirty20) dx12_flush_dirty(base);
    dx12_prep_compute(base->state_178, base);
    using Fn = void (*)(Dx12CmdList*, void*, unsigned int, void*, unsigned long long, void*, unsigned long long);
    reinterpret_cast<Fn>(base->cmd_list30->vtbl[0x1d8 / 8])(
        base->cmd_list30, base->dev28->cmd_sig_9d0, 1u, arg_buf->resource, arg_off, nullptr, 0ull);
    dx12_maybe_track(base->cmd_list58, arg_buf->barrier);
}

void dx12_1404b2150(Dx12CmdCtx* self, Dx12Res* arg_buf, unsigned int arg_off) {
    dx12_prep_draw(self);
    using Fn = void (*)(Dx12CmdList*, void*, unsigned int, void*, unsigned long long, void*, unsigned long long);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x1d8 / 8])(
        self->cmd_list30, self->dev28->cmd_sig_9d0, 1u, arg_buf->resource, arg_off, nullptr, 0ull);
}

void dx12_1404b21c0(Dx12CmdCtx* self, Dx12Res* arg_buf, unsigned int arg_off) {
    if (self->dirty40) dx12_flush_dirty(self);
    dx12_prep_gfx(self->state_178, self);
    using Fn = void (*)(Dx12CmdList*, void*, unsigned int, void*, unsigned long long, void*, unsigned long long);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x1d8 / 8])(
        self->cmd_list30, self->dev28->cmd_sig_9d0, 1u, arg_buf->resource, arg_off, nullptr, 0ull);
    dx12_maybe_track(self->cmd_list58, arg_buf->barrier);
}

void dx12_1404b2250(Dx12CmdCtx* self, Dx12Res* arg_buf, unsigned int arg_off) {
    if (self->dirty40) dx12_flush_dirty(self);
    dx12_prep_compute(self->state_178, self);
    using Fn = void (*)(Dx12CmdList*, void*, unsigned int, void*, unsigned long long, void*, unsigned long long);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x1d8 / 8])(
        self->cmd_list30, self->dev28->cmd_sig_9d0, 1u, arg_buf->resource, arg_off, nullptr, 0ull);
    dx12_maybe_track(self->cmd_list58, arg_buf->barrier);
}

void dx12_1404b22e0(Dx12CmdCtx* self, unsigned int x, unsigned int y, unsigned int z) {
    dx12_prep_draw(self);
    using Fn = void (*)(Dx12CmdList*, unsigned int, unsigned int, unsigned int);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x70 / 8])(self->cmd_list30, x, y, z);
}

void dx12_1404b2330(Dx12CmdCtx* self, unsigned int x, unsigned int y, unsigned int z) {
    if (self->dirty40) dx12_flush_dirty(self);
    dx12_prep_gfx(self->state_178, self);
    using Fn = void (*)(Dx12CmdList*, unsigned int, unsigned int, unsigned int);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x70 / 8])(self->cmd_list30, x, y, z);
}

void dx12_1404b23a0(Dx12CmdCtx* self, unsigned int x, unsigned int y, unsigned int z) {
    if (self->dirty40) dx12_flush_dirty(self);
    dx12_prep_compute(self->state_178, self);
    using Fn = void (*)(Dx12CmdList*, unsigned int, unsigned int, unsigned int);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x70 / 8])(self->cmd_list30, x, y, z);
}

unsigned int dx12_1404b34f0(Dx12CmdCtx* self, const Dx12DrawArgs4* args) {
    dx12_prep_draw2(self);
    using Fn = void (*)(Dx12CmdList*, unsigned int, unsigned int, unsigned int, unsigned int);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x60 / 8])(self->cmd_list30, args->a, args->b, args->c, args->d);
    return 0xffffffffu;
}

void dx12_1404b3540(Dx12CmdCtx* self, const Dx12DrawArgs4* args) {
    Dx12CmdCtx* base = reinterpret_cast<Dx12CmdCtx*>(reinterpret_cast<unsigned char*>(self) - 0x20);
    if (self->dirty20) dx12_flush_dirty(base);
    dx12_prep_bundle(base->state_f0, base);
    using Fn = void (*)(Dx12CmdList*, unsigned int, unsigned int, unsigned int, unsigned int);
    reinterpret_cast<Fn>(base->cmd_list30->vtbl[0x60 / 8])(base->cmd_list30, args->a, args->b, args->c, args->d);
}

unsigned int dx12_1404b35a0(Dx12CmdCtx* self, const Dx12DrawArgs5* args) {
    dx12_prep_draw2(self);
    using Fn = void (*)(Dx12CmdList*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x68 / 8])(self->cmd_list30, args->a, args->b, args->c, args->d, args->e);
    return 0xffffffffu;
}

void dx12_1404b35f0(Dx12CmdCtx* self, const Dx12DrawArgs5* args) {
    Dx12CmdCtx* base = reinterpret_cast<Dx12CmdCtx*>(reinterpret_cast<unsigned char*>(self) - 0x20);
    if (self->dirty20) dx12_flush_dirty(base);
    dx12_prep_bundle(base->state_f0, base);
    using Fn = void (*)(Dx12CmdList*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
    reinterpret_cast<Fn>(base->cmd_list30->vtbl[0x68 / 8])(base->cmd_list30, args->a, args->b, args->c, args->d, args->e);
}

void dx12_1404b37d0(Dx12CmdCtx* self, Dx12Res* arg_buf, unsigned int arg_off, unsigned int max_cnt, Dx12Res* cnt_buf, unsigned int cnt_off) {
    dx12_prep_draw2(self);
    void* sig = self->dev28->cmd_sig_9c8;
    void* cnt_res = cnt_buf ? cnt_buf->resource : nullptr;
    using Fn = void (*)(Dx12CmdList*, void*, unsigned int, void*, unsigned long long, void*, unsigned long long);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x1d8 / 8])(
        self->cmd_list30, sig, max_cnt, arg_buf->resource, arg_off, cnt_res, cnt_off);
}

void dx12_1404b3850(Dx12CmdCtx* self, Dx12Res* arg_buf, unsigned int arg_off, unsigned int max_cnt, Dx12Res* cnt_buf, unsigned int cnt_off) {
    if (self->dirty40) dx12_flush_dirty(self);
    dx12_prep_bundle(self->state_f0, self);
    void* sig = self->dev28->cmd_sig_9c8;
    void* cnt_res = cnt_buf ? cnt_buf->resource : nullptr;
    using Fn = void (*)(Dx12CmdList*, void*, unsigned int, void*, unsigned long long, void*, unsigned long long);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x1d8 / 8])(
        self->cmd_list30, sig, max_cnt, arg_buf->resource, arg_off, cnt_res, cnt_off);
    dx12_maybe_track(self->cmd_list58, arg_buf->barrier);
    if (cnt_buf) dx12_maybe_track(self->cmd_list58, cnt_buf->barrier);
}

void dx12_1404b3930(Dx12CmdCtx* self, const Dx12DrawArgs5* args) {
    dx12_prep_draw2(self);
    using Fn = void (*)(Dx12CmdList*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x68 / 8])(self->cmd_list30, args->a, args->b, args->c, args->d, args->e);
}

void dx12_1404b3980(Dx12CmdCtx* self, const Dx12DrawArgs5* args) {
    if (self->dirty40) dx12_flush_dirty(self);
    dx12_prep_bundle(self->state_f0, self);
    using Fn = void (*)(Dx12CmdList*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x68 / 8])(self->cmd_list30, args->a, args->b, args->c, args->d, args->e);
}

void dx12_1404b3b60(Dx12CmdCtx* self, Dx12Res* arg_buf, unsigned int arg_off, unsigned int max_cnt, Dx12Res* cnt_buf, unsigned int cnt_off) {
    dx12_prep_draw2(self);
    void* sig = self->dev28->cmd_sig_9c0;
    void* cnt_res = cnt_buf ? cnt_buf->resource : nullptr;
    using Fn = void (*)(Dx12CmdList*, void*, unsigned int, void*, unsigned long long, void*, unsigned long long);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x1d8 / 8])(
        self->cmd_list30, sig, max_cnt, arg_buf->resource, arg_off, cnt_res, cnt_off);
}

void dx12_1404b3be0(Dx12CmdCtx* self, Dx12Res* arg_buf, unsigned int arg_off, unsigned int max_cnt, Dx12Res* cnt_buf, unsigned int cnt_off) {
    if (self->dirty40) dx12_flush_dirty(self);
    dx12_prep_bundle(self->state_f0, self);
    void* sig = self->dev28->cmd_sig_9c0;
    void* cnt_res = cnt_buf ? cnt_buf->resource : nullptr;
    using Fn = void (*)(Dx12CmdList*, void*, unsigned int, void*, unsigned long long, void*, unsigned long long);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x1d8 / 8])(
        self->cmd_list30, sig, max_cnt, arg_buf->resource, arg_off, cnt_res, cnt_off);
    dx12_maybe_track(self->cmd_list58, arg_buf->barrier);
    if (cnt_buf) dx12_maybe_track(self->cmd_list58, cnt_buf->barrier);
}

void dx12_1404b3cc0(Dx12CmdCtx* self, const Dx12DrawArgs4* args) {
    dx12_prep_draw2(self);
    using Fn = void (*)(Dx12CmdList*, unsigned int, unsigned int, unsigned int, unsigned int);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x60 / 8])(self->cmd_list30, args->a, args->b, args->c, args->d);
}

void dx12_1404b3d00(Dx12CmdCtx* self, const Dx12DrawArgs4* args) {
    if (self->dirty40) dx12_flush_dirty(self);
    dx12_prep_bundle(self->state_f0, self);
    using Fn = void (*)(Dx12CmdList*, unsigned int, unsigned int, unsigned int, unsigned int);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x60 / 8])(self->cmd_list30, args->a, args->b, args->c, args->d);
}

void dx12_1404b3dc0(Dx12CmdCtx* self, unsigned int x, unsigned int y, unsigned int z) {
    Dx12CmdCtx* base = reinterpret_cast<Dx12CmdCtx*>(reinterpret_cast<unsigned char*>(self) - 0x20);
    if (self->dirty20) dx12_flush_dirty(base);
    dx12_prep_bundle(base->state_f0, base);
    using Fn = void (*)(Dx12CmdList*, unsigned int, unsigned int, unsigned int);
    reinterpret_cast<Fn>(base->cmd_list88->vtbl[0x278 / 8])(base->cmd_list88, x, y, z);
}

unsigned int dx12_1404b3e30(Dx12CmdCtx* self, Dx12Res* arg_buf, unsigned int arg_off) {
    dx12_prep_draw2(self);
    using Fn = void (*)(Dx12CmdList*, void*, unsigned int, void*, unsigned long long, void*, unsigned long long);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x1d8 / 8])(
        self->cmd_list30, self->dev28->cmd_sig_9d8, 1u, arg_buf->resource, arg_off, nullptr, 0ull);
    return 0xffffffffu;
}

void dx12_1404b3ea0(Dx12CmdCtx* self, Dx12Res* arg_buf, unsigned int arg_off) {
    Dx12CmdCtx* base = reinterpret_cast<Dx12CmdCtx*>(reinterpret_cast<unsigned char*>(self) - 0x20);
    if (self->dirty20) dx12_flush_dirty(base);
    dx12_prep_bundle(base->state_f0, base);
    using Fn = void (*)(Dx12CmdList*, void*, unsigned int, void*, unsigned long long, void*, unsigned long long);
    reinterpret_cast<Fn>(base->cmd_list30->vtbl[0x1d8 / 8])(
        base->cmd_list30, base->dev28->cmd_sig_9d8, 1u, arg_buf->resource, arg_off, nullptr, 0ull);
    dx12_maybe_track(base->cmd_list58, arg_buf->barrier);
}

void dx12_1404b3f40(Dx12CmdCtx* self, Dx12Res* arg_buf, unsigned int arg_off) {
    dx12_prep_draw2(self);
    using Fn = void (*)(Dx12CmdList*, void*, unsigned int, void*, unsigned long long, void*, unsigned long long);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x1d8 / 8])(
        self->cmd_list30, self->dev28->cmd_sig_9d8, 1u, arg_buf->resource, arg_off, nullptr, 0ull);
}

void dx12_1404b3fb0(Dx12CmdCtx* self, Dx12Res* arg_buf, unsigned int arg_off) {
    if (self->dirty40) dx12_flush_dirty(self);
    dx12_prep_bundle(self->state_f0, self);
    using Fn = void (*)(Dx12CmdList*, void*, unsigned int, void*, unsigned long long, void*, unsigned long long);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x1d8 / 8])(
        self->cmd_list30, self->dev28->cmd_sig_9d8, 1u, arg_buf->resource, arg_off, nullptr, 0ull);
    dx12_maybe_track(self->cmd_list58, arg_buf->barrier);
}

void dx12_1404b4040(Dx12CmdCtx* self, unsigned int x, unsigned int y, unsigned int z) {
    dx12_prep_draw2(self);
    using Fn = void (*)(Dx12CmdList*, unsigned int, unsigned int, unsigned int);
    reinterpret_cast<Fn>(self->cmd_list88->vtbl[0x278 / 8])(self->cmd_list88, x, y, z);
}

void dx12_1404b40a0(Dx12CmdCtx* self, unsigned int x, unsigned int y, unsigned int z) {
    if (self->dirty40) dx12_flush_dirty(self);
    dx12_prep_bundle(self->state_f0, self);
    using Fn = void (*)(Dx12CmdList*, unsigned int, unsigned int, unsigned int);
    reinterpret_cast<Fn>(self->cmd_list88->vtbl[0x278 / 8])(self->cmd_list88, x, y, z);
}

void dx12_1404bd240(Dx12CmdCtx* self, unsigned int stage, unsigned int table_idx, unsigned int start_slot, unsigned int count, Dx12SrvEntry18** srvs) {
    const Dx12DescTableInfo* ti = reinterpret_cast<const Dx12DescTableInfo*>(self->desc_tables188) + stage;
    unsigned int base_slot = ti->base_off + *reinterpret_cast<const unsigned int*>(ti->sub + table_idx * 16ull + 8) + start_slot;
    void** dst = self->desc_slots1a8 + base_slot;
    for (unsigned int i = 0; i < count; ++i) dst[i] = srvs[i]->handle;
    self->dirty_160 |= (1ull << stage);
    for (unsigned int i = 0; i < count; ++i) dx12_maybe_track(self->tracker38, srvs[i]->barrier);
}

void dx12_1404bd7c0(Dx12CmdCtx* self, unsigned int slot, const Dx12RootTableArg* arg) {
    if (self->dirty20) dx12_flush_dirty(reinterpret_cast<unsigned char*>(self) - 0x20);
    using Fn = void (*)(Dx12CmdList*, unsigned int, unsigned long long);
    reinterpret_cast<Fn>(self->cmd_list10->vtbl[0xf8 / 8])(self->cmd_list10, slot, arg->handle);
    for (unsigned int i = 0; i < arg->count; ++i) dx12_maybe_track(self->tracker38, arg->barriers[i]);
}

void dx12_1404bd960(Dx12CmdCtx* self, unsigned int stage, unsigned int table_idx, unsigned int start_slot, unsigned int count, Dx12SrvEntry30** srvs) {
    const Dx12DescTableInfo* ti = reinterpret_cast<const Dx12DescTableInfo*>(self->desc_tables188) + stage;
    unsigned int base_slot = ti->base_off + *reinterpret_cast<const unsigned int*>(ti->sub + table_idx * 16ull + 8) + start_slot;
    void** dst = self->desc_slots1a8 + base_slot;
    for (unsigned int i = 0; i < count; ++i) dst[i] = srvs[i]->handle;
    self->dirty_160 |= (1ull << stage);
    for (unsigned int i = 0; i < count; ++i) dx12_maybe_track(self->tracker38, srvs[i]->barrier);
}

void dx12_1404be8b0(Dx12CmdCtx* self, Dx12Res* res, unsigned int off, unsigned int sz, bool is32) {
    Dx12IbView view;
    view.va = res->gpu_va + off;
    view.size = sz;
    view.fmt = !is32 ? 0x39u : 0x2au;
    using Fn = void (*)(Dx12CmdList*, const Dx12IbView*);
    reinterpret_cast<Fn>(self->cmd_list30->vtbl[0x158 / 8])(self->cmd_list30, &view);
    dx12_maybe_track(self->cmd_list58, res->barrier);
}

void dx12_1404bf0f0(Dx12CmdCtx* self, unsigned int stage, unsigned int table_idx, unsigned int start_slot, unsigned int count, Dx12SrvEntry20** srvs) {
    const Dx12DescTableInfo* ti = reinterpret_cast<const Dx12DescTableInfo*>(self->desc_tables120) + stage;
    unsigned int base_slot = ti->base_off + *reinterpret_cast<const unsigned int*>(ti->sub + table_idx * 16ull + 8) + start_slot;
    void** dst = self->desc_slots140 + base_slot;
    for (unsigned int i = 0; i < count; ++i) dst[i] = srvs[i]->handle;
    self->dirty_f8 |= (1ull << stage);
    for (unsigned int i = 0; i < count; ++i) dx12_maybe_track(self->cmd_list58, srvs[i]->barrier);
}

void dx12_1404bf380(Dx12CmdCtx* self, unsigned int slot, const Dx12RootTableArg* arg) {
    if (self->dirty20) dx12_flush_dirty(reinterpret_cast<unsigned char*>(self) - 0x20);
    using Fn = void (*)(Dx12CmdList*, unsigned int, unsigned long long);
    reinterpret_cast<Fn>(self->cmd_list10->vtbl[0x100 / 8])(self->cmd_list10, slot, arg->handle);
    for (unsigned int i = 0; i < arg->count; ++i) dx12_maybe_track(self->tracker38, arg->barriers[i]);
}

} // namespace wow
