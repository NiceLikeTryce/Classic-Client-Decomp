#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

inline std::uint32_t Core4Fnv1a_W103(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    while (*p) {
        h = 16777619u * (h ^ *p++);
    }
    return h;
}

} // namespace

// 0x141C521A0 (536B) - TransXML_WriteBytes
std::uint32_t Core_TransXML_WriteBytes(std::uint64_t self, const std::uint8_t* src, std::uint32_t len) {
    using FlushFn = void(__fastcall*)(std::uint64_t, std::uint32_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, int, std::uint32_t);

    *reinterpret_cast<std::uint8_t*>(self) = 1u;
    reinterpret_cast<FlushFn>(0x141C53A20ULL)(self + 16, *reinterpret_cast<const std::uint32_t*>(self + 4));

    auto* headPtr = *reinterpret_cast<std::uint64_t**>(self + 64);
    std::uint64_t nextLink = *reinterpret_cast<const std::uint64_t*>(*headPtr + 8);
    if ((nextLink & 1u) != 0u || nextLink == 0u) {
        const std::uint32_t used = *reinterpret_cast<const std::uint32_t*>(self + 48);
        std::uint32_t avail = *reinterpret_cast<const std::uint32_t*>(self + 40) - used;
        if (len < avail) {
            avail = len;
        }
        std::memcpy(*reinterpret_cast<std::uint8_t**>(self + 32) + used, src, avail);
        *reinterpret_cast<std::uint32_t*>(self + 48) += avail;
        src += avail;
        len -= avail;
    }

    if (len != 0u) {
        nextLink = *reinterpret_cast<const std::uint64_t*>(**reinterpret_cast<std::uint64_t**>(self + 64) + 8);
        if ((nextLink & 1u) == 0u && nextLink != 0u) {
            const std::uint32_t used = *reinterpret_cast<const std::uint32_t*>(nextLink + 32);
            std::uint32_t avail = *reinterpret_cast<const std::uint32_t*>(nextLink + 24) - used;
            if (len < avail) {
                avail = len;
            }
            std::memcpy(*reinterpret_cast<std::uint8_t**>(nextLink + 16) + used, src, avail);
            *reinterpret_cast<std::uint32_t*>(nextLink + 32) += avail;
            src += avail;
            len -= avail;
        }

        constexpr const char* kCpp = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\TransXML.cpp";
        constexpr const char* kH = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\TransXML.h";
        while (len != 0u) {
            std::uint64_t node = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(40, 3, kCpp, Core4Fnv1a_W103(kCpp + 1), 689, 0);
            const std::uint32_t chunkSz = *reinterpret_cast<const std::uint32_t*>(self + 12);
            std::memset(reinterpret_cast<void*>(node), 0, 40);
            *reinterpret_cast<std::uint32_t*>(node + 24) = chunkSz;
            std::uint64_t buf = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(chunkSz, 3, kH, Core4Fnv1a_W103(kH + 1), 449, 0);
            *reinterpret_cast<std::uint64_t*>(node + 16) = buf;
            const std::uint32_t used = *reinterpret_cast<const std::uint32_t*>(node + 32);
            std::uint32_t avail = chunkSz - used;
            if (len < avail) {
                avail = len;
            }
            std::memcpy(reinterpret_cast<std::uint8_t*>(buf) + used, src, avail);
            *reinterpret_cast<std::uint32_t*>(node + 32) += avail;
            src += avail;
            len -= avail;

            std::uint64_t head = *reinterpret_cast<const std::uint64_t*>(self + 64);
            *reinterpret_cast<std::uint64_t*>(node) = head;
            *reinterpret_cast<std::uint64_t*>(node + 8) = *reinterpret_cast<const std::uint64_t*>(head + 8);
            *reinterpret_cast<std::uint64_t*>(head + 8) = node;
            *reinterpret_cast<std::uint64_t*>(self + 64) = node;
        }
    }

    const std::uint32_t readOff = *reinterpret_cast<const std::uint32_t*>(self + 44);
    *reinterpret_cast<std::uint64_t*>(self + 80) = *reinterpret_cast<const std::uint64_t*>(self + 32) + readOff;
    const std::uint32_t rem = *reinterpret_cast<const std::uint32_t*>(self + 48) - readOff;
    *reinterpret_cast<std::uint32_t*>(self + 88) = rem;
    return rem;
}

