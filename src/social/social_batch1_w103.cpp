#include "wow/social.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

// 0x141911886 (650B) - GuildInfo_HandleRoster
void Social_GuildInfo_HandleRoster(std::uint64_t pkt) {
    using GetActiveFn = std::uint64_t(__fastcall*)();
    using GrowFn = void(__fastcall*)(void*, std::uint32_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, int, const char*, std::uint32_t, int, int);
    using ClearListFn = void(__fastcall*)(void*);
    using DtorFn = void(__fastcall*)(void*);
    using CopyUtf8Fn = void(__fastcall*)(std::uint64_t, void*, int, int, int);
    using NotifyFn = void(__fastcall*)(int);
    using UpdateEntryFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using VoidFn = void(__fastcall*)();

    if (!pkt || !reinterpret_cast<GetActiveFn>(0x141268AF0ULL)()) return;

    *reinterpret_cast<std::uint8_t*>(0x1431F199CULL) = 0;
    auto& allocCnt = *reinterpret_cast<std::uint32_t*>(0x1431F4830ULL);
    auto& rosterCnt = *reinterpret_cast<std::uint32_t*>(0x1431F1984ULL);
    *reinterpret_cast<std::uint32_t*>(0x1431F1988ULL) = 0;
    *reinterpret_cast<std::uint32_t*>(0x1431F198CULL) = 0;

    const std::uint32_t oldCap = allocCnt;
    rosterCnt = *reinterpret_cast<const std::uint32_t*>(pkt + 3104);
    *reinterpret_cast<std::uint32_t*>(0x1431F1994ULL) = *reinterpret_cast<const std::uint32_t*>(pkt + 3092);
    *reinterpret_cast<std::uint32_t*>(0x1431F1980ULL) = *reinterpret_cast<const std::uint32_t*>(pkt + 32);
    std::memcpy(reinterpret_cast<void*>(0x1431F4810ULL), reinterpret_cast<const void*>(pkt + 36), 28);

    if (rosterCnt > allocCnt) {
        constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UiAndMobile\\GuildInfo.cpp";
        const char* p = kSrc + 1; std::uint32_t h = 2166136261u; std::uint32_t c = 'D';
        while (c) { h = 16777619u * (h ^ c); c = static_cast<std::uint8_t>(*p++); }
        reinterpret_cast<GrowFn>(0x1419167B0ULL)(reinterpret_cast<void*>(0x1431F4830ULL), rosterCnt - allocCnt);
        allocCnt = rosterCnt;
        auto** arr = *reinterpret_cast<std::uint64_t***>(0x1431F4838ULL);
        for (std::uint32_t i = oldCap; i < rosterCnt; ++i) {
            std::uint64_t e = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(960, 29, kSrc, h, 1290, 0);
            arr[i] = reinterpret_cast<std::uint64_t*>(e);
            *reinterpret_cast<std::uint8_t*>(e + 16) = 0;
            *reinterpret_cast<std::uint8_t*>(e + 322) = 0;
        }
    }

    reinterpret_cast<ClearListFn>(0x140270180ULL)(reinterpret_cast<void*>(0x142BBEDC8ULL));
    std::uint32_t cap = *reinterpret_cast<const std::uint32_t*>(0x142BBEDE8ULL);
    auto* buckets = *reinterpret_cast<std::uint64_t**>(0x142BBEDF0ULL);
    for (std::uint32_t i = 0; i < cap; ++i) {
        std::uint64_t v = buckets[3ULL * i + 2];
        while (!(v & 1u) && v) {
            auto* obj = reinterpret_cast<void*>(0x142BBEDC0ULL);
            reinterpret_cast<DtorFn>(*reinterpret_cast<void**>(0x142BBEDC0ULL))(obj);
            v = buckets[3ULL * i + 2];
        }
    }
    *reinterpret_cast<std::uint32_t*>(0x142BBEDE0ULL) = 0;

    std::strncpy(reinterpret_cast<char*>(0x1431F1F40ULL), reinterpret_cast<const char*>(pkt + 64), 1023);
    *reinterpret_cast<char*>(0x1431F1F40ULL + 1023) = '\0';
    reinterpret_cast<CopyUtf8Fn>(0x14099F800ULL)(pkt + 1089, reinterpret_cast<void*>(0x1431F2350ULL), 500, 2001, 0);

    *reinterpret_cast<std::uint8_t*>(0x1431A5C27ULL) = 1;
    reinterpret_cast<NotifyFn>(0x14166A680ULL)(2);

    auto** arr = *reinterpret_cast<std::uint64_t***>(0x1431F4838ULL);
    for (std::uint32_t i = 0; i < rosterCnt; ++i) {
        std::uint64_t e = reinterpret_cast<std::uint64_t>(arr[i]);
        if (reinterpret_cast<UpdateEntryFn>(0x1419121F0ULL)(e)) {
            *reinterpret_cast<std::uint8_t*>(0x1431F199CULL) = 1;
        }
        std::uint8_t fl = *reinterpret_cast<const std::uint8_t*>(e + 676);
        if (fl & 1u) ++*reinterpret_cast<std::uint32_t*>(0x1431F1988ULL);
        if (fl & 0x11u) ++*reinterpret_cast<std::uint32_t*>(0x1431F198CULL);
    }

    *reinterpret_cast<std::uint8_t*>(0x1431A5C27ULL) = 0;
    if (*reinterpret_cast<const std::uint8_t*>(0x1431A5C2CULL)) {
        reinterpret_cast<VoidFn>(0x14166A9D0ULL)();
    }
    reinterpret_cast<VoidFn>(0x141911D60ULL)();
}

} // namespace wow
