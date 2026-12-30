#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::render {

namespace {

struct SlotStateEntry {
    std::uint8_t pad00[8];
    std::uint8_t flag;              // +0x08 (17)
    std::uint8_t pad09[7];
    std::uint16_t state;            // +0x10
    std::uint8_t pad12[6];
    std::uint64_t handle;           // +0x18
    std::uint64_t extra0;           // +0x20
    std::uint64_t extra1;           // +0x28
};
static_assert(sizeof(SlotStateEntry) == 48, "SlotStateEntry size");

struct RingBucket {
    std::uint8_t pad00[0x18];
    std::uint64_t header;           // +0x18 (offset 696 in parent)
    std::uint64_t header2;          // +0x20
    std::uint8_t tag;               // +0x28
    std::uint8_t pad29[7];
    std::uint8_t table[336];        // +0x30
    std::uint32_t count;            // +0x180
    std::uint8_t pad184[0xE4];
    std::uint64_t tail;             // +0x268
};

struct RenderStateRing {
    std::uint64_t ptrs[13];         // +0x00..+0x67
    std::uint8_t pad68[0x0C];       // +0x68..+0x73
    std::uint32_t flags;            // +0x74 (116)
    SlotStateEntry slots[8];        // +0x78 (120) .. +0x1F7
    std::uint64_t aux0;             // +0x1F8 (504)
    std::uint8_t aux_flag;          // +0x200 (512)
    std::uint8_t pad201[7];
    std::uint16_t aux_state;        // +0x208 (520)
    std::uint8_t pad20A[6];
    std::uint64_t aux_handle;       // +0x210 (528)
    std::uint32_t aux_count;        // +0x218 (536)
    std::uint32_t pad21C;
    std::uint16_t aux_mode;         // +0x220 (544)
    std::uint8_t pad222[6];
    std::uint64_t aux_ptr;          // +0x228 (552)
    std::uint8_t aux_byte;          // +0x230 (560)
    std::uint8_t pad231[0x87];
    std::uint8_t buckets_base[0xDC0]; // +0x2B8 (696) .. +0x1077
    std::uint8_t pad1078[0x08];     // +0x1078 (4216)
};
static_assert(offsetof(RenderStateRing, flags) == 116, "flags offset");
static_assert(offsetof(RenderStateRing, slots) == 120, "slots offset");
static_assert(offsetof(RenderStateRing, aux_byte) == 560, "aux_byte offset");
static_assert(offsetof(RenderStateRing, buckets_base) == 696, "buckets_base offset");

struct HashListBlock {
    std::uint64_t nodes[192];
};

struct RtOverrideBlock {
    std::uint8_t mode;              // +0x00
    std::uint8_t pad01[15];
    std::uint32_t val[4];           // +0x10
};
static_assert(sizeof(RtOverrideBlock) == 32, "RtOverrideBlock size");

struct ScopedDrawCtx {
    std::uint8_t pad00[0x88];
    std::uint8_t state_buf[0x27E0]; // +0x88 (136)
    std::uint8_t mode0;             // +0x2868 (10344)
    std::uint8_t pad2869[15];
    std::uint32_t val0[4];          // +0x2878 (10360)
    std::uint8_t pad2888[16];
    std::uint8_t mode1;             // +0x2898 (10392)
    std::uint8_t pad2899[15];
    std::uint32_t val1[4];          // +0x28A8 (10408)
    std::uint8_t pad28B8[16];
    std::uint8_t mode2;             // +0x28C8 (10440)
    std::uint8_t pad28C9[15];
    std::uint32_t val2[4];          // +0x28D8 (10456)
    std::uint8_t pad28E8[16];
    std::uint8_t mode3;             // +0x28F8 (10488)
    std::uint8_t pad28F9[15];
    std::uint32_t val3[4];          // +0x2908 (10504)
    std::uint8_t pad2918[16];
    std::uint8_t mode4;             // +0x2928 (10536)
    std::uint8_t pad2929[15];
    std::uint32_t val4;             // +0x2938 (10552)
    std::uint8_t pad293C[4];
    std::uint8_t mode5;             // +0x2940 (10560)
    std::uint8_t pad2941[15];
    std::uint8_t val5;              // +0x2950 (10576)
};
static_assert(offsetof(ScopedDrawCtx, mode0) == 10344, "mode0 offset");
static_assert(offsetof(ScopedDrawCtx, mode1) == 10392, "mode1 offset");
static_assert(offsetof(ScopedDrawCtx, mode2) == 10440, "mode2 offset");
static_assert(offsetof(ScopedDrawCtx, mode3) == 10488, "mode3 offset");
static_assert(offsetof(ScopedDrawCtx, mode4) == 10536, "mode4 offset");
static_assert(offsetof(ScopedDrawCtx, mode5) == 10560, "mode5 offset");

struct DrawOverrideDesc {
    std::uint8_t pad00[20];
    std::uint16_t active;           // +0x14 (20)
    std::uint16_t mask;             // +0x16 (22)
};

struct RtChunkArray {
    std::uint8_t** chunks;          // +0x00
    std::uint64_t chunk_cap;        // +0x08
    std::uint64_t head;             // +0x10
    std::uint64_t count;            // +0x18
};
static_assert(sizeof(RtChunkArray) == 32, "RtChunkArray size");

struct RtPipelinePool {
    RtChunkArray items;             // +0x00..+0x1F (stride 1016, 4 per chunk)
    RtChunkArray free_list;         // +0x20..+0x3F (stride 4, 16 per chunk)
};

struct ShaderBytecodeBlob {
    std::uint64_t ptr;
    std::uint64_t reserved;
    std::int64_t ref_flag;
};

struct ShaderDataSpan {
    std::uint64_t data;
    std::uint64_t size;
};

struct TexSubMeta {
    std::uint8_t pad00[12];
    std::uint8_t ready;             // +0x0C
    std::uint8_t pad0D[3];
};
static_assert(sizeof(TexSubMeta) == 16, "TexSubMeta size");

struct TexAllMipsDesc {
    std::uint16_t width;            // +0x00
    std::uint16_t height;           // +0x02
    std::uint16_t depth;            // +0x04
    std::uint8_t mip_count;         // +0x06
    std::uint8_t tex_type;          // +0x07
    std::uint8_t pad08[0x18];
    TexSubMeta subres[1];           // +0x20 (16 bytes)
};

struct TexUploaderCtx {
    std::uint8_t pad00[0x50];
    std::uint64_t cmd_queue;        // +0x50 (80)
    std::uint8_t pad58[0x04];
    std::uint8_t needs_flush;       // +0x5C (92)
};
static_assert(offsetof(TexUploaderCtx, needs_flush) == 92, "needs_flush offset");

using MipFetchCallback = void (*)(void* user, std::uint32_t w, std::uint32_t h,
                                  std::uint32_t face_or_z, std::uint32_t mip,
                                  int* out_pitch, std::uint64_t* out_ptr);

struct RtHelperHooks {
    void (*init_sub_ring)(void* sub);
    void (*bind_state)(void* state_buf, const DrawOverrideDesc* desc);
    void (*apply_shaders)(ScopedDrawCtx* ctx, const DrawOverrideDesc* desc);
    void (*submit_draw)(ScopedDrawCtx* ctx, const DrawOverrideDesc* desc);
    void (*grow_item_chunks)(RtPipelinePool* pool);
    std::uint8_t* (*item_slot_ptr)(RtPipelinePool* pool, std::uint64_t idx);
    void (*ctor_rt_pipeline)(std::uint8_t* slot);
    void (*dtor_rt_pipeline)(std::uint8_t* slot);
    void (*grow_free_chunks)(RtChunkArray* arr);
    std::uint32_t* (*free_slot_ptr)(RtChunkArray* arr, std::uint64_t idx);
    std::uint32_t (*resolve_permute_id)(std::uint32_t id);
    std::uint8_t* (*get_rt_permute)(std::uint32_t permute_id, std::uint32_t stage,
                                    ShaderBytecodeBlob* out_blob);
    int (*init_rt_pso)(std::uint8_t* slot, const ShaderDataSpan* vs, const ShaderDataSpan* ps);
    void (*log_err)(const char* fmt, std::uint32_t arg);
    void (*report_hr)(void* log_ctx, std::uint32_t hr, const char* fn);
    void (*free_blob)(std::uint64_t ptr, const char* tag, std::uint32_t flags);
    void (*flush_upload_queue)(std::uint64_t queue);
    void (*upload_one_mip)(TexUploaderCtx* ctx, TexAllMipsDesc* tex, void* rect,
                           std::uint32_t face, std::uint32_t mip, std::uint32_t w,
                           std::uint32_t h, std::uint32_t d, std::uint64_t data, int pitch);
    void* rt_log_ctx;
    std::uint8_t rt_enabled;
};

static RtHelperHooks g_hooks = {};

static std::uint8_t* pool_item_at(const RtPipelinePool* pool, std::uint32_t idx) {
    const std::uint64_t pos = pool->items.head + idx;
    const std::uint64_t chunk = (pool->items.chunk_cap - 1u) & (pos >> 2);
    return pool->items.chunks[chunk] + 1016ull * (pos & 3u);
}

} // namespace

