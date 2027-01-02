#include "wow/render.h"

#include <cstdint>
#include <intrin.h>

// 0x140430780 (375B) - D3D12Residency_GetOrCreateFence
std::int32_t __fastcall D3D12Residency_GetOrCreateFence(std::uint8_t* mgr, std::uint64_t* res, std::uint64_t** outNode) {
    using AllocFn = std::uint64_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\D3d12\\d3dx12Residency.h";

    struct PrivateData { std::uint64_t node; std::uint64_t token; } pd{};
    std::uint32_t guid[2]{ 240u, 851968u };
    std::int32_t size = 16;
    *outNode = nullptr;

    std::uint64_t* const* rVtbl = *reinterpret_cast<std::uint64_t* const* const*>(res);
    std::int32_t hr = reinterpret_cast<std::int32_t(__fastcall*)(std::uint64_t*, const void*, std::int32_t*, PrivateData*)>(rVtbl[3])(
        res, guid, &size, &pd);
    if (hr >= 0 && pd.token == *reinterpret_cast<const std::uint64_t*>(mgr + 400)) {
        *outNode = reinterpret_cast<std::uint64_t*>(pd.node);
        return hr;
    }

    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kSrcPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }
    std::uint64_t* node = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(32ULL, 13, kSrcPath, hash, 1025, 0);
    node[0] = 0ULL;
    node[1] = 1ULL;
    node[2] = reinterpret_cast<std::uint64_t>(node + 2);
    node[3] = reinterpret_cast<std::uint64_t>(node + 2);
    *outNode = node;

    void* d3dDev = *reinterpret_cast<void**>(mgr + 192);
    std::uint64_t* const* dVtbl = *reinterpret_cast<std::uint64_t* const* const*>(d3dDev);
    hr = reinterpret_cast<std::int32_t(__fastcall*)(void*, std::uint64_t, std::uint32_t, const void*, std::uint64_t*)>(dVtbl[36])(
        d3dDev, 0ULL, 0u, reinterpret_cast<const void*>(0x1426BA160ULL), node);

    auto* link = node + 2;
    auto* tailPtr = reinterpret_cast<std::uint64_t**>(mgr + 104);
    link[0] = reinterpret_cast<std::uint64_t>(mgr + 96);
    link[1] = reinterpret_cast<std::uint64_t>(*tailPtr);
    **tailPtr = reinterpret_cast<std::uint64_t>(link);
    *tailPtr = link;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(mgr + 112));

    if (hr >= 0) {
        pd.node = reinterpret_cast<std::uint64_t>(node);
        pd.token = *reinterpret_cast<const std::uint64_t*>(mgr + 400);
        hr = reinterpret_cast<std::int32_t(__fastcall*)(std::uint64_t*, const void*, std::uint64_t, PrivateData*)>(rVtbl[4])(
            res, guid, 16ULL, &pd);
    }
    *outNode = reinterpret_cast<std::uint64_t*>(pd.node);
    return hr;
}
