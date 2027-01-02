#include <cstdint>
#include <intrin.h>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct RefCountVtbl {
    void* pad0;
    void* pad1;
    void (__fastcall* destroy)(void* self);
    void (__fastcall* deallocate)(void* self);
};

struct RefCountBlock {
    RefCountVtbl* vtbl;
    volatile long strongRefs;
    volatile long weakRefs;
};

struct SharedPtrPair {
    void* ptr;
    RefCountBlock* ctrl;
};

struct IntrusiveTaskVtbl {
    void (__fastcall* releaseDelete)(void* self, std::int32_t flag);
};

struct CdnDownloadTask {
    IntrusiveTaskVtbl* vtbl;
    volatile long refCount;
    std::uint8_t pad0C[0x144];
    std::uint64_t extra[4];
};

struct ListHeader {
    ListHeader* next;
    ListHeader* prev;
    std::uint64_t count;
    std::uint16_t flags;
};

struct TaskWaitVtbl {
    void* pad[7];
    void (__fastcall* signal)(void* self);
};

struct TaskWaitObj {
    TaskWaitVtbl* vtbl;
};

struct CdnDownloadCtx {
    std::uint8_t pad0[0x20];
    void* pendingPtr;
    void* pad28;
    TaskWaitObj* waitObj;
    SharedPtrPair handles[4];
};

inline void release_shared_block(RefCountBlock* block) {
    if (block == nullptr) {
        return;
    }
    if (_InterlockedExchangeAdd(&block->strongRefs, -1) == 1) {
        block->vtbl->destroy(block);
        if (_InterlockedExchangeAdd(&block->weakRefs, -1) == 1) {
            block->vtbl->deallocate(block);
        }
    }
}

inline std::uint32_t fnv1a_groups_hash(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        hash ^= static_cast<std::uint8_t>(*p);
        hash *= 0x1000193u;
    }
    return hash;
}

} // namespace

extern "C" {
// 0x14020ACE0
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);
// 0x140377A60
bool tel_ctx_has_cap_140376e60(const void* ctx);
// 0x1404E1B00
void tact_wait_ctx_cleanup_1404e1b00(void* ctx);
// 0x1421BE430
void tact_list_clear_1421bd830(void* list);
// 0x1421C1240
void* tact_cdn_task_result_1421c1240(CdnDownloadTask* task, void* key);
// 0x1421C13C0
void tact_cdn_task_ctor_1421c13c0(CdnDownloadTask* task);
// 0x1421C14E0
void tact_cdn_ctx_init_1421c14e0(CdnDownloadCtx* ctx, SharedPtrPair* weakCopy);
// 0x1421C17D0
void tact_cdn_ctx_dtor_1421c17d0(CdnDownloadCtx* ctx);
// 0x1421C2020
std::int32_t tact_cdn_ctx_start_1421c2020(CdnDownloadCtx* ctx, const char* url, CdnDownloadTask** taskOut,
                                          std::uint32_t flags, void* arg5, void* arg6);
// 0x1421C3480
void tact_cdn_ctx_prepare_1421c3480(CdnDownloadCtx* ctx);
// 0x1421C4140
void tact_cdn_pending_release_1421c4140(void** pendingPtr);
// 0x14291A6B0
extern IntrusiveTaskVtbl g_tact_cdn_task_vtbl_14291a6b0;
}

// 0x1421C2160 (971B) - TactCdnIndexDownload
extern "C" std::int32_t __fastcall TactCdnIndexDownload(SharedPtrPair* weakOwner, const char* url,
                                                      void* unusedR8, void* unusedR9,
                                                      void* outKey, void** outResult,
                                                      std::uint32_t flags, void* arg5, void* arg6) {
    (void)unusedR8;
    (void)unusedR9;

    SharedPtrPair locked{};
    locked.ptr = weakOwner->ptr;
    locked.ctrl = weakOwner->ctrl;
    if (locked.ctrl != nullptr) {
        long cur = locked.ctrl->strongRefs;
        while (cur != 0) {
            const long prev = _InterlockedCompareExchange(&locked.ctrl->strongRefs, cur + 1, cur);
            if (prev == cur) {
                break;
            }
            cur = prev;
        }
        if (cur == 0) {
            locked.ptr = nullptr;
        }
    }

    SharedPtrPair extra{};
    ListHeader list{};
    list.next = &list;
    list.prev = &list;
    list.count = 0;
    list.flags = 0;

    CdnDownloadCtx ctx{};
    tact_cdn_ctx_init_1421c14e0(&ctx, &locked);
    tact_cdn_ctx_prepare_1421c3480(&ctx);
    tact_list_clear_1421bd830(&list);
    release_shared_block(extra.ctrl);
    release_shared_block(locked.ctrl);

    const std::uint32_t tagHash = fnv1a_groups_hash("Groups");
    CdnDownloadTask* task = static_cast<CdnDownloadTask*>(
        blz_alloc_tagged_14020a0e0(sizeof(CdnDownloadTask), 11, "Groups", tagHash, 0xF4));
    if (task != nullptr) {
        tact_cdn_task_ctor_1421c13c0(task);
        task->vtbl = &g_tact_cdn_task_vtbl_14291a6b0;
        task->extra[0] = 0;
        task->extra[1] = 0;
        task->extra[2] = 0;
        task->extra[3] = 0;
        _InterlockedIncrement(&task->refCount);
        _InterlockedIncrement(&task->refCount);
    }

    CdnDownloadTask* taskArg = task;
    const std::int32_t status = tact_cdn_ctx_start_1421c2020(&ctx, url, &taskArg, flags, arg5, arg6);
    if (task != nullptr && _InterlockedExchangeAdd(&task->refCount, -1) == 1) {
        task->vtbl->releaseDelete(task, 1);
    }

    if (status == 0) {
        *outResult = tact_cdn_task_result_1421c1240(task, outKey);
    }
    if (task != nullptr && _InterlockedExchangeAdd(&task->refCount, -1) == 1) {
        task->vtbl->releaseDelete(task, 1);
    }

    if (tel_ctx_has_cap_140376e60(ctx.handles)) {
        if (ctx.pendingPtr != nullptr) {
            tact_cdn_pending_release_1421c4140(&ctx.pendingPtr);
        }
        if (ctx.waitObj != nullptr) {
            ctx.waitObj->vtbl->signal(ctx.waitObj);
        }
        tact_wait_ctx_cleanup_1404e1b00(ctx.handles);
    }

    if (!tel_ctx_has_cap_140376e60(ctx.handles)) {
        while (ctx.handles[0].ctrl != nullptr) {
            _mm_pause();
        }
    }

    release_shared_block(ctx.handles[1].ctrl);
    release_shared_block(ctx.handles[2].ctrl);
    release_shared_block(ctx.handles[3].ctrl);
    release_shared_block(ctx.handles[0].ctrl);
    tact_cdn_ctx_dtor_1421c17d0(&ctx);
    return status;
}
