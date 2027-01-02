#include "wow/sound.h"

#include <cstdarg>
#include <cstdint>

namespace wow {

// 0x141CAD960 (424B) - Sound_FmodCodecWav_Close
std::uint64_t Sound_FmodCodecWav_Close(std::uint64_t codec) {
    using FreeFn = void(__fastcall*)(std::uint64_t, std::uint64_t, const char*, std::uint64_t);
    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_codec_wav.cpp";
    auto* memMgr = *reinterpret_cast<std::uint64_t**>(0x142BCD7B0ULL);
    std::uint64_t pool = memMgr[1];
    std::uint64_t base = codec ? codec : 56ULL;

    auto& p552 = *reinterpret_cast<std::uint64_t*>(base + 552);
    if (p552 && p552 != base + 508) {
        reinterpret_cast<FreeFn>(0x141C97A20ULL)(pool, p552, kSrc, 519);
        p552 = 0;
    }
    auto& p72 = *reinterpret_cast<std::uint64_t*>(base + 72);
    if (p72) {
        reinterpret_cast<FreeFn>(0x141C97A20ULL)(pool, p72, kSrc, 524);
        p72 = 0;
    }
    auto& p360 = *reinterpret_cast<std::uint64_t*>(base + 360);
    if (p360) {
        reinterpret_cast<FreeFn>(0x141C97A20ULL)(pool, p360, kSrc, 529);
        p360 = 0;
    }
    *reinterpret_cast<std::uint32_t*>(base + 368) = 0;
    auto& p496 = *reinterpret_cast<std::uint64_t*>(base + 496);
    if (p496) {
        reinterpret_cast<FreeFn>(0x141C97A20ULL)(pool, p496, kSrc, 535);
        p496 = 0;
    }
    *reinterpret_cast<std::uint32_t*>(base + 488) = 0;
    auto& p384 = *reinterpret_cast<std::uint64_t*>(base + 384);
    if (p384) {
        reinterpret_cast<FreeFn>(0x141C97A20ULL)(pool, p384, kSrc, 544);
        p384 = 0;
        *reinterpret_cast<std::uint64_t*>(base + 376) = 0;
    }
    *reinterpret_cast<std::uint32_t*>(base + 396) = 0;
    return 0;
}

// 0x141C9AE00 (419B) - Sound_FmodDspI_AddInputEx
std::uint64_t Sound_FmodDspI_AddInputEx(std::uint64_t dsp, std::uint64_t target, char checkLoop, ...) {
    using LoopCheckFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint8_t);
    using NotifyFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    using LockFn = void(__fastcall*)(std::uint64_t);
    using PoolAllocFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t**, int);
    using ResetConnFn = void(__fastcall*)(std::uint64_t*);
    using EnsureInFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using PrepFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, std::uint32_t, const char*, int, int);
    using ZeroFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint32_t);

    std::va_list ap;
    va_start(ap, checkLoop);
    std::uint64_t* conn = va_arg(ap, std::uint64_t*);
    std::uint64_t* outConn = va_arg(ap, std::uint64_t*);
    std::uint8_t lock = static_cast<std::uint8_t>(va_arg(ap, int));
    va_end(ap);

    std::uint64_t sys = *reinterpret_cast<const std::uint64_t*>(dsp + 40);
    std::uint64_t lock1 = *reinterpret_cast<const std::uint64_t*>(sys + 3080);
    std::uint64_t lock2 = *reinterpret_cast<const std::uint64_t*>(sys + 8400);
    bool locked = false;
    bool allocated = false;
    std::uint32_t err = 0;

    if (!target) return 37;
    if (*reinterpret_cast<const int*>(dsp + 356) == 11 && *reinterpret_cast<const int*>(target + 140)) return 14;
    if (*reinterpret_cast<const int*>(target + 356) == 9) return 14;
    if (checkLoop && !reinterpret_cast<LoopCheckFn>(0x141C9DEC0ULL)(target, dsp, lock)) {
        auto cb = *reinterpret_cast<NotifyFn*>(sys + 38672);
        if (cb) cb(sys, 4, dsp, target);
        return 14;
    }

    if (lock) {
        reinterpret_cast<LockFn>(0x141CA04F0ULL)(lock1);
        reinterpret_cast<LockFn>(0x141CA04F0ULL)(lock2);
        locked = true;
    }

    if (!conn) {
        err = reinterpret_cast<PoolAllocFn>(0x141CDD030ULL)(sys + 3192, &conn, 1);
        if (err) goto done;
        allocated = true;
    }

    conn[3] = *reinterpret_cast<std::uint64_t*>(dsp + 96);
    conn[2] = dsp + 88;
    *reinterpret_cast<std::uint64_t*>(dsp + 96) = reinterpret_cast<std::uint64_t>(conn + 2);
    *reinterpret_cast<std::uint64_t*>(conn[3]) = reinterpret_cast<std::uint64_t>(conn + 2);
    ++(*reinterpret_cast<std::int32_t*>(dsp + 136));

    conn[6] = *reinterpret_cast<std::uint64_t*>(target + 120);
    conn[5] = target + 112;
    *reinterpret_cast<std::uint64_t*>(target + 120) = reinterpret_cast<std::uint64_t>(conn + 5);
    *reinterpret_cast<std::uint64_t*>(conn[6]) = reinterpret_cast<std::uint64_t>(conn + 5);
    ++(*reinterpret_cast<std::int32_t*>(target + 140));

    conn[58] = target;
    conn[59] = dsp;
    if (allocated) {
        reinterpret_cast<ResetConnFn>(0x141D1A3C0ULL)(conn);
    }

    {
        std::int16_t slot = *reinterpret_cast<const std::int16_t*>(dsp + 164);
        if (slot >= 0) {
            err = reinterpret_cast<EnsureInFn>(0x141C9FB80ULL)(target, static_cast<std::uint32_t>(slot + 1));
            if (err) goto done;
        }
        if (!*reinterpret_cast<const std::uint64_t*>(dsp + 152)) {
            std::uint64_t buf = *reinterpret_cast<const std::uint64_t*>(sys + 8LL * slot + 2056);
            *reinterpret_cast<std::uint64_t*>(dsp + 432) = (buf + 15ULL) & ~15ULL;
        }
        if (*reinterpret_cast<const int*>(target + 140) > 1) {
            std::uint64_t tbuf = *reinterpret_cast<const std::uint64_t*>(target + 152);
            if (!tbuf) {
                auto* tSys = *reinterpret_cast<std::uint32_t**>(target + 40);
                std::uint32_t maxBlock = tSys[499] >= tSys[498] ? tSys[499] : tSys[498];
                std::uint32_t bytes = 4u * tSys[507] * maxBlock + 16u;
                err = reinterpret_cast<PrepFn>(0x141C9F440ULL)(target);
                if (err) goto done;
                auto* freeHead = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tSys) + 37200);
                auto* node = reinterpret_cast<std::uint64_t*>(freeHead[0]);
                if (node == freeHead && reinterpret_cast<std::uint64_t*>(freeHead[1]) == freeHead) {
                    auto* memMgr = *reinterpret_cast<std::uint64_t**>(0x142BCD7B0ULL);
                    tbuf = reinterpret_cast<AllocFn>(0x141C978C0ULL)(
                        static_cast<std::uint32_t>(memMgr[1]),
                        bytes,
                        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_dspi.cpp",
                        107,
                        8);
                    *reinterpret_cast<std::uint64_t*>(target + 152) = tbuf;
                    if (!tbuf) { err = 43; goto done; }
                } else {
                    *reinterpret_cast<std::uint64_t*>(target + 144) = reinterpret_cast<std::uint64_t>(node);
                    tbuf = node[2];
                    *reinterpret_cast<std::uint64_t*>(target + 152) = tbuf;
                    *reinterpret_cast<std::uint64_t*>(node[1]) = node[0];
                    *reinterpret_cast<std::uint64_t*>(node[0] + 8) = node[1];
                    node[1] = reinterpret_cast<std::uint64_t>(node);
                    node[0] = reinterpret_cast<std::uint64_t>(node);
                    node[2] = tbuf;
                    reinterpret_cast<ZeroFn>(0x1404FFA10ULL)(tbuf, 0, bytes);
                }
            }
            *reinterpret_cast<std::uint64_t*>(target + 432) = (tbuf + 15ULL) & ~15ULL;
        }
    }
    if (outConn) *outConn = reinterpret_cast<std::uint64_t>(conn);
    err = 0;

