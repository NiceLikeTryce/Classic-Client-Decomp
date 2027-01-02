#include "wow/combat.h"

#include <cstdint>

namespace {
struct CbSlot {
    std::uint64_t storage;
};
static void DestroyCbSlot(CbSlot* s) {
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

// 0x1410BE010 (778B) - Spell_C_GetSpellName
const char* __fastcall Spell_C_GetSpellName(const void* casterGuid, std::uint32_t spellId, CbSlot* filterCb) {
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using ExistsFn = std::uint8_t(__fastcall*)(const void*, std::uint32_t);
    using CopyCbFn = void(__fastcall*)(void*, const void*);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint32_t, std::uint64_t, std::uint64_t, std::int32_t, std::int32_t);
    using LookupFn = std::uint32_t(__fastcall*)(const void*, std::uint32_t, void*, std::uint32_t, std::uint32_t);
    using MoveCbFn = void(__fastcall*)(void*);
    using DbGetFn = const std::int32_t*(__fastcall*)(const void*, std::uint32_t, std::uint32_t, void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\Spell_C.cpp";

    std::uint8_t* obj = reinterpret_cast<GetObjFn>(0x141485370ULL)(casterGuid, 2ULL, kSrcPath, 973ULL);
    const void* overrideDb = reinterpret_cast<const void*>(0x142CFD0B0ULL);
    if (obj && reinterpret_cast<ExistsFn>(0x1408870C0ULL)(overrideDb, *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(obj + 16) + 16)) != 0u) {
        const char* foundName = nullptr;
        std::uint64_t cb0[6]{};
        auto copyCb = reinterpret_cast<CopyCbFn>(0x140372570ULL);
        copyCb(cb0, filterCb);
        cb0[5] = reinterpret_cast<std::uint64_t>(&foundName);

        std::uint64_t cb1[6]{};
        copyCb(cb1, cb0);
        cb1[5] = cb0[5];

        std::uint8_t* wrap = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(56ULL, 11u, 0ULL, 0ULL, -6, 0);
        std::uint64_t wrapSlot = 1ULL;
        if (wrap) {
            wrapSlot = reinterpret_cast<std::uint64_t>(wrap) | 1ULL;
            *reinterpret_cast<std::uint64_t*>(wrap) = 0x1425E5320ULL;
            reinterpret_cast<CopyCbFn>(0x140229450ULL)(wrap + 8, cb1);
            *reinterpret_cast<std::uint64_t*>(wrap + 48) = cb1[5];
            *reinterpret_cast<std::uint64_t*>(wrap) = 0x1427B77F0ULL;
        }
        DestroyCbSlot(reinterpret_cast<CbSlot*>(cb1));

        std::uint32_t itemId = *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(obj + 16) + 16);
        std::uint32_t rc = reinterpret_cast<LookupFn>(0x1409ABBC0ULL)(overrideDb, itemId, &wrapSlot, 0u, 0u);
        DestroyCbSlot(reinterpret_cast<CbSlot*>(cb0));
        if (rc != 0u) {
            reinterpret_cast<MoveCbFn>(0x140217650ULL)(filterCb);
            return nullptr;
        }
        if (foundName) {
            reinterpret_cast<MoveCbFn>(0x140217650ULL)(filterCb);
            return foundName;
        }
    }

    std::uint64_t dummy = 0ULL;
    const std::int32_t* rec = reinterpret_cast<DbGetFn>(0x1408644B0ULL)(reinterpret_cast<const void*>(0x142CCD3B0ULL), spellId, 0u, &dummy);
    DestroyCbSlot(filterCb);
    if (!rec) {
        return nullptr;
    }
    std::int32_t rel = rec[0];
    return rel ? reinterpret_cast<const char*>(rec) + rel : reinterpret_cast<const char*>(0x1425E2615ULL);
}