// 0x14047DB40 (1100B) - pm_render_state_ring_init
RenderStateRing* pm_render_state_ring_init(RenderStateRing* ring, std::uint8_t tag) {
    std::memset(ring->ptrs, 0, sizeof(ring->ptrs));
    ring->flags = 0;
    for (int i = 0; i < 8; ++i) {
        SlotStateEntry& s = ring->slots[i];
        s.flag = 17;
        s.state = 0;
        s.handle = 0;
        s.extra0 = 0;
        s.extra1 = 0;
    }
    ring->aux0 = 0;
    ring->aux_flag = 17;
    ring->aux_state = 0;
    ring->aux_handle = 0;
    ring->aux_count = 0;
    ring->aux_mode = 0;
    ring->aux_ptr = 0;
    ring->aux_byte = 0;

    auto* raw = reinterpret_cast<std::uint8_t*>(ring);
    constexpr std::size_t kBucketOffsets[6] = { 696, 1280, 1864, 2448, 3032, 3616 };
    for (std::size_t off : kBucketOffsets) {
        std::memset(raw + off, 0, 16);
        raw[off + 16] = tag;
        std::memset(raw + off + 24, 0, 336);
        std::uint32_t zero = 0;
        std::memcpy(raw + off + 360, &zero, sizeof(zero));
        std::uint64_t z64 = 0;
        std::memcpy(raw + off + 592, &z64, sizeof(z64));
    }

    constexpr std::size_t kSubOffsets[6] = { 4216, 12448, 20680, 28912, 37144, 45376 };
    for (std::size_t off : kSubOffsets) {
        g_hooks.init_sub_ring(raw + off);
    }

    std::uint64_t base0 = reinterpret_cast<std::uint64_t>(raw + 53608);
    std::uint64_t base1 = reinterpret_cast<std::uint64_t>(raw + 55144);
    std::uint64_t zero64 = 0;
    std::memcpy(raw + 56680, &base0, sizeof(base0));
    std::memcpy(raw + 56688, &base1, sizeof(base1));
    std::memcpy(raw + 56696, &zero64, sizeof(zero64));
    for (std::size_t off = 56704; off <= 57728; off += 16) {
        std::memcpy(raw + off, &zero64, sizeof(zero64));
    }
    std::memcpy(raw + 57736, &zero64, sizeof(zero64));

    std::uint64_t base2 = reinterpret_cast<std::uint64_t>(raw + 57744);
    std::uint64_t base3 = reinterpret_cast<std::uint64_t>(raw + 59280);
    std::memcpy(raw + 60816, &base2, sizeof(base2));
    std::memcpy(raw + 60824, &base3, sizeof(base3));
    std::memcpy(raw + 60832, &zero64, sizeof(zero64));
    for (std::size_t off = 60840; off <= 61864; off += 16) {
        std::memcpy(raw + off, &zero64, sizeof(zero64));
    }
    std::memcpy(raw + 61872, &zero64, sizeof(zero64));
    std::memset(raw + 61880, 0, 224);
    return ring;
}

