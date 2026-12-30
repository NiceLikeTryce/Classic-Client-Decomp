#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::render {

namespace {

struct Dx11ErrCode {
    std::uint16_t code;
    std::uint16_t pad02;
    std::uint32_t hresult;
};

struct Dx11AllocVt {
    std::uint64_t pad00[2];
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
    std::uint64_t pad18[3];
    void (*free_mem)(void* self, void* ptr);
};

struct Dx11AllocObj {
    const Dx11AllocVt* vtable;
};

struct WideStrView {
    const std::uint16_t* data;
    std::uint64_t len;
};

struct Dx11BindSlotTable {
    std::uint64_t pad00[3];
    std::uint32_t count;            // +0x18 (24)
    std::uint32_t pad1C;
    void* srv;                      // +0x20 (32)
    std::uint8_t pad28[0x18];
    std::uint32_t bind_flags;       // +0x40 (64)
};

struct Dx11StageBindingState {
    std::uint8_t pad00[0x568];
    void* srvs[14 * 4];             // +0x568 (1384)
    std::uint32_t bind_flags[14 * 4]; // +0x728 (1832)
    std::uint32_t counts[14 * 4];   // +0x808 (2056)
    std::uint32_t dirty_lo[4];      // +0x8E8 (2280)
    std::uint32_t dirty_hi[4];      // +0x8EC (2284)
};

struct Dx11BufDescIn {
    std::uint8_t type;              // +0x00
    std::uint8_t pad01[3];
    std::uint32_t flags;            // +0x04
    std::uint32_t cpu_flags;        // +0x08
    std::uint32_t byte_width;       // +0x0C
    std::uint32_t struct_stride;    // +0x10
};

struct D3d11BufDescRaw {
    std::uint32_t byte_width;
    std::uint32_t usage;
    std::uint32_t bind_flags;
    std::uint32_t cpu_access_flags;
    std::uint32_t misc_flags;
    std::uint32_t struct_byte_stride;
};
static_assert(sizeof(D3d11BufDescRaw) == 24, "D3d11BufDescRaw size");

struct Dx11BufObj {
    void* d3d_buf;
    std::uint32_t bitfields;
    std::uint32_t byte_width;
    void* sys_copy;
    void* views[5];
};
static_assert(sizeof(Dx11BufObj) == 64, "Dx11BufObj size");

struct Dx11BufDevVt {
    std::uint64_t pad00[3];
    std::int32_t (*create_buffer)(void* self, const D3d11BufDescRaw* desc, const void* init, void** out); // +24
    std::uint64_t pad20[35];
    std::int32_t (*get_removed_reason)(void* self); // +312
};

struct Dx11BufDev {
    const Dx11BufDevVt* vtable;
};

struct Dx11BufDeviceOwner {
    std::uint8_t pad00[0x10];
    Dx11AllocObj* allocator;        // +0x10 (16)
    std::uint8_t pad18[0x40];
    Dx11BufDev* device;             // +0x58 (88)
    std::uint8_t pad60[0x2E0];
    std::uint8_t is_deferred;       // +0x340 (832)
};
static_assert(offsetof(Dx11BufDeviceOwner, device) == 88, "device");
static_assert(offsetof(Dx11BufDeviceOwner, is_deferred) == 832, "is_deferred");

struct Dx11ComReleaseVt {
    std::uint64_t pad00[2];
    std::uint32_t (*release)(void* self);
};

struct Dx11RootRangeIn {
    std::uint8_t type;
    std::uint8_t pad01;
    std::uint8_t stage;
    std::uint8_t pad03;
    std::uint32_t base_reg;
    std::uint32_t pad08;
    std::uint32_t count;
};

struct Dx11RootSlotIn {
    std::uint8_t kind;
    std::uint8_t pad01[7];
    std::uint32_t range_count;
    std::uint32_t base_reg;
    const Dx11RootRangeIn* ranges;
    std::uint64_t pad18;
};
static_assert(sizeof(Dx11RootSlotIn) == 32, "Dx11RootSlotIn size");

struct Dx11RootSigIn {
    std::uint32_t slot_count;
    std::uint32_t pad04;
    const Dx11RootSlotIn* slots;
    std::uint32_t static_sampler_count;
    std::uint32_t pad14;
    const std::uint8_t* static_samplers;
};

struct Dx11RootEntry20 {
    std::uint32_t reg_kind;
    std::uint8_t stage;
    std::uint8_t pad05[3];
    std::uint32_t base_reg;
    std::uint32_t count;
    std::uint32_t offset;
};
static_assert(sizeof(Dx11RootEntry20) == 20, "Dx11RootEntry20 size");

struct Dx11StaticSampler24 {
    std::uint8_t stage;
    std::uint8_t pad01[3];
    std::uint32_t reg;
    void* sampler;
    std::uint64_t pad10;
};
static_assert(sizeof(Dx11StaticSampler24) == 24, "Dx11StaticSampler24 size");

struct Dx11RootSigObj {
    std::uint32_t slot_count;
    std::uint32_t entry_count;
    std::uint32_t static_sampler_count;
    std::uint32_t pad0C;
    std::uint8_t* slot_offsets;
    Dx11RootEntry20* entries;
    Dx11StaticSampler24* static_samplers;
    std::uint64_t masks[14];
};
static_assert(sizeof(Dx11RootSigObj) == 152, "Dx11RootSigObj size");

struct Dx11RootDev {
    std::uint8_t pad00[0x10];
    Dx11AllocObj* allocator;        // +0x10 (16)
    std::uint8_t pad18[0x2AC];
    std::uint32_t caps_flags;       // +0x2C4 (708)
};
static_assert(offsetof(Dx11RootDev, caps_flags) == 708, "caps_flags");

struct Dx11BatchBufRange {
    std::uint64_t pad00;
    std::uint32_t pad08;
    std::uint32_t size;
};

struct Dx11BatchBufDesc {
    std::uint32_t count;
    std::uint32_t pad04;
    const Dx11BatchBufRange* ranges;
};

struct Dx11BatchSpan {
    std::uint32_t offset;
    std::uint32_t size;
};

struct Dx11BatchBufTable {
    std::uint64_t* slot_data;
    std::uint32_t total_slots;
    std::uint32_t pad0C;
    Dx11BatchSpan* spans;
    std::uint32_t range_count;
    std::uint32_t pad1C;
};
static_assert(sizeof(Dx11BatchBufTable) == 32, "Dx11BatchBufTable size");

struct Dx11ExtraHooks {
    void (*format_hr)(std::uint64_t* out, std::uint32_t hr);
    void (*report_err)(void* dev, Dx11ErrCode* out, int sev, const char* fn,
                       std::uint64_t code_hr, const char* msg, ...);
    Dx11ErrCode* (*create_sampler)(Dx11RootDev* dev, Dx11ErrCode* out, const std::uint8_t* desc, void** out_s);
    const std::uint32_t* buf_usage_tbl;
    const std::uint32_t* buf_bind_tbl;
    const std::uint32_t* root_srv_tbl;
    const std::uint32_t* root_cbv_tbl;
    const std::uint32_t* root_uav_tbl;
};

static Dx11ExtraHooks g_hooks = {};

} // namespace

