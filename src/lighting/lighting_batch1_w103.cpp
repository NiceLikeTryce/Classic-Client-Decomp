#include "wow/lighting.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>

namespace wow {

// 0x1423B2E22 (731B) - DNOverrideSky_AddEntry
std::uint64_t Lighting_DNOverrideSky_AddEntry(std::uint64_t* self, int skyId, int priority, int lightParam) {
    struct SmallStr { char* data; std::size_t len; std::int64_t cap; char buf[16]; };
    using ReserveFn = void(__fastcall*)(SmallStr*, std::size_t);
    using HashFn = std::uint64_t*(__fastcall*)(std::uint64_t*, const void*, std::size_t, std::uint64_t);
    using FreeTagFn = void(__fastcall*)(void*, const char*, std::uint32_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, int, const char*, std::uint32_t, int, int);
    using InsertFn = void(__fastcall*)(void*, SmallStr*, const char*, std::uint64_t*);
    using LoadLightFn = std::uint64_t(__fastcall*)(std::uint64_t, int, int, std::uint8_t, int);
    using VecGrowFn = void(__fastcall*)(std::uint64_t, std::uint64_t);

    if (!skyId) return 0;

    char keyBuf[256]{};
    std::snprintf(keyBuf, sizeof(keyBuf), "%d", skyId);
    const std::size_t keyLen = std::strlen(keyBuf);
    SmallStr key{nullptr, 0, static_cast<std::int64_t>(0x800000000000000FULL), {0}};
    key.data = key.buf;
    reinterpret_cast<ReserveFn>(0x1401FEB10ULL)(&key, keyLen);
    if (keyLen) std::memcpy(key.data, keyBuf, keyLen);
    key.data[keyLen] = '\0';
    key.len = keyLen;

    std::uint64_t node = 0;
    if (self[815]) {
        std::uint64_t hOut[2]{};
        reinterpret_cast<HashFn>(0x1404E9710ULL)(hOut, key.data, key.len, 0);
        std::uint64_t bucket = hOut[0] & (self[814] - 1);
        auto** slot = reinterpret_cast<std::uint64_t**>(self[815] + 8ULL * bucket);
        for (std::uint64_t* it = *slot; it; slot = reinterpret_cast<std::uint64_t**>(it), it = reinterpret_cast<std::uint64_t*>(*it)) {
            if (it[2] == key.len && (key.len == 0 || std::memcmp(key.data, reinterpret_cast<const void*>(it[1]), key.len) == 0)) {
                break;
            }
        }
        node = reinterpret_cast<std::uint64_t>(*slot);
    }
    if (key.cap >= 0) {
        reinterpret_cast<FreeTagFn>(0x14020B190ULL)(key.data, reinterpret_cast<const char*>(0x142BE49A0ULL), 0xFFFFFFFAu);
    }

    std::uint64_t entry = 0;
    if (node) {
        entry = *reinterpret_cast<const std::uint64_t*>(node + 48);
    } else {
        constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\DayNight\\DNOverrideSky.cpp";
        const char* p = kSrc + 1;
        std::uint32_t h = 2166136261u;
        std::uint32_t c = 'D';
        while (c) { h = 16777619u * (h ^ c); c = static_cast<std::uint8_t>(*p++); }
        entry = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(128, 39, kSrc, h, 204, 0);
        std::memset(reinterpret_cast<void*>(entry), 0, 128);
        *reinterpret_cast<std::uint64_t*>(entry + 104) = 0x8000000000000004ULL;
        *reinterpret_cast<std::uint64_t*>(entry + 88) = entry + 112;
        *reinterpret_cast<int*>(entry + 68) = -2;
        reinterpret_cast<InsertFn>(0x1423B2340ULL)(self + 814, &key, keyBuf, &entry);
        *reinterpret_cast<std::uint64_t*>(entry + 56) = reinterpret_cast<LoadLightFn>(0x14115A990ULL)(self[900], skyId, 256, 1, 0);
        *reinterpret_cast<int*>(entry + 72) = priority;
        *reinterpret_cast<int*>(entry + 84) = skyId;
        *reinterpret_cast<std::uint64_t*>(entry + 96) = 0;
    }

    const std::uint64_t cap = *reinterpret_cast<const std::uint64_t*>(entry + 104) & 0x7FFFFFFFFFFFFFFFULL;
    std::uint64_t len = *reinterpret_cast<const std::uint64_t*>(entry + 96);
    if (len == cap) {
        reinterpret_cast<VecGrowFn>(0x1407094B0ULL)(entry + 88, cap + 1);
        len = *reinterpret_cast<const std::uint64_t*>(entry + 96);
    }
    int* arr = *reinterpret_cast<int**>(entry + 88);
    arr[len] = lightParam;
    *reinterpret_cast<std::uint64_t*>(entry + 96) = len + 1;
    return entry;
}

} // namespace wow
