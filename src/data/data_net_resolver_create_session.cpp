#include <cstdint>
#include <intrin.h>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct RefBlockVtbl {
    void* pad0[2];
    void (__fastcall* destroy)(void* self);
    void (__fastcall* deallocate)(void* self);
};

struct RefControlBlock {
    RefBlockVtbl* vtbl;
    volatile long strongRefs;
    volatile long weakRefs;
};

struct SharedPtrPair {
    void* ptr;
    RefControlBlock* ctrl;
};

struct IntrusiveObjVtbl {
    void (__fastcall* releaseDelete)(void* self, std::int32_t flag);
};

struct IntrusiveObj {
    IntrusiveObjVtbl* vtbl;
    volatile long refCount;
};

struct ResolverInnerVtbl {
    void* pad0;
    std::int32_t (__fastcall* acquire)(void* self, SharedPtrPair* out);
};

struct ResolverInner {
    ResolverInnerVtbl* vtbl;
};

struct ResolverOwner {
    IntrusiveObjVtbl* vtbl;
    volatile long refCount;
    std::uint8_t pad0C[0x1C];
    ResolverInner* inner;
};

struct ResolverSession {
    std::uint8_t pad0[0x08];
    SharedPtrPair selfWeak;
};

struct SessionRefBlock {
    const void* vtbl;
    std::int32_t strongRefs;
    volatile long weakRefs;
    ResolverSession* obj;
};

inline void release_shared(RefControlBlock* blk) {
    if (blk == nullptr) {
        return;
    }
    if (_InterlockedExchangeAdd(&blk->strongRefs, -1) == 1) {
        blk->vtbl->destroy(blk);
        if (_InterlockedExchangeAdd(&blk->weakRefs, -1) == 1) {
            blk->vtbl->deallocate(blk);
        }
    }
}

inline void release_intrusive(IntrusiveObj* obj) {
    if (obj != nullptr && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        obj->vtbl->releaseDelete(obj, 1);
    }
}

inline std::uint32_t fnv1a_tag(const char* text) {
    std::uint32_t h = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        h ^= static_cast<std::uint8_t>(*p);
        h *= 0x1000193u;
    }
    return h;
}

} // namespace

extern "C" {
// 0x14020ACE0
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);
// 0x142582880
ResolverSession* net_resolver_session_ctor_142582880(void* mem, const void* addr, const void* opts,
                                                     ResolverOwner** ownerRef, SharedPtrPair* innerHandle);
// 0x1425EFE10
extern const char g_blz_shared_ptr_file_1425efe10[];
// 0x142707A90
extern const void* g_net_session_block_vtbl_142707a90;
// 0x142980CA0
extern const char g_net_resolver_file_142980ca0[];
}

// 0x14257F2B0 (583B) - NetResolverCreateSession
extern "C" std::int32_t __fastcall NetResolverCreateSession(ResolverOwner* owner,
                                                            SharedPtrPair* outSession,
                                                            const void* addr,
                                                            const void* opts) {
    SharedPtrPair innerHandle{};
    std::int32_t status = owner->inner->vtbl->acquire(owner->inner, &innerHandle);
    if (status == 0) {
        ResolverOwner* ownerHold = nullptr;
        ResolverSession* session = nullptr;
        void* mem = blz_alloc_tagged_14020a0e0(0xC118, 9, g_net_resolver_file_142980ca0,
                                               fnv1a_tag(g_net_resolver_file_142980ca0 + 1), 0x1D);
        if (mem != nullptr) {
            ownerHold = owner;
            _InterlockedIncrement(&owner->refCount);
            session = net_resolver_session_ctor_142582880(mem, addr, opts, &ownerHold, &innerHandle);
        }

        SessionRefBlock* blk = static_cast<SessionRefBlock*>(
            blz_alloc_tagged_14020a0e0(sizeof(SessionRefBlock), 11, g_blz_shared_ptr_file_1425efe10,
                                       fnv1a_tag(g_blz_shared_ptr_file_1425efe10 + 1), 0x257));
        if (blk != nullptr) {
            blk->vtbl = &g_net_session_block_vtbl_142707a90;
            blk->strongRefs = 1;
            blk->weakRefs = 1;
            blk->obj = session;
        }

        if (session != nullptr) {
            if (blk != nullptr) {
                _InterlockedExchangeAdd(&blk->weakRefs, 1);
            }
            RefControlBlock* oldWeak = session->selfWeak.ctrl;
            session->selfWeak.ptr = session;
            session->selfWeak.ctrl = reinterpret_cast<RefControlBlock*>(blk);
            if (oldWeak != nullptr && _InterlockedExchangeAdd(&oldWeak->weakRefs, -1) == 1) {
                oldWeak->vtbl->deallocate(oldWeak);
            }
        }

        outSession->ptr = session;
        RefControlBlock* oldStrong = outSession->ctrl;
        outSession->ctrl = reinterpret_cast<RefControlBlock*>(blk);
        release_shared(oldStrong);

        if (ownerHold != nullptr) {
            release_intrusive(reinterpret_cast<IntrusiveObj*>(ownerHold));
        }
        status = 0;
    }

    release_shared(innerHandle.ctrl);
    return status;
}
