#include "wow/unit.h"

#include <cstdint>
#include <cstring>

// 0x1411A3AD0 (710B) - Movement_InitClientSystem
std::uint64_t __fastcall Movement_InitClientSystem(std::uint64_t mgr) {
    using InitBaseFn = void(__fastcall*)();
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using RegisterNodeFn = void(__fastcall*)(std::uint8_t*);
    using GetCtxFn = std::uint64_t(__fastcall*)();
    using GetIdFn = std::uint32_t(__fastcall*)();
    using AttachFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint32_t);
    using ClearLogFn = void(__fastcall*)(const void*, std::uint8_t);
    using SprintfFn = const char*(__cdecl*)(char*, const char*, ...);
    using RegCvarFn = std::uint64_t(__fastcall*)(
        const char*, const char*, std::int32_t, const char*,
        void*, std::int32_t, std::int32_t, void*, std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\Movement\\Client\\Movement.cpp";

    reinterpret_cast<InitBaseFn>(0x141286DE0ULL)();

    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kSrcPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }

    std::uint8_t* node = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(376ULL, 3, kSrcPath, hash, 1128, 0);
    std::memset(node, 0, 296);
    *reinterpret_cast<std::uint64_t*>(node + 304) = reinterpret_cast<std::uint64_t>(node + 304);
    *reinterpret_cast<std::uint64_t*>(node + 312) = reinterpret_cast<std::uint64_t>(node + 304) | 1ULL;
    *reinterpret_cast<std::uint32_t*>(node + 296) = 72u;
    *reinterpret_cast<std::uint32_t*>(node + 320) = 72u;
    *reinterpret_cast<std::uint64_t*>(node + 328) = reinterpret_cast<std::uint64_t>(node + 328);
    *reinterpret_cast<std::uint64_t*>(node + 336) = reinterpret_cast<std::uint64_t>(node + 328) | 1ULL;
    *reinterpret_cast<std::uint16_t*>(node + 344) = 257u;
    node[346] = 0u;
    *reinterpret_cast<std::uint64_t*>(node + 348) = 0ULL;
    *reinterpret_cast<std::uint32_t*>(node + 356) = 0u;
    node[360] = 0u;
    *reinterpret_cast<std::uint32_t*>(node + 364) = 0u;
    *reinterpret_cast<std::uint32_t*>(node + 368) = 0xBEBEBEBEu;
    reinterpret_cast<RegisterNodeFn>(0x1412873F0ULL)(node);

    std::uint64_t ctx = reinterpret_cast<GetCtxFn>(0x141286A90ULL)();
    std::uint32_t id = reinterpret_cast<GetIdFn>(0x1411CEFD0ULL)();
    reinterpret_cast<AttachFn>(0x142527DE0ULL)(ctx, mgr, id);

    auto** cvPersist = reinterpret_cast<std::uint8_t**>(0x142F42C38ULL);
    auto* logGuid = reinterpret_cast<const std::uint64_t*>(0x142F42C20ULL);
    if (*cvPersist && *reinterpret_cast<const std::uint32_t*>(*cvPersist + 92) != 0u &&
        (logGuid[0] != 0ULL || logGuid[1] != 0ULL)) {
        reinterpret_cast<ClearLogFn>(0x1401FF820ULL)(logGuid, 1u);
    }

    auto regCvar = reinterpret_cast<RegCvarFn>(0x1406CDE40ULL);
    auto* cvSpline = reinterpret_cast<std::uint64_t*>(0x142F42C30ULL);
    if (!*cvSpline) {
        *cvSpline = regCvar("SplineOpt", "toggles use of spline coll optimization", 1, "1", nullptr, 0, 0, nullptr, 0);
    }
    if (!*cvPersist) {
        *cvPersist = reinterpret_cast<std::uint8_t*>(regCvar(
            "persistMoveLogOnTransfer",
            "Set to 1 to automatically re-enable logging on the current movelog target after a transfer",
            0, "0", nullptr, 0, 0, nullptr, 0));
    }

    char numBuf[272]{};
    auto fmt = reinterpret_cast<SprintfFn>(0x140222360ULL);
    auto* cvLate = reinterpret_cast<std::uint64_t*>(0x142F42C40ULL);
    if (!*cvLate) {
        const char* val = fmt(numBuf, "%d", -500);
        *cvLate = regCvar(
            "movementMaxEventLateTime",
            "Used as part of the system that adjusts the timing on movement messages to try and smooth out jitter (our own and other players). This CVar sets the lower bound of the adjustments the system can make.`",
            64, val, nullptr, 0, 0, nullptr, 0);
    }

    std::uint64_t res = reinterpret_cast<std::uint64_t>(*cvPersist);
    auto* cvEarly = reinterpret_cast<std::uint64_t*>(0x142F42C48ULL);
    if (!*cvEarly) {
        const char* val = fmt(numBuf, "%d", 1000);
        res = regCvar(
            "movementMaxEventEarlyTime",
            "Used as part of the system that adjusts the timing on movement messages to try and smooth out jitter (our own and other players). This CVar sets the upper bound of the adjustments the system can make.",
            64, val, nullptr, 0, 0, nullptr, 0);
        *cvEarly = res;
    }
    return res;
}
