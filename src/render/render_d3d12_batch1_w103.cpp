#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

// 0x14042E7FB (1038B) - D3D12Residency_FlushResourceBarriers
void Render_D3D12Residency_FlushResourceBarriers(
    std::uint64_t* tracker,
    std::uint64_t cmdList,
    std::uint32_t listIndex,
    std::uint64_t* barrierCtx,
    std::uint32_t queueIndex,
    std::uint32_t clearMask) {
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, int, const char*, std::uint32_t, int, int);
    using AllocOldFn = std::uint64_t(__fastcall*)(std::uint32_t, int, const char*, std::uint32_t, int);
    using FreeTagFn = void(__fastcall*)(void*, const char*, std::uint32_t);
    using FreeOldFn = void(__fastcall*)(std::uint64_t);
    using SubmitBarriersFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);

    auto fnv = [](const char* s) -> std::uint32_t {
        std::uint32_t h = 2166136261u;
        while (*s) {
            h = 16777619u * (h ^ static_cast<std::uint8_t>(*s++));
        }
        return h;
    };

    const std::uint64_t tableBase = *reinterpret_cast<const std::uint64_t*>(cmdList + 120);
    const std::uint64_t slotOff = 40ULL * listIndex;
    const std::uint64_t cap = *reinterpret_cast<const std::uint64_t*>(tableBase + slotOff);
    const std::uint64_t begin = *reinterpret_cast<const std::uint64_t*>(tableBase + slotOff + 8);
    const std::uint64_t hasTomb = *reinterpret_cast<const std::uint64_t*>(tableBase + slotOff + 24);
    const std::uint64_t end = begin + 16ULL * cap;

    constexpr const char* kBarrierType = ".?AUD3D12_RESOURCE_BARRIER@@";
    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\D3d12\\d3dx12Residency.h";

    for (std::uint64_t p = begin; p < end; p += 16ULL) {
        const std::uint64_t key = *reinterpret_cast<const std::uint64_t*>(p);
        if (!key || (hasTomb && key == ~0ULL)) continue;

        const std::uint64_t mapCap = tracker[447];
        const std::uint64_t mapBuf = tracker[448];
        const std::uint64_t mapTomb = tracker[450];

        std::uint64_t h = key;
        h = 0xFF51AFD7ED558CCDULL * (h ^ (h >> 33));
        h = 0xC4CEB9FE1A85EC53ULL * (h ^ (h >> 33));
        h ^= (h >> 33);

        std::uint64_t idx = (mapCap - 1) & h;
        std::uint64_t* entry = nullptr;
        for (std::uint64_t step = 0; ; ++step) {
            std::uint64_t* cand = reinterpret_cast<std::uint64_t*>(mapBuf + 16ULL * idx);
            const std::uint64_t ck = *cand;
            if (!ck) break;
            if ((!mapTomb || ck != ~0ULL) && ck == key) {
                entry = cand;
                break;
            }
            idx = (mapCap - 1) & (idx + step + 1);
        }
        if (!entry) {
            entry = reinterpret_cast<std::uint64_t*>(mapBuf + 16ULL * mapCap);
        }

        std::uint32_t before = *reinterpret_cast<const std::uint32_t*>(p + 8);
        if (before != 0xFFFFFFFFu) {
            const std::uint32_t prevState = *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<std::uint8_t*>(entry) + 8);
            if (prevState != before) {
                if (before & clearMask) before &= ~clearMask;
                std::uint64_t* dstCtx = (prevState & clearMask) ? reinterpret_cast<std::uint64_t*>(0x142CB53F0ULL) : barrierCtx;
                const std::uint64_t curCap = dstCtx[14] & 0x7FFFFFFFFFFFFFFFULL;
                if (dstCtx[13] == curCap && curCap + 1 >= curCap) {
                    const std::uint64_t half = (dstCtx[14] >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                    const std::uint64_t newCap = (curCap + half >= curCap + 1) ? (curCap + half) : (curCap + 1);
                    std::uint64_t newBuf = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(
                        static_cast<std::uint32_t>(32 * newCap), 11, kBarrierType, fnv(kBarrierType), -6, 0);
                    if (dstCtx[13]) {
                        std::memcpy(reinterpret_cast<void*>(newBuf), reinterpret_cast<const void*>(dstCtx[12]), 32 * dstCtx[13]);
                    }
                    if (static_cast<std::int64_t>(dstCtx[14]) >= 0) {
                        reinterpret_cast<FreeTagFn>(0x14020B190ULL)(reinterpret_cast<void*>(dstCtx[12]), kBarrierType, 0xFFFFFFFAu);
                    }
                    dstCtx[12] = newBuf;
                    dstCtx[14] = newCap;
                }
                std::uint8_t* b = reinterpret_cast<std::uint8_t*>(dstCtx[12] + 32ULL * dstCtx[13]++);
                std::memset(b, 0, 32);
                *reinterpret_cast<std::uint64_t*>(b + 8) = *reinterpret_cast<const std::uint64_t*>(key);
                *reinterpret_cast<std::uint32_t*>(b + 16) = *reinterpret_cast<const std::uint32_t*>(key + 16);
                *reinterpret_cast<std::uint32_t*>(b + 20) = prevState;
                *reinterpret_cast<std::uint32_t*>(b + 24) = before;

                const std::uint64_t res = *reinterpret_cast<const std::uint64_t*>(key + 8);
                auto* set = *reinterpret_cast<std::uint32_t**>(dstCtx[8] + 8ULL * queueIndex);
                const std::uint64_t word = static_cast<std::uint64_t>(*set) >> 6;
                const std::uint64_t bit = 1ULL << (*set & 63);
                auto* maskPtr = reinterpret_cast<volatile long long*>(res + 8ULL * word + 40);
                if ((*maskPtr & static_cast<long long>(bit)) == 0) {
                    _InterlockedOr64(maskPtr, static_cast<long long>(bit));
                    std::uint64_t arr = *reinterpret_cast<const std::uint64_t*>(set + 2);
                    if (!arr || static_cast<int>(set[5]) >= static_cast<int>(set[4])) {
                        const int newSz = set[4] ? static_cast<int>(static_cast<float>(set[4]) * 1.5f) : 4096;
                        set[4] = static_cast<std::uint32_t>(newSz);
                        const std::uint64_t newArr = reinterpret_cast<AllocOldFn>(0x14020A0E0ULL)(
                            static_cast<std::uint32_t>(8 * newSz), 13, kSrc, fnv(kSrc), 133);
                        if (arr && newArr) {
                            std::memcpy(reinterpret_cast<void*>(newArr), reinterpret_cast<const void*>(arr), 8ULL * set[5]);
                        }
                        *reinterpret_cast<std::uint64_t*>(set + 2) = newArr;
                        if (arr) {
                            reinterpret_cast<FreeOldFn>(0x14020A400ULL)(arr);
                        }
                        arr = newArr;
                    }
                    if (arr) {
                        reinterpret_cast<std::uint64_t*>(arr)[set[5]++] = res;
                    } else {
                        reinterpret_cast<std::uint8_t*>(set)[25] = 1;
                    }
                }
            }
        }
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(entry) + 8) = *reinterpret_cast<const std::uint32_t*>(p + 12);
    }

    for (std::uint64_t i = 0; i < cap; ++i) {
        *reinterpret_cast<std::uint64_t*>(begin + 16ULL * i) = 0;
    }
    *reinterpret_cast<std::uint64_t*>(tableBase + slotOff + 16) = 0;
    *reinterpret_cast<std::uint64_t*>(tableBase + slotOff + 24) = 0;

    if (barrierCtx && barrierCtx[13]) {
        const std::uint64_t nativeList = *reinterpret_cast<const std::uint64_t*>(barrierCtx[4] + 8ULL * queueIndex);
        auto** vtbl = *reinterpret_cast<void***>(nativeList);
        reinterpret_cast<SubmitBarriersFn>(vtbl[26])(nativeList, barrierCtx[13], barrierCtx[12]);
        barrierCtx[13] = 0;
    }
}

} // namespace wow
