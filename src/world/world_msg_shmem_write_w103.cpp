#include "wow/world.h"

#include <cstdint>

// 0x142289680 (533B) - MessageShmem_WriteMessage
std::uint32_t __fastcall MessageShmem_WriteMessage(std::uint8_t* self, const std::uint64_t* msg) {
    using LockFn = std::uint8_t(__fastcall*)(void*);
    using ReadBlockFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint32_t);
    using ReserveFn = void(__fastcall*)(void*, std::uint64_t);
    using CopyFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using WriteBlockFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint32_t, std::uint64_t, std::uint64_t);
    using LogBeginFn = void(__fastcall*)(void*, const char*, std::int32_t);
    using LogIntFn = void(__fastcall*)(void*, std::uint32_t);
    using LogEndFn = void(__fastcall*)(void*);
    using UnlockFn = void(__fastcall*)(void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\shared\\MessageShmem.cpp";

    if (self[136] == 0u) {
        return 1u;
    }

    struct ScopedLock {
        std::uint64_t mutexPtr;
        std::uint8_t held;
    } lock{ *reinterpret_cast<const std::uint64_t*>(self + 144), 0u };

    std::uint8_t logBuf[512]{};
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

    std::uint32_t ret = 1u;
    if (reinterpret_cast<LockFn>(0x142293FC0ULL)(&lock) == 0u) {
        LogRec log{ 0ULL, "failed to lock shmem mutex | '%d'", logBuf, 512ULL, 0ULL, 4, 0, "BNL_Scene" };
        reinterpret_cast<LogBeginFn>(0x1403E0430ULL)(&log, kSrcPath, 242);
        reinterpret_cast<LogIntFn>(0x1403DE7C0ULL)(&log, *reinterpret_cast<const std::uint32_t*>(lock.mutexPtr + 52));
        reinterpret_cast<LogEndFn>(0x1403E0700ULL)(&log);
        reinterpret_cast<LogEndFn>(0x1403DEBD0ULL)(&log);
    } else {
        std::uint32_t pid = *reinterpret_cast<const std::uint32_t*>(self + 140);
        if (reinterpret_cast<ReadBlockFn>(0x14228B250ULL)(self, pid) == 0u) {
            LogRec log{ 0ULL, "failed to read target process block for pid: '%d'", logBuf, 512ULL, 0ULL, 4, 0, "BNL_Scene" };
            reinterpret_cast<LogBeginFn>(0x1403E0430ULL)(&log, kSrcPath, 249);
            reinterpret_cast<LogIntFn>(0x1403DE810ULL)(&log, pid);
            reinterpret_cast<LogEndFn>(0x1403E0700ULL)(&log);
            reinterpret_cast<LogEndFn>(0x1403DEBD0ULL)(&log);
        } else {
            std::uint64_t used = *reinterpret_cast<const std::uint64_t*>(self + 168);
            reinterpret_cast<ReserveFn>(0x1403EFEE0ULL)(self + 160, used + msg[1] + 3ULL);
            std::uint64_t buf = *reinterpret_cast<const std::uint64_t*>(self + 160);
            reinterpret_cast<CopyFn>(0x1404FFE30ULL)(buf + used, msg[0], msg[1] + 1ULL);
            const auto* termPtr = *reinterpret_cast<const std::uint16_t* const*>(0x142BDEB40ULL);
            *reinterpret_cast<std::uint16_t*>(buf + used + msg[1] + 1ULL) = *termPtr;
            if (reinterpret_cast<WriteBlockFn>(0x14228B470ULL)(self, pid, buf, used) != 0u) {
                ret = 0u;
            } else {
                LogRec log{ 0ULL, "failed to write to target process block for pid: '%d'", logBuf, 512ULL, 0ULL, 4, 0, "BNL_Scene" };
                reinterpret_cast<LogBeginFn>(0x1403E0430ULL)(&log, kSrcPath, 263);
                reinterpret_cast<LogIntFn>(0x1403DE810ULL)(&log, pid);
                reinterpret_cast<LogEndFn>(0x1403E0700ULL)(&log);
                reinterpret_cast<LogEndFn>(0x1403DEBD0ULL)(&log);
            }
        }
    }

    reinterpret_cast<UnlockFn>(0x142293F20ULL)(&lock);
    return ret;
}