// 0x14045BFC0 (1031B) - pm_draw_with_scoped_overrides
void pm_draw_with_scoped_overrides(ScopedDrawCtx* ctx, const DrawOverrideDesc* desc,
                                   std::uint16_t mask, const std::uint32_t* vec4,
                                   std::uint32_t scalar, std::uint8_t byte_val) {
    if (!desc->active || !g_hooks.rt_enabled) {
        return;
    }
    g_hooks.bind_state(ctx->state_buf, desc);
    g_hooks.apply_shaders(ctx, desc);
    const std::uint16_t eff = static_cast<std::uint16_t>(desc->mask & mask);
    if (eff & 0x01u) {
        ctx->mode0 = 2;
        std::memcpy(ctx->val0, vec4, sizeof(ctx->val0));
    }
    if (eff & 0x02u) {
        ctx->mode1 = 2;
        std::memcpy(ctx->val1, vec4, sizeof(ctx->val1));
    }
    if (eff & 0x04u) {
        ctx->mode2 = 2;
        std::memcpy(ctx->val2, vec4, sizeof(ctx->val2));
    }
    if (eff & 0x08u) {
        ctx->mode3 = 2;
        std::memcpy(ctx->val3, vec4, sizeof(ctx->val3));
    }
    if (eff & 0x10u) {
        ctx->val4 = scalar;
        ctx->mode4 = 2;
    }
    if (eff & 0x20u) {
        ctx->val5 = byte_val;
        ctx->mode5 = 2;
    }
    g_hooks.submit_draw(ctx, desc);
    if (eff & 0x01u) ctx->mode0 = 1;
    if (eff & 0x02u) ctx->mode1 = 1;
    if (eff & 0x04u) ctx->mode2 = 1;
    if (eff & 0x08u) ctx->mode3 = 1;
    if (eff & 0x10u) ctx->mode4 = 1;
    if (eff & 0x20u) ctx->mode5 = 1;
}