// 0x140468E40 (656B) - wide string equality helper
bool dx_wide_str_equals(const std::uint16_t* cstr, const WideStrView* view) {
    std::uint64_t len = 0;
    while (cstr[len]) ++len;
    const std::uint64_t n = (len < view->len) ? len : view->len;
    for (std::uint64_t i = 0; i < n; ++i) {
        if (view->data[i] != cstr[i]) return false;
    }
    return static_cast<std::uint32_t>(view->len) == static_cast<std::uint32_t>(len);
}

// 0x140456660 (595B) - pm_dx11::State::BindSlot
std::uint32_t dx11_bind_stage_slot(Dx11StageBindingState* st, std::uint8_t stage,
                                   std::uint32_t slot, const Dx11BindSlotTable* tbl) {
    const std::size_t idx = slot + static_cast<std::size_t>(stage) * 14u;
    st->srvs[idx] = tbl->srv;
    st->bind_flags[idx] = tbl->bind_flags;
    st->counts[idx] = tbl->count;
    const std::uint32_t bit = 1u << slot;
    st->dirty_lo[static_cast<std::size_t>(stage) * 2u] |= bit;
    st->dirty_hi[static_cast<std::size_t>(stage) * 2u] |= bit;
    return bit;
}

// 0x140482690 (639B) - pm_dx11::Device::CreateBufferTable
Dx11ErrCode* dx11_create_buffer_table(Dx11RootDev* dev, Dx11ErrCode* out_err,
                                      const Dx11BatchBufDesc* desc, Dx11BatchBufTable** out_tbl) {
    std::uint32_t total = 0;
    for (std::uint32_t i = 0; i < desc->count; ++i) {
        total += desc->ranges[i].size;
    }
    const std::size_t header_and_slots = (16ull * total + 35ull) & ~3ull;
    const std::size_t bytes = header_and_slots + 8ull * desc->count;
    auto* tbl = static_cast<Dx11BatchBufTable*>(
        dev->allocator->vtable->alloc(dev->allocator, bytes, 16u));
    if (tbl) {
        std::memset(tbl, 0, sizeof(*tbl));
    }
    auto* raw = reinterpret_cast<std::uint8_t*>(tbl);
    tbl->total_slots = total;
    tbl->slot_data = reinterpret_cast<std::uint64_t*>(raw + 32);
    tbl->range_count = desc->count;
    tbl->spans = reinterpret_cast<Dx11BatchSpan*>(raw + header_and_slots);
    for (std::uint32_t i = 0; i < total; ++i) {
        tbl->slot_data[i * 2] = 0;
    }
    std::uint32_t running = 0;
    for (std::uint32_t i = 0; i < desc->count; ++i) {
        tbl->spans[i].offset = running;
        tbl->spans[i].size = desc->ranges[i].size;
        running += desc->ranges[i].size;
    }
    *out_tbl = tbl;
    out_err->code = 0;
    out_err->hresult = 0;
    return out_err;
}

