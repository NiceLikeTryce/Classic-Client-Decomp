#include "wow/render.h"

#include <cstdarg>
#include <cstddef>
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct Dx11AllocVtbl;

struct RenderViewQueryVtbl {
    void* slots[14];
    void (*queryDesc)(void* self, u32 a, u32 b, void* outDesc);
};

struct RenderViewQueryObj {
    RenderViewQueryVtbl* vtbl;
};

struct RenderViewInput {
    void* resource;
    u64 reserved;
    RenderViewQueryObj* queryObj;
};

struct RenderViewOwner {
    u8 pad0[0x28];
    void* device;
};

struct RenderDesc32 {
    u64 words[4];
};

struct RenderDeviceInitState {
    u8 pad0[0x08];
    u8 isModern;
};

struct RenderDeviceScopeGuard {
    RenderDeviceInitState* owner;
    u8 rollback;
};

struct RenderPackedDescInput {
    u32 bits;
};

struct RenderPackedDescKey {
    u8 slotA;
    u8 slotB;
    u8 slotC;
    u8 slotD;
    u16 tail;
    u16 pad;
};

struct RenderPackedDescOwner {
    u8 pad0[0x0DB0];
    u8 table[1];
};

struct RenderFormatCtx {
    const char* errMsg;
    char* base;
    char* cursor;
    u64 cap;
    u64 written;
};

struct RenderPostTarget {
    u8 pad0[0x20];
    void* child;
};

struct RenderPostState {
    u8 pad0[0x0790];
    RenderPostTarget* target;
    u8 dirty;
};

struct RenderPostSource {
    u8 pad0[0x18];
    void* payload;
};

struct RenderCmdListVtbl {
    void* slots[59];
    void (*dispatch)(void* self, void* target, u32 count, void* handle, u64 argA, u64 argB, u64 argC);
};

struct RenderCmdListIface {
    RenderCmdListVtbl* vtbl;
};

struct RenderCmdDevice {
    u8 pad0[0x09C8];
    void* target;
};

struct RenderCmdOwner {
    u8 pad0[0x28];
    RenderCmdDevice* dev;
    RenderCmdListIface* list;
};

struct RenderAllocOwner {
    u8 pad0[0x0130];
    u8 modeFlag;
};

struct RenderRingEntry {
    u8 pad0[0x20];
    void* inner;
};

struct RenderRingRef {
    void** ptr;
};

struct RenderRingOwner {
    RenderRingEntry** entries;
    u8 pad0[0x18];
    void* frameTarget;
    u8 pad1[0x80];
    RenderRingRef* ref;
    void* activeEntry;
    u8 pad2[0x05];
    u8 index;
};

struct RenderSlotOwner {
    u8 pad0[0x0490];
    RenderPostTarget* ctx;
    u8 pad1[0x0440];
    u64 slots[1];
};

struct RenderSlotInput {
    u8 pad0[0x10];
    u64 value;
};

struct RenderCallbackPair {
    void* first;
    void* second;
};

struct RenderFormatSlot {
    u8 pad0[0x1C];
    u32 flags;
};

struct RenderFormatSnapshot {
    u32 count;
    u8 formats[8];
    u8 depthFormat;
    u8 depthBits;
    u8 pad[2];
};

struct RenderFormatSlotEntry {
    RenderFormatSlot* slot;
    u8 pad[0x28];
};

struct RenderFormatState {
    u8 pad0[0x01E0];
    u32 count;
    u8 pad1[0x04];
    RenderFormatSlotEntry entries[8];
    RenderFormatSlot* depthSlot;
    u8 pad2[0x38];
    u8 hasDepth;
};

struct RenderFenceVtbl {
    void* slots[8];
    u64 (*getCompleted)(void* self);
    void (*setEvent)(void* self, u64 val, void* eventHandle);
};

struct RenderFenceObj {
    RenderFenceVtbl* vtbl;
};

struct RenderFenceWait {
    RenderFenceObj* fence;
    void* eventHandle;
    u64 targetValue;
};

struct RenderTargetDesc {
    u8 pad0[0x20];
    void* handle;
    u8 pad1[0x10];
    u32 width;
};

struct RenderTargetCmdVtbl {
    void* slots[19];
    void (*bind)(void* self, void* handle, u32 format, u32 width);
};

