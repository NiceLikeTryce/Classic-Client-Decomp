#include "wow/animation.h"

#include <cstdint>
#include <cstring>

namespace wow {

// 0x14112A170 (383B) - M2Shared_InitModelData
std::uint64_t Anim_M2Shared_InitModelData(std::uint64_t shared, std::uint64_t data, std::uint32_t dataSize) {
    using LoadFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint64_t, void*);
    using LogHdrFn = void(__fastcall*)(const char*, std::uint64_t);
    using GetNameFn = const char*(__fastcall*)(std::uint64_t);
    using LogMsgFn = void(__fastcall*)(const char*, const char*);

    *reinterpret_cast<std::uint32_t*>(shared + 480) = dataSize;
    *reinterpret_cast<std::uint64_t*>(shared + 472) = data;

    std::uint32_t flags = *reinterpret_cast<const std::uint32_t*>(data + 16);
    std::uint8_t ctx[72]{};
    *reinterpret_cast<std::int32_t*>(ctx + 0) = -1;
    if ((flags & 0x100000u) == 0u) {
        *reinterpret_cast<std::uint64_t*>(ctx + 56) = data + 28;
    }
    if (flags & 0x800000u) {
        *reinterpret_cast<std::uint32_t*>(shared + 16) |= 0x40000u;
    }

    if (reinterpret_cast<LoadFn>(0x141129380ULL)(data, dataSize, data, ctx)) {
        if ((*reinterpret_cast<const std::uint16_t*>(data + 288) ||
             *reinterpret_cast<const std::uint16_t*>(data + 296) ||
             *reinterpret_cast<const std::uint32_t*>(data + 60)) &&
            *reinterpret_cast<const float*>(data + 160) > *reinterpret_cast<const float*>(data + 172) &&
            *reinterpret_cast<const float*>(data + 164) > *reinterpret_cast<const float*>(data + 176) &&
            *reinterpret_cast<const float*>(data + 168) > *reinterpret_cast<const float*>(data + 180)) {
            for (int off = 160; off <= 180; off += 4) *reinterpret_cast<float*>(data + off) = 0.0f;
            std::uint16_t nSeq = *reinterpret_cast<const std::uint16_t*>(data + 28);
            std::uint64_t seqBase = *reinterpret_cast<const std::uint32_t*>(data + 32) |
                (static_cast<std::uint64_t>(*reinterpret_cast<const std::uint16_t*>(data + 30)) << 32);
            for (std::uint32_t i = 0; i < nSeq; ++i) {
                std::uint64_t seq = seqBase + (static_cast<std::uint64_t>(i) << 6);
                for (int off = 32; off <= 52; off += 4) *reinterpret_cast<float*>(seq + off) = 0.0f;
            }
        }

        std::uint16_t nKey = *reinterpret_cast<const std::uint16_t*>(data + 112);
        std::uint64_t keyBase = *reinterpret_cast<const std::uint32_t*>(data + 116) |
            (static_cast<std::uint64_t>(*reinterpret_cast<const std::uint16_t*>(data + 114)) << 32);
        for (std::uint32_t i = 0; i < nKey; ++i) {
            if (*reinterpret_cast<const std::uint16_t*>(keyBase + 4ULL * i + 2) >= 5u) {
                *reinterpret_cast<std::uint16_t*>(keyBase + 4ULL * i) |= 1u;
            }
        }
        if (*reinterpret_cast<const std::uint64_t*>(shared + 1072)) {
            *reinterpret_cast<std::uint16_t*>(data + 80) = 4u;
        }
        return 1;
    }

    reinterpret_cast<LogHdrFn>(0x141137120ULL)(
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Shared.cpp", 2388);
    const char* name = (*reinterpret_cast<const std::uint8_t*>(shared + 16) & 1u)
        ? reinterpret_cast<GetNameFn>(0x1401FF3B0ULL)(shared + 76)
        : "Model not loaded";
    reinterpret_cast<LogMsgFn>(0x141137070ULL)("Failed to initialize model: %s", name);
    *reinterpret_cast<std::uint32_t*>(shared + 16) |= 0x40u;
    return 0;
}

// 0x14117E950 (365B) - M2SkeletonCache_LoadSkeleton
std::uint64_t Anim_M2SkeletonCache_LoadSkeleton(std::uint64_t cache, std::uint64_t model, std::uint32_t flags, std::uint8_t flag4) {
    using GetPathFn = void(__fastcall*)(std::uint64_t, char*, std::uint64_t);
    using IncRefFn = void(__fastcall*)(std::uint64_t);
    using AllocFn = std::uint64_t(__fastcall*)(int, int, const char*, int, int, int);
    using CtorFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t);
    using LoadFn = void(__fastcall*)(std::uint64_t, const char*, std::uint32_t, std::uint8_t);
    using InsertFn = std::uint64_t*(__fastcall*)(std::uint64_t, int*);

    char pathBuf[272]{};
    reinterpret_cast<GetPathFn>(0x141126020ULL)(model, pathBuf, 260);
    int key = *reinterpret_cast<const int*>(model + 336);
    std::uint32_t useFlags = key ? flags : (flags | 4u);