// 0x141C55780 (420B) - TransXML_PopElements
void Core_TransXML_PopElements(std::uint64_t* self) {
    using FlushAttrFn = void(__fastcall*)(std::uint64_t*);
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);
    using GrowFn = void(__fastcall*)(std::uint64_t*, std::uint32_t);

    constexpr const char* kH = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\TransXML.h";
    if (*reinterpret_cast<const std::uint8_t*>(reinterpret_cast<std::uintptr_t>(self) + 57u)) {
        const auto* vtbl = reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(self[0]));
        if (*reinterpret_cast<const std::uint8_t*>(reinterpret_cast<std::uintptr_t>(self) + 58u)) {
            reinterpret_cast<void(__fastcall*)(std::uint64_t, const char*, std::uint64_t)>(vtbl[3])(self[0], "\"", 1u);
            *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(self) + 58u) = 0u;
        }
        if (self[1]) {
            reinterpret_cast<FlushAttrFn>(0x141C53B20ULL)(self);
        }
        reinterpret_cast<void(__fastcall*)(std::uint64_t, char)>(vtbl[1])(self[0], '>');
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(self) + 57u) = 0u;
    }

    int count = *reinterpret_cast<const int*>(self + 3);
    const int minDepth = *reinterpret_cast<const int*>(reinterpret_cast<std::uintptr_t>(self) + 60u);
    while (count > 0) {
        std::uint8_t* elemBase = reinterpret_cast<std::uint8_t*>(self[4]);
        if (*reinterpret_cast<const int*>(elemBase + static_cast<std::size_t>(count - 1) * 80u) < minDepth) {
            break;
        }
        const std::uint32_t newCount = static_cast<std::uint32_t>(count - 1);
        const std::uint32_t curCount = *reinterpret_cast<const std::uint32_t*>(self + 3);
        if (newCount > curCount) {
            reinterpret_cast<GrowFn>(0x141C56580ULL)(self + 3, newCount - curCount);
            elemBase = reinterpret_cast<std::uint8_t*>(self[4]);
            for (std::uint32_t i = curCount; i < newCount; ++i) {
                std::memset(elemBase + static_cast<std::size_t>(i) * 80u, 0, 80);
            }
        } else {
            for (std::uint32_t i = newCount; i < curCount; ++i) {
                std::uint8_t* e = elemBase + static_cast<std::size_t>(i) * 80u;
                reinterpret_cast<FreeFn>(0x14020BD90ULL)(*reinterpret_cast<const std::uint64_t*>(e + 56), kH, 118ULL);
                reinterpret_cast<FreeFn>(0x14020BD90ULL)(*reinterpret_cast<const std::uint64_t*>(e + 40), kH, 118ULL);
            }
        }
        --count;
        *reinterpret_cast<std::uint32_t*>(self + 3) = newCount;
    }
}

