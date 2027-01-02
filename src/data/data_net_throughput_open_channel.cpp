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

struct WeakPtrPair {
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

struct TransportAcceptorVtbl {
    void* pad0[15];
    std::int32_t (__fastcall* accept)(void* self, IntrusiveObj** outStream);
};

struct TransportAcceptor {
    TransportAcceptorVtbl* vtbl;
};

struct ThroughputNet {
    WeakPtrPair selfWeak;
    std::uint8_t pad10[0x20];
    TransportAcceptor* acceptor;
};

inline void release_intrusive(IntrusiveObj* obj) {
    if (obj != nullptr && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        obj->vtbl->releaseDelete(obj, 1);
    }
}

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
// 0x14257ABD0
IntrusiveObj* net_throughput_channel_ctor_14257abd0(void* mem, WeakPtrPair* ownerWeak, IntrusiveObj** stream);
// 0x1429806F0
extern const char g_net_throughput_file_1429806f0[];
}

// 0x14257BC90 (438B) - NetThroughputAcceptChannel
extern "C" std::int32_t __fastcall NetThroughputAcceptChannel(ThroughputNet* net, IntrusiveObj** outChannel) {
    IntrusiveObj* rawStream = nullptr;
    std::int32_t err = net->acceptor->vtbl->accept(net->acceptor, &rawStream);
    if (err != 0) {
        release_intrusive(*outChannel);
        *outChannel = nullptr;
        release_intrusive(rawStream);
        return err;
    }

    void* mem = blz_alloc_tagged_14020a0e0(0x68, 9, g_net_throughput_file_1429806f0,
                                           fnv1a_tag(g_net_throughput_file_1429806f0 + 1), 0x2AF);
    WeakPtrPair ownerRef{};
    IntrusiveObj* channel = nullptr;
    bool builtOwner = false;
    if (mem != nullptr) {
        ownerRef.ctrl = net->selfWeak.ctrl;
        if (ownerRef.ctrl != nullptr) {
            long cur = ownerRef.ctrl->strongRefs;
            while (cur != 0) {
                const long prev = _InterlockedCompareExchange(&ownerRef.ctrl->strongRefs, cur + 1, cur);
                if (prev == cur) {
                    ownerRef.ptr = net->selfWeak.ptr;
                    break;
                }
                cur = prev;
            }
            if (cur == 0) {
                ownerRef.ctrl = nullptr;
            }
        }
        channel = net_throughput_channel_ctor_14257abd0(mem, &ownerRef, &rawStream);
        builtOwner = true;
        if (channel != nullptr) {
            _InterlockedIncrement(&channel->refCount);
        }
    }

    release_intrusive(*outChannel);
    *outChannel = channel;
    if (builtOwner) {
        release_shared(ownerRef.ctrl);
    }
    release_intrusive(rawStream);
    return 0;
}