    if ((useFlags & 4u) == 0u) {
        std::uint64_t buckets = *reinterpret_cast<const std::uint64_t*>(cache + 24);
        if (buckets) {
            std::uint64_t mask = *reinterpret_cast<const std::uint64_t*>(cache + 16) - 1;
            std::uint64_t h = static_cast<std::uint64_t>(key);
            h = 0xFF51AFD7ED558CCDULL * (h ^ (h >> 33));
            h ^= h >> 33;
            h = 0xC4CEB9FE1A85EC53ULL * h;
            h ^= h >> 33;
            auto** node = reinterpret_cast<std::uint64_t**>(buckets + 8ULL * (mask & h));
            while (*node && *reinterpret_cast<const int*>(reinterpret_cast<std::uint8_t*>(*node) + 8) != key) {
                node = reinterpret_cast<std::uint64_t**>(*node);
            }
            if (*node) {
                std::uint64_t skel = (*node)[2];
                reinterpret_cast<IncRefFn>(0x141177E40ULL)(skel);
                return skel;
            }
        }
        if (useFlags & 0x20u) return 0;
    }

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2SkeletonCache.cpp";
    std::uint32_t hash = 0x811C9DC5u;
    const char* p = kSrc + 1;
    int ch = 68;
    do {
        hash = 16777619u * (hash ^ static_cast<std::uint32_t>(ch));
        ch = static_cast<unsigned char>(*p++);
    } while (ch);

    std::uint64_t raw = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(584, 18, kSrc, static_cast<int>(hash), 456, 0);
    std::uint64_t skel = reinterpret_cast<CtorFn>(0x141177660ULL)(raw, cache);
    if (!skel) return 0;

    if ((useFlags & 0x200u) == 0u) {
        reinterpret_cast<LoadFn>(0x14117A120ULL)(skel, pathBuf, useFlags, flag4);
    }
    auto* dst = reinterpret_cast<char*>(skel + 44);
    std::size_t i = 0;
    for (; i < 259 && pathBuf[i]; ++i) dst[i] = pathBuf[i];
    dst[i] = '\0';
    *reinterpret_cast<int*>(skel + 304) = key;
    if ((useFlags & 4u) == 0u) {
        *reinterpret_cast<InsertFn>(0x14117E430ULL)(cache + 16, &key) = skel;
    }
    return skel;
}

// 0x14112AE10 (365B) - M2Shared_OnSkinProfileLoaded
void Anim_M2Shared_OnSkinProfileLoaded(std::uint64_t* req, std::uint64_t skinData, std::uint32_t skinSize) {
    using FreeFn = void(__fastcall*)(std::uint64_t*, const char*, std::uint64_t);
    using ParseFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint64_t, std::uint64_t);
    using InitFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using FinishFn = void(__fastcall*)(std::uint64_t);
    using LogHdrFn = void(__fastcall*)(const char*, std::uint64_t);
    using GetNameFn = const char*(__fastcall*)(std::uint64_t);
    using LogMsgFn = void(__fastcall*)(const char*, const char*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Shared.cpp";
    std::uint64_t shared = req[3];
    std::uint32_t idx = *reinterpret_cast<const std::uint32_t*>(req + 4);
    req[2] = 0;

    std::uint64_t next = req[0];
    if (next) {
        std::uint64_t prev = req[1];
        std::uint64_t* prevPtr = ((prev & 1u) || !prev)
            ? reinterpret_cast<std::uint64_t*>(prev & ~1ULL)
            : reinterpret_cast<std::uint64_t*>(prev + static_cast<std::int64_t>(static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(req))) - *reinterpret_cast<const std::int32_t*>(next + 8));
        *prevPtr = next;
        *reinterpret_cast<std::uint64_t*>(next + 8) = prev;
        req[0] = 0;
        req[1] = 0;
    }
    reinterpret_cast<FreeFn>(0x14020B190ULL)(
        req, ".?AV?$TSList@UCM2SkinProfileLoad@@V?$TSGetLink@UCM2SkinProfileLoad@@@@$07@@", 0xFFFFFFFEULL);

    *reinterpret_cast<std::uint64_t*>(shared + 72ULL * idx + 616) = skinData;
    if (!reinterpret_cast<ParseFn>(0x141129A20ULL)(skinData, skinSize, *reinterpret_cast<const std::uint64_t*>(shared + 472), skinData)) {
        reinterpret_cast<LogHdrFn>(0x141137120ULL)(kSrc, 1962);
        const char* name = (*reinterpret_cast<const std::uint8_t*>(shared + 16) & 1u)
            ? reinterpret_cast<GetNameFn>(0x1401FF3B0ULL)(shared + 76)
            : "Model not loaded";
        reinterpret_cast<LogMsgFn>(0x141137070ULL)("Corrupt skin profile data: %s", name);
        *reinterpret_cast<std::uint32_t*>(shared + 16) |= 0x40u;
        return;
    }
    if (!reinterpret_cast<InitFn>(0x141127F60ULL)(shared, idx)) {
        reinterpret_cast<LogHdrFn>(0x141137120ULL)(kSrc, 1969);
        const char* name = (*reinterpret_cast<const std::uint8_t*>(shared + 16) & 1u)
            ? reinterpret_cast<GetNameFn>(0x1401FF3B0ULL)(shared + 76)
            : "Model not loaded";
        reinterpret_cast<LogMsgFn>(0x141137070ULL)("Failed to initialize model skin profile: %s", name);
        *reinterpret_cast<std::uint32_t*>(shared + 16) |= 0x40u;
        return;
    }
    *reinterpret_cast<std::uint8_t*>(shared + 21) |= static_cast<std::uint8_t>(1u << idx);
    std::uint64_t link = *reinterpret_cast<const std::uint64_t*>(shared + 448);
    if ((!link || (link & 1u)) && (*reinterpret_cast<const std::uint8_t*>(shared + 16) & 1u)) {
        reinterpret_cast<FinishFn>(0x1411255B0ULL)(shared);
    }
}

} // namespace wow
