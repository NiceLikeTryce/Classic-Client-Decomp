#include "wow/core.h"

#include <cstdint>
#include <cstring>

// 0x1419478F0 (397B) - CalendarEvent_Init
std::uint8_t* __fastcall CalendarEvent_Init(std::uint8_t* self, const std::uint8_t* creatorGuid, std::uint8_t inviteStatus, std::int32_t eventKind) {
    using InitStrFn = void(__fastcall*)(void*);
    using ResetEvFn = void(__fastcall*)(std::uint8_t*);
    using GetNowFn = const void*(__fastcall*)(void*);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using PushNodeFn = void(__fastcall*)(void*, std::uint8_t**);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UiAndMobile\\CalendarEvent.cpp";

    *reinterpret_cast<std::uint32_t*>(self + 8) = 0u;
    *reinterpret_cast<std::uint64_t*>(self + 16) = 0ULL;
    *reinterpret_cast<std::uint32_t*>(self + 24) = 0u;
    *reinterpret_cast<std::uint32_t*>(self + 32) = 0u;
    reinterpret_cast<InitStrFn>(0x141C465E0ULL)(self + 1224);
    reinterpret_cast<InitStrFn>(0x141C465E0ULL)(self + 1252);
    reinterpret_cast<ResetEvFn>(0x141948400ULL)(self);

    std::uint8_t isCommunity = 0u;
    std::uint8_t timeBuf[56]{};
    std::memcpy(self + 1288, reinterpret_cast<GetNowFn>(0x14194A700ULL)(timeBuf), 16);

    switch (eventKind) {
        case 0:
            *reinterpret_cast<std::uint32_t*>(self + 1280) |= 1u;
            break;
        case 1:
            *reinterpret_cast<std::uint32_t*>(self + 1280) |= 0x40u;
            break;
        case 2:
            *reinterpret_cast<std::uint32_t*>(self + 1280) |= 0x400u;
            isCommunity = 1u;
            break;
        case 3:
            *reinterpret_cast<std::uint32_t*>(self + 1280) |= 0xC00u;
            isCommunity = 1u;
            break;
        default:
            break;
    }

    if ((*reinterpret_cast<const std::uint64_t*>(creatorGuid + 8) >> 58) != 0ULL) {
        *reinterpret_cast<std::uint32_t*>(self + 40) = 1u;
        if (*reinterpret_cast<const std::uint32_t*>(self + 8) == 0u) {
            std::uint32_t hash = 0x811C9DC5u;
            for (const char* p = kSrcPath; *p; ++p) {
                hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
            }
            std::uint8_t* node = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(168ULL, 29u, kSrcPath, hash, 159, 0);
            std::memset(node, 0, 33);
            reinterpret_cast<PushNodeFn>(0x141948970ULL)(self + 8, &node);
        }
        std::uint8_t* entry = **reinterpret_cast<std::uint8_t***>(self + 16);
        *reinterpret_cast<std::uint64_t*>(entry) = 0ULL;
        entry[28] = inviteStatus;
        *reinterpret_cast<std::uint16_t*>(entry + 29) = 515u;
        std::memcpy(entry + 8, creatorGuid, 16);
        entry[31] = isCommunity;
        *reinterpret_cast<std::uint32_t*>(entry + 24) = 0u;
    }

    *reinterpret_cast<std::uint64_t*>(self + 56) = 1ULL;
    self[1284] = 1u;
    return self;
}
