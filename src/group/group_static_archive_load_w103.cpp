#include "wow/group.h"

#include <cstdint>

// 0x1421C9E80 (859B) - StaticArchiveIndexGroup_Load
std::uint32_t __fastcall StaticArchiveIndexGroup_Load(std::uint8_t* self) {
    using LogBeginFn = void(__fastcall*)(void*, const char*, std::int32_t);
    using LogStrFn = std::uint64_t(__fastcall*)(void*, const void*);
    using LogU32Fn = void(__fastcall*)(std::uint64_t, std::uint32_t);
    using LogEndFn = void(__fastcall*)(void*);
    using BuildPathFn = std::uint8_t(__fastcall*)(void*, std::uint64_t, const void*);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint32_t, const char*, std::uint32_t, std::int32_t);
    using InitIdxFn = std::uint8_t*(__fastcall*)(std::uint8_t*);
    using AttachBufFn = std::uint32_t(__fastcall*)(std::uint64_t, void*, std::uint64_t, void*);
    using LoadFileFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t, void*);
    using GetOffBytesFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using RemoveFileFn = void(__fastcall*)(void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\StaticArchiveIndexGroup.cpp";

    struct LogRec {
        std::uint64_t unk0;
        const char* fmt;
        std::uint8_t* buf;
        std::uint64_t cap;
        std::uint64_t len;
        std::int32_t level;
        std::int32_t pad;
        const char* tag;
    };
    std::uint8_t logBuf[512]{};

    if (self[56] == 0u) {
        LogRec log{ 0ULL, "empty group key", logBuf, 512ULL, 0ULL, 4, 0, "StaticArchiveIndexGroup" };
        reinterpret_cast<LogBeginFn>(0x1403E0430ULL)(&log, kSrcPath, 182);
        reinterpret_cast<LogEndFn>(0x1403E0700ULL)(&log);
        reinterpret_cast<LogEndFn>(0x1403DEBD0ULL)(&log);
        return 1u;
    }

    std::uint8_t pathBuf[272]{};
    std::uint64_t dirCtx = *reinterpret_cast<const std::uint64_t*>(self + 16);
    if (reinterpret_cast<BuildPathFn>(0x1421C7FA0ULL)(pathBuf, dirCtx, self + 56) == 0u) {
        LogRec log{ 0ULL, "failed to generate index path for group key '%s'", logBuf, 512ULL, 0ULL, 4, 0, "StaticArchiveIndexGroup" };
        reinterpret_cast<LogBeginFn>(0x1403E0430ULL)(&log, kSrcPath, 187);
        reinterpret_cast<LogStrFn>(0x1421CDE20ULL)(&log, self + 56);
        reinterpret_cast<LogEndFn>(0x1403E0700ULL)(&log);
        reinterpret_cast<LogEndFn>(0x1403DEBD0ULL)(&log);
        return 1u;
    }

    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kSrcPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }
    std::uint8_t* raw = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(104ULL, 11u, kSrcPath, hash, 193);
    std::uint8_t* idxObj = raw ? reinterpret_cast<InitIdxFn>(0x1421C65C0ULL)(raw) : nullptr;

    auto** slot = reinterpret_cast<std::uint8_t**>(self + 96);
    if (*slot) {
        std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(*slot);
        reinterpret_cast<void(__fastcall*)(std::uint8_t*, std::uint64_t)>(vtbl[0])(*slot, 1ULL);
    }
    *slot = idxObj;

    std::uint32_t err = 0u;
    if (*reinterpret_cast<const std::uint64_t*>(self + 104) != 0ULL) {
        err = reinterpret_cast<AttachBufFn>(0x1421C7980ULL)(
            reinterpret_cast<std::uint64_t>(idxObj), self + 112, *reinterpret_cast<const std::uint64_t*>(self + 120), self + 56);
    } else {
        err = reinterpret_cast<LoadFileFn>(0x1421C7BC0ULL)(reinterpret_cast<std::uint64_t>(idxObj), dirCtx, self + 56);
    }

    if (err != 0u) {
        LogRec log{ 0ULL, "failed to load group index '%s': %s", logBuf, 512ULL, 0ULL, 2, 0, "StaticArchiveIndex" };
        reinterpret_cast<LogBeginFn>(0x1403E0430ULL)(&log, kSrcPath, 204);
        std::uint64_t s = reinterpret_cast<LogStrFn>(0x1421CDE20ULL)(&log, self + 56);
        reinterpret_cast<LogU32Fn>(0x1421CDE50ULL)(s, err);
        reinterpret_cast<LogEndFn>(0x1403E0700ULL)(&log);
        reinterpret_cast<LogEndFn>(0x1403DEBD0ULL)(&log);
        if (*slot) {
            std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(*slot);
            reinterpret_cast<void(__fastcall*)(std::uint8_t*, std::uint64_t)>(vtbl[0])(*slot, 1ULL);
            *slot = nullptr;
        }
        reinterpret_cast<RemoveFileFn>(0x1403DE640ULL)(pathBuf);
        return err;
    }

    std::uint32_t offBytes = reinterpret_cast<GetOffBytesFn>(0x1407AC7B0ULL)(reinterpret_cast<std::uint64_t>(*slot));
    std::uint64_t archSize = *reinterpret_cast<const std::uint64_t*>(self + 88);
    if (archSize <= 256ULL) {
        if (offBytes < 2u) {
            LogRec log{ 0ULL, "offset bytes size is invalid %d < 2", logBuf, 512ULL, 0ULL, 4, 0, "StaticArchiveIndex" };
            reinterpret_cast<LogBeginFn>(0x1403E0430ULL)(&log, kSrcPath, 224);
            reinterpret_cast<LogU32Fn>(0x1403DE810ULL)(reinterpret_cast<std::uint64_t>(&log), offBytes);
            reinterpret_cast<LogEndFn>(0x1403E0700ULL)(&log);
            reinterpret_cast<LogEndFn>(0x1403DEBD0ULL)(&log);
            return 16u;
        }
        *reinterpret_cast<std::uint64_t*>(self + 128) = offBytes - 1u;
    } else {
        if (offBytes < 3u) {
            LogRec log{ 0ULL, "offset bytes size is invalid %d < 3", logBuf, 512ULL, 0ULL, 4, 0, "StaticArchiveIndex" };
            reinterpret_cast<LogBeginFn>(0x1403E0430ULL)(&log, kSrcPath, 215);
            reinterpret_cast<LogU32Fn>(0x1403DE810ULL)(reinterpret_cast<std::uint64_t>(&log), offBytes);
            reinterpret_cast<LogEndFn>(0x1403E0700ULL)(&log);
            reinterpret_cast<LogEndFn>(0x1403DEBD0ULL)(&log);
            return 16u;
        }
        *reinterpret_cast<std::uint64_t*>(self + 128) = offBytes - 2u;
    }
    return 0u;
}
