#include "wow/world.h"

#include <cstdint>

namespace {
struct SceneCbSlot {
    std::uint64_t storage;
};

static void ReleaseCallback(SceneCbSlot* slot) {
    using FreeFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    bool isHeap = (slot->storage & 1ULL) != 0ULL;
    void* obj = isHeap ? reinterpret_cast<void*>(slot->storage & ~1ULL) : static_cast<void*>(slot);
    if (!obj) {
        return;
    }
    std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(obj);
    reinterpret_cast<void(__fastcall*)(void*, std::uint64_t)>(vtbl[0])(obj, 0ULL);
    if (isHeap) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(slot->storage & ~1ULL, 0ULL, 0xFFFFFFFAULL);
    }
    slot->storage = 1ULL;
}
} // namespace

// 0x142271FD0 (621B) - SceneWindowOutImpl_SetWindowSize
std::uint64_t __fastcall SceneWindowOutImpl_SetWindowSize(std::uint8_t* cmd) {
    using CopyCbFn = void(__fastcall*)(void*, const void*);
    using BuildMsgFn = std::uint64_t(__fastcall*)(std::uint64_t, void*, std::uint32_t, const void*);
    using SendMsgFn = void(__fastcall*)(std::uint8_t*, std::uint64_t);
    using FreeFn = std::uint64_t(__fastcall*)(std::uint64_t, const char*, std::uint64_t);
    using LogBeginFn = void(__fastcall*)(void*, const char*, std::int32_t);
    using LogEndFn = void(__fastcall*)(void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\client\\SceneWindowOutImpl.cpp";

    std::uint8_t* self = *reinterpret_cast<std::uint8_t* const*>(cmd);
    if (self[2072] != 3u) {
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
        } log{ 0ULL, "attempted to set window size before ready", logBuf, 512ULL, 0ULL, 4, 0, "BNL_Scene" };
        reinterpret_cast<LogBeginFn>(0x1403E0430ULL)(&log, kSrcPath, 144);
        reinterpret_cast<LogEndFn>(0x1403E0700ULL)(&log);
        reinterpret_cast<LogEndFn>(0x1403DEBD0ULL)(&log);

        auto* cbSlot = reinterpret_cast<SceneCbSlot*>(cmd + 16);
        void* cbObj = (cbSlot->storage & 1ULL) ? reinterpret_cast<void*>(cbSlot->storage & ~1ULL) : static_cast<void*>(cbSlot);
        std::uint64_t* const* cbVtbl = *reinterpret_cast<std::uint64_t* const* const*>(cbObj);
        std::int32_t err = 2;
        return reinterpret_cast<std::uint64_t(__fastcall*)(void*, std::int32_t*)>(cbVtbl[1])(cbObj, &err);
    }

    auto* activeSlot = reinterpret_cast<SceneCbSlot*>(self + 2224);
    if (*reinterpret_cast<const std::uint32_t*>(self + 2264) == 1u) {
        void* cbObj = (activeSlot->storage & 1ULL) ? reinterpret_cast<void*>(activeSlot->storage & ~1ULL) : static_cast<void*>(activeSlot);
        if (cbObj) {
            std::int32_t err = 2;
            *reinterpret_cast<std::uint32_t*>(self + 2264) = 0u;
            std::uint64_t* const* cbVtbl = *reinterpret_cast<std::uint64_t* const* const*>(cbObj);
            reinterpret_cast<void(__fastcall*)(void*, std::int32_t*)>(cbVtbl[1])(cbObj, &err);
            ReleaseCallback(activeSlot);
        }
    }

    *reinterpret_cast<std::uint64_t*>(self + 2272) = *reinterpret_cast<const std::uint64_t*>(cmd + 8);
    *reinterpret_cast<std::uint32_t*>(self + 2264) = 1u;
    if (reinterpret_cast<void*>(cmd + 16) != activeSlot) {
        ReleaseCallback(activeSlot);
        reinterpret_cast<CopyCbFn>(0x1402BF930ULL)(activeSlot, cmd + 16);
    }

    std::uint32_t seq = ++(*reinterpret_cast<std::uint32_t*>(self + 2268));
    std::uint64_t msg[5]{};
    std::uint64_t built = reinterpret_cast<BuildMsgFn>(0x142289B30ULL)(reinterpret_cast<std::uint64_t>(self + 640), msg, seq, cmd + 8);
    reinterpret_cast<SendMsgFn>(0x142277BB0ULL)(self, built);

    std::uint64_t res = 0x8000000000000000ULL;
    if (static_cast<std::int64_t>(msg[2]) >= 0) {
        res = reinterpret_cast<FreeFn>(0x14020BD90ULL)(msg[0], ".D", 0xFFFFFFFAULL);
    }
    return res;
}
