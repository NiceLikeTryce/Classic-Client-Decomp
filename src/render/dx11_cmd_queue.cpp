// DirectX 11 command queue replay list executor (pm_dx11::CmdQueueImpl<Traits>::ExecuteReplayList).
// Rebuilds all 3 template instantiations in WowClassic.exe 1.14.2:
//   - CmdQueueTraits:        IDA 0x140487A20 -> REAL_VA 0x140488620 (11,972B, prot_overlaps=0)
//   - ComputeCmdQueueTraits: IDA 0x14048A8F0 -> REAL_VA 0x14048B4F0 (11,168B, prot_overlaps=0)
//   - CopyCmdQueueTraits:    IDA 0x14048D490 -> REAL_VA 0x14048E090 (10,940B, prot_overlaps=0)
// Total: 34,080B across 1 clean templated renderer implementation.
#include "wow/dx11_cmd_queue.h"
#include <cstring>
#include <intrin.h>

namespace wow {

extern "C" {
    // Shared replay context & device helpers (REAL_VA = IDA_VA + 0xC00)
    void  dx11_replay_ctx_init_14047DA10(Dx11ReplayContext* ctx, u8 has_cb1_offset);
    void  dx11_device_periodic_flush_140480230(Dx11Device* dev, void* scratch, u8 flag, u64 zero);
    void* dx11_get_staging_texture_140485C90(Dx11Device* dev, i32 frame_idx, u32 dim, u32 fmt, const u32* dims, i32 flag);

    // Format table helpers
    u32   dx11_fmt_flags_1404D4110(u8 fmt_id);
    u32   dx11_fmt_block_w_1404D3FC0(u8 fmt_id);
    u32   dx11_fmt_block_h_1404D3F00(u8 fmt_id);
    u32   dx11_fmt_slice_pitch_1404D4120(u8 fmt_id, u32 row_pitch, u32 aligned_h);
    u32   dx11_fmt_row_bytes_1404D4240(u8 fmt_id, u32 aligned_w);

    // Stage view binding helpers
    void  dx11_bind_stage_cb_140495DC0(Dx11StageCbBindings* stage, u32 start_slot, u32 count, const void* views);
    void  dx11_bind_stage_srv_140495F90(Dx11StageSrvBindings* stage, u32 start_slot, u32 count, const void* views);
    void  dx11_bind_stage_uav_140495EA0(Dx11StageUavBindings* stage, u32 start_slot, u32 count, const void* views);

    // SRV/UAV flush on EndReplay (case 0)
    void    dx11_flush_cs_uavs_1404986A0(Dx11StageUavBindings* uav, void* d3d_ctx);
    void    dx11_flush_cs_srvs_140498B00(Dx11StageSrvBindings* srv, void* d3d_ctx);
    void    dx11_flush_gfx_uavs_1404990C0(Dx11StageUavBindings* uav, void* d3d_ctx);
    void    dx11_flush_vs_srvs_140498DE0(Dx11StageSrvBindings* srv, void* d3d_ctx);
    void    dx11_flush_ps_srvs_140498C70(Dx11StageSrvBindings* srv, void* d3d_ctx);
    void    dx11_flush_hs_srvs_140498820(Dx11StageSrvBindings* srv, void* d3d_ctx);
    void    dx11_flush_ds_srvs_140498990(Dx11StageSrvBindings* srv, void* d3d_ctx);
    int64_t dx11_flush_gs_srvs_140498F50(Dx11StageSrvBindings* srv, void* d3d_ctx);

    // Conflict unbinding on RenderPass / IndexBuffer / VertexBuffer / StreamOut
    void  dx11_unbind_srv_view_vs_14047C330(Dx11StageSrvBindings* srv, void* ctx, const Dx11BoundView* view, u64 mask);
    void  dx11_unbind_srv_view_ps_14047C180(Dx11StageSrvBindings* srv, void* ctx, const Dx11BoundView* view, u64 mask);
    void  dx11_unbind_srv_view_hs_14047BE20(Dx11StageSrvBindings* srv, void* ctx, const Dx11BoundView* view, u64 mask);
    void  dx11_unbind_srv_view_ds_14047BFD0(Dx11StageSrvBindings* srv, void* ctx, const Dx11BoundView* view, u64 mask);
    void  dx11_unbind_srv_view_gs_14047C4E0(Dx11StageSrvBindings* srv, void* ctx, const Dx11BoundView* view, u64 mask);
    void  dx11_unbind_uav_res_14047BC10(Dx11StageUavBindings* uav, void* ctx, const Dx11HashedResource* res, u64 mask);
    void  dx11_unbind_srv_res_vs_14047B830(Dx11StageSrvBindings* srv, void* ctx, const Dx11HashedResource* res, u64 mask);
    void  dx11_unbind_srv_res_ps_14047B640(Dx11StageSrvBindings* srv, void* ctx, const Dx11HashedResource* res, u64 mask);
    void  dx11_unbind_srv_res_hs_14047B260(Dx11StageSrvBindings* srv, void* ctx, const Dx11HashedResource* res, u64 mask);
    void  dx11_unbind_srv_res_ds_14047B450(Dx11StageSrvBindings* srv, void* ctx, const Dx11HashedResource* res, u64 mask);
    void  dx11_unbind_srv_res_gs_14047BA20(Dx11StageSrvBindings* srv, void* ctx, const Dx11HashedResource* res, u64 mask);
    void  dx11_cs_set_srvs_thunk_1403F4CE4(void* ctx, u32 start, u32 count, const void* null_arr);

    // Trait-specific CB unbind helpers (Graphics, Compute, Copy)
    void  dx11_gfx_clear_cb_cs_1404779E0(Dx11StageCbBindings* cb, Dx11CmdQueueBase* q, u32 start, u32 count, Dx11BoundView* views);
    void  dx11_gfx_clear_cb_vs_140477B70(Dx11StageCbBindings* cb, Dx11CmdQueueBase* q, u32 start, u32 count, Dx11BoundView* views);
    void  dx11_gfx_clear_cb_ps_140477850(Dx11StageCbBindings* cb, Dx11CmdQueueBase* q, u32 start, u32 count, Dx11BoundView* views);
    void  dx11_gfx_clear_cb_hs_1404773A0(Dx11StageCbBindings* cb, Dx11CmdQueueBase* q, u32 start, u32 count, Dx11BoundView* views);
    void  dx11_gfx_clear_cb_ds_140477530(Dx11StageCbBindings* cb, Dx11CmdQueueBase* q, u32 start, u32 count, Dx11BoundView* views);
    void  dx11_gfx_clear_cb_gs_1404776C0(Dx11StageCbBindings* cb, Dx11CmdQueueBase* q, u32 start, u32 count, Dx11BoundView* views);

    void  dx11_cmp_clear_cb_cs_140478330(Dx11StageCbBindings* cb, Dx11CmdQueueBase* q, u32 start, u32 count, Dx11BoundView* views);
    void  dx11_cmp_reset_cb_vs_14047A230(Dx11StageCbBindings* cb, Dx11CmdQueueBase* q);
    void  dx11_cmp_reset_cb_ps_140479F00(Dx11StageCbBindings* cb, Dx11CmdQueueBase* q);
    void  dx11_cmp_reset_cb_hs_140479810(Dx11StageCbBindings* cb, Dx11CmdQueueBase* q);
    void  dx11_cmp_reset_cb_ds_140479A60(Dx11StageCbBindings* cb, Dx11CmdQueueBase* q);
    void  dx11_cmp_reset_cb_gs_140479CB0(Dx11StageCbBindings* cb, Dx11CmdQueueBase* q);

    void  dx11_cpy_reset_cb_cs_14047ADC0(Dx11StageCbBindings* cb, Dx11CmdQueueBase* q);
    void  dx11_cpy_reset_cb_vs_14047B010(Dx11StageCbBindings* cb, Dx11CmdQueueBase* q);
    void  dx11_cpy_reset_cb_ps_14047AB70(Dx11StageCbBindings* cb, Dx11CmdQueueBase* q);
    void  dx11_cpy_reset_cb_hs_14047A480(Dx11StageCbBindings* cb, Dx11CmdQueueBase* q);
    void  dx11_cpy_reset_cb_ds_14047A6D0(Dx11StageCbBindings* cb, Dx11CmdQueueBase* q);
    void  dx11_cpy_reset_cb_gs_14047A920(Dx11StageCbBindings* cb, Dx11CmdQueueBase* q);

    // Trait-specific pre-Draw / pre-Dispatch flush & dynamic buffer resolvers
    void  dx11_gfx_flush_draw_140494310(Dx11ReplayContext* ctx, Dx11CmdQueueBase* q);
    void  dx11_gfx_flush_dispatch_140493D10(Dx11ReplayContext* ctx, Dx11CmdQueueBase* q);
    void  dx11_cmp_flush_dispatch_140494040(Dx11ReplayContext* ctx, Dx11CmdQueueBase* q);

    void* dx11_gfx_resolve_buf_140499650(Dx11CmdQueueBase* q, u64 handle, u32 usage, u32 offset, u32 size);
    void* dx11_cmp_resolve_buf_140499870(Dx11CmdQueueBase* q, u64 handle, u32 usage, u32 offset, u32 size);
    void* dx11_cpy_resolve_buf_140499A90(Dx11CmdQueueBase* q, u64 handle, u32 usage, u32 offset, u32 size);

    void* dx11_gfx_resolve_dyn_cb_140499CB0(Dx11CmdQueueBase* q, Dx11BufferObj* buf, u32 key, u32 offset, u32 aligned_sz);
    void* dx11_cmp_resolve_dyn_cb_140499E10(Dx11CmdQueueBase* q, Dx11BufferObj* buf, u32 key, u32 offset, u32 aligned_sz);
    void* dx11_cpy_resolve_dyn_cb_140499F70(Dx11CmdQueueBase* q, Dx11BufferObj* buf, u32 key, u32 offset, u32 aligned_sz);

    // Annotations, queries, AFR & logging
    void  dx11_annotation_begin_14047EF90(const void* args, u64 magic);
    void  dx11_annotation_marker_14047F020(const void* args, u64 magic);
    Dx11PendingQueryResolve*     dx11_push_query_resolve_14047CAA0(void* vec);
    void                         dx11_assign_query_ptrs_14047C9D0(void* vec, void** first, void** last);
    Dx11PendingTimestampResolve* dx11_push_ts_resolve_14047CB10(void* vec);
    void  dx11_report_afr_error_140475510(Dx11CmdQueueBase* q, void* scratch, u32 severity, const char* fn_name, u64 err_code, const char* msg);
    void  dx11_log_missing_op_140474FD0(void* log_sink, u32 severity, u32 flags, u32 tag, u32 count, const char* fmt, u32 opcode);

    // Stage dispatch tables & DXGI format LUT
    using Dx11SetSamplersFn = void (*)(void* ctx, u32 start_slot, u32 count, void* const* samplers);
    using Dx11SetCbFn       = void (*)(void* ctx, u32 start_slot, u32 count, void* const* cbs);
    using Dx11SetCb1Fn      = void (*)(void* ctx1, u32 start_slot, u32 count, void* const* cbs, const u32* first_const, const u32* num_consts);

    extern const Dx11SetSamplersFn g_dx11_set_samplers_1426BEE20[6];
    extern const Dx11SetCbFn       g_dx11_set_cb_1426BEE80[6];
    extern const Dx11SetCb1Fn      g_dx11_set_cb1_1426BEEC0[6];
    extern const u32               g_dx11_dxgi_format_lut_1426BE880[256];
}

namespace {

constexpr const char* kMissingOpFmt = "D3D11: missing op code: %u";
constexpr const char* kAfrFailMsg   = "BeginAFRUpdate Failed";
constexpr u64         kMarkerMagic  = 0x0624DD2F1A9FBE77ULL;

template <typename Fn>
inline Fn d3d_vcall(void* iface, size_t byte_offset) noexcept {
    auto** vtbl = *reinterpret_cast<void***>(iface);
    return reinterpret_cast<Fn>(vtbl[byte_offset / sizeof(void*)]);
}

inline u32 dx11_hash_ptr(u64 ptr) noexcept {
    u64 k = ptr ^ (ptr >> 33);
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= (k >> 33);
    k *= 0xC4CEB9FE1A85EC53ULL;
    return static_cast<u32>(k ^ (k >> 33));
}

template <typename ClearFn>
inline void unbind_cb_range_mask(Dx11StageCbBindings* cb, Dx11CmdQueueBase* q, ClearFn clear_fn) noexcept {
    u64 mask = cb->bound_mask;
    if (!mask) {
        return;
    }
    unsigned long first_bit = 0;
    unsigned long last_bit = 0;
    _BitScanForward64(&first_bit, mask);
    _BitScanReverse64(&last_bit, mask);
    for (u32 bit = static_cast<u32>(first_bit); bit <= static_cast<u32>(last_bit); ) {
        unsigned long run = 0;
        if (_bittest64(reinterpret_cast<const long long*>(&mask), bit)) {
            _BitScanForward64(&run, (~mask) >> bit);
            for (u32 n = 0; n < static_cast<u32>(run); ++n) {
                cb->bound[bit + n].view_ptr = 0;
                cb->bound[bit + n].resource_hash_tag = 0;
            }
            clear_fn(cb, q, bit, static_cast<u32>(run), &cb->bound[bit]);
            mask = cb->bound_mask;
        } else {
            _BitScanForward64(&run, mask >> bit);
        }
        bit += static_cast<u32>(run);
    }
    cb->bound_mask = 0;
}

template <typename StageBindings, size_t NullBytes, typename CommitFn>
inline void flush_dirty_cs_bindings(StageBindings* stage, void* d3d_ctx, u8* null_scratch, CommitFn commit_fn) noexcept {
    u32 count = stage->dirty_count;
    if (!count) {
        return;
    }
    u32 start = stage->dirty_start;
    for (u32 idx = 0; idx < count; ++idx) {
        u32 slot = start + idx;
        if (stage->bound[slot].view_ptr) {
            bool found = false;
            for (u32 p = 0; p < stage->count_a; ++p) {
                if (stage->pending_a[p].slot_index == slot) {
                    found = true;
                    break;
                }
            }
            if (!found) {
                for (u32 p = 0; p < stage->count_b; ++p) {
                    if (stage->pending_b[p].slot_index == slot) {
                        found = true;
                        break;
                    }
                }
            }
            if (!found) {
                Dx11PendingSlot& dst = stage->pending_a[stage->count_a++];
                dst.view = stage->bound[slot];
                dst.slot_index = slot;
            }
            stage->bound[slot].view_ptr = 0;
            stage->bound_mask &= ~(1ULL << (slot & 63u));
        }
    }
    std::memset(null_scratch, 0, NullBytes);
    commit_fn(d3d_ctx, start, count, null_scratch);
    stage->dirty_start = 0;
    stage->dirty_count = 0;
}

struct Dx11GraphicsQueueTraits {
    static constexpr const char* kProfileName =
        "pm_dx11::CmdQueueImpl<struct pm_dx11::CmdQueueTraits>::ExecuteReplayList";

