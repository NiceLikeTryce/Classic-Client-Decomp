#include "wow/core.h"

#include <cstdint>

namespace wow {

// 0x142494BC0 (400B) - WowEntitlementsLogging_LogDeliverable
std::uint64_t Core_WowEntitlementsLogging_LogDeliverable(std::uint64_t ctx, const char* action, const int* info) {
    using ResolveFn = void(__fastcall*)(std::uint64_t*, const std::uint64_t*);
    using FormatGuidFn = void(__fastcall*)(const std::uint64_t*, char*, int);
    using LogFn = std::uint64_t(__fastcall*)(int, int, int, const char*, int, const char*, const char*, const char*, const char*, int, int, std::uint64_t, std::uint64_t, std::uint32_t);

    std::uint64_t g1[2]{
        *reinterpret_cast<const std::uint64_t*>(ctx + 24),
        *reinterpret_cast<const std::uint64_t*>(ctx + 32),
    };
    std::uint32_t t1 = static_cast<std::uint32_t>(g1[1] >> 58);
    if (t1 != 29u && t1 != 0u) {
        std::uint64_t z[2]{0, 0};
        reinterpret_cast<ResolveFn>(0x1409DD590ULL)(g1, z);
    }
    char buf1[128]{};
    reinterpret_cast<FormatGuidFn>(0x1402AF800ULL)(g1, buf1, 128);

    std::uint64_t g2[2]{
        *reinterpret_cast<const std::uint64_t*>(ctx + 8),
        *reinterpret_cast<const std::uint64_t*>(ctx + 16),
    };
    std::uint32_t t2 = static_cast<std::uint32_t>(g2[1] >> 58);
    if (t2 != 30u && t2 != 0u) {
        std::uint64_t z[2]{0, 0};
        reinterpret_cast<ResolveFn>(0x1406DA710ULL)(g2, z);
    }
    char buf2[128]{};
    reinterpret_cast<FormatGuidFn>(0x1402AF800ULL)(g2, buf2, 128);

    return reinterpret_cast<LogFn>(0x140C8AA50ULL)(
        8224,
        10,
        0,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\WowEntitlementsLogging.cpp",
        27,
        "[WowEntitlements] [%s] [%s] (%s) deliverableID=\"%d\" manualReview=\"%d\" expireDate=\"%zu\" displayExpireDate=\"%zu\" unitsRemaining=\"%u\"",
        buf2,
        buf1,
        action,
        info[0],
        static_cast<int>(reinterpret_cast<const std::uint8_t*>(info)[4]),
        *reinterpret_cast<const std::uint64_t*>(info + 2),
        *reinterpret_cast<const std::uint64_t*>(info + 4),
        static_cast<std::uint32_t>(info[6]));
}

} // namespace wow
