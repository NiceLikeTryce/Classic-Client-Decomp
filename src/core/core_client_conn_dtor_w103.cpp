#include "wow/core.h"

#include <cstdint>
#include <cstring>

// 0x1402B9E50 (326B) - ClientConnection_Destroy
std::uint64_t __fastcall ClientConnection_Destroy(std::uint8_t* self) {
    using DtorFn = void(__fastcall*)(std::uint64_t);
    using FreeSizedFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using LogFn = void(__fastcall*)(std::uint64_t, const char*);
    using FlushLogFn = void(__fastcall*)(std::uint64_t);
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);
    using BaseDtorFn = std::uint64_t(__fastcall*)(std::uint8_t*);

    static constexpr const char* kSockPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h";

    *reinterpret_cast<std::uint64_t*>(self) = 0x1425F3140ULL;
    std::uint64_t sub = *reinterpret_cast<const std::uint64_t*>(self + 1040);
    if (sub) {
        reinterpret_cast<DtorFn>(0x141C58090ULL)(sub);
        reinterpret_cast<FreeSizedFn>(0x14020AE60ULL)(sub, 64ULL);
    }

    std::uint64_t log = *reinterpret_cast<const std::uint64_t*>(0x142CA9EC0ULL);
    if (log) {
        reinterpret_cast<LogFn>(0x14020F6A0ULL)(log, "Connection Destroy");
        reinterpret_cast<FlushLogFn>(0x14020E3C0ULL)(log);
    }

    auto freeFn = reinterpret_cast<FreeFn>(0x14020BD90ULL);
    if (*reinterpret_cast<const std::int64_t*>(self + 1960) >= 0) {
        freeFn(*reinterpret_cast<const std::uint64_t*>(self + 1944), ".P6AXW4ClientConnectionState@@@Z", 0xFFFFFFFAULL);
        *reinterpret_cast<std::uint64_t*>(self + 1944) = 0ULL;
    }
    if (*reinterpret_cast<const std::int64_t*>(self + 1936) >= 0) {
        freeFn(*reinterpret_cast<const std::uint64_t*>(self + 1920), ".P6AX_N@Z", 0xFFFFFFFAULL);
        *reinterpret_cast<std::uint64_t*>(self + 1920) = 0ULL;
    }

    reinterpret_cast<DtorFn>(0x1402B9FA0ULL)(reinterpret_cast<std::uint64_t>(self + 1424));

    if (*reinterpret_cast<const std::uint32_t*>(self + 1408) == 3u) {
        std::uint64_t p = *reinterpret_cast<const std::uint64_t*>(self + 1392);
        if (p) {
            freeFn(p, kSockPath, 37ULL);
        }
    }
    std::memset(self + 1392, 0, 24);

    if (*reinterpret_cast<const std::uint32_t*>(self + 1376) == 3u) {
        std::uint64_t p = *reinterpret_cast<const std::uint64_t*>(self + 1360);
        if (p) {
            freeFn(p, kSockPath, 37ULL);
        }
    }
    std::memset(self + 1360, 0, 24);

    return reinterpret_cast<BaseDtorFn>(0x141C37DB0ULL)(self);
}