struct RenderTargetCmdObj {
    RenderTargetCmdVtbl* vtbl;
};

struct RenderTargetState {
    u8 pad0[0x0440];
    RenderTargetCmdObj* cmd;
    u8 pad1[0x60];
    void* cachedHandle;
    u32 cachedWidth;
    u8 pad2[0x54];
    RenderTargetDesc* currentDesc;
    u32 currentFormat;
};

struct RenderBundleListVtbl {
    void* slots[9];
    i32 (*close)(void* self);
};

struct RenderBundleList {
    RenderBundleListVtbl* vtbl;
};

struct RenderBundleOwner {
    u8 pad0[0x30];
    RenderBundleList* list;
};

struct RenderBundleResult {
    u16 status;
    u16 pad;
    u32 code;
};

struct RenderMapOwner {
    u8 pad0[0x0538];
    u8 table[1];
};

struct RenderLockGuard {
    void* lock;
    u8 locked;
};

struct RenderJobVtbl {
    void (*run)(void* self, u32 zero);
};

struct RenderJobFunctor {
    u64 vtblTagged;
    void* argA;
    void* argB;
};

struct RenderTempCbCtx {
    void* data;
    u32 val;
    u8 savedFlag;
    u8 pad[3];
    const void* tag;
    void* ownerA;
    void* ownerB;
    u32 zero;
    u32 pad2;
};

u32 fnv1a_path_hash(const char* text) {
    u32 hash = 0x811C9DC5u;
    const unsigned char* cur = reinterpret_cast<const unsigned char*>(text);
    while (*cur != 0) {
        hash ^= static_cast<u32>(*cur);
        hash *= 0x01000193u;
        ++cur;
    }
    return hash;
}

} // namespace

extern "C" {
extern u8 g_render_post_enabled;
extern u8 g_render_slot_mode;
extern u64 g_render_slot_default;
extern u8 g_render_cb_frozen;
extern u8 g_render_cb_lock_disabled;
extern u8 g_render_cb_lock;
extern u64 g_render_cb_count;
extern RenderCallbackPair g_render_cb_table[512];
extern const char g_render_fmt_empty[];
extern const char g_render_src_path[];
extern const i32 g_render_job_priorities[4];
extern const void* g_render_job_vtbl;
extern const void* g_render_temp_cb_tag;
extern void (*g_render_temp_cb_fn)(RenderTempCbCtx* ctx, void** outArg);
extern u32 (*g_render_wait_event_fn)(void* handle, u64 ms);

void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);
void w57a_SMemFree(void* ptr, const char* file, i32 line);
void gx_log_err_1403e3f30(const char* fmt, ...);
void gx_mutex_lock_1403e9510(void* guard);
void w44b_Dx11SetError(void* dev, void* outRes, i32 sev, const char* fn, u16 code, const char* msg, char extra);
void ren_build_view_1404c99a0(void* dev, void* out, void* res, const void* descA, const void* descB, u8 flag);
void ren_frame_target_reset_14044ff10(void* target);
void ren_bind_slot_a_140497410(void* target, u32 kind, u32 zero, u32 idx, u32 one, u64* slot);
void ren_bind_slot_b_140496920(void* target, u32 kind, u32 zero, u32 idx, u32 one, u64* slot);
void tact_mutex_lock_1404e0d10(void* mutex);
void dx12_desc_unlock_1404e1360(void* lock);
void gx_dispatch_job_1414bbfd0(i32 q, void* fn, i32 z);

void ren_cb_ensure_init(void* lock);
void ren_cb_unlock(void* lock);
u8 ren_d3d11_begin_create();
void ren_d3d11_init_adapter(RenderDeviceInitState* self, void* cfg);
u8 ren_d3d11_init_swapchain(RenderDeviceInitState* self, void* cfg);
void ren_d3d11_end_create();
void ren_d3d11_scope_dtor(RenderDeviceScopeGuard* guard);
u64* ren_packed_desc_lookup(void* table, u64* out, const RenderPackedDescKey* key, void* owner);
void ren_format_va(const char* fmt, std::va_list args, u8 append, RenderFormatCtx* ctx);
void ren_post_reset(void* target);
void ren_post_apply(void* target, void* payload, u32 mode, float intensity, u8 flag);
void ren_cmd_prepare(RenderCmdOwner* owner);
void* ren_alloc_init_node(void* mem, u32* outZero, u8 flag);
void ren_ring_bind(void* target, void* value);
u64* ren_bundle_hr_msg(RenderBundleOwner* owner, u64* out, i32 hr);
void* ren_map_lookup(void* table, const u32* key);
void ren_map_commit(void* table, const u32* key, u32 size);
}