// 0x140481CA0 (597B) - pm_dx11::Device::CreateBuffer
Dx11ErrCode* dx11_device_create_buffer(Dx11BufDeviceOwner* dev, Dx11ErrCode* out_err,
                                       const Dx11BufDescIn* desc, const void*, Dx11BufObj** out_buf) {
    if ((desc->cpu_flags & 1u) && dev->is_deferred) {
        out_err->code = 1;
        out_err->hresult = 0;
        return out_err;
    }
    auto* buf = static_cast<Dx11BufObj*>(
        dev->allocator->vtable->alloc(dev->allocator, sizeof(Dx11BufObj), 8u));
    if (buf) std::memset(buf, 0, sizeof(*buf));
    std::uint32_t bf = buf->bitfields;
    bf ^= (bf ^ desc->type) & 3u;
    bf ^= (bf ^ (desc->flags << 2)) & 0xFFFCu;
    bf ^= (bf ^ (desc->cpu_flags << 16)) & 0x10000u;
    bf ^= (bf ^ (desc->struct_stride << 17)) & 0x1FFE0000u;
    buf->bitfields = bf;
    buf->byte_width = desc->byte_width;

    if ((desc->type == 0 && (desc->cpu_flags & 1u) == 0) || desc->type == 1) {
        buf->sys_copy = dev->allocator->vtable->alloc(dev->allocator, desc->byte_width, 16u);
        *out_buf = buf;
        out_err->code = 0;
        out_err->hresult = 0;
        return out_err;
    }

    const std::uint32_t f = desc->flags;
    std::uint32_t bind = 0;
    if (f & 1u) bind |= 2u;
    if (f & 2u) bind |= 1u;
    if (f & 4u) bind |= 4u;
    if (f & 0x200u) bind |= 8u;
    if (f & 0x400u) bind |= 0x80u;
    if (f & 0x2000u) bind |= 0x10u;

    std::uint32_t misc = 0;
    if (f & 0x10u) misc |= 0x20u;
    if (f & 0x20u) misc |= 0x40u;
    if (f & 8u) misc |= 0x10u;

    D3d11BufDescRaw raw = {};
    raw.byte_width = ((f & 8u) && desc->byte_width < 12u) ? 12u : desc->byte_width;
    raw.usage = g_hooks.buf_usage_tbl[desc->type];
    raw.bind_flags = bind;
    raw.cpu_access_flags = g_hooks.buf_bind_tbl[desc->type];
    raw.misc_flags = misc;
    raw.struct_byte_stride = desc->struct_stride;

    std::int32_t hr = dev->device->vtable->create_buffer(dev->device, &raw, nullptr, &buf->d3d_buf);
    if (hr >= 0) {
        *out_buf = buf;
        out_err->code = 0;
        out_err->hresult = 0;
        return out_err;
    }
    if (hr == -2005270523) hr = dev->device->vtable->get_removed_reason(dev->device);
    std::uint64_t code_hr = 0;
    g_hooks.format_hr(&code_hr, static_cast<std::uint32_t>(hr));
    g_hooks.report_err(dev, out_err, 2, "pm_dx11::Device::CreateBuffer", code_hr, "CreateBuffer Failed");
    if (buf->d3d_buf) {
        (*reinterpret_cast<const Dx11ComReleaseVt* const*>(buf->d3d_buf))->release(buf->d3d_buf);
        buf->d3d_buf = nullptr;
    }
    for (void*& v : buf->views) {
        if (v) {
            (*reinterpret_cast<const Dx11ComReleaseVt* const*>(v))->release(v);
            v = nullptr;
        }
    }
    dev->allocator->vtable->free_mem(dev->allocator, buf->sys_copy);
    dev->allocator->vtable->free_mem(dev->allocator, buf);
    return out_err;
}