done:
    if (locked) {
        reinterpret_cast<LockFn>(0x141CA0570ULL)(lock2);
        reinterpret_cast<LockFn>(0x141CA0570ULL)(lock1);
    }
    return err;
}

// 0x141CA2370 (410B) - Sound_FmodFile_EnableBuffer
std::uint64_t Sound_FmodFile_EnableBuffer(std::uint64_t fileObj, std::uint32_t requestedBytes, std::uint64_t copySrc) {
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, std::uint32_t, const char*, int, int);
    using ReallocFn = std::uint64_t(__fastcall*)(std::uint32_t, std::uint64_t, std::uint32_t, const char*, int, int);
    using CopyFn = void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint32_t);
    using FileFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using LockFn = void(__fastcall*)(std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_file.cpp";
    std::uint32_t gran = *reinterpret_cast<const std::uint32_t*>(fileObj + 376);
    if (!gran) return 0;

    std::uint32_t oldBufSize = *reinterpret_cast<const std::uint32_t*>(fileObj + 368);
    *reinterpret_cast<std::uint32_t*>(fileObj + 372) = gran;
    *reinterpret_cast<std::uint32_t*>(fileObj + 380) = 0;
    std::uint32_t minSize = requestedBytes >= 2048u ? requestedBytes : 2048u;
    std::uint32_t target = minSize >= gran ? minSize : gran;
    std::uint32_t chunk = gran * (target / gran);
    *reinterpret_cast<std::uint32_t*>(fileObj + 376) = chunk;
    *reinterpret_cast<std::uint32_t*>(fileObj + 388) = chunk;
    *reinterpret_cast<std::uint32_t*>(fileObj + 392) = chunk;
    std::uint32_t newBufSize = chunk * 2u;
    *reinterpret_cast<std::uint32_t*>(fileObj + 368) = newBufSize;

    auto* memMgr = *reinterpret_cast<std::uint64_t**>(0x142BCD7B0ULL);
    std::uint64_t buf = 0;
    if (copySrc) {
        buf = reinterpret_cast<AllocFn>(0x141C978C0ULL)(static_cast<std::uint32_t>(memMgr[1]), newBufSize + 1u, kSrc, 2032, 1);
        *reinterpret_cast<std::uint64_t*>(fileObj + 504) = buf;
        if (!buf) return 43;
        reinterpret_cast<CopyFn>(0x1404FF230ULL)(buf, copySrc, oldBufSize);
    } else {
        buf = reinterpret_cast<ReallocFn>(0x141C97E40ULL)(
            static_cast<std::uint32_t>(memMgr[1]), *reinterpret_cast<const std::uint64_t*>(fileObj + 504), newBufSize + 1u, kSrc, 2041, 1);
        *reinterpret_cast<std::uint64_t*>(fileObj + 504) = buf;
        if (!buf) return 43;
    }
    *reinterpret_cast<std::uint64_t*>(fileObj + 496) = buf;
    std::uint64_t err = reinterpret_cast<FileFn>(0x141CA29C0ULL)(fileObj);
    if (err) return err;

    std::uint64_t sys = *reinterpret_cast<const std::uint64_t*>(fileObj + 408);
    std::uint64_t crit = *reinterpret_cast<const std::uint64_t*>(sys + 408);
    reinterpret_cast<LockFn>(0x141CA04F0ULL)(crit);
    auto* head = reinterpret_cast<std::uint64_t*>(sys + 368);
    std::uint64_t first = head[0];
    *reinterpret_cast<std::uint64_t*>(fileObj + 16) = reinterpret_cast<std::uint64_t>(head);
    *reinterpret_cast<std::uint64_t*>(fileObj + 8) = first;
    *reinterpret_cast<std::uint64_t*>(first + 8) = fileObj + 8;
    head[0] = fileObj + 8;
    reinterpret_cast<LockFn>(0x141CA0570ULL)(crit);

    err = reinterpret_cast<FileFn>(0x141CA1F10ULL)(fileObj);
    return (!err || err == 22) ? 0 : err;
}

} // namespace wow