// 0x140491AF0 (real 0x1404926F0, 161B)
void* ren_build_view_pair(RenderViewOwner* owner, void* outView, const RenderViewInput* input, u8 flag) {
    RenderDesc32 descA = {};
    RenderDesc32 descB = {};
    if (input->queryObj != nullptr) {
        input->queryObj->vtbl->queryDesc(input->queryObj, 0, 0, &descA);
        input->queryObj->vtbl->queryDesc(input->queryObj, 0, 1, &descB);
    }
    ren_build_view_1404c99a0(owner->device, outView, input->resource, &descA, &descB, flag);
    return outView;
}

// 0x1403F63C0 (real 0x1403F6FC0, 155B)
u8 ren_d3d11_create_device(RenderDeviceInitState* self, void* cfg) {
    gx_log_err_1403e3f30(self->isModern == 1 ? "D3d11 Device Create" : "D3d11 Legacy Device Create");
    RenderDeviceScopeGuard guard = { self, 1 };
    u8 ok = 0;
    if (ren_d3d11_begin_create() != 0) {
        ren_d3d11_init_adapter(self, cfg);
        if (ren_d3d11_init_swapchain(self, cfg) != 0) {
            ren_d3d11_end_create();
            gx_log_err_1403e3f30(self->isModern == 1 ? "D3d11 Device Create Successful" : "D3d11 Legacy Device Create Successful");
            guard.rollback = 0;
            ok = 1;
        }
    }
    ren_d3d11_scope_dtor(&guard);
    return ok;
}

// 0x140434C30 (real 0x140435830, 154B)
u64* ren_lookup_packed_desc(RenderPackedDescOwner* owner, u64* out, const RenderPackedDescInput* input) {
    u32 bits = input->bits;
    RenderPackedDescKey key = {};
    key.slotA = static_cast<u8>(bits & 7u);
    key.slotB = static_cast<u8>((bits >> 4) & 7u);
    key.slotC = static_cast<u8>((bits >> 7) & 7u);
    key.slotD = static_cast<u8>((bits >> 10) & 7u);
    u16 tail = static_cast<u16>(((bits >> 13) & 0x1Fu) | 0xC000u);
    tail = static_cast<u16>((tail << 1) | ((bits >> 3) & 1u));
    key.tail = tail;
    u64* found = ren_packed_desc_lookup(owner->table, out, &key, owner);
    *out = *found;
    return out;
}

// 0x1404D9740 (real 0x1404DA340, 153B)
i32 ren_snprintf_impl(char* buf, u64 cap, const char* fmt, ...) {
    if (fmt == nullptr || (buf == nullptr && cap != 0)) {
        return -1;
    }
    RenderFormatCtx ctx = { g_render_fmt_empty, buf, buf, cap, 0 };
    std::va_list args;
    va_start(args, fmt);
    ren_format_va(fmt, args, 1, &ctx);
    va_end(args);
    if (ctx.cap != 0) {
        if (ctx.written >= ctx.cap) {
            ctx.base[ctx.cap - 1] = '\0';
        } else {
            ctx.cursor[0] = '\0';
        }
    }
    return static_cast<i32>(ctx.written);
}

// 0x14045A520 (real 0x14045B120, 153B)
void ren_post_dispatch(RenderPostState* state, const RenderPostSource* src, u32 flags, float intensity, u8 flag) {
    if (g_render_post_enabled == 0) {
        return;
    }
    if (state->dirty != 0) {
        ren_post_reset(state->target->child);
        state->dirty = 0;
    }
    u32 baseMode = (flags >> 4) & 1u;
    u32 mode = (flags & 0x20u) != 0 ? (baseMode | 2u) : baseMode;
    ren_post_apply(state->target->child, src->payload, mode, intensity, flag);
}

