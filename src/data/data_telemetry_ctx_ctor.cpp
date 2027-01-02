#include <cstdint>
#include <intrin.h>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct RefControlBlock {
    const void* vtbl;
    volatile long strongRefs;
    volatile long weakRefs;
};

struct SharedPtrPair {
    void* ptr;
    RefControlBlock* ctrl;
};

struct TelemetryConfig {
    std::uint8_t pad0[0x100];
    std::int64_t flushIntervalNs;
    std::uint8_t pad108[0x118];
    SharedPtrPair serviceHandle;
};

struct IntrusiveListNode {
    IntrusiveListNode* prev;
    IntrusiveListNode* next;
};

struct TelemetrySmallStr {
    char* data;
    std::uint64_t length;
    std::uint64_t capacity;
    char inlineBuf[16];
};

struct TelemetryEventQueue {
    void* head;
    IntrusiveListNode sentinel;
    std::uint8_t flag;
    std::uint8_t pad19[7];
    std::uint64_t count;
};

struct TelemetryContext {
    const void* vtbl;
    std::uint32_t sessionHash;
    std::uint32_t pad0C;
    SharedPtrPair service;
    SharedPtrPair arg1;
    SharedPtrPair arg2;
    SharedPtrPair arg3;
    SharedPtrPair selfRefA;
    SharedPtrPair selfRefB;
    TelemetrySmallStr strA;
    TelemetrySmallStr strB;
    std::uint64_t stateC0;
    std::int64_t flushIntervalNs;
    TelemetryEventQueue queue;
    std::uint8_t disabled;
    std::uint8_t padF9[7];
    std::uint64_t state100;
    std::uint16_t flags108;
};

struct ContextSelfRefSlot {
    const void* vtbl;
    TelemetryContext* owner;
};

struct ContextSelfRefBlock {
    const void* vtbl;
    std::int32_t strongRefs;
    std::int32_t weakRefs;
    ContextSelfRefSlot slot;
};

inline void lock_weak_pair(SharedPtrPair* dst, const SharedPtrPair* src) {
    dst->ptr = src->ptr;
    dst->ctrl = src->ctrl;
    if (dst->ctrl == nullptr) {
        return;
    }
    long cur = dst->ctrl->strongRefs;
    while (cur != 0) {
        const long prev = _InterlockedCompareExchange(&dst->ctrl->strongRefs, cur + 1, cur);
        if (prev == cur) {
            return;
        }
        cur = prev;
    }
    dst->ptr = nullptr;
}

inline std::uint32_t fnv1a_tag(const char* text) {
    std::uint32_t h = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        h ^= static_cast<std::uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

inline void init_small_str(TelemetrySmallStr* s) {
    s->data = s->inlineBuf;
    s->length = 0;
    s->capacity = 0x800000000000000FULL;
    s->inlineBuf[0] = '\0';
}

// 0x14020ACE0
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);

inline SharedPtrPair make_self_ref(TelemetryContext* ctx, const void* blockVtbl, const void* slotVtbl, const char* fileTag) {
    ContextSelfRefBlock* blk = static_cast<ContextSelfRefBlock*>(
        blz_alloc_tagged_14020a0e0(sizeof(ContextSelfRefBlock), 11, fileTag, fnv1a_tag(fileTag + 1), 0x398));
    if (blk == nullptr) {
        return { nullptr, nullptr };
    }
    blk->strongRefs = 1;
    blk->weakRefs = 1;
    blk->vtbl = blockVtbl;
    blk->slot.vtbl = slotVtbl;
    blk->slot.owner = ctx;
    return { &blk->slot, reinterpret_cast<RefControlBlock*>(blk) };
}

} // namespace

extern "C" {
// 0x14020ACE0
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);
// 0x140373570
std::int32_t telemetry_log_level_140372970();
// 0x1403A6420
std::uint32_t telemetry_hash_name_1403a6420(const void* name);
// 0x1404EACC0
void telemetry_log_msg_1404eacc0(const char* fmt, wow::i32 level, const char* file, wow::i32 line, const char* msg);
// 0x1425EFE10
extern const char g_blz_shared_ptr_file_1425efe10[];
// 0x1426A6B68
extern const void* g_tel_ctx_block_vtbl_1426a6b68;
// 0x1426A8328
extern const void* g_tel_ctx_vtbl_1426a8328;
// 0x1426A8738
extern const void* g_tel_ctx_slot_a_vtbl_1426a8738;
// 0x1426A8768
extern const void* g_tel_ctx_slot_b_vtbl_1426a8768;
}

// 0x14038FD40 (792B) - TelemetryContextCtor
extern "C" TelemetryContext* __fastcall TelemetryContextCtor(TelemetryContext* ctx,
                                                               const TelemetryConfig* cfg,
                                                               const void* name,
                                                               const SharedPtrPair* arg1,
                                                               const SharedPtrPair* arg2,
                                                               const SharedPtrPair* arg3) {
    ctx->vtbl = &g_tel_ctx_vtbl_1426a8328;
    ctx->sessionHash = telemetry_hash_name_1403a6420(name);

    lock_weak_pair(&ctx->service, &cfg->serviceHandle);
    lock_weak_pair(&ctx->arg1, arg1);
    lock_weak_pair(&ctx->arg2, arg2);
    lock_weak_pair(&ctx->arg3, arg3);

    ctx->selfRefA = make_self_ref(ctx, &g_tel_ctx_block_vtbl_1426a6b68, &g_tel_ctx_slot_a_vtbl_1426a8738, g_blz_shared_ptr_file_1425efe10);
    ctx->selfRefB = make_self_ref(ctx, &g_tel_ctx_block_vtbl_1426a6b68, &g_tel_ctx_slot_b_vtbl_1426a8768, g_blz_shared_ptr_file_1425efe10);

    init_small_str(&ctx->strA);
    init_small_str(&ctx->strB);
    ctx->stateC0 = 0;
    ctx->flushIntervalNs = cfg->flushIntervalNs;

    ctx->queue.head = nullptr;
    ctx->queue.sentinel.prev = &ctx->queue.sentinel;
    ctx->queue.sentinel.next = &ctx->queue.sentinel;
    ctx->queue.flag = 0;
    ctx->queue.count = 0;

    ctx->disabled = 0;
    ctx->state100 = 0;
    ctx->flags108 = 0;

    constexpr std::int64_t kMinIntervalNs = 60000000000LL;
    if (ctx->flushIntervalNs < kMinIntervalNs) {
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 3) {
            telemetry_log_msg_1404eacc0("ema|schema=%p", 3, "TelemetryContext", 0x46, "minInterval");
        }
        ctx->flushIntervalNs = kMinIntervalNs;
    }

    return ctx;
}
