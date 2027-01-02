#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace {
struct TexCbSlot {
    std::uint64_t storage;
};
static void DestroyTexCb(TexCbSlot* s) {
    using FreeFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    bool heap = (s->storage & 1ULL) != 0ULL;
    void* obj = heap ? reinterpret_cast<void*>(s->storage & ~1ULL) : static_cast<void*>(s);
    if (!obj) {
        return;
    }
    std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(obj);
    reinterpret_cast<void(__fastcall*)(void*, std::uint64_t)>(vtbl[0])(obj, 0ULL);
    if (heap) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(s->storage & ~1ULL, 0ULL, 0xFFFFFFFAULL);
    }
    s->storage = 1ULL;
}
} // namespace

// 0x1414C2E90 (1025B) - Texture_CreateUnique
std::uint8_t* __fastcall Texture_CreateUnique(
    std::uint8_t fmt, std::uint16_t width, std::uint16_t height, std::uint16_t depth,
    std::uint8_t mips, std::uint8_t layers, std::uint64_t flags, TexCbSlot* loaderCb,
    const char* name, std::uint8_t useGlobalMsaa) {
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using InitTexFn = std::uint8_t*(__fastcall*)(std::uint8_t*);
    using SetNameFn = void(__fastcall*)(std::uint8_t*, const char*);
    using MoveCbFn = void(__fastcall*)(TexCbSlot*);
    using CreateGpuFn = void(__fastcall*)(std::uint8_t*, std::uint16_t**);
    using DestroyGpuFn = void(__fastcall*)(std::uint16_t**);
    using LockFn = void(__fastcall*)(void*);
    using InsertMapFn = void(__fastcall*)(void*, void*, const void*);
    using UploadFn = void(__fastcall*)(std::uint64_t, std::uint16_t*, const void*, std::int32_t, std::uint64_t, void*);
    using AppendPendingFn = std::uint8_t**(__fastcall*)(void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Services\\Texture.cpp";

    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kSrcPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }

    std::uint8_t* raw = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(280ULL, 23, kSrcPath, hash, 2695, 0);
    std::uint8_t* tex = reinterpret_cast<InitTexFn>(0x1414BE4A0ULL)(raw);
    reinterpret_cast<SetNameFn>(0x140296350ULL)(tex + 208, name ? name : "UniqueTexture");

    tex[272] = (tex[272] & ~0x10u) | static_cast<std::uint8_t>(useGlobalMsaa * 16u);
    std::uint32_t f = static_cast<std::uint32_t>(flags);
    if (useGlobalMsaa) {
        std::uint32_t gSamples = *reinterpret_cast<const std::uint32_t*>(0x142BAC834ULL);
        std::uint8_t gMode = *reinterpret_cast<const std::uint8_t*>(0x142BAC7ADULL);
        std::uint32_t base = (f & ~7u) | (gMode & 7u);
        if ((base & 7u) != 5u) {
            gSamples = 1u;
        }
        flags = (base & ~0x3E000u) | ((gSamples << 13) & 0x3E000u);
    } else if ((f & 7u) == 5u && (f & 0x3E000u) > 0x20000u) {
        flags = (f & 0xFFFC1FFFu) | 0x20000u;
    }

    tex[113] = layers;
    tex[112] = mips;
    *reinterpret_cast<std::uint32_t*>(tex + 100) = width;
    *reinterpret_cast<std::uint32_t*>(tex + 104) = height;
    *reinterpret_cast<std::uint32_t*>(tex + 108) = depth;
    tex[96] = fmt;
    *reinterpret_cast<std::uint64_t*>(tex + 116) = flags;

    auto* dstCb = reinterpret_cast<TexCbSlot*>(tex + 152);
    DestroyTexCb(dstCb);

    void* srcObj = (loaderCb->storage & 1ULL) ? reinterpret_cast<void*>(loaderCb->storage & ~1ULL) : static_cast<void*>(loaderCb);
    if (srcObj) {
        std::uint64_t* const* sVtbl = *reinterpret_cast<std::uint64_t* const* const*>(srcObj);
        struct CbTraits { std::uint64_t size, align; std::uint8_t isMovable; } traits{};
        reinterpret_cast<void(__fastcall*)(void*, CbTraits*)>(sVtbl[2])(srcObj, &traits);
        if (!traits.isMovable) {
            dstCb->storage = ((loaderCb->storage & 1ULL) ? loaderCb->storage : reinterpret_cast<std::uint64_t>(loaderCb)) | 1ULL;
            loaderCb->storage = 1ULL;
        } else {
            void* target = dstCb;
            if (traits.size > 40ULL || traits.align > 8ULL) {
                if ((loaderCb->storage & 1ULL) != 0ULL) {
                    dstCb->storage = loaderCb->storage | 1ULL;
                    loaderCb->storage = 1ULL;
                    goto cb_done;
                }
                target = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(traits.size, 11, nullptr, 0u, -6, 0);
                if (target != dstCb) {
                    dstCb->storage = reinterpret_cast<std::uint64_t>(target) | 1ULL;
                }
            }
            reinterpret_cast<void(__fastcall*)(void*, void*)>(sVtbl[3])(srcObj, target);
            reinterpret_cast<MoveCbFn>(0x140217650ULL)(loaderCb);
        }
    }
cb_done:

    std::uint16_t* gpuTex = nullptr;
    reinterpret_cast<CreateGpuFn>(0x1403E6250ULL)(tex + 96, &gpuTex);
    auto* oldGpu = *reinterpret_cast<std::uint16_t**>(tex + 80);
    *reinterpret_cast<std::uint16_t**>(tex + 80) = gpuTex;
    if (oldGpu) {
        reinterpret_cast<DestroyGpuFn>(0x1403E64F0ULL)(&oldGpu);
    }
    *reinterpret_cast<std::uint64_t*>(tex + 64) = 0ULL;

    auto* lock = reinterpret_cast<void*>(0x14316BC90ULL);
    reinterpret_cast<LockFn>(0x1404E1910ULL)(lock);
    void* activeCb = (dstCb->storage & 1ULL) ? reinterpret_cast<void*>(dstCb->storage & ~1ULL) : static_cast<void*>(dstCb);
    if (activeCb) {
        auto* nextId = reinterpret_cast<std::uint32_t*>(0x142BAC868ULL);
        struct TexKey {
            std::uint64_t flags;
            std::uint32_t id;
            std::uint8_t pad[4];
            std::uint8_t* ptr;
        } key{ flags, (*nextId)++, {}, tex };
        tex[272] |= 2u;
        std::memcpy(tex + 256, &key, 16);
        std::uint8_t iterBuf[40]{};
        reinterpret_cast<InsertMapFn>(0x1414C6FA0ULL)(reinterpret_cast<void*>(0x142BAC870ULL), iterBuf, &key);

        auto* curGpu = *reinterpret_cast<std::uint16_t**>(tex + 80);
        std::int32_t rect[4]{ 0, 0, static_cast<std::int32_t>(curGpu[1]), static_cast<std::int32_t>(curGpu[0]) };
        std::uint64_t gxDev = *reinterpret_cast<const std::uint64_t*>(0x142CB30C8ULL);
        reinterpret_cast<UploadFn>(0x1403E9F40ULL)(gxDev, curGpu, rect, 0, 0x1414BDB20ULL, tex + 152);
    } else {
        tex[272] |= 8u;
        *reinterpret_cast<std::uint64_t*>(tex + 256) = *reinterpret_cast<const std::uint64_t*>(0x14316BCB0ULL);
        *reinterpret_cast<std::uint8_t**>(reinterpret_cast<AppendPendingFn>(0x1414C7190ULL)(reinterpret_cast<void*>(0x14316BC98ULL))) = tex;
    }
    reinterpret_cast<LockFn>(0x1404E1940ULL)(lock);
    DestroyTexCb(loaderCb);
    return tex;
}