    static void clear_all_stage_cbs(Dx11ReplayContext* ctx, Dx11CmdQueueBase* q) noexcept {
        unbind_cb_range_mask(&ctx->cb_stages[5], q, dx11_gfx_clear_cb_cs_1404779E0);
        dx11_flush_cs_uavs_1404986A0(&ctx->uav_stages[1], q->d3d_ctx);
        dx11_flush_cs_srvs_140498B00(&ctx->srv_stages[5], q->d3d_ctx);
        unbind_cb_range_mask(&ctx->cb_stages[0], q, dx11_gfx_clear_cb_vs_140477B70);
        unbind_cb_range_mask(&ctx->cb_stages[1], q, dx11_gfx_clear_cb_ps_140477850);
        unbind_cb_range_mask(&ctx->cb_stages[2], q, dx11_gfx_clear_cb_hs_1404773A0);
        unbind_cb_range_mask(&ctx->cb_stages[3], q, dx11_gfx_clear_cb_ds_140477530);
        unbind_cb_range_mask(&ctx->cb_stages[4], q, dx11_gfx_clear_cb_gs_1404776C0);
    }

    static void flush_before_draw(Dx11ReplayContext* ctx, Dx11CmdQueueBase* q) noexcept {
        dx11_gfx_flush_draw_140494310(ctx, q);
    }

    static void flush_before_dispatch(Dx11ReplayContext* ctx, Dx11CmdQueueBase* q) noexcept {
        dx11_gfx_flush_dispatch_140493D10(ctx, q);
    }

    static void* resolve_buffer(Dx11CmdQueueBase* q, u64 handle, u32 usage, u32 offset, u32 size) noexcept {
        return dx11_gfx_resolve_buf_140499650(q, handle, usage, offset, size);
    }

    static void* resolve_dyn_cb(Dx11CmdQueueBase* q, Dx11BufferObj* buf, u32 key, u32 offset, u32 aligned_sz) noexcept {
        return dx11_gfx_resolve_dyn_cb_140499CB0(q, buf, key, offset, aligned_sz);
    }
};

struct Dx11ComputeQueueTraits {
    static constexpr const char* kProfileName =
        "pm_dx11::CmdQueueImpl<struct pm_dx11::ComputeCmdQueueTraits>::ExecuteReplayList";

    static void clear_all_stage_cbs(Dx11ReplayContext* ctx, Dx11CmdQueueBase* q) noexcept {
        unbind_cb_range_mask(&ctx->cb_stages[5], q, dx11_cmp_clear_cb_cs_140478330);
        dx11_flush_cs_uavs_1404986A0(&ctx->uav_stages[1], q->d3d_ctx);
        dx11_flush_cs_srvs_140498B00(&ctx->srv_stages[5], q->d3d_ctx);
        dx11_cmp_reset_cb_vs_14047A230(&ctx->cb_stages[0], q);
        dx11_cmp_reset_cb_ps_140479F00(&ctx->cb_stages[1], q);
        dx11_cmp_reset_cb_hs_140479810(&ctx->cb_stages[2], q);
        dx11_cmp_reset_cb_ds_140479A60(&ctx->cb_stages[3], q);
        dx11_cmp_reset_cb_gs_140479CB0(&ctx->cb_stages[4], q);
    }

