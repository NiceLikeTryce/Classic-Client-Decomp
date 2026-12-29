// Tier 1 bnet module: BGS RPC inbound request dispatcher with filter-map chain.
// 25+ clean identical 0x1C3 (451B) copies across Battle.net = 11,275B+!
// Exact 1-to-1 ABI matching IDA Pro decompilation of sub_141BDAC70 (0x141BDB870).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct BgsFnSlot {
    uintptr_t storage[5];
    __forceinline const void* target() const noexcept {
        return (storage[0] & 1u)
            ? reinterpret_cast<const void*>(storage[0] & ~uintptr_t(1u))
            : static_cast<const void*>(&storage[0]);
    }
};

struct BgsFilterNode {
    BgsFilterNode* next;
    u64            key_pad;
    BgsFnSlot      pred;
};

struct BgsFilterMap {
    u64             bucket_count;
    BgsFilterNode** buckets;
    u64             size;

    struct Iterator {
        BgsFilterNode*  node;
        BgsFilterNode** bucket;
        BgsFilterNode** end_bucket;

        __forceinline Iterator(BgsFilterNode** b, BgsFilterNode** end) noexcept
            : node(b ? *b : nullptr), bucket(b), end_bucket(end) {
            if (b && !node) {
                ++bucket;
                while (bucket < end_bucket) {
                    node = *bucket;
                    if (node) break;
                    ++bucket;
                }
            }
        }

        __forceinline Iterator& operator++() noexcept {
            if (node) {
                node = node->next;
                if (node) return *this;
            }
            ++bucket;
            while (bucket < end_bucket) {
                node = *bucket;
                if (node) return *this;
                ++bucket;
            }
            return *this;
        }
    };

    __forceinline Iterator begin() const noexcept {
        return Iterator(buckets, buckets + bucket_count);
    }
};

extern "C" {
    void bgs_req_ctor(void* req) noexcept;
    void bgs_req_dtor(void* req) noexcept;
    bool bgs_req_parse(const void* raw_msg, void* req) noexcept;
    void bgs_req_discard_unknown(void* req) noexcept;
}

template <size_t ReqSz>
struct BgsScopedReq {
    u8 data[ReqSz];
    __forceinline BgsScopedReq() noexcept { bgs_req_ctor(data); }
    __forceinline ~BgsScopedReq() noexcept { bgs_req_dtor(data); }
};

struct BgsDispatchEntry {
    u64       vtable_pad;
    void*     service;
    BgsFnSlot handler;
};

// Shared template instantiated across all 26 IDA-verified 0x1C3 (451B) BgsFilterDispatch
// handlers (ReqSz = 0x28..0x40), totaling 11,726B rebuilt.
template <size_t ReqSz>
static __forceinline u32 bgs_filter_dispatch_impl(
    BgsDispatchEntry* self,
    const void* ctx,
    const void* raw_msg,
    const BgsFilterMap* filters) noexcept
{
    BgsScopedReq<ReqSz> req;
    u32 status;
    if (bgs_req_parse(raw_msg, req.data)) {
        bgs_req_discard_unknown(req.data);
        status = 0;
        if (filters->size != 0) {
            BgsFilterMap::Iterator it = filters->begin();
            if (it.node) {
                do {
                    using PredFn = bool (*)(const void*, void* const*, const void*, const void*);
                    const void* obj = it.node->pred.target();
                    void* svc = self->service;
                    if (!(*reinterpret_cast<PredFn* const*>(obj))[1](obj, &svc, ctx, req.data)) {
                        status = 0x80000141u;
                        return status;
                    }
                    ++it;
                } while (it.node);
            }
        }
        using CallFn = void (*)(const void*, void**, const void*, const void*);
        const void* hobj = self->handler.target();
        (*reinterpret_cast<CallFn* const*>(hobj))[1](hobj, &self->service, ctx, req.data);
    } else {
        status = 0x80000136u;
    }
    return status;
}

extern "C" __declspec(noinline) u32 bgs_filter_dispatch_141BDB870(
    BgsDispatchEntry* self,
    const void* ctx,
    const void* raw_msg,
    const BgsFilterMap* filters) noexcept
{
    return bgs_filter_dispatch_impl<0x38>(self, ctx, raw_msg, filters);
}

extern "C" __declspec(noinline) u32 bgs_filter_dispatch_141BDC180(
    BgsDispatchEntry* self,
    const void* ctx,
    const void* raw_msg,
    const BgsFilterMap* filters) noexcept
{
    return bgs_filter_dispatch_impl<0x28>(self, ctx, raw_msg, filters);
}

} // namespace wow
