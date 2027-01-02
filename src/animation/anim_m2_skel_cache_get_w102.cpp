#include "wow/animation.h"

#include <cstdint>

namespace wow {

namespace {

using GetNameFn = void (*)(uint64_t, char*, uint64_t);
using AddRefFn = void (*)(uint64_t);
using AllocFn = uint64_t (*)(int64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using CtorFn = uint64_t (*)(uint64_t, uint64_t);
using LoadFn = void (*)(uint64_t, const char*, uint32_t, uint8_t);
using MapGetFn = uint64_t* (*)(uint64_t, int32_t*, uint64_t);

const auto fn_getName = reinterpret_cast<GetNameFn>(0x141126C20ULL);
const auto fn_addRef = reinterpret_cast<AddRefFn>(0x141178A40ULL);
const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_ctor = reinterpret_cast<CtorFn>(0x141178260ULL);
const auto fn_load = reinterpret_cast<LoadFn>(0x14117AD20ULL);
const auto fn_mapGet = reinterpret_cast<MapGetFn>(0x14117F030ULL);

static const char* const kSkelSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2SkeletonCache.cpp";

static uint32_t fnv1a(const char* s) {
    uint32_t h = 2166136261u;
    while (*s) { h = 16777619u * (h ^ static_cast<uint8_t>(*s++)); }
    return h;
}

static uint64_t splitMix64(uint64_t x) {
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

} // namespace

// 0x14117F550 (478B) - AnimM2SkeletonCacheGetOrCreate
uint64_t __fastcall AnimM2SkeletonCacheGetOrCreate(uint64_t cache, uint64_t model, uint32_t flags, uint8_t async) {
    char path[272]{};
    fn_getName(model, path, 260);
    int32_t key = *reinterpret_cast<const int32_t*>(model + 336);
    uint32_t effFlags = key ? flags : (flags | 4u);

    if (!(effFlags & 4u)) {
        uint64_t buckets = *reinterpret_cast<const uint64_t*>(cache + 24);
        if (buckets) {
            uint64_t mask = *reinterpret_cast<const uint64_t*>(cache + 16) - 1ULL;
            uint64_t slotIdx = splitMix64(static_cast<uint64_t>(static_cast<int64_t>(key))) & mask;
            auto** link = reinterpret_cast<uint64_t**>(buckets + 8ULL * slotIdx);
            auto* cur = *link;
            while (cur) {
                if (*reinterpret_cast<const int32_t*>(cur + 1) == key) break;
                link = reinterpret_cast<uint64_t**>(cur);
                cur = reinterpret_cast<uint64_t*>(*cur);
            }
            if (*link) {
                uint64_t skel = (*link)[2];
                fn_addRef(skel);
                return skel;
            }
        }
        if (effFlags & 0x20u) return 0;
    }

    uint64_t mem = fn_alloc(584, 18, kSkelSrc, fnv1a(kSkelSrc), 456, 0);
    uint64_t skel = fn_ctor(mem, cache);
    if (!skel) return 0;
    if (!(effFlags & 0x200u)) fn_load(skel, path, effFlags, async);

    char* dst = reinterpret_cast<char*>(skel + 44);
    uint64_t rem = 259;
    const char* src = path;
    while (rem--) {
        char c = *src++;
        *dst++ = c;
        if (!c) break;
    }
    if (rem == static_cast<uint64_t>(-1)) *dst = '\0';

    *reinterpret_cast<int32_t*>(skel + 304) = key;
    if (!(effFlags & 4u)) {
        *fn_mapGet(cache + 16, &key, rem) = skel;
    }
    return skel;
}

} // namespace wow