// 0x1404B2A50 (real 0x1404B3650, 147B)
i32 ren_cmd_dispatch(RenderCmdOwner* owner, void** handlePtr, u32 argA, u32 argB, void** optPtr, u32 extra) {
    ren_cmd_prepare(owner);
    void* target = owner->dev->target;
    void* optVal = optPtr != nullptr ? *optPtr : nullptr;
    owner->list->vtbl->dispatch(owner->list, target, argB, *handlePtr, argA, reinterpret_cast<u64>(optVal), extra);
    return -1;
}

// 0x140429A90 (real 0x14042A690, 147B)
void** ren_alloc_slot_node(RenderAllocOwner* owner, void** outPtr, void* tagPtr) {
    (void)tagPtr;
    u32 zero = 0;
    u32 hash = fnv1a_path_hash(g_render_src_path);
    void* mem = w57a_AllocTagged(0x20D0u, 13u, g_render_src_path, hash, 0x0AF0, 0);
    u8* base = static_cast<u8*>(ren_alloc_init_node(mem, &zero, owner->modeFlag));
    *outPtr = base + 0x1D50;
    return outPtr;
}

// 0x1404DBFA0 (real 0x1404DCBA0, 144B)
i32 ren_vsnprintf_impl(char* buf, u64 cap, const char* fmt, std::va_list args) {
    if (fmt == nullptr || (buf == nullptr && cap != 0)) {
        return -1;
    }
    RenderFormatCtx ctx = { g_render_fmt_empty, buf, buf, cap, 0 };
    ren_format_va(fmt, args, 0, &ctx);
    if (ctx.cap != 0) {
        if (ctx.written >= ctx.cap) {
            ctx.base[ctx.cap - 1] = '\0';
        } else {
            ctx.cursor[0] = '\0';
        }
    }
    return static_cast<i32>(ctx.written);
}

// 0x14044ECB0 (real 0x14044F8B0, 144B)
void ren_ring_advance_and_reset(RenderRingOwner* owner) {
    owner->index = static_cast<u8>(owner->index + 1u);
    RenderRingEntry* entry = owner->entries[owner->index];
    owner->activeEntry = entry;
    ren_ring_bind(&entry->inner, *owner->ref->ptr);
    ren_frame_target_reset_14044ff10(owner->frameTarget);
}

// 0x140459390 (real 0x140459F90, 143B)
void ren_bind_stage_slot(RenderSlotOwner* owner, u8 stage, u32 idx, const RenderSlotInput* input) {
    u64* slot = &owner->slots[static_cast<u64>(stage) * 64u + idx];
    *slot = input != nullptr ? input->value : g_render_slot_default;
    void* target = owner->ctx->child;
    if (stage == 3u) {
        ren_bind_slot_b_140496920(target, 1u, 0u, idx, 1u, slot);
        return;
    }
    u32 kind = (stage == 2u) ? 0u : static_cast<u32>(g_render_slot_mode);
    ren_bind_slot_a_140497410(target, kind, 0u, idx, 1u, slot);
}

// 0x1403E06A0 (real 0x1403E12A0, 142B)
u8 ren_register_callback_pair(void* first, void* second) {
    if (g_render_cb_frozen != 0) {
        return 0;
    }
    ren_cb_ensure_init(&g_render_cb_lock);
    ren_cb_ensure_init(&g_render_cb_lock);
    if (g_render_cb_lock_disabled == 0) {
        tact_mutex_lock_1404e0d10(&g_render_cb_lock);
    }
    u8 added = 0;
    if (g_render_cb_count != 512u) {
        g_render_cb_table[g_render_cb_count].first = first;
        g_render_cb_table[g_render_cb_count].second = second;
        ++g_render_cb_count;
        added = 1;
    }
    ren_cb_unlock(&g_render_cb_lock);
    return added;
}

// 0x1404B8240 (real 0x1404B8E40, 140B)
void ren_snapshot_format_bits(const RenderFormatState* state, RenderFormatSnapshot* outSnap) {
    *outSnap = {};
    outSnap->count = state->count;
    for (u32 i = 0; i < state->count; ++i) {
        u32 flags = state->entries[i].slot->flags;
        outSnap->formats[i] = static_cast<u8>(flags >> 4);
        outSnap->depthBits = static_cast<u8>((flags >> 27) & 7u);
    }
    if (state->hasDepth != 0) {
        u32 flags = state->depthSlot->flags;
        outSnap->depthFormat = static_cast<u8>(flags >> 4);
        outSnap->depthBits = static_cast<u8>((flags >> 27) & 7u);
    }
}

