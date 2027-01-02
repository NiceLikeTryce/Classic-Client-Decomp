#include "wow/render.h"

#include <cstdint>

// 0x14043F750 (413B) - GxDeviceD3d12_CreateHeap
bool __fastcall GxDeviceD3d12_CreateHeap(std::uint8_t* dev, const std::uint8_t* req, std::uint8_t** outHeap) {
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using InitNodeFn = void(__fastcall*)(void*, std::uint64_t);
    using LockFn = void(__fastcall*)(void*);
    using InsertFn = void(__fastcall*)(void*, void*);
    using ErrFn = void(__fastcall*)(std::uint8_t*, std::uint32_t, const char*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\D3d12\\GxDeviceD3d12.cpp";

    struct HeapDesc {
        std::uint64_t size;
        std::uint64_t type;
        std::int32_t cpuPage;
        std::int32_t memPool;
        std::uint64_t nodeMask;
        std::uint64_t alignment;
        std::uint64_t flags;
    } desc{};

    desc.size = *reinterpret_cast<const std::uint64_t*>(req);
    std::uint32_t align = *reinterpret_cast<const std::uint32_t*>(req + 8);
    desc.alignment = (align <= 0x10000u) ? 0x10000ULL : static_cast<std::uint64_t>(align);
    desc.type = 1ULL;
    desc.cpuPage = 0;
    desc.memPool = 1;
    desc.nodeMask = 1ULL;
    if (*reinterpret_cast<const std::int32_t*>(dev + 2096) == 1) {
        desc.flags = req[16] ? 132ULL : 68ULL;
    }

    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kSrcPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }

    std::uint8_t* heapObj = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(200ULL, 13, kSrcPath, hash, 4745, 0);
    *reinterpret_cast<std::uint64_t*>(heapObj) = *reinterpret_cast<const std::uint64_t*>(req);
    heapObj[8] = req[16];
    reinterpret_cast<InitNodeFn>(0x140426FB0ULL)(heapObj + 16, 0ULL);

    void* d3dDev = *reinterpret_cast<void**>(dev + 1216);
    std::uint64_t* const* dVtbl = *reinterpret_cast<std::uint64_t* const* const*>(d3dDev);
    auto createHeap = reinterpret_cast<std::int32_t(__fastcall*)(void*, const HeapDesc*, const void*, void*)>(dVtbl[28]);

    std::uint64_t prev = *reinterpret_cast<const std::uint64_t*>(heapObj + 16);
    if (prev) {
        *reinterpret_cast<std::uint64_t*>(heapObj + 16) = 0ULL;
        void* pObj = reinterpret_cast<void*>(prev);
        std::uint64_t* const* pVtbl = *reinterpret_cast<std::uint64_t* const* const*>(pObj);
        reinterpret_cast<void(__fastcall*)(void*)>(pVtbl[2])(pObj);
    }

    std::int32_t hr = createHeap(d3dDev, &desc, reinterpret_cast<const void*>(0x1426BB328ULL), heapObj + 16);
    if (hr < 0) {
        reinterpret_cast<ErrFn>(0x1403F0360ULL)(dev, static_cast<std::uint32_t>(hr), "CreateHeap Failed");
        return false;
    }

    reinterpret_cast<LockFn>(0x1404E1F20ULL)(reinterpret_cast<void*>(0x142CB8300ULL));
    *reinterpret_cast<std::uint32_t*>(dev + 18004) += *reinterpret_cast<const std::uint32_t*>(req);
    reinterpret_cast<LockFn>(0x1404E1F60ULL)(reinterpret_cast<void*>(0x142CB8300ULL));

    *reinterpret_cast<std::uint64_t*>(heapObj + 32) = *reinterpret_cast<const std::uint64_t*>(heapObj + 16);
    *reinterpret_cast<std::uint64_t*>(heapObj + 40) = desc.size;
    *reinterpret_cast<std::uint64_t*>(heapObj + 48) = 0ULL;
    reinterpret_cast<InsertFn>(0x140429870ULL)(dev + 1576, heapObj + 24);
    *outHeap = heapObj;
    return true;
}
