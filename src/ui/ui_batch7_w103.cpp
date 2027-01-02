#include "wow/ui.h"

#include <cstdint>

namespace wow {

// 0x1416B62F0 (471B) - PartyInfo_QueryMemberName
std::uint64_t UI_PartyInfo_QueryMemberName(std::uint64_t party, std::uint64_t member, char silent) {
    using AllocFn = std::uint64_t(__fastcall*)(int, int, const char*, int, int, int);
    using ZeroFn = void(__fastcall*)(void*, std::uint64_t, std::uint64_t);
    using LookupFn = void(__fastcall*)(std::uint64_t, char*, int, std::uint64_t, std::uint64_t, char*);
    using FreeFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using LookupObjFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using NotifyObjFn = void(__fastcall*)(std::uint64_t, std::uint8_t);
    using PlaySoundFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint8_t, std::uint64_t, std::uint64_t, std::uint64_t);
    using PostEventFn = void(__fastcall*)(std::uint64_t, const char*);
    using CacheGetFn = std::uint64_t(__fastcall*)(std::uint64_t, const void*, std::uint64_t, std::uint64_t);
    using CacheSetFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t, int);
    using FinishFn = std::uint64_t(__fastcall*)(const void*, int);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\PartyInfo.cpp";
    std::uint32_t hash = 0x811C9DC5u;
    const char* p = kSrc + 1;
    int ch = 68;
    do {
        hash = 16777619u * (hash ^ static_cast<std::uint32_t>(ch));
        ch = static_cast<unsigned char>(*p++);
    } while (ch);

    std::uint64_t ctx = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(8, 29, kSrc, static_cast<int>(hash), 335, 0);
    char kept = 0;
    *reinterpret_cast<char*>(ctx) = silent;
    *reinterpret_cast<std::uint32_t*>(ctx + 4) = *reinterpret_cast<const std::uint32_t*>(party + 480);

    char nameBuf[320]{};
    reinterpret_cast<ZeroFn>(0x1404FFA10ULL)(nameBuf, 0, 306);
    reinterpret_cast<LookupFn>(0x1416B47B0ULL)(member, nameBuf, 306, 0x1416B5B20ULL, ctx, &kept);
    if (!kept) {
        reinterpret_cast<FreeFn>(0x14020A260ULL)(ctx, 8);
    }

    std::uint64_t guid[2]{
        *reinterpret_cast<const std::uint64_t*>(member + 16),
        *reinterpret_cast<const std::uint64_t*>(member + 24),
    };
    std::uint64_t obj = reinterpret_cast<LookupObjFn>(0x141484770ULL)(guid, 8, kSrc, 347);
    if (obj) {
        reinterpret_cast<NotifyObjFn>(0x1412F7760ULL)(obj, 1);
    }

    if (nameBuf[0]) {
        if (!silent) {
            std::uint64_t eventId = 0;
            if (*reinterpret_cast<const std::uint32_t*>(party + 480) == 1u) {
                eventId = 494;
            } else if (*reinterpret_cast<const std::uint32_t*>(party + 400) & 2u) {
                eventId = 492;
            } else {
                reinterpret_cast<PlaySoundFn>(0x141548680ULL)(880, 0, 1, 0, 0, 0);
                eventId = 86;
            }
            reinterpret_cast<PostEventFn>(0x1415D8E00ULL)(eventId, nameBuf);
        }
        std::uint64_t cached = reinterpret_cast<CacheGetFn>(0x1409BC490ULL)(0x142B8DE90ULL, guid, 0, 0);
        if (cached) {
            reinterpret_cast<CacheSetFn>(0x1409BC3A0ULL)(cached, nameBuf, 306, 1);
        }
    }
    return reinterpret_cast<FinishFn>(0x141667820ULL)(guid, 0);
}

} // namespace wow