// 0x1404C0610 (real 0x1404C1210, 134B)
u8 ren_fence_wait_ns(const RenderFenceWait* wait, i64 timeoutNs) {
    if (wait->fence->vtbl->getCompleted(wait->fence) >= wait->targetValue) {
        return 1;
    }
    wait->fence->vtbl->setEvent(wait->fence, wait->targetValue, wait->eventHandle);
    u64 timeoutMs = static_cast<u64>(timeoutNs / 1000000LL);
    return g_render_wait_event_fn(wait->eventHandle, timeoutMs) == 0 ? 1 : 0;
}

// 0x1403FC830 (real 0x1403FD430, 133B)
void ren_set_active_target(RenderTargetState* state, RenderTargetDesc* desc, u8 highFmt) {
    state->currentDesc = desc;
    u32 fmt = (highFmt == 1u) ? 0x39u : 0x2Au;
    state->currentFormat = fmt;
    if (state->cachedHandle != desc->handle || state->cachedWidth != desc->width) {
        state->cmd->vtbl->bind(state->cmd, desc->handle, fmt, desc->width);
        state->cachedHandle = desc->handle;
        state->cachedWidth = desc->width;
    }
}

// 0x1404C2D80 (real 0x1404C3980, 130B)
RenderBundleResult* ren_dx12_bundle_close(RenderBundleOwner* owner, RenderBundleResult* outRes) {
    i32 hr = owner->list->vtbl->close(owner->list);
    if (hr < 0) {
        u64 msg = 0;
        u64* msgPtr = ren_bundle_hr_msg(owner, &msg, hr);
        w44b_Dx11SetError(owner, outRes, 2, "pm_dx12::BundleCmdList::CloseBundle",
                          static_cast<u16>(*msgPtr), "Close Failed", 0);
        return outRes;
    }
    outRes->status = 0;
    outRes->code = 0;
    return outRes;
}

// 0x140410E70 (real 0x140411A70, 130B)
void ren_map_update_locked(RenderMapOwner* owner, const u32* key, u32 size,
                           void (*callback)(void* user, void* entry), void* user) {
    u32 effSize = (size != 0) ? size : *key;
    RenderLockGuard guard = {};
    gx_mutex_lock_1403e9510(&guard);
    void* entry = ren_map_lookup(owner->table, key);
    callback(user, entry);
    ren_map_commit(owner->table, key, effSize);
    if (guard.locked != 0) {
        dx12_desc_unlock_1404e1360(guard.lock);
    }
}

// 0x1403E0A60 (real 0x1403E1660, 128B)
void ren_dispatch_inline_job(void* unused, i32 prioIdx, void* argA, void* argB) {
    (void)unused;
    RenderJobFunctor functor = { reinterpret_cast<u64>(g_render_job_vtbl), argA, argB };
    gx_dispatch_job_1414bbfd0(g_render_job_priorities[prioIdx], &functor, 0);
    RenderJobFunctor* target = (functor.vtblTagged & 1u) != 0
        ? reinterpret_cast<RenderJobFunctor*>(functor.vtblTagged & ~1ULL)
        : &functor;
    if (target != nullptr) {
        auto* vtbl = reinterpret_cast<RenderJobVtbl*>(target->vtblTagged);
        vtbl->run(target, 0);
    }
    if ((functor.vtblTagged & 1u) != 0) {
        void* heapObj = reinterpret_cast<void*>(functor.vtblTagged & ~1ULL);
        w57a_SMemFree(heapObj, nullptr, -6);
    }
}

// 0x1404DFAB0 (real 0x1404E06B0, 126B)
void ren_invoke_with_flag_guard(void* ownerA, void* ownerB, void* argVal, void* data, u32 val, u8* flagPtr) {
    RenderTempCbCtx ctx = {};
    ctx.data = data;
    ctx.val = val;
    ctx.savedFlag = (flagPtr != nullptr) ? *flagPtr : 0;
    ctx.tag = g_render_temp_cb_tag;
    ctx.ownerA = ownerA;
    ctx.ownerB = ownerB;
    ctx.zero = 0;
    void* outArg = argVal;
    g_render_temp_cb_fn(&ctx, &outArg);
    if (flagPtr != nullptr) {
        *flagPtr = ctx.savedFlag;
    }
}
