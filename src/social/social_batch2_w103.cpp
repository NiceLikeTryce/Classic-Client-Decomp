#include "wow/social.h"

#include <cstdint>
#include <cstring>

namespace wow {

// 0x141517030 (396B) - TwitterClient_SendRequest
std::uint64_t Social_TwitterClient_SendRequest(const char* url, std::uint64_t body) {
    using AssignFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using AllocFn = std::uint64_t(__fastcall*)(int, int, const char*, int, int, int);
    using CtorFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using ReserveFn = void(__fastcall*)(void*, std::uint64_t);
    using CopyFn = void(__fastcall*)(void*, const void*, std::uint64_t);
    using SetUrlFn = void(__fastcall*)(std::uint64_t, void*);
    using EnqueueFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t);

    reinterpret_cast<AssignFn>(0x14036ED30ULL)(0x142BAC8D0ULL, body);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\Social\\TwitterClient.cpp";
    std::uint32_t hash = 0x811C9DC5u;
    const char* p = kSrc + 1;
    int ch = 68;
    do {
        hash = 16777619u * (hash ^ static_cast<std::uint32_t>(ch));
        ch = static_cast<unsigned char>(*p++);
    } while (ch);

    std::uint64_t req = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(824, 3, kSrc, static_cast<int>(hash), 273, 0);
    reinterpret_cast<CtorFn>(0x142537EE0ULL)(req, 2);
    *reinterpret_cast<std::uint64_t*>(req) = *reinterpret_cast<const std::uint64_t*>(0x1427D99D8ULL);

    auto** gNode = *reinterpret_cast<std::uint64_t***>(0x142BAC950ULL);
    *reinterpret_cast<std::uint16_t*>(req + 784) = *reinterpret_cast<const std::uint16_t*>(gNode + 2);
    reinterpret_cast<std::uint64_t*>(gNode[0])[1] = reinterpret_cast<std::uint64_t>(gNode[1]);
    reinterpret_cast<std::uint64_t*>(gNode[1])[0] = reinterpret_cast<std::uint64_t>(gNode[0]);
    reinterpret_cast<FreeFn>(0x14020B190ULL)(gNode, ".?AU?$list_node@G@blz@@", 0xFFFFFFFAULL);
    --(*reinterpret_cast<std::int64_t*>(0x142BAC958ULL));

    struct BlzStr {
        char* ptr;
        std::uint64_t len;
        std::uint64_t cap;
        char inlineBuf[32];
    } urlStr{};
    urlStr.ptr = urlStr.inlineBuf;
    urlStr.len = 0;
    urlStr.cap = 0x800000000000000FULL;
    urlStr.inlineBuf[0] = 0;

    std::size_t n = std::strlen(url);
    reinterpret_cast<ReserveFn>(0x1401FEB10ULL)(&urlStr, n);
    if (n) reinterpret_cast<CopyFn>(0x1404FF230ULL)(urlStr.ptr, url, n);
    urlStr.ptr[n] = 0;
    urlStr.len = n;

    reinterpret_cast<SetUrlFn>(0x14253AA50ULL)(req, &urlStr);
    if (static_cast<std::int64_t>(urlStr.cap) >= 0) {
        reinterpret_cast<FreeFn>(0x14020B190ULL)(urlStr.ptr, ".D", 0xFFFFFFFAULL);
    }
    *reinterpret_cast<std::uint64_t*>(req + 744) = 0;
    *reinterpret_cast<std::uint64_t*>(req + 736) = 0x141518010ULL;
    return reinterpret_cast<EnqueueFn>(0x14253ACC0ULL)(req, *reinterpret_cast<const std::uint64_t*>(0x142CA8910ULL));
}

} // namespace wow