// 0x14046B690 (1023B) - RtPipeline::Initialize
std::uint32_t rt_pipeline_initialize(RtPipelinePool* pool, const std::uint32_t* permute_id_ptr) {
    std::uint32_t slot_idx = 0;
    if (pool->free_list.count) {
        const std::uint64_t back = pool->free_list.count + pool->free_list.head - 1u;
        const std::uint64_t chunk = (pool->free_list.chunk_cap - 1u) & (back >> 4);
        slot_idx = reinterpret_cast<const std::uint32_t*>(pool->free_list.chunks[chunk])[back & 0xFu];
        --pool->free_list.count;
        pool_item_at(pool, slot_idx)[1008] = 0;
    } else {
        slot_idx = static_cast<std::uint32_t>(pool->items.count);
        if (((pool->items.count + pool->items.head) & 3u) == 0u
            && pool->items.chunk_cap <= ((pool->items.count + 4u) >> 2)) {
            g_hooks.grow_item_chunks(pool);
        }
        const std::uint64_t idx = pool->items.count + pool->items.head;
        ++pool->items.count;
        std::uint8_t* slot = g_hooks.item_slot_ptr(pool, idx);
        if (slot) {
            std::memset(slot, 0, 1016);
            g_hooks.ctor_rt_pipeline(slot);
            slot[1008] = 0;
        }
    }

    auto recycle_slot = [&]() {
        std::uint8_t* slot = pool_item_at(pool, slot_idx);
        g_hooks.dtor_rt_pipeline(slot);
        slot[1008] = 1;
        if (((pool->free_list.count + pool->free_list.head) & 0xFu) == 0u
            && pool->free_list.chunk_cap <= ((pool->free_list.count + 16u) >> 4)) {
            g_hooks.grow_free_chunks(&pool->free_list);
        }
        const std::uint64_t dst_idx = pool->free_list.head + pool->free_list.count;
        ++pool->free_list.count;
        *g_hooks.free_slot_ptr(&pool->free_list, dst_idx) = slot_idx;
    };

    const std::uint32_t resolved = g_hooks.resolve_permute_id(*permute_id_ptr);
    ShaderBytecodeBlob blob0 = {};
    const std::uint8_t* s0 = g_hooks.get_rt_permute(resolved, 0u, &blob0);
    if (!s0) {
        g_hooks.log_err("GetRayTracingPermute failed: %d", *permute_id_ptr);
        g_hooks.rt_enabled = 0;
        if (blob0.ref_flag >= 0) g_hooks.free_blob(blob0.ptr, ".E", 0xFFFFFFFAu);
        recycle_slot();
        return 0xFFFFFFFFu;
    }

    ShaderBytecodeBlob blob1 = {};
    const std::uint8_t* s1 = g_hooks.get_rt_permute(resolved, 1u, &blob1);
    if (!s1) {
        g_hooks.log_err("GetRayTracingPermute failed: %d", *permute_id_ptr);
        g_hooks.rt_enabled = 0;
        if (blob1.ref_flag >= 0) g_hooks.free_blob(blob1.ptr, ".E", 0xFFFFFFFAu);
        if (blob0.ref_flag >= 0) g_hooks.free_blob(blob0.ptr, ".E", 0xFFFFFFFAu);
        recycle_slot();
        return 0xFFFFFFFFu;
    }

    std::uint32_t sz0 = 0;
    std::uint32_t sz1 = 0;
    std::memcpy(&sz0, s0 + 4, sizeof(sz0));
    std::memcpy(&sz1, s1 + 4, sizeof(sz1));
    const ShaderDataSpan span0 = { reinterpret_cast<std::uint64_t>(s0 + 16), sz0 };
    const ShaderDataSpan span1 = { reinterpret_cast<std::uint64_t>(s1 + 16), sz1 };
    const int hr = g_hooks.init_rt_pso(pool_item_at(pool, slot_idx), &span0, &span1);
    if (hr < 0) {
        g_hooks.report_hr(g_hooks.rt_log_ctx, static_cast<std::uint32_t>(hr), "RtPipeline::Initialize");
        if (blob1.ref_flag >= 0) g_hooks.free_blob(blob1.ptr, ".E", 0xFFFFFFFAu);
        if (blob0.ref_flag >= 0) g_hooks.free_blob(blob0.ptr, ".E", 0xFFFFFFFAu);
        recycle_slot();
        return 0xFFFFFFFFu;
    }

    if (blob1.ref_flag >= 0) g_hooks.free_blob(blob1.ptr, ".E", 0xFFFFFFFAu);
    if (blob0.ref_flag >= 0) g_hooks.free_blob(blob0.ptr, ".E", 0xFFFFFFFAu);
    return slot_idx;
}