    static void flush_before_draw(Dx11ReplayContext*, Dx11CmdQueueBase*) noexcept {}

    static void flush_before_dispatch(Dx11ReplayContext* ctx, Dx11CmdQueueBase* q) noexcept {
        dx11_cmp_flush_dispatch_140494040(ctx, q);
    }

    static void* resolve_buffer(Dx11CmdQueueBase* q, u64 handle, u32 usage, u32 offset, u32 size) noexcept {
        return dx11_cmp_resolve_buf_140499870(q, handle, usage, offset, size);
    }

    static void* resolve_dyn_cb(Dx11CmdQueueBase* q, Dx11BufferObj* buf, u32 key, u32 offset, u32 aligned_sz) noexcept {
        return dx11_cmp_resolve_dyn_cb_140499E10(q, buf, key, offset, aligned_sz);
    }
};

struct Dx11CopyQueueTraits {
    static constexpr const char* kProfileName =
        "pm_dx11::CmdQueueImpl<struct pm_dx11::CopyCmdQueueTraits>::ExecuteReplayList";

    static void clear_all_stage_cbs(Dx11ReplayContext* ctx, Dx11CmdQueueBase* q) noexcept {
        dx11_cpy_reset_cb_cs_14047ADC0(&ctx->cb_stages[5], q);
        dx11_flush_cs_uavs_1404986A0(&ctx->uav_stages[1], q->d3d_ctx);
        dx11_flush_cs_srvs_140498B00(&ctx->srv_stages[5], q->d3d_ctx);
        dx11_cpy_reset_cb_vs_14047B010(&ctx->cb_stages[0], q);
        dx11_cpy_reset_cb_ps_14047AB70(&ctx->cb_stages[1], q);
        dx11_cpy_reset_cb_hs_14047A480(&ctx->cb_stages[2], q);
        dx11_cpy_reset_cb_ds_14047A6D0(&ctx->cb_stages[3], q);
        dx11_cpy_reset_cb_gs_14047A920(&ctx->cb_stages[4], q);
    }

    static void flush_before_draw(Dx11ReplayContext*, Dx11CmdQueueBase*) noexcept {}
    static void flush_before_dispatch(Dx11ReplayContext*, Dx11CmdQueueBase*) noexcept {}

    static void* resolve_buffer(Dx11CmdQueueBase* q, u64 handle, u32 usage, u32 offset, u32 size) noexcept {
        return dx11_cpy_resolve_buf_140499A90(q, handle, usage, offset, size);
    }

