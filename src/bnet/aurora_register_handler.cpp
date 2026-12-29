// Tier 1 bnet module: WoW/Source/WowBattleNet/AuroraDispatcher.h (RegisterHandler<T>).
// Exact 1-to-1 ABI matching IDA Pro decompilation of sub_141BC7570 (0x141BC8170, 318B).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

static const char kAuroraDispatcherH[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraDispatcher.h";

static __forceinline u32 ad_fnv1a(const char* s) noexcept {
    u32 h = 0x811c9dc5u;
    const char* p = s + 1;
    u32 c = static_cast<u8>(s[0]);
    do {
        ++p;
        h = (c ^ h) * 0x01000193u;
        c = static_cast<u8>(p[-1]);
    } while (p[-1]);
    return h;
}

extern "C" {
    void* ad_smem_alloc6(size_t sz, u32 tag, const char* file, u32 hash, i32 line, u32 flags) noexcept;
    void** ad_map_get(void* map, const u64* key) noexcept;
    extern void* g_aurora_handler_vtbl[];
}

struct AdFnMeta {
    u64  size;
    u64  align;
    bool trivially_small;
    u8   pad[7];
};

struct AdBlzFunc {
    uintptr_t storage[5];
    __forceinline void copy_from(const AdBlzFunc& src) noexcept {
        const void* obj;
        if (src.storage[0] & 1u) {
            obj = reinterpret_cast<const void*>(src.storage[0] & ~uintptr_t(1u));
            if (!obj) return;
        } else {
            obj = static_cast<const void*>(&src.storage[0]);
        }
        using MetaFn = void (*)(const void*, AdFnMeta*);
        using CopyFn = void (*)(const void*, void*);
        AdFnMeta meta;
        (*reinterpret_cast<MetaFn* const*>(obj))[2](obj, &meta);
        void* dst;
        if (meta.trivially_small && meta.size <= 0x28 && meta.align <= 8) {
            dst = static_cast<void*>(&storage[0]);
        } else {
            dst = ad_smem_alloc6(meta.size, 0xB, nullptr, 0, -6, 0);
            if (dst != static_cast<void*>(&storage[0])) {
                storage[0] = reinterpret_cast<uintptr_t>(dst) | 1u;
            }
        }
        (*reinterpret_cast<CopyFn* const*>(obj))[4](obj, dst);
    }
};

struct AdHandlerNode {
    void*     vtable;
    u64       method_id;
    AdBlzFunc cb;
};

struct AdHandlerBase {
    virtual ~AdHandlerBase() noexcept = default;
};

extern "C" __declspec(noinline) AdHandlerBase* aurora_register_handler_141BC8170(
    void* handler_map,
    u64 method_id,
    const AdBlzFunc& cb) noexcept
{
    void* mem = ad_smem_alloc6(sizeof(AdHandlerNode), 0xB, kAuroraDispatcherH, ad_fnv1a(kAuroraDispatcherH), 295, 0);
    AdHandlerNode* node = static_cast<AdHandlerNode*>(mem);
    node->method_id = method_id;
    AdBlzFunc* dst_cb = &node->cb;
    node->vtable = g_aurora_handler_vtbl;
    node->cb.storage[0] = 1;
    dst_cb->copy_from(cb);

    void** slot = ad_map_get(handler_map, &method_id);
    AdHandlerBase* old = static_cast<AdHandlerBase*>(*slot);
    *slot = node;
    if (old) {
        using DtorFn = AdHandlerBase* (*)(void*, i32);
        return (*reinterpret_cast<DtorFn**>(old))[0](old, 1);
    }
    return reinterpret_cast<AdHandlerBase*>(slot);
}

} // namespace wow