// 0x1402B3410 (571B) - AgentCommunicator_Connect
int Core_AgentCommunicator_Connect(std::uint64_t self, std::uint64_t /*unused*/, const char* token) {
    using BuildUrlFn = void(__fastcall*)(const char*, char*, int, char*, int);
    using TryLoadFn = int(__fastcall*)(std::uint64_t);
    using CopyBaseFn = void(__fastcall*)(char*, std::size_t);
    using CheckIpFn = std::uint8_t(__fastcall*)(std::uint64_t, const char*);
    using AssignStrFn = void(__fastcall*)(std::uint64_t, const char*, std::size_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, int, std::uint32_t);
    using ClientCtorFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t, int, std::uint64_t);
    using GetTimeFn = int(__fastcall*)();

    char* path1 = reinterpret_cast<char*>(self + 292);
    char* path2 = reinterpret_cast<char*>(self + 32);
    reinterpret_cast<BuildUrlFn>(0x1402B43F0ULL)("Apps/Battle.net/Agent/", path1, 260, path2, 260);
    if (!reinterpret_cast<TryLoadFn>(0x1402B3770ULL)(self)) {
        char buf[260]{};
        reinterpret_cast<CopyBaseFn>(0x1401FFBC0ULL)(buf, 260u);
        const std::size_t curLen = std::strlen(buf);
        const char* suffix = "/Battle.net/Agent/";
        const std::size_t rem = (curLen < 259u) ? (259u - curLen) : 0u;
        std::strncat(buf, suffix, rem);
        reinterpret_cast<BuildUrlFn>(0x1402B43F0ULL)(buf, path1, 260, path2, 260);
        if (!reinterpret_cast<TryLoadFn>(0x1402B3770ULL)(self)) {
            return 0;
        }
    }

    if (!reinterpret_cast<CheckIpFn>(0x1411D03F0ULL)(self + 2536, "127.0.0.1")) {
        return 0;
    }

    const std::size_t tokLen = (token && *token) ? std::strlen(token) : 0u;
    reinterpret_cast<AssignStrFn>(0x140200F20ULL)(self + 576, token, tokLen);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\AgentCommunicator.cpp";
    const std::uint32_t h = Core4Fnv1a_W103(kSrc + 1);
    std::uint64_t cbObj = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(40, 3, kSrc, h, 629, 0);
    std::memset(reinterpret_cast<void*>(cbObj), 0, 40);
    *reinterpret_cast<std::uint64_t*>(cbObj) = 0x1425EA398ULL;

    std::uint64_t clientMem = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(592, 3, kSrc, h, 630, 0);
    *reinterpret_cast<std::uint64_t*>(self + 640) = reinterpret_cast<ClientCtorFn>(0x14024F0B0ULL)(clientMem, self, cbObj, 0, 0u);
    *reinterpret_cast<int*>(self + 680) = reinterpret_cast<GetTimeFn>(0x14097B680ULL)();
    *reinterpret_cast<std::uint8_t*>(self + 552) = 0u;
    *reinterpret_cast<std::uint8_t*>(self + 557) = 0u;
    *reinterpret_cast<std::uint8_t*>(self + 562) = 0u;
    return 1;
}

// 0x142495B50 (307B) - WowEntitlementsLogging_Init
std::uint64_t Core_WowEntitlementsLogging_Init(const std::uint8_t* ctx) {
    using ConvFn = void(__fastcall*)(void*, const void*);
    using FormatFn = void(__fastcall*)(const void*, char*, std::size_t);
    using LogFn = std::uint64_t(__fastcall*)(int, int, int, const char*, int, const char*, const char*, const char*, std::uint64_t);

    const std::uint64_t count = *reinterpret_cast<const std::uint64_t*>(ctx + 120);
    std::uint64_t g1[2]{};
    std::memcpy(g1, ctx + 24, 16);
    const std::uint32_t t1 = static_cast<std::uint32_t>(g1[1] >> 58);
    if (t1 != 29u && t1 != 0u) {
        std::uint64_t zero[2]{};
        reinterpret_cast<ConvFn>(0x1409DE190ULL)(g1, zero);
    }
    char s1[128]{};
    reinterpret_cast<FormatFn>(0x1402B0400ULL)(g1, s1, 128u);

    std::uint64_t g2[2]{};
    std::memcpy(g2, ctx + 8, 16);
    const std::uint32_t t2 = static_cast<std::uint32_t>(g2[1] >> 58);
    if (t2 != 30u && t2 != 0u) {
        std::uint64_t zero[2]{};
        reinterpret_cast<ConvFn>(0x1406DB310ULL)(g2, zero);
    }
    char s2[128]{};
    reinterpret_cast<FormatFn>(0x1402B0400ULL)(g2, s2, 128u);

    return reinterpret_cast<LogFn>(0x140C8B650ULL)(
        8224, 10, 0,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\WowEntitlementsLogging.cpp",
        41,
        "[WowEntitlements] [%s] [%s] Initialized with %zu entitlements.",
        s2, s1, count);
}

} // namespace wow