// 0x140485160 (620B) - pm_dx11::Device::CreateRootSignature
Dx11ErrCode* dx11_create_root_signature(Dx11RootDev* dev, Dx11ErrCode* out_err,
                                        const Dx11RootSigIn* desc, Dx11RootSigObj** out_sig) {
    std::uint32_t entry_total = 0;
    for (std::uint32_t i = 0; i < desc->slot_count; ++i) {
        const Dx11RootSlotIn& s = desc->slots[i];
        if (s.kind == 0) entry_total += s.range_count;
        else if (s.kind == 1) entry_total += 1;
        else {
            g_hooks.report_err(dev, out_err, 2, "pm_dx11::Device::CreateRootSignature",
                               1ull, "Invalid pmSlotType %u", static_cast<unsigned>(s.kind));
            return out_err;
        }
    }
    const std::size_t off_entries = (static_cast<std::size_t>(desc->slot_count) + 156ull) & ~3ull;
    const std::size_t off_samplers = (off_entries + 7ull + 20ull * entry_total) & ~7ull;
    const std::size_t total_sz = off_samplers + 24ull * desc->static_sampler_count;
    auto* sig = static_cast<Dx11RootSigObj*>(dev->allocator->vtable->alloc(dev->allocator, total_sz, 16u));
    if (sig) std::memset(sig, 0, sizeof(*sig));
    auto* base = reinterpret_cast<std::uint8_t*>(sig);
    sig->slot_count = desc->slot_count;
    sig->entry_count = entry_total;
    sig->static_sampler_count = desc->static_sampler_count;
    sig->slot_offsets = base + 152;
    sig->entries = reinterpret_cast<Dx11RootEntry20*>(base + off_entries);
    sig->static_samplers = reinterpret_cast<Dx11StaticSampler24*>(base + off_samplers);

    Dx11RootEntry20* cur = sig->entries;
    for (std::uint32_t i = 0; i < desc->slot_count; ++i) {
        const Dx11RootSlotIn& s = desc->slots[i];
        sig->slot_offsets[i] = static_cast<std::uint8_t>(cur - sig->entries);
        if (s.kind != 0) {
            cur->reg_kind = ((dev->caps_flags >> 29) & 1u) | 0x20u;
            cur->stage = static_cast<std::uint8_t>(s.range_count);
            cur->base_reg = s.base_reg;
            cur->count = 1;
            cur->offset = ~0u;
            ++cur;
        } else {
            std::uint32_t run = 0;
            for (std::uint32_t j = 0; j < s.range_count; ++j) {
                const Dx11RootRangeIn& r = s.ranges[j];
                const std::uint64_t bit = ((1ull << r.count) - 1ull) << r.base_reg;
                std::uint32_t kind = 0;
                switch (r.type) {
                    case 0: case 1: case 3: case 8:
                        if (r.stage <= 3) sig->masks[r.stage * 2 + (r.stage ? 4 : 0)] |= bit;
                        else if (r.stage == 6) sig->masks[2] |= bit;
                        else if (r.stage == 7) sig->masks[11] |= bit;
                        kind = g_hooks.root_srv_tbl[r.stage];
                        break;
                    case 2:
                        if (r.stage <= 3) sig->masks[r.stage * 2 + (r.stage ? 5 : 1)] |= bit;
                        else if (r.stage == 6) sig->masks[4] |= bit;
                        else if (r.stage == 7) sig->masks[13] |= bit;
                        kind = g_hooks.root_cbv_tbl[r.stage];
                        break;
                    case 4: case 5: case 6: case 9:
                        if (r.stage == 6) sig->masks[3] |= bit;
                        else if (r.stage == 7) sig->masks[12] |= bit;
                        kind = g_hooks.root_uav_tbl[r.stage];
                        break;
                    case 7:
                        kind = 28;
                        break;
                    default:
                        g_hooks.report_err(dev, out_err, 2, "pm_dx11::Device::CreateRootSignature",
                                           1ull, "Invalid pmDescriptorRangeType %u", static_cast<unsigned>(r.type));
                        for (std::uint32_t k = 0; k < sig->static_sampler_count; ++k) {
                            void*& sp = sig->static_samplers[k].sampler;
                            if (sp) {
                                (*reinterpret_cast<const Dx11ComReleaseVt* const*>(sp))->release(sp);
                                sp = nullptr;
                            }
                        }
                        dev->allocator->vtable->free_mem(dev->allocator, sig);
                        return out_err;
                }
                cur->reg_kind = kind;
                cur->stage = r.stage;
                cur->base_reg = r.base_reg;
                cur->count = r.count;
                cur->offset = run;
                ++cur;
                run += r.count;
            }
        }
    }
    sig->slot_offsets[desc->slot_count] = static_cast<std::uint8_t>(cur - sig->entries);

    for (std::uint32_t i = 0; i < desc->static_sampler_count; ++i) {
        const std::uint8_t* sd = desc->static_samplers + 44ull * i;
        Dx11StaticSampler24& ss = sig->static_samplers[i];
        ss.stage = sd[36];
        std::memcpy(&ss.reg, sd + 40, sizeof(ss.reg));
        Dx11ErrCode tmp = {};
        g_hooks.create_sampler(dev, &tmp, sd, &ss.sampler);
        if (tmp.code & 0xFFu) {
            *out_err = tmp;
            for (std::uint32_t k = 0; k < sig->static_sampler_count; ++k) {
                void*& sp = sig->static_samplers[k].sampler;
                if (sp) {
                    (*reinterpret_cast<const Dx11ComReleaseVt* const*>(sp))->release(sp);
                    sp = nullptr;
                }
            }
            dev->allocator->vtable->free_mem(dev->allocator, sig);
            return out_err;
        }
    }
    *out_sig = sig;
    out_err->code = 0;
    out_err->hresult = 0;
    return out_err;
}

} // namespace wow::render