    static void* resolve_dyn_cb(Dx11CmdQueueBase* q, Dx11BufferObj* buf, u32 key, u32 offset, u32 aligned_sz) noexcept {
        return dx11_cpy_resolve_dyn_cb_140499F70(q, buf, key, offset, aligned_sz);
    }
};

template <typename Traits>
int64_t execute_replay_list_impl(Dx11CmdQueueBase* self, Dx11ReplayList* list, i32 frame_idx) noexcept {
    Dx11ReplayContext rctx;
    const u8 has_cb1 = (self->device->feature_flags & 0x20000000u) != 0 ? 1u : 0u;
    dx11_replay_ctx_init_14047DA10(&rctx, has_cb1);
    rctx.d3d_ctx = self->d3d_ctx;

    // ID3D11DeviceContext::ClearState (+880)
    d3d_vcall<void (*)(void*)>(rctx.d3d_ctx, 880)(rctx.d3d_ctx);

    void* ptr_scratch[32];
    u8    null_scratch[1024];
    u8    flush_scratch[8];
    u64   cmd_count = 0;

    for (;;) {
        const u32 off = list->read_offset;
        Dx11ReplayChunk* chunk = list->current_chunk;
        const auto* hdr = reinterpret_cast<const Dx11CmdHeader*>(chunk->payload + off);
        const u32 next_off = off + hdr->cmd_bytes;
        list->read_offset = next_off;
        if (next_off >= chunk->used_bytes) {
            list->current_chunk = chunk->next;
            list->read_offset = 0;
        }

        ++cmd_count;
        if ((cmd_count % 250u) == 0 && self->device->has_periodic_flush) {
            dx11_device_periodic_flush_140480230(self->device, flush_scratch, 1u, 0);
        }

        switch (static_cast<Dx11ReplayOpcode>(hdr->opcode)) {
            case Dx11ReplayOpcode::EndReplay: {
                Traits::clear_all_stage_cbs(&rctx, self);
                dx11_flush_gfx_uavs_1404990C0(&rctx.uav_stages[0], self->d3d_ctx);
                dx11_flush_vs_srvs_140498DE0(&rctx.srv_stages[0], self->d3d_ctx);
                dx11_flush_ps_srvs_140498C70(&rctx.srv_stages[1], self->d3d_ctx);
                dx11_flush_hs_srvs_140498820(&rctx.srv_stages[2], self->d3d_ctx);
                dx11_flush_ds_srvs_140498990(&rctx.srv_stages[3], self->d3d_ctx);
                return dx11_flush_gs_srvs_140498F50(&rctx.srv_stages[4], self->d3d_ctx);
            }

            case Dx11ReplayOpcode::CopyBufferRegion: {
                const auto* cmd = reinterpret_cast<const Dx11CmdCopyBuffer*>(hdr);
                void* src_res = Traits::resolve_buffer(self, cmd->src_handle, 0, cmd->src_offset, cmd->byte_size);
                if (!src_res) {
                    break;
                }
                Dx11BufferObj* dst = cmd->dst_buf;
                if ((dst->usage_flags & 3u) == 1u) {
                    Dx11BufferDesc desc{};
                    desc.byte_width = cmd->byte_size;
                    desc.usage = 3u;
                    desc.cpu_access_flags = 0x20000u;
                    void* staging = nullptr;
                    auto create_buf = d3d_vcall<i32 (*)(void*, const Dx11BufferDesc*, const void*, void**)>(
                        self->device->d3d_device, 24);
                    if (create_buf(self->device->d3d_device, &desc, nullptr, &staging) >= 0) {
                        Dx11Box box{cmd->src_offset, 0, 0, cmd->src_offset + cmd->byte_size, 1, 1};
                        d3d_vcall<void (*)(void*, void*, u32, u32, u32, u32, void*, u32, const Dx11Box*)>(
                            self->d3d_ctx, 368)(self->d3d_ctx, staging, 0, 0, 0, 0, src_res, 0, &box);
                        Dx11MappedSubresource mapped{};
                        if (d3d_vcall<i32 (*)(void*, void*, u32, u32, u32, Dx11MappedSubresource*)>(
                                self->d3d_ctx, 112)(self->d3d_ctx, staging, 0, 1u, 0, &mapped) >= 0) {
                            std::memmove(dst->cpu_backing + cmd->dst_offset, mapped.data, cmd->byte_size);
                            d3d_vcall<void (*)(void*, void*, u32)>(self->d3d_ctx, 120)(self->d3d_ctx, staging, 0);
                        }
                        d3d_vcall<void (*)(void*)>(staging, 16)(staging);
                    }
                } else {
                    Dx11Box box{cmd->src_offset, 0, 0, cmd->src_offset + cmd->byte_size, 1, 1};
                    d3d_vcall<void (*)(void*, void*, u32, u32, u32, u32, void*, u32, const Dx11Box*)>(
                        self->d3d_ctx, 368)(self->d3d_ctx, dst->d3d_buffer, 0, cmd->dst_offset, 0, 0, src_res, 0, &box);
                }
                break;
            }

            case Dx11ReplayOpcode::CopyTextureRegion: {
                const auto* cmd = reinterpret_cast<const Dx11CmdCopyTexture*>(hdr);
                const u8 fmt = cmd->src_tex->format_id();
                u32 w = cmd->width;
                u32 h = cmd->height;
                if ((dx11_fmt_flags_1404D4110(fmt) & 0x10u) != 0) {
                    const u32 bw = dx11_fmt_block_w_1404D3FC0(fmt);
                    const u32 bh = dx11_fmt_block_h_1404D3F00(fmt);
                    w = (w + bw - 1u) & ~(bw - 1u);
                    h = (h + bh - 1u) & ~(bh - 1u);
                }
                Dx11Box box{cmd->src_x, cmd->src_y, cmd->src_z, cmd->src_x + w, cmd->src_y + h, cmd->src_z + cmd->depth};
                const u32 dst_sub = cmd->dst_mip + cmd->dst_slice * cmd->dst_tex->mip_count();
                (void)dx11_fmt_flags_1404D4110(fmt);
                d3d_vcall<void (*)(void*, void*, u32, u32, u32, u32, void*, u32, const Dx11Box*)>(
                    self->d3d_ctx, 368)(self->d3d_ctx, cmd->dst_tex->d3d_resource, dst_sub,
                                        cmd->dst_x, cmd->dst_y, cmd->dst_z,
                                        cmd->src_tex->d3d_resource, 0, &box);
                break;
            }

            case Dx11ReplayOpcode::UpdateTextureFromBuffer: {
                const auto* cmd = reinterpret_cast<const Dx11CmdUpdateTexture*>(hdr);
                const u8 fmt = cmd->dst_tex->format_id();
                u32 w = cmd->width;
                u32 h = cmd->height;
                if ((dx11_fmt_flags_1404D4110(fmt) & 0x10u) != 0) {
                    const u32 bw = dx11_fmt_block_w_1404D3FC0(fmt);
                    const u32 bh = dx11_fmt_block_h_1404D3F00(fmt);
                    w = (w + bw - 1u) & ~(bw - 1u);
                    h = (h + bh - 1u) & ~(bh - 1u);
                }
                if (!cmd->src_buf->cpu_backing) {
                    break;
                }
                const u32 front = (cmd->dst_tex->dimension() == 8u) ? cmd->dst_slice : 0u;
                const u32 subres = cmd->dst_mip + cmd->dst_slice * cmd->dst_tex->mip_count();
                Dx11Box box{cmd->dst_x, cmd->dst_y, front, cmd->dst_x + w, cmd->dst_y + h, front + cmd->depth};
                const u32 slice_pitch = dx11_fmt_slice_pitch_1404D4120(fmt, cmd->row_pitch, h);
                const void* src_ptr = cmd->src_buf->cpu_backing + cmd->src_offset;
                d3d_vcall<void (*)(void*, void*, u32, const Dx11Box*, const void*, u32, u32)>(
                    self->d3d_ctx, 384)(self->d3d_ctx, cmd->dst_tex->d3d_resource, subres, &box,
                                        src_ptr, cmd->row_pitch, slice_pitch);
                break;
            }

            case Dx11ReplayOpcode::ReadbackTextureToBuffer: {
                const auto* cmd = reinterpret_cast<const Dx11CmdReadbackTexture*>(hdr);
                const u8 fmt = cmd->src_tex->format_id();
                u32 dims[3] = {cmd->width, cmd->height, cmd->depth};
                if ((dx11_fmt_flags_1404D4110(fmt) & 0x10u) != 0) {
                    const u32 bw = dx11_fmt_block_w_1404D3FC0(fmt);
                    const u32 bh = dx11_fmt_block_h_1404D3F00(fmt);
                    dims[0] = (dims[0] + bw - 1u) & ~(bw - 1u);
                    dims[1] = (dims[1] + bh - 1u) & ~(bh - 1u);
                }
                if ((cmd->dst_buf->usage_flags & 3u) != 1u) {
                    break;
                }
                void* staging = dx11_get_staging_texture_140485C90(
                    self->device, frame_idx, cmd->src_tex->dimension(), fmt, dims, 0);
                if (!staging) {
                    break;
                }
                Dx11Box box{cmd->src_x, cmd->src_y, cmd->src_z,
                            cmd->src_x + dims[0], cmd->src_y + dims[1], cmd->src_z + dims[2]};
                d3d_vcall<void (*)(void*, void*, u32, u32, u32, u32, void*, u32, const Dx11Box*)>(
                    self->d3d_ctx, 368)(self->d3d_ctx, staging, 0, 0, 0, 0, cmd->src_tex->d3d_resource, 0, &box);
                Dx11MappedSubresource mapped{};
                if (d3d_vcall<i32 (*)(void*, void*, u32, u32, u32, Dx11MappedSubresource*)>(
                        self->d3d_ctx, 112)(self->d3d_ctx, staging, 0, 1u, 0, &mapped) >= 0) {
                    const u32 row_bytes = dx11_fmt_row_bytes_1404D4240(fmt, dims[0]);
                    const u32 dst_slice_pitch = dx11_fmt_slice_pitch_1404D4120(fmt, cmd->row_pitch, dims[1]);
                    const u32 bh = dx11_fmt_block_h_1404D3F00(fmt);
                    const u32 rows = (dims[1] + bh - 1u) / bh;
                    u8* dst_slice = cmd->dst_buf->cpu_backing + cmd->dst_offset;
                    const u8* src_slice = static_cast<const u8*>(mapped.data);
                    for (u32 z = 0; z < dims[2]; ++z) {
                        u8* dst_row = dst_slice;
                        const u8* src_row = src_slice;
                        for (u32 y = 0; y < rows; ++y) {
                            std::memmove(dst_row, src_row, row_bytes);
                            dst_row += cmd->row_pitch;
                            src_row += mapped.row_pitch;
                        }
                        dst_slice += dst_slice_pitch;
                        src_slice += mapped.depth_pitch;
                    }
                }
                d3d_vcall<void (*)(void*, void*, u32)>(self->d3d_ctx, 120)(self->d3d_ctx, staging, 0);
                break;
            }

            case Dx11ReplayOpcode::CopyBufferResource:
            case Dx11ReplayOpcode::CopyTextureResource: {
                const auto* cmd = reinterpret_cast<const Dx11CmdCopyResource*>(hdr);
                d3d_vcall<void (*)(void*, void*, void*)>(self->d3d_ctx, 376)(
                    self->d3d_ctx, *cmd->dst_obj, *cmd->src_obj);
                break;
            }

            case Dx11ReplayOpcode::ClearRenderTargetView: {
                const auto* cmd = reinterpret_cast<const Dx11CmdClearColor*>(hdr);
                d3d_vcall<void (*)(void*, void*, const float*)>(self->d3d_ctx, 400)(
                    self->d3d_ctx, cmd->view, cmd->rgba);
                break;
            }

            case Dx11ReplayOpcode::ClearDepthStencilView: {
                const auto* cmd = reinterpret_cast<const Dx11CmdClearDepth*>(hdr);
                d3d_vcall<void (*)(void*, void*, u32, float, u8)>(self->d3d_ctx, 424)(
                    self->d3d_ctx, cmd->dsv, cmd->clear_flags, cmd->depth, cmd->stencil);
                break;
            }

            case Dx11ReplayOpcode::ClearUavUint: {
                const auto* cmd = reinterpret_cast<const Dx11CmdClearUavUint*>(hdr);
                d3d_vcall<void (*)(void*, void*, const u32*)>(self->d3d_ctx, 416)(
                    self->d3d_ctx, cmd->uav, cmd->vals);
                break;
            }

            case Dx11ReplayOpcode::ClearUavFloat: {
                const auto* cmd = reinterpret_cast<const Dx11CmdClearUavFloat*>(hdr);
                d3d_vcall<void (*)(void*, void*, const float*)>(self->d3d_ctx, 408)(
                    self->d3d_ctx, cmd->uav, cmd->vals);
                break;
            }

            case Dx11ReplayOpcode::ResolveSubresource: {
                const auto* cmd = reinterpret_cast<const Dx11CmdResolve*>(hdr);
                const u32 fmt = g_dx11_dxgi_format_lut_1426BE880[cmd->dst_obj->dxgi_fmt_idx];
                d3d_vcall<void (*)(void*, void*, u32, void*, u32, u32)>(self->d3d_ctx, 456)(
                    self->d3d_ctx, cmd->dst_obj->d3d_resource, cmd->dst_obj->subresource,
                    cmd->src_obj->d3d_resource, cmd->src_obj->subresource, fmt);
                break;
            }

            case Dx11ReplayOpcode::BeginRenderPass: {
                const auto* cmd = reinterpret_cast<const Dx11CmdBeginRenderPass*>(hdr);
                const u32 n = cmd->rt_count;
                rctx.rt_count = n;
                for (u32 idx = 0; idx < n; ++idx) {
                    const Dx11RenderPassColorTarget& ct = cmd->color_targets[idx];
                    rctx.color_targets[idx] = ct;
                    rctx.rt_views[idx].view_ptr = reinterpret_cast<u64>(ct.target->rtv_ptr);
                    rctx.rt_views[idx].resource_hash_tag = ct.target->rtv_tag;
                    if (ct.target->rtv_ptr) {
                        if (ct.load_op == 0u) {
                            if (self->d3d_ctx1) {
                                d3d_vcall<void (*)(void*, void*)>(self->d3d_ctx1, 944)(
                                    self->d3d_ctx1, ct.target->rtv_ptr);
                            }
                        } else if (ct.load_op == 2u) {
                            d3d_vcall<void (*)(void*, void*, const float*)>(self->d3d_ctx, 400)(
                                self->d3d_ctx, ct.target->rtv_ptr, ct.clear_color);
                        }
                    }
                }
                if (cmd->depth_target) {
                    const Dx11RenderPassDepthTarget& dt = *cmd->depth_target;
                    rctx.depth_target = dt;
                    rctx.dsv_view.view_ptr = reinterpret_cast<u64>(dt.target->dsv_ptr);
                    rctx.dsv_view.resource_hash_tag = dt.target->dsv_tag;
                    u8 dload = dt.depth_load_op;
                    if (dload == 0u && dt.stencil_load_op == 0u && self->d3d_ctx1) {
                        d3d_vcall<void (*)(void*, void*)>(self->d3d_ctx1, 944)(self->d3d_ctx1, dt.target->dsv_ptr);
                    }
                    u32 flags = (dload == 2u) ? 1u : 0u;
                    if (dt.stencil_load_op == 2u) {
                        flags |= 2u;
                    }
                    if (flags) {
                        d3d_vcall<void (*)(void*, void*, u32, float, u8)>(self->d3d_ctx, 424)(
                            self->d3d_ctx, dt.target->dsv_ptr, flags, dt.clear_depth,
                            static_cast<u8>(dt.clear_stencil));
                    }
                } else {
                    rctx.dsv_view.view_ptr = 0;
                }

                for (u32 idx = 0; idx < n; ++idx) {
                    ptr_scratch[idx] = reinterpret_cast<void*>(rctx.rt_views[idx].view_ptr);
                }

                flush_dirty_cs_bindings<Dx11StageUavBindings, 512>(
                    &rctx.uav_stages[1], self->d3d_ctx, null_scratch,
                    [](void* c, u32 s, u32 cnt, const void* arr) {
                        d3d_vcall<void (*)(void*, u32, u32, const void*, const u32*)>(c, 544)(c, s, cnt, arr, nullptr);
                    });
                flush_dirty_cs_bindings<Dx11StageSrvBindings, 1024>(
                    &rctx.srv_stages[5], self->d3d_ctx, null_scratch, dx11_cs_set_srvs_thunk_1403F4CE4);

                for (u32 idx = 0; idx < rctx.rt_count; ++idx) {
                    const Dx11BoundView* v = &rctx.rt_views[idx];
                    dx11_unbind_srv_view_vs_14047C330(&rctx.srv_stages[0], self->d3d_ctx, v, rctx.gfx_root_masks.vs_srv_mask);
                    dx11_unbind_srv_view_ps_14047C180(&rctx.srv_stages[1], self->d3d_ctx, v, rctx.gfx_root_masks.ps_srv_mask);
                    dx11_unbind_srv_view_hs_14047BE20(&rctx.srv_stages[2], self->d3d_ctx, v, rctx.gfx_root_masks.hs_srv_mask);
                    dx11_unbind_srv_view_ds_14047BFD0(&rctx.srv_stages[3], self->d3d_ctx, v, rctx.gfx_root_masks.ds_srv_mask);
                    dx11_unbind_srv_view_gs_14047C4E0(&rctx.srv_stages[4], self->d3d_ctx, v, rctx.gfx_root_masks.gs_srv_mask);
                }
                dx11_unbind_srv_view_vs_14047C330(&rctx.srv_stages[0], self->d3d_ctx, &rctx.dsv_view, rctx.gfx_root_masks.vs_srv_mask);
                dx11_unbind_srv_view_ps_14047C180(&rctx.srv_stages[1], self->d3d_ctx, &rctx.dsv_view, rctx.gfx_root_masks.ps_srv_mask);
                dx11_unbind_srv_view_hs_14047BE20(&rctx.srv_stages[2], self->d3d_ctx, &rctx.dsv_view, rctx.gfx_root_masks.hs_srv_mask);
                dx11_unbind_srv_view_ds_14047BFD0(&rctx.srv_stages[3], self->d3d_ctx, &rctx.dsv_view, rctx.gfx_root_masks.ds_srv_mask);
                dx11_unbind_srv_view_gs_14047C4E0(&rctx.srv_stages[4], self->d3d_ctx, &rctx.dsv_view, rctx.gfx_root_masks.gs_srv_mask);

                d3d_vcall<void (*)(void*, u32, void* const*, void*)>(self->d3d_ctx, 264)(
                    self->d3d_ctx, n, ptr_scratch, reinterpret_cast<void*>(rctx.dsv_view.view_ptr));
                break;
            }

            case Dx11ReplayOpcode::EndRenderPass: {
                for (u32 idx = 0; idx < rctx.rt_count; ++idx) {
                    const Dx11RenderPassColorTarget& ct = rctx.color_targets[idx];
                    if (ct.target->rtv_ptr) {
                        const u8 sop = ct.store_op;
                        if (sop == 2u || sop == 3u) {
                            const u32 fmt = g_dx11_dxgi_format_lut_1426BE880[ct.resolve_dst->dxgi_fmt_idx];
                            d3d_vcall<void (*)(void*, void*, u32, void*, u32, u32)>(self->d3d_ctx, 456)(
                                self->d3d_ctx, ct.resolve_dst->d3d_resource, ct.resolve_dst->subresource,
                                ct.target->d3d_resource, ct.target->subresource, fmt);
                        }
                        if ((sop & 0xFDu) == 0 && self->d3d_ctx1) {
                            d3d_vcall<void (*)(void*, void*)>(self->d3d_ctx1, 944)(self->d3d_ctx1, ct.target->rtv_ptr);
                        }
                    }
                }
                if (rctx.dsv_view.view_ptr) {
                    const Dx11RenderPassDepthTarget& dt = rctx.depth_target;
                    const u8 dsop = dt.depth_store_op;
                    if (dsop == 2u || dsop == 3u) {
                        const u32 fmt = g_dx11_dxgi_format_lut_1426BE880[dt.resolve_dst->dxgi_fmt_idx];
                        d3d_vcall<void (*)(void*, void*, u32, void*, u32, u32)>(self->d3d_ctx, 456)(
                            self->d3d_ctx, dt.resolve_dst->d3d_resource, dt.resolve_dst->subresource,
                            dt.target->d3d_resource, dt.target->subresource, fmt);
                    }
                    if ((dsop & 0xFDu) == 0 && (dt.stencil_store_op & 0xFDu) == 0 && self->d3d_ctx1) {
                        d3d_vcall<void (*)(void*, void*)>(self->d3d_ctx1, 944)(self->d3d_ctx1, dt.target->dsv_ptr);
                    }
                }
                d3d_vcall<void (*)(void*, u32, void* const*, void*)>(self->d3d_ctx, 264)(
                    self->d3d_ctx, 0, nullptr, nullptr);
                break;
            }

            case Dx11ReplayOpcode::SetGraphicsRootSignature: {
                const auto* root_sig = *reinterpret_cast<const Dx11RootSignatureDesc* const*>(
                    reinterpret_cast<const u8*>(hdr) + 8);
                for (int s = 0; s < 5; ++s) {
                    rctx.cb_stages[s].dirty_count = 0;
                    rctx.srv_stages[s].count_a = 0;
                    rctx.srv_stages[s].count_b = 0;
                }
                dx11_flush_gfx_uavs_1404990C0(&rctx.uav_stages[0], self->d3d_ctx);
                rctx.uav_stages[0].count_a = 0;
                rctx.uav_stages[0].count_b = 0;
                rctx.gfx_root_masks = root_sig->gfx_masks;
                break;
            }

            case Dx11ReplayOpcode::SetGraphicsPipelineState: {
                const auto* pso = *reinterpret_cast<const Dx11GraphicsPsoDesc* const*>(
                    reinterpret_cast<const u8*>(hdr) + 8);
                if (rctx.input_layout != pso->input_layout) {
                    rctx.input_layout = pso->input_layout;
                    d3d_vcall<void (*)(void*, void*)>(self->d3d_ctx, 136)(self->d3d_ctx, pso->input_layout);
                }
                if (rctx.primitive_topology != pso->primitive_topology) {
                    rctx.primitive_topology = pso->primitive_topology;
                    d3d_vcall<void (*)(void*, u32)>(self->d3d_ctx, 192)(self->d3d_ctx, pso->primitive_topology);
                }
                if (rctx.vertex_shader != pso->vertex_shader) {
                    rctx.vertex_shader = pso->vertex_shader;
                    d3d_vcall<void (*)(void*, void*, void*, u32)>(self->d3d_ctx, 88)(self->d3d_ctx, pso->vertex_shader, nullptr, 0);
                }
                if (rctx.pixel_shader != pso->pixel_shader) {
                    rctx.pixel_shader = pso->pixel_shader;
                    d3d_vcall<void (*)(void*, void*, void*, u32)>(self->d3d_ctx, 72)(self->d3d_ctx, pso->pixel_shader, nullptr, 0);
                }
                if (rctx.hull_shader != pso->hull_shader) {
                    rctx.hull_shader = pso->hull_shader;
                    d3d_vcall<void (*)(void*, void*, void*, u32)>(self->d3d_ctx, 512)(self->d3d_ctx, pso->hull_shader, nullptr, 0);
                }
                if (rctx.domain_shader != pso->domain_shader) {
                    rctx.domain_shader = pso->domain_shader;
                    d3d_vcall<void (*)(void*, void*, void*, u32)>(self->d3d_ctx, 480)(self->d3d_ctx, pso->domain_shader, nullptr, 0);
                }
                if (rctx.geometry_shader != pso->geometry_shader) {
                    rctx.geometry_shader = pso->geometry_shader;
                    d3d_vcall<void (*)(void*, void*, void*, u32)>(self->d3d_ctx, 184)(self->d3d_ctx, pso->geometry_shader, nullptr, 0);
                }
                if (rctx.depth_stencil_state != pso->depth_stencil_state) {
                    rctx.depth_stencil_state = pso->depth_stencil_state;
                    d3d_vcall<void (*)(void*, void*, u32)>(self->d3d_ctx, 288)(self->d3d_ctx, pso->depth_stencil_state, rctx.stencil_ref);
                }
                if (rctx.depth_bounds_enabled != pso->depth_bounds_enabled) {
                    rctx.depth_bounds_enabled = pso->depth_bounds_enabled;
                    d3d_vcall<void (*)(void*, u8)>(self->device->depth_bounds_ext, 72)(
                        self->device->depth_bounds_ext, pso->depth_bounds_enabled);
                }
                if (rctx.blend_state != pso->blend_state) {
                    rctx.blend_state = pso->blend_state;
                    d3d_vcall<void (*)(void*, void*, const float*, u32)>(self->d3d_ctx, 280)(
                        self->d3d_ctx, pso->blend_state, rctx.blend_factor, 0xFFFFFFFFu);
                }
                if (rctx.rasterizer_state != pso->rasterizer_state) {
                    rctx.rasterizer_state = pso->rasterizer_state;
                    d3d_vcall<void (*)(void*, void*)>(self->d3d_ctx, 344)(self->d3d_ctx, pso->rasterizer_state);
                }
                rctx.gfx_pso_masks = pso->pso_masks;
                break;
            }

            case Dx11ReplayOpcode::BindCbVs: {
                const auto* cmd = reinterpret_cast<const Dx11CmdBindStageView*>(hdr);
                dx11_bind_stage_cb_140495DC0(&rctx.cb_stages[0], cmd->start_slot, cmd->count, cmd->views);
                break;
            }
            case Dx11ReplayOpcode::BindCbHs: {
                const auto* cmd = reinterpret_cast<const Dx11CmdBindStageView*>(hdr);
                dx11_bind_stage_cb_140495DC0(&rctx.cb_stages[2], cmd->start_slot, cmd->count, cmd->views);
                break;
            }
            case Dx11ReplayOpcode::BindCbDs: {
                const auto* cmd = reinterpret_cast<const Dx11CmdBindStageView*>(hdr);
                dx11_bind_stage_cb_140495DC0(&rctx.cb_stages[3], cmd->start_slot, cmd->count, cmd->views);
                break;
            }
            case Dx11ReplayOpcode::BindCbGs: {
                const auto* cmd = reinterpret_cast<const Dx11CmdBindStageView*>(hdr);
                dx11_bind_stage_cb_140495DC0(&rctx.cb_stages[4], cmd->start_slot, cmd->count, cmd->views);
                break;
            }
            case Dx11ReplayOpcode::BindCbPs: {
                const auto* cmd = reinterpret_cast<const Dx11CmdBindStageView*>(hdr);
                dx11_bind_stage_cb_140495DC0(&rctx.cb_stages[1], cmd->start_slot, cmd->count, cmd->views);
                break;
            }
            case Dx11ReplayOpcode::BindCbCs: {
                const auto* cmd = reinterpret_cast<const Dx11CmdBindStageView*>(hdr);
                dx11_bind_stage_cb_140495DC0(&rctx.cb_stages[5], cmd->start_slot, cmd->count, cmd->views);
                break;
            }

            case Dx11ReplayOpcode::BindSrvVs: {
                const auto* cmd = reinterpret_cast<const Dx11CmdBindStageView*>(hdr);
                dx11_bind_stage_srv_140495F90(&rctx.srv_stages[0], cmd->start_slot, cmd->count, cmd->views);
                break;
            }
            case Dx11ReplayOpcode::BindSrvHs: {
                const auto* cmd = reinterpret_cast<const Dx11CmdBindStageView*>(hdr);
                dx11_bind_stage_srv_140495F90(&rctx.srv_stages[2], cmd->start_slot, cmd->count, cmd->views);
                break;
            }
            case Dx11ReplayOpcode::BindSrvDs: {
                const auto* cmd = reinterpret_cast<const Dx11CmdBindStageView*>(hdr);
                dx11_bind_stage_srv_140495F90(&rctx.srv_stages[3], cmd->start_slot, cmd->count, cmd->views);
                break;
            }
            case Dx11ReplayOpcode::BindSrvGs: {
                const auto* cmd = reinterpret_cast<const Dx11CmdBindStageView*>(hdr);
                dx11_bind_stage_srv_140495F90(&rctx.srv_stages[4], cmd->start_slot, cmd->count, cmd->views);
                break;
            }
            case Dx11ReplayOpcode::BindSrvPs: {
                const auto* cmd = reinterpret_cast<const Dx11CmdBindStageView*>(hdr);
                dx11_bind_stage_srv_140495F90(&rctx.srv_stages[1], cmd->start_slot, cmd->count, cmd->views);
                break;
            }
            case Dx11ReplayOpcode::BindSrvCs: {
                const auto* cmd = reinterpret_cast<const Dx11CmdBindStageView*>(hdr);
                dx11_bind_stage_srv_140495F90(&rctx.srv_stages[5], cmd->start_slot, cmd->count, cmd->views);
                break;
            }

            case Dx11ReplayOpcode::SetSamplers: {
                const auto* cmd = reinterpret_cast<const Dx11CmdSetSamplers*>(hdr);
                for (u32 idx = 0; idx < cmd->count; ++idx) {
                    ptr_scratch[idx] = reinterpret_cast<void*>(cmd->samplers[idx].view_ptr);
                }
                g_dx11_set_samplers_1426BEE20[cmd->stage](self->d3d_ctx, cmd->start_slot, cmd->count, ptr_scratch);
                break;
            }

            case Dx11ReplayOpcode::Nop:
                break;

            case Dx11ReplayOpcode::BindUavGraphics: {
                const auto* cmd = reinterpret_cast<const Dx11CmdBindStageView*>(hdr);
                dx11_bind_stage_uav_140495EA0(&rctx.uav_stages[0], cmd->start_slot, cmd->count, cmd->views);
                break;
            }
            case Dx11ReplayOpcode::BindUavCompute: {
                const auto* cmd = reinterpret_cast<const Dx11CmdBindStageView*>(hdr);
                dx11_bind_stage_uav_140495EA0(&rctx.uav_stages[1], cmd->start_slot, cmd->count, cmd->views);
                break;
            }

            case Dx11ReplayOpcode::BindDynamicCb: {
                const auto* cmd = reinterpret_cast<const Dx11CmdBindDynCb*>(hdr);
                if (!cmd->buffer_obj) {
                    break;
                }
                void* cb_res = cmd->buffer_obj->d3d_buffer;
                if (cmd->buffer_obj->cpu_backing) {
                    const u32 aligned = (cmd->byte_size + 15u) & ~15u;
                    const u32 key = (aligned >> 4) | ((cmd->slot | (16u * cmd->stage)) << 16);
                    cb_res = Traits::resolve_dyn_cb(self, cmd->buffer_obj, key, cmd->byte_offset, aligned);
                }
                if (cb_res) {
                    g_dx11_set_cb_1426BEE80[cmd->stage](self->d3d_ctx, cmd->slot, 1u, &cb_res);
                }
                break;
            }

            case Dx11ReplayOpcode::BindCbOffset1: {
                const auto* cmd = reinterpret_cast<const Dx11CmdBindCb1*>(hdr);
                void* cb_res = Traits::resolve_buffer(self, cmd->buf_handle, 4u, cmd->byte_offset, cmd->byte_size);
                if (cb_res) {
                    const u32 first_const = cmd->byte_offset >> 4;
                    const u32 num_consts = (((cmd->byte_size + 15u) >> 4) + 15u) & ~15u;
                    g_dx11_set_cb1_1426BEEC0[cmd->stage](self->d3d_ctx1, cmd->slot, 1u, &cb_res, &first_const, &num_consts);
                }
                break;
            }

            case Dx11ReplayOpcode::SetIndexBuffer: {
                const auto* cmd = reinterpret_cast<const Dx11CmdSetIndexBuffer*>(hdr);
                void* ib_res = Traits::resolve_buffer(self, cmd->buf_handle, 1u, cmd->byte_offset, cmd->byte_size);
                if (ib_res) {
                    d3d_vcall<void (*)(void*, void*, u32, u32)>(self->d3d_ctx, 152)(
                        self->d3d_ctx, ib_res, cmd->dxgi_format, cmd->byte_offset);
                    Dx11HashedResource hr{reinterpret_cast<u64>(ib_res), dx11_hash_ptr(reinterpret_cast<u64>(ib_res)), 0};
                    dx11_unbind_uav_res_14047BC10(&rctx.uav_stages[0], rctx.d3d_ctx, &hr, rctx.gfx_root_masks.ps_uav_mask);
                }
                break;
            }

            case Dx11ReplayOpcode::SetVertexBuffers: {
                const auto* cmd = reinterpret_cast<const Dx11CmdSetVertexBuffers*>(hdr);
                bool missing = false;
                for (u32 idx = 0; idx < cmd->num_buffers; ++idx) {
                    const u64 h = cmd->handles[idx];
                    void* vb_res = Traits::resolve_buffer(self, h, 2u, cmd->offsets[idx], cmd->sizes[idx]);
                    ptr_scratch[idx] = vb_res;
                    if (vb_res) {
                        Dx11HashedResource hr{reinterpret_cast<u64>(vb_res), dx11_hash_ptr(reinterpret_cast<u64>(vb_res)), 0};
                        dx11_unbind_uav_res_14047BC10(&rctx.uav_stages[0], rctx.d3d_ctx, &hr, rctx.gfx_root_masks.ps_uav_mask);
                    } else if (h) {
                        missing = true;
                        break;
                    }
                }
                if (!missing) {
                    d3d_vcall<void (*)(void*, u32, u32, void* const*, const u32*, const u32*)>(self->d3d_ctx, 144)(
                        self->d3d_ctx, cmd->start_slot, cmd->num_buffers, ptr_scratch, cmd->strides, cmd->offsets);
                }
                break;
            }

            case Dx11ReplayOpcode::SetStreamOutTargets: {
                const auto* cmd = reinterpret_cast<const Dx11CmdSetStreamOut*>(hdr);
                void* so_ptrs[4];
                for (u32 idx = 0; idx < cmd->num_targets; ++idx) {
                    void* res = cmd->target_objs[idx] ? *reinterpret_cast<void**>(cmd->target_objs[idx]) : nullptr;
                    so_ptrs[idx] = res;
                    Dx11HashedResource hr{reinterpret_cast<u64>(res), dx11_hash_ptr(reinterpret_cast<u64>(res)), 0};
                    dx11_unbind_srv_res_vs_14047B830(&rctx.srv_stages[0], self->d3d_ctx, &hr, rctx.gfx_root_masks.vs_srv_mask);
                    dx11_unbind_srv_res_ps_14047B640(&rctx.srv_stages[1], self->d3d_ctx, &hr, rctx.gfx_root_masks.ps_srv_mask);
                    dx11_unbind_srv_res_hs_14047B260(&rctx.srv_stages[2], self->d3d_ctx, &hr, rctx.gfx_root_masks.hs_srv_mask);
                    dx11_unbind_srv_res_ds_14047B450(&rctx.srv_stages[3], self->d3d_ctx, &hr, rctx.gfx_root_masks.ds_srv_mask);
                    dx11_unbind_srv_res_gs_14047BA20(&rctx.srv_stages[4], self->d3d_ctx, &hr, rctx.gfx_root_masks.gs_srv_mask);
                }
                d3d_vcall<void (*)(void*, u32, void* const*, const u32*)>(self->d3d_ctx, 296)(
                    self->d3d_ctx, cmd->num_targets, so_ptrs, cmd->offsets);
                break;
            }

            case Dx11ReplayOpcode::Draw: {
                const auto* cmd = reinterpret_cast<const Dx11CmdDraw*>(hdr);
                Traits::flush_before_draw(&rctx, self);
                if (cmd->instance_count != 1u || cmd->start_instance != 0u) {
                    d3d_vcall<void (*)(void*, u32, u32, u32, u32)>(self->d3d_ctx, 168)(
                        self->d3d_ctx, cmd->vertex_count, cmd->instance_count, cmd->start_vertex, cmd->start_instance);
                } else {
                    d3d_vcall<void (*)(void*, u32, u32)>(self->d3d_ctx, 104)(
                        self->d3d_ctx, cmd->vertex_count, cmd->start_vertex);
                }
                break;
            }

            case Dx11ReplayOpcode::DrawIndexed: {
                const auto* cmd = reinterpret_cast<const Dx11CmdDrawIndexed*>(hdr);
                Traits::flush_before_draw(&rctx, self);
                if (cmd->instance_count != 1u || cmd->start_instance != 0u) {
                    d3d_vcall<void (*)(void*, u32, u32, u32, i32, u32)>(self->d3d_ctx, 160)(
                        self->d3d_ctx, cmd->index_count, cmd->instance_count, cmd->start_index, cmd->base_vertex, cmd->start_instance);
                } else {
                    d3d_vcall<void (*)(void*, u32, u32, i32)>(self->d3d_ctx, 96)(
                        self->d3d_ctx, cmd->index_count, cmd->start_index, cmd->base_vertex);
                }
                break;
            }

            case Dx11ReplayOpcode::MultiDrawIndirect: {
                const auto* cmd = reinterpret_cast<const Dx11CmdDrawIndirect*>(hdr);
                void* args_buf = Traits::resolve_buffer(self, cmd->args_handle, 3u, cmd->args_offset, 16u * cmd->draw_count);
                void* cnt_buf = Traits::resolve_buffer(self, cmd->count_handle, 3u, cmd->count_offset, 4u);
                if ((!cmd->args_handle || args_buf) && (!cmd->count_handle || cnt_buf)) {
                    Traits::flush_before_draw(&rctx, self);
                    d3d_vcall<void (*)(void*, void*, void*, u32, u32, void*, u32)>(self->vendor_ext, 80)(
                        self->vendor_ext, self->d3d_ctx, args_buf, cmd->args_offset, cmd->draw_count, cnt_buf, cmd->count_offset);
                }
                break;
            }

            case Dx11ReplayOpcode::MultiDrawIndexedIndirect: {
                const auto* cmd = reinterpret_cast<const Dx11CmdDrawIndirect*>(hdr);
                void* args_buf = Traits::resolve_buffer(self, cmd->args_handle, 3u, cmd->args_offset, 20u * cmd->draw_count);
                void* cnt_buf = Traits::resolve_buffer(self, cmd->count_handle, 3u, cmd->count_offset, 4u);
                if ((!cmd->args_handle || args_buf) && (!cmd->count_handle || cnt_buf)) {
                    Traits::flush_before_draw(&rctx, self);
                    d3d_vcall<void (*)(void*, void*, void*, u32, u32, void*, u32)>(self->vendor_ext, 88)(
                        self->vendor_ext, self->d3d_ctx, args_buf, cmd->args_offset, cmd->draw_count, cnt_buf, cmd->count_offset);
                }
                break;
            }

            case Dx11ReplayOpcode::SetViewport: {
                const auto* cmd = reinterpret_cast<const Dx11CmdSetViewport*>(hdr);
                Dx11Viewport vp{cmd->top_left_x, cmd->top_left_y, cmd->width, cmd->height, cmd->min_depth, cmd->max_depth};
                d3d_vcall<void (*)(void*, u32, const Dx11Viewport*)>(self->d3d_ctx, 352)(self->d3d_ctx, 1u, &vp);
                break;
            }

            case Dx11ReplayOpcode::SetScissorRect: {
                const auto* cmd = reinterpret_cast<const Dx11CmdSetScissor*>(hdr);
                Dx11Rect rect{cmd->x, cmd->y, cmd->x + cmd->width, cmd->y + cmd->height};
                d3d_vcall<void (*)(void*, u32, const Dx11Rect*)>(self->d3d_ctx, 360)(self->d3d_ctx, 1u, &rect);
                break;
            }

            case Dx11ReplayOpcode::SetStencilRef: {
                const auto* cmd = reinterpret_cast<const Dx11CmdSetStencilRef*>(hdr);
                rctx.stencil_ref = cmd->ref_value;
                d3d_vcall<void (*)(void*, void*, u32)>(self->d3d_ctx, 288)(
                    self->d3d_ctx, rctx.depth_stencil_state, cmd->ref_value);
                break;
            }

            case Dx11ReplayOpcode::SetBlendFactor: {
                const auto* cmd = reinterpret_cast<const Dx11CmdSetBlendFactor*>(hdr);
                std::memcpy(rctx.blend_factor, cmd->rgba, sizeof(rctx.blend_factor));
                d3d_vcall<void (*)(void*, void*, const float*, u32)>(self->d3d_ctx, 280)(
                    self->d3d_ctx, rctx.blend_state, rctx.blend_factor, 0xFFFFFFFFu);
                break;
            }

            case Dx11ReplayOpcode::SetDepthBounds: {
                const auto* cmd = reinterpret_cast<const Dx11CmdSetDepthBounds*>(hdr);
                rctx.depth_bounds_min = cmd->min_z;
                rctx.depth_bounds_max = cmd->max_z;
                d3d_vcall<void (*)(void*, u8, float, float)>(self->vendor_ext, 72)(
                    self->vendor_ext, rctx.depth_bounds_enabled, cmd->min_z, cmd->max_z);
                break;
            }

            case Dx11ReplayOpcode::SetComputeRootSignature: {
                const auto* root_sig = *reinterpret_cast<const Dx11RootSignatureDesc* const*>(
                    reinterpret_cast<const u8*>(hdr) + 8);
                rctx.cb_stages[5].dirty_count = 0;
                flush_dirty_cs_bindings<Dx11StageUavBindings, 512>(
                    &rctx.uav_stages[1], self->d3d_ctx, null_scratch,
                    [](void* c, u32 s, u32 cnt, const void* arr) {
                        d3d_vcall<void (*)(void*, u32, u32, const void*, const u32*)>(c, 544)(c, s, cnt, arr, nullptr);
                    });
                rctx.uav_stages[1].count_a = 0;
                rctx.uav_stages[1].count_b = 0;
                rctx.srv_stages[5].count_a = 0;
                rctx.srv_stages[5].count_b = 0;
                rctx.cs_root_masks = root_sig->cs_masks;
                break;
            }

            case Dx11ReplayOpcode::SetComputePipelineState: {
                const auto* pso = *reinterpret_cast<const Dx11ComputePsoDesc* const*>(
                    reinterpret_cast<const u8*>(hdr) + 8);
                d3d_vcall<void (*)(void*, void*, void*, u32)>(self->d3d_ctx, 552)(
                    self->d3d_ctx, pso->compute_shader, nullptr, 0);
                rctx.cs_pso_masks = pso->pso_masks;
                break;
            }

            case Dx11ReplayOpcode::Dispatch: {
                const auto* cmd = reinterpret_cast<const Dx11CmdDispatch*>(hdr);
                Traits::flush_before_dispatch(&rctx, self);
                d3d_vcall<void (*)(void*, u32, u32, u32)>(self->d3d_ctx, 328)(
                    self->d3d_ctx, cmd->group_x, cmd->group_y, cmd->group_z);
                break;
            }

            case Dx11ReplayOpcode::DispatchIndirect: {
                const auto* cmd = reinterpret_cast<const Dx11CmdDispatchIndirect*>(hdr);
                void* args_buf = Traits::resolve_buffer(self, cmd->args_handle, 3u, cmd->args_offset, 12u);
                if (args_buf) {
                    Traits::flush_before_dispatch(&rctx, self);
                    d3d_vcall<void (*)(void*, void*, u32)>(self->d3d_ctx, 336)(
                        self->d3d_ctx, args_buf, cmd->args_offset);
                }
                break;
            }

            case Dx11ReplayOpcode::BeginEvent: {
                const auto* cmd = reinterpret_cast<const Dx11CmdMarker*>(hdr);
                i32 len = static_cast<i32>(std::strlen(cmd->name));
                if (self->user_annotation) {
                    struct { Dx11CmdQueueBase* q; i32* len_ptr; const Dx11CmdMarker* cmd_ptr; } args{self, &len, cmd};
                    dx11_annotation_begin_14047EF90(&args, kMarkerMagic);
                }
                break;
            }

            case Dx11ReplayOpcode::EndEvent: {
                if (self->user_annotation) {
                    d3d_vcall<void (*)(void*)>(self->user_annotation, 32)(self->user_annotation);
                }
                break;
            }

            case Dx11ReplayOpcode::SetMarker: {
                const auto* cmd = reinterpret_cast<const Dx11CmdMarker*>(hdr);
                if (self->user_annotation) {
                    struct { Dx11CmdQueueBase* q; const Dx11CmdMarker* cmd_ptr; } args{self, cmd};
                    dx11_annotation_marker_14047F020(&args, kMarkerMagic);
                }
                break;
            }

            case Dx11ReplayOpcode::BeginQuery: {
                const auto* cmd = reinterpret_cast<const Dx11CmdQuery*>(hdr);
                void** table = *reinterpret_cast<void***>(
                    reinterpret_cast<u8*>(cmd->heap) + 24u * cmd->slot_group + 8u);
                void* query = table[cmd->query_index];
                d3d_vcall<void (*)(void*, void*)>(self->d3d_ctx, 216)(self->d3d_ctx, query);
                cmd->heap->active_queries[cmd->query_index] = query;
                break;
            }

            case Dx11ReplayOpcode::EndQuery: {
                const auto* cmd = reinterpret_cast<const Dx11CmdQuery*>(hdr);
                void** table = *reinterpret_cast<void***>(
                    reinterpret_cast<u8*>(cmd->heap) + 24u * cmd->slot_group + 8u);
                d3d_vcall<void (*)(void*, void*)>(self->d3d_ctx, 224)(self->d3d_ctx, table[cmd->query_index]);
                break;
            }

            case Dx11ReplayOpcode::ResolveQueryData: {
                const auto* cmd = reinterpret_cast<const Dx11CmdResolveQuery*>(hdr);
                Dx11PendingQueryResolve* entry = dx11_push_query_resolve_14047CAA0(self->query_resolves);
                entry->dst_buffer = cmd->dst_buffer;
                void** first = cmd->heap->active_queries + cmd->first_query;
                dx11_assign_query_ptrs_14047C9D0(entry->query_vec, first, first + cmd->query_count);
                entry->dst_offset = cmd->dst_offset;
                break;
            }

            case Dx11ReplayOpcode::BeginTimestampQuery: {
                const auto* cmd = reinterpret_cast<const Dx11CmdTimestamp*>(hdr);
                d3d_vcall<void (*)(void*, void*)>(self->d3d_ctx, 216)(
                    self->d3d_ctx, cmd->heap->disjoint_queries[cmd->query_index]);
                d3d_vcall<void (*)(void*, void*)>(self->d3d_ctx, 224)(
                    self->d3d_ctx, cmd->heap->timestamp_queries[2u * cmd->query_index]);
                break;
            }

            case Dx11ReplayOpcode::EndTimestampQuery: {
                const auto* cmd = reinterpret_cast<const Dx11CmdTimestamp*>(hdr);
                d3d_vcall<void (*)(void*, void*)>(self->d3d_ctx, 224)(
                    self->d3d_ctx, cmd->heap->timestamp_queries[2u * cmd->query_index + 1u]);
                d3d_vcall<void (*)(void*, void*)>(self->d3d_ctx, 224)(
                    self->d3d_ctx, cmd->heap->disjoint_queries[cmd->query_index]);
                break;
            }

            case Dx11ReplayOpcode::ResolveTimestampData: {
                const auto* cmd = reinterpret_cast<const Dx11CmdResolveTimestamp*>(hdr);
                Dx11PendingTimestampResolve* entry = dx11_push_ts_resolve_14047CB10(self->ts_resolves);
                entry->heap = cmd->heap;
                entry->dst_buffer = cmd->dst_buffer;
                entry->first_query = cmd->first_query;
                entry->query_count = cmd->query_count;
                entry->dst_offset = cmd->dst_offset;
                break;
            }

            case Dx11ReplayOpcode::BeginAfrUpdate: {
                const auto* cmd = reinterpret_cast<const Dx11CmdAfrUpdate*>(hdr);
                u64 err_code = 0;
                d3d_vcall<void (*)(void*, u64*, void*, u8)>(self->vendor_ext, 48)(
                    self->vendor_ext, &err_code, cmd->resource, cmd->flag);
                if (static_cast<u8>(err_code) != 0) {
                    u8 scratch[8];
                    dx11_report_afr_error_140475510(self, scratch, 2u, Traits::kProfileName, err_code, kAfrFailMsg);
                }
                break;
            }

            case Dx11ReplayOpcode::EndAfrUpdate: {
                const auto* cmd = reinterpret_cast<const Dx11CmdAfrUpdate*>(hdr);
                u64 err_code = 0;
                d3d_vcall<void (*)(void*, u64*, void*)>(self->vendor_ext, 56)(
                    self->vendor_ext, &err_code, cmd->resource);
                if (static_cast<u8>(err_code) != 0) {
                    u8 scratch[8];
                    dx11_report_afr_error_140475510(self, scratch, 2u, Traits::kProfileName, err_code, kAfrFailMsg);
                }
                break;
            }

            default: {
                dx11_log_missing_op_140474FD0(self->device->log_sink, 2u, 0u, 1u, 1u, kMissingOpFmt, hdr->opcode);
                break;
            }
        }
    }
}

} // namespace

int64_t dx11_cmd_queue_execute_replay_list_140488620(Dx11CmdQueueBase* self, Dx11ReplayList* list, i32 frame_idx) {
    return execute_replay_list_impl<Dx11GraphicsQueueTraits>(self, list, frame_idx);
}

int64_t dx11_compute_queue_execute_replay_list_14048B4F0(Dx11CmdQueueBase* self, Dx11ReplayList* list, i32 frame_idx) {
    return execute_replay_list_impl<Dx11ComputeQueueTraits>(self, list, frame_idx);
}

int64_t dx11_copy_queue_execute_replay_list_14048E090(Dx11CmdQueueBase* self, Dx11ReplayList* list, i32 frame_idx) {
    return execute_replay_list_impl<Dx11CopyQueueTraits>(self, list, frame_idx);
}

} // namespace wow