// 0x140450F60 (1022B) - pm_upload_texture_all_mips
bool pm_upload_texture_all_mips(TexUploaderCtx* ctx, TexAllMipsDesc* tex, void* rect,
                                bool mark_ready, MipFetchCallback fetch_fn, void* fetch_user) {
    if (ctx->needs_flush) {
        g_hooks.flush_upload_queue(ctx->cmd_queue + 32);
        ctx->needs_flush = 0;
    }
    tex->subres[0].ready = 0;
    const std::uint32_t faces = (tex->tex_type == 1) ? 6u : 1u;
    const std::uint32_t mips = tex->mip_count;
    for (std::uint32_t f = 0; f < faces; ++f) {
        std::uint32_t w = tex->width;
        std::uint32_t h = tex->height;
        std::uint32_t d = tex->depth;
        for (std::uint32_t m = 0; m < mips; ++m) {
            const std::uint32_t face_or_z = (tex->tex_type == 3) ? d : f;
            int pitch = 0;
            std::uint64_t data = 0;
            fetch_fn(fetch_user, w, h, face_or_z, m, &pitch, &data);
            if (data) {
                g_hooks.upload_one_mip(ctx, tex, rect, f, m, w, h, d, data, pitch);
            }
            w = (w >> 1) > 1u ? (w >> 1) : 1u;
            h = (h >> 1) > 1u ? (h >> 1) : 1u;
            d = (d >> 1) > 1u ? (d >> 1) : 1u;
        }
    }
    if (mark_ready) {
        tex->subres[0].ready = 1;
    }
    return true;
}

// 0x1404EBB79 (993B) - parse_clamped_i8
std::size_t parse_clamped_i8(const std::uint8_t* buf, std::size_t len,
                             std::int8_t* out_val, std::uint8_t* out_overflow) {
    *out_val = 0;
    *out_overflow = 0;
    if (!len) {
        return 0;
    }
    std::size_t pos = 0;
    char ch = 0;
    while (true) {
        ch = static_cast<char>(buf[pos]);
        if (ch > 32) break;
        if (++pos >= len) return 0;
    }
    const std::size_t start = pos + (((ch - 43) & 0xFD) == 0 ? 1u : 0u);
    std::uint8_t accum = 0;
    bool overflow = false;
    std::size_t p = start;
    while (p < len) {
        const std::uint8_t digit = static_cast<std::uint8_t>(buf[p] - '0');
        if (digit >= 10u) break;
        const std::uint8_t next = static_cast<std::uint8_t>(accum * 10u + digit);
        if (next < accum) overflow = true;
        accum = next;
        ++p;
    }
    if (p == start) {
        return 0;
    }
    if (ch == '-') {
        if (overflow || accum > 128u) {
            *out_overflow = 1;
            *out_val = static_cast<std::int8_t>(-128);
        } else {
            *out_val = static_cast<std::int8_t>(-static_cast<int>(accum));
        }
    } else {
        if (overflow || accum > 127u) {
            *out_overflow = 1;
            *out_val = 127;
        } else {
            *out_val = static_cast<std::int8_t>(accum);
        }
    }
    return p;
}

} // namespace wow::render
