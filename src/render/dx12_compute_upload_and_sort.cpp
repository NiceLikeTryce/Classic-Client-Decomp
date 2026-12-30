#include "wow/render.h"
#include <cstdint>
#include <cstring>

namespace wow::render {

namespace {

struct TexSubresourceMeta {
    std::uint8_t pad00[0x0C];       // +0x00..+0x0B
    std::uint8_t uploaded;          // +0x0C
    std::uint8_t pad0D[0x03];       // +0x0D..+0x0F
};
static_assert(sizeof(TexSubresourceMeta) == 16, "TexSubresourceMeta size mismatch");

struct TextureUploadDesc {
    std::uint16_t width;            // +0x00
    std::uint16_t height;           // +0x02
    std::uint16_t depth;            // +0x04
    std::uint8_t mip_count;         // +0x06
    std::uint8_t tex_type;          // +0x07 (1=cubemap, 3=3d)
    std::uint8_t pad08[0x18];       // +0x08..+0x1F
    TexSubresourceMeta* subres;     // +0x20
    std::uint64_t subres_count;     // +0x28
};
static_assert(offsetof(TextureUploadDesc, mip_count) == 0x06, "mip_count offset");
static_assert(offsetof(TextureUploadDesc, tex_type) == 0x07, "tex_type offset");
static_assert(offsetof(TextureUploadDesc, subres) == 0x20, "subres offset");

using TexMipFetchFn = void (*)(void* ctx, std::uint32_t w, std::uint32_t h, std::uint32_t z,
                               std::uint32_t mip, std::int32_t* out_pitch, const void** out_ptr);

struct Dx12AllocVtable {
    std::uint64_t pad00[2];
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
    std::uint64_t pad18[3];
    void (*free)(void* self, void* ptr);
};

struct Dx12Allocator {
    const Dx12AllocVtable* vtable;
};

struct Dx12BindingRange {
    std::uint8_t stage;             // +0x00
    std::uint8_t table_idx;         // +0x01
    std::uint16_t pad02;            // +0x02
    std::uint32_t src_slot;         // +0x04
    std::uint32_t dst_slot;         // +0x08
    std::uint32_t count;            // +0x0C
};
static_assert(sizeof(Dx12BindingRange) == 16, "Dx12BindingRange size mismatch");

struct Dx12RootGroup {
    const Dx12BindingRange* ranges; // +0x00
    std::uint32_t range_count;      // +0x08
    std::uint32_t pad0C;            // +0x0C
    std::uint64_t pad10;            // +0x10
};
static_assert(sizeof(Dx12RootGroup) == 24, "Dx12RootGroup size mismatch");

struct Dx12RootSigDesc {
    std::uint64_t pad00;            // +0x00
    const Dx12RootGroup* groups;    // +0x08
    std::uint32_t group_count;      // +0x10
};

struct Dx12SlotRange {
    std::uint32_t base;
    std::uint32_t count;
};
static_assert(sizeof(Dx12SlotRange) == 8, "Dx12SlotRange size mismatch");

struct Dx12PipelineObj {
    void* d3d_pso;                  // +0x00
    Dx12SlotRange* ranges;          // +0x08
    std::uint32_t range_count;      // +0x10
    std::uint32_t pad14;            // +0x14
};
static_assert(sizeof(Dx12PipelineObj) == 24, "Dx12PipelineObj size mismatch");

struct Dx12DeviceVtable {
    std::uint64_t pad00[11];
    std::int32_t (*create_compute_pso)(void* self, const void* desc, const void* iid, void** out_pso);
};

struct Dx12DeviceInner {
    const Dx12DeviceVtable* vtable;
};

struct Dx12DeviceCtx {
    std::uint8_t pad00[0x10];       // +0x00..+0x0F
    Dx12Allocator* allocator;       // +0x10
    std::uint8_t pad18[0x50];       // +0x18..+0x67
    Dx12DeviceInner* inner;         // +0x68
};
static_assert(offsetof(Dx12DeviceCtx, allocator) == 0x10, "allocator offset");
static_assert(offsetof(Dx12DeviceCtx, inner) == 0x68, "inner offset");

struct Dx12Result {
    std::uint16_t code;
    std::uint16_t pad02;
    std::uint32_t detail;
};

struct Dx12SortCtx {
    const void* ctx;                // +0x00 (offset +32 holds comparator ctx)
    const std::uint8_t* mode_ptr;   // +0x08
};

struct Dx12BatchHooks {
    void (*upload_subres)(int a1, TextureUploadDesc* tex, int a3, std::uint32_t face, std::uint32_t mip,
                          std::uint32_t w, std::uint32_t h, std::uint32_t d, const void* data, std::int32_t pitch);
    bool (*sort_less)(std::uint64_t cmp_ctx, std::int64_t a, std::int64_t b, std::uint8_t mode);
    void (*sort_heap)(std::int64_t* first, std::int64_t* last, Dx12SortCtx* sctx);
    const char* (*format_hr)(Dx12DeviceCtx* dev, void* buf, std::uint32_t hr);
    void (*report_err)(Dx12DeviceCtx* dev, Dx12Result* out, int sev, const char* fn, const char* hr_str, const char* msg);
    void (*release_com)(void* obj);
    void (*submit_async)(int prio, void* out_token, int count, void (*cb)(void*), void* job);
    void (*release_token)(void* token);
    void (*async_cb)(void* job);
    const void* compute_iid;
};

// 0x140451360 (1925B) - pm_upload_texture_mips
bool pm_upload_texture_mips(int a1, TextureUploadDesc* tex, int a3, bool mark_done,
                            TexMipFetchFn fetch_fn, void* fetch_ctx, const Dx12BatchHooks& hooks) {
    for (std::uint64_t i = 0; i < tex->subres_count; ++i) {
        tex->subres[i].uploaded = 0;
    }

    std::uint32_t face_count = (tex->tex_type == 1) ? 6u : 1u;
    std::uint32_t mip_count = tex->mip_count;
    for (std::uint32_t face = 0; face < face_count; ++face) {
        std::uint32_t w = tex->width;
        std::uint32_t h = tex->height;
        std::uint32_t d = tex->depth;
        for (std::uint32_t mip = 0; mip < mip_count; ++mip) {
            std::uint32_t z_or_face = (tex->tex_type == 3) ? d : face;
            const void* ptr = nullptr;
            std::int32_t pitch = 0;
            fetch_fn(fetch_ctx, w, h, z_or_face, mip, &pitch, &ptr);
            if (ptr != nullptr) {
                hooks.upload_subres(a1, tex, a3, face, mip, w, h, d, ptr, pitch);
            }
            w = (w >> 1) ? (w >> 1) : 1u;
            h = (h >> 1) ? (h >> 1) : 1u;
            d = (d >> 1) ? (d >> 1) : 1u;
        }
    }

    if (mark_done) {
        for (std::uint64_t i = 0; i < tex->subres_count; ++i) {
            tex->subres[i].uploaded = 1;
        }
    }
    return true;
}

static std::int64_t* med3_ptr(std::int64_t* a, std::int64_t* b, std::int64_t* c,
                              std::uint64_t cmp_ctx, std::uint8_t mode, const Dx12BatchHooks& hooks) {
    if (hooks.sort_less(cmp_ctx, *a, *b, mode)) {
        if (hooks.sort_less(cmp_ctx, *b, *c, mode)) return b;
        return hooks.sort_less(cmp_ctx, *a, *c, mode) ? c : a;
    }
    if (hooks.sort_less(cmp_ctx, *b, *c, mode)) {
        return hooks.sort_less(cmp_ctx, *a, *c, mode) ? a : c;
    }
    return b;
}

// 0x1404C71E0 (1808B) - pm_introsort_u64
void pm_introsort_u64(std::int64_t* first, std::int64_t* last, std::int64_t depth,
                      Dx12SortCtx* sctx, const Dx12BatchHooks& hooks) {
    while ((last - first) > 32) {
        if (depth <= 0) {
            hooks.sort_heap(first, last, sctx);
            return;
        }
        std::uint64_t cmp_ctx = 0;
        std::memcpy(&cmp_ctx, static_cast<const std::uint8_t*>(sctx->ctx) + 32, sizeof(cmp_ctx));
        std::uint8_t mode = *sctx->mode_ptr;

        std::ptrdiff_t count = last - first;
        std::ptrdiff_t step = count / 8;
        std::int64_t* mid = first + count / 2;
        std::int64_t* last1 = last - 1;
        std::int64_t* m1 = med3_ptr(first, first + step, first + step * 2, cmp_ctx, mode, hooks);
        std::int64_t* m2 = med3_ptr(mid - step, mid, mid + step, cmp_ctx, mode, hooks);
        std::int64_t* m3 = med3_ptr(last1 - step * 2, last1 - step, last1, cmp_ctx, mode, hooks);
        std::int64_t* piv = med3_ptr(m1, m2, m3, cmp_ctx, mode, hooks);

        std::int64_t tmp = *piv;
        *piv = *last1;
        *last1 = tmp;

        std::int64_t* left = first;
        std::int64_t* right = last1;
        std::int64_t* eq_l = first;
        std::int64_t* eq_r = last1;

        while (true) {
            while (hooks.sort_less(cmp_ctx, *left, *last1, mode)) ++left;
            do { --right; } while (right != first && hooks.sort_less(cmp_ctx, *last1, *right, mode));
            if (left >= right) break;

            std::int64_t t = *left;
            *left = *right;
            *right = t;

            if (!hooks.sort_less(cmp_ctx, *left, *last1, mode) && !hooks.sort_less(cmp_ctx, *last1, *left, mode)) {
                std::int64_t tl = *eq_l;
                *eq_l++ = *left;
                *left = tl;
            }
            if (!hooks.sort_less(cmp_ctx, *last1, *right, mode) && !hooks.sort_less(cmp_ctx, *right, *last1, mode)) {
                std::int64_t tr = *--eq_r;
                *eq_r = *right;
                *right = tr;
            }
            ++left;
        }

        std::int64_t swap_v = *left;
        *left = *last1;
        *last1 = swap_v;

        std::int64_t* lo_end = left;
        std::int64_t* hi_begin = left + 1;
        for (std::int64_t* p = first; p < eq_l; ++p) {
            std::int64_t tv = *p;
            *p = *--lo_end;
            *lo_end = tv;
        }
        for (std::int64_t* p = last1 - 1; p > eq_r; --p) {
            std::int64_t tv = *hi_begin;
            *hi_begin++ = *p;
            *p = tv;
        }

        depth >>= 1;
        pm_introsort_u64(first, lo_end, depth, sctx, hooks);
        first = hi_begin;
    }

    for (std::int64_t* cur = first + 1; cur < last; ++cur) {
        std::uint64_t cmp_ctx = 0;
        std::memcpy(&cmp_ctx, static_cast<const std::uint8_t*>(sctx->ctx) + 32, sizeof(cmp_ctx));
        std::uint8_t mode = *sctx->mode_ptr;
        std::int64_t val = *cur;
        std::int64_t* hole = cur;
        while (hole != first && hooks.sort_less(cmp_ctx, val, *(hole - 1), mode)) {
            *hole = *(hole - 1);
            --hole;
        }
        *hole = val;
    }
}

// 0x1404A8910 (1480B) - pm_dx12::Device::CreateComputePipeline
Dx12Result* pm_dx12_create_compute_pipeline(Dx12DeviceCtx* dev, Dx12Result* out,
                                            const void* const* root_desc_ptr, const std::uint8_t* shader_blob,
                                            Dx12PipelineObj** out_pso, const Dx12BatchHooks& hooks) {
    const auto* root_desc = static_cast<const Dx12RootSigDesc*>(*root_desc_ptr);
    std::size_t alloc_sz = sizeof(Dx12PipelineObj) + sizeof(Dx12SlotRange) * root_desc->group_count;
    auto* pso = static_cast<Dx12PipelineObj*>(dev->allocator->vtable->alloc(dev->allocator, alloc_sz, 16));
    if (pso != nullptr) {
        pso->d3d_pso = nullptr;
        pso->ranges = reinterpret_cast<Dx12SlotRange*>(pso + 1);
        pso->range_count = root_desc->group_count;
        std::memset(pso->ranges, 0, sizeof(Dx12SlotRange) * root_desc->group_count);

        for (std::uint32_t g = 0; g < root_desc->group_count; ++g) {
            const Dx12RootGroup& grp = root_desc->groups[g];
            std::uint32_t min_dst = 0xFFFFFFFFu;
            std::uint32_t max_dst = 0;
            for (std::uint32_t r = 0; r < grp.range_count; ++r) {
                const Dx12BindingRange& br = grp.ranges[r];
                if (shader_blob == nullptr || *shader_blob != br.stage) continue;
                std::uint32_t table_base = 0;
                std::uint32_t table_len = 0;
                std::memcpy(&table_base, shader_blob + 8 * br.table_idx + 4, sizeof(table_base));
                std::memcpy(&table_len, shader_blob + 8 * br.table_idx + 8, sizeof(table_len));
                if (table_len == 0) continue;

                std::uint32_t lo = (br.src_slot > table_base) ? br.src_slot : table_base;
                std::uint32_t hi = ((br.src_slot + br.count - 1) < (table_base + table_len - 1))
                    ? (br.src_slot + br.count - 1) : (table_base + table_len - 1);
                if (lo <= hi) {
                    std::uint32_t delta = br.dst_slot - br.src_slot;
                    if (lo + delta < min_dst) min_dst = lo + delta;
                    if (hi + delta > max_dst) max_dst = hi + delta;
                }
            }
            if (min_dst <= max_dst) {
                pso->ranges[g].base = min_dst;
                pso->ranges[g].count = max_dst - min_dst + 1;
            }
        }
    }

    struct ComputePsoDesc {
        const void* root_sig;
        std::uint8_t bytecode[16];
        std::uint32_t node_mask;
        std::uint32_t flags;
        std::uint64_t cached_blob;
        std::uint64_t cached_size;
        std::uint32_t extra_flags;
        std::uint32_t pad;
    };
    ComputePsoDesc desc{};
    desc.root_sig = root_desc;
    if (shader_blob != nullptr) {
        std::memcpy(desc.bytecode, shader_blob + 40, sizeof(desc.bytecode));
    }

    std::int32_t hr = dev->inner->vtable->create_compute_pso(dev->inner, &desc, hooks.compute_iid, &pso->d3d_pso);
    if (hr >= 0) {
        *out_pso = pso;
        out->code = 0;
        out->detail = 0;
    } else {
        std::uint8_t err_buf[64]{};
        const char* hr_str = hooks.format_hr(dev, err_buf, static_cast<std::uint32_t>(hr));
        hooks.report_err(dev, out, 2, "pm_dx12::Device::CreateComputePipeline", hr_str, "CreateComputePipelineState Failed");
        if (pso != nullptr) {
            if (pso->d3d_pso != nullptr) {
                hooks.release_com(pso->d3d_pso);
                pso->d3d_pso = nullptr;
            }
            dev->allocator->vtable->free(dev->allocator, pso);
        }
    }
    return out;
}

// 0x14049DC90 (1393B) - pm_submit_async_job
Dx12Result* pm_submit_async_job(Dx12Result* out, Dx12Allocator* alloc, void* owner, int prio,
                                const std::uint64_t* payload3, void* arg_a, void* arg_b,
                                const Dx12BatchHooks& hooks) {
    struct AsyncJob {
        Dx12Allocator* alloc;
        void* owner;
        std::uint64_t p0;
        std::uint64_t p1;
        std::uint64_t p2;
        void* arg_a;
        void* arg_b;
    };
    static_assert(sizeof(AsyncJob) == 56, "AsyncJob size mismatch");

    auto* job = static_cast<AsyncJob*>(alloc->vtable->alloc(alloc, sizeof(AsyncJob), 8));
    if (job != nullptr) {
        job->alloc = alloc;
        job->owner = owner;
        job->p0 = payload3[0];
        job->p1 = payload3[1];
        job->p2 = payload3[2];
        job->arg_a = arg_a;
        job->arg_b = arg_b;
    }
    std::uint8_t token[16]{};
    hooks.submit_async(prio, token, 2, hooks.async_cb, job);
    hooks.release_token(token);
    out->code = 0;
    out->detail = 0;
    return out;
}

} // namespace

} // namespace wow::render
