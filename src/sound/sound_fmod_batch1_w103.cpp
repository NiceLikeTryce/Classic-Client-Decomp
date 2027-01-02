#include "wow/sound.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

// 0x141C87890 (1168B) - FmodSystemI_SetSpeakerMode
std::uint32_t Sound_FmodSystemI_SetSpeakerMode(std::uint64_t sys, int mode) {
    using SetSpkFn = void(__fastcall*)(std::uint64_t, int, int, int, int);
    using FinalizeFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using AllocFn = std::uint64_t*(__fastcall*)(std::uint32_t, std::uint32_t, const char*, int, int);
    using FreeFn = void(__fastcall*)(std::uint32_t, std::uint64_t, const char*, std::uint64_t);
    using InitDownmixFn = std::uint32_t(__fastcall*)(std::uint64_t*, std::uint32_t, std::uint32_t, int, int);
    using CheckFn = int(__fastcall*)(int, int, int);
    using GetChFn = int(__fastcall*)();

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_systemi.cpp";
    if (*reinterpret_cast<const std::uint8_t*>(sys + 33)) {
        return 32u;
    }
    *reinterpret_cast<int*>(sys + 38760) = mode;
    std::uint64_t downmix = *reinterpret_cast<const std::uint64_t*>(sys + 39792);
    if (downmix) {
        reinterpret_cast<void(__fastcall*)(std::uint64_t)>(*reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(downmix) + 8))(downmix);
        mode = *reinterpret_cast<const int*>(sys + 38760);
        *reinterpret_cast<std::uint64_t*>(sys + 39792) = 0u;
    }

    auto setSpk = reinterpret_cast<SetSpkFn>(0x141C87310ULL);
    auto finalize = reinterpret_cast<FinalizeFn>(0x141C89370ULL);
    const std::uint32_t memMgr = *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(0x142BCE3B0ULL + 8));

    auto applyMask = [&](int numCh, int mask) {
        *reinterpret_cast<int*>(sys + 1996) = numCh;
        for (int i = 0; i < 8; ++i) {
            if (i == 6 && numCh <= 6 && mode != 7) {
                setSpk(sys, 6, 0, 0, 0);
                setSpk(sys, 7, 0, 0, 0);
                break;
            }
            setSpk(sys, i, 0, 0, (mask >> i) & 1);
        }
    };

    std::uint32_t err = 0u;
    switch (mode) {
    case 0:
        return 0u;
    case 1:
        *reinterpret_cast<int*>(sys + 1996) = 1;
        return finalize(sys);
    case 2:
        applyMask(2, 0x03);
        return finalize(sys);
    case 3:
        applyMask(4, 0x33);
        return finalize(sys);
    case 4:
        applyMask(5, 0x37);
        return finalize(sys);
    case 5:
        applyMask(6, 0x3F);
        return finalize(sys);
    case 6:
        applyMask(8, 0xFF);
        return finalize(sys);
    case 7: {
        *reinterpret_cast<int*>(sys + 1996) = 6;
        for (int i = 0; i < 8; ++i) {
            setSpk(sys, i, 0, 0, (i < 6) ? 1 : 0);
        }
        std::uint64_t* dm = reinterpret_cast<AllocFn>(0x141C984C0ULL)(memMgr, 32u, kSrc, 5845, 0);
        dm[0] = 0x142859D58ULL;
        *reinterpret_cast<std::uint64_t*>(sys + 39792) = reinterpret_cast<std::uint64_t>(dm);
        err = reinterpret_cast<InitDownmixFn>(*reinterpret_cast<const std::uint64_t*>(dm[0]))(
            dm, *reinterpret_cast<const std::uint32_t*>(sys + 2028), *reinterpret_cast<const std::uint32_t*>(sys + 1984), 2, 0);
        if (err == 0u) {
            return finalize(sys);
        }
        break;
    }
    case 9: {
        *reinterpret_cast<int*>(sys + 1996) = 8;
        for (int i = 0; i < 8; ++i) {
            setSpk(sys, i, 0, 0, 1);
        }
        if (*reinterpret_cast<const std::uint64_t*>(sys + 39792)) {
            const std::uint64_t old = *reinterpret_cast<const std::uint64_t*>(sys + 39792);
            reinterpret_cast<void(__fastcall*)(std::uint64_t)>(*reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(old) + 8))(old);
            *reinterpret_cast<std::uint64_t*>(sys + 39792) = 0u;
        }
        const int rc = reinterpret_cast<CheckFn>(0x141CE2040ULL)(0, 0, 0);
        *reinterpret_cast<int*>(0x142BD1D0CULL) = rc;
        if (rc != 0) {
            err = 57u;
        } else {
            *reinterpret_cast<int*>(sys + 1984) = reinterpret_cast<GetChFn>(0x141CE28D0ULL)();
            std::uint64_t* dm = reinterpret_cast<AllocFn>(0x141C984C0ULL)(memMgr, 200u, kSrc, 5917, 0);
            dm[0] = 0x142859D40ULL;
            *reinterpret_cast<std::uint64_t*>(sys + 39792) = reinterpret_cast<std::uint64_t>(dm);
            err = reinterpret_cast<InitDownmixFn>(*reinterpret_cast<const std::uint64_t*>(dm[0]))(
                dm, *reinterpret_cast<const std::uint32_t*>(sys + 2028), *reinterpret_cast<const std::uint32_t*>(sys + 1984),
                *reinterpret_cast<const int*>(sys + 38760), 0);
            if (err == 0u) {
                return finalize(sys);
            }
            reinterpret_cast<void(__fastcall*)(std::uint64_t*)>(*reinterpret_cast<const std::uint64_t*>(dm[0] + 8))(dm);
            reinterpret_cast<FreeFn>(0x141C98620ULL)(memMgr, reinterpret_cast<std::uint64_t>(dm), kSrc, 5932ULL);
            *reinterpret_cast<std::uint64_t*>(sys + 39792) = 0u;
        }
        break;
    }
    default:
        err = 80u;
        break;
    }

    Sound_FmodSystemI_SetSpeakerMode(sys, 2);
    return err;
}

// 0x141D26660 (949B) - FmodCodecFsbVorbis_InitShared
std::uint32_t Sound_FmodCodecFsbVorbis_InitShared(std::uint32_t a1, std::uint32_t a2, int setupId, std::uint8_t* headerData, int headerLen) {
    using LockFn = void(__fastcall*)(std::uint64_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, std::uint32_t, const char*, int, int);
    using AllocAlignFn = std::uint64_t(__fastcall*)(std::uint32_t, std::uint32_t, const char*, int, int, int);
    using FreeFn = void(__fastcall*)(std::uint32_t, std::uint64_t, const char*, std::uint64_t);
    using InitReaderFn = void(__fastcall*)(void*, const void*, std::uint32_t);
    using CalcSizeFn = int(__fastcall*)(void*, void*);
    using InitStateFn = int(__fastcall*)(void*, void*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_codec_fsbvorbis.cpp";
    auto** globals = reinterpret_cast<std::uint64_t**>(0x142BCE3B0ULL);
    const std::uint64_t mutex = reinterpret_cast<std::uint64_t>(globals[9]);
    const std::uint32_t memMgr = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(globals[1]));

    reinterpret_cast<LockFn>(0x141CA10F0ULL)(mutex);
    auto* head = reinterpret_cast<std::uint8_t*>(0x142BD3D80ULL);
    for (auto* node = *reinterpret_cast<std::uint8_t**>(head); node != head; node = *reinterpret_cast<std::uint8_t**>(node)) {
        if (*reinterpret_cast<const int*>(node + 24) == setupId) {
            ++(*reinterpret_cast<int*>(node + 52));
            reinterpret_cast<LockFn>(0x141CA1170ULL)(mutex);
            return 0u;
        }
    }

    const std::uint64_t node = reinterpret_cast<AllocFn>(0x141C984C0ULL)(memMgr, 56u, kSrc, 291, 0);
    *reinterpret_cast<std::uint64_t*>(node) = node;
    *reinterpret_cast<std::uint64_t*>(node + 8) = node;
    *reinterpret_cast<std::uint64_t*>(node + 16) = 0u;
    *reinterpret_cast<int*>(node + 24) = setupId;
    *reinterpret_cast<int*>(node + 52) = 1;

    std::uint8_t combined[5824]{};
    if (!headerData) {
        const auto* tbl = reinterpret_cast<const std::uint8_t*>(0x14287D810ULL);
        int found = -1;
        for (int i = 0; i < 160; ++i) {
            if (*reinterpret_cast<const int*>(tbl + i * 32 + 12) == setupId) {
                found = i;
                break;
            }
        }
        if (found < 0) {
            reinterpret_cast<FreeFn>(0x141C98620ULL)(memMgr, node, kSrc, 328ULL);
            reinterpret_cast<LockFn>(0x141CA1170ULL)(mutex);
            return 33u;
        }
        const auto* e = tbl + static_cast<std::size_t>(found) * 32u;
        const auto* part1 = *reinterpret_cast<const std::uint8_t* const*>(e + 16);
        headerLen = *reinterpret_cast<const int*>(e + 8);
        if (part1) {
            std::memcpy(combined, part1, static_cast<std::size_t>(headerLen));
            std::memcpy(combined + *reinterpret_cast<const int*>(e + 24),
                        *reinterpret_cast<const std::uint8_t* const*>(e),
                        static_cast<std::size_t>(*reinterpret_cast<const int*>(e + 28)));
            headerData = combined;
        } else {
            headerData = const_cast<std::uint8_t*>(*reinterpret_cast<const std::uint8_t* const*>(e));
        }
    }

    const auto* magic = reinterpret_cast<const std::uint8_t*>(0x14287ECC0ULL);
    for (int i = 0; i < 7; ++i) {
        if (headerData[i] != magic[i]) {
            reinterpret_cast<FreeFn>(0x141C98620ULL)(memMgr, node, kSrc, 353ULL);
            reinterpret_cast<LockFn>(0x141CA1170ULL)(mutex);
            return 25u;
        }
    }

    std::uint8_t ctx[48]{};
    *reinterpret_cast<std::uint32_t*>(ctx + 4) = a1;
    *reinterpret_cast<std::uint32_t*>(ctx + 8) = a2;
    std::uint8_t reader[24]{};
    reinterpret_cast<InitReaderFn>(0x141D5ACC0ULL)(reader, headerData + 7, static_cast<std::uint32_t>(headerLen - 7));
    const int need = reinterpret_cast<CalcSizeFn>(0x141D5AA60ULL)(ctx, reader);
    if (need < 0) {
        reinterpret_cast<FreeFn>(0x141C98620ULL)(memMgr, node, kSrc, 379ULL);
        reinterpret_cast<LockFn>(0x141CA1170ULL)(mutex);
        return 19u;
    }

    const int alignedSz = (need + 95) & ~15;
    *reinterpret_cast<int*>(node + 48) = alignedSz;
    const std::uint64_t mem = reinterpret_cast<AllocAlignFn>(0x141C98100ULL)(memMgr, static_cast<std::uint32_t>(alignedSz + 15), kSrc, 399, 0, 0);
    *reinterpret_cast<std::uint64_t*>(node + 40) = mem;
    if (!mem) {
        reinterpret_cast<FreeFn>(0x141C98620ULL)(memMgr, node, kSrc, 402ULL);
        reinterpret_cast<LockFn>(0x141CA1170ULL)(mutex);
        return 43u;
    }

    auto& gPoolPtr = *reinterpret_cast<std::uint64_t*>(0x143282478ULL);
    auto& gPoolRem = *reinterpret_cast<int*>(0x143282480ULL);
    std::uint64_t aligned = (mem + 15u) & ~15ULL;
    gPoolPtr = aligned;
    gPoolRem = alignedSz;
    if (aligned && alignedSz > 0) {
        gPoolPtr = aligned + 80u;
        gPoolRem = alignedSz - 80;
    } else {
        aligned = 0u;
    }
    *reinterpret_cast<std::uint64_t*>(node + 32) = aligned;
    *reinterpret_cast<std::uint64_t*>(ctx + 32) = aligned;
    *reinterpret_cast<std::uint32_t*>(aligned) = 256u;
    *reinterpret_cast<std::uint32_t*>(aligned + 4) = 2048u;

    reinterpret_cast<InitReaderFn>(0x141D5ACC0ULL)(reader, headerData + 7, static_cast<std::uint32_t>(headerLen - 7));
    const int rc = reinterpret_cast<InitStateFn>(0x141D5A770ULL)(ctx, reader);
    if (rc < 0) {
        reinterpret_cast<FreeFn>(0x141C98620ULL)(memMgr, mem, kSrc, 419ULL);
        reinterpret_cast<FreeFn>(0x141C98620ULL)(memMgr, node, kSrc, 420ULL);
        reinterpret_cast<LockFn>(0x141CA1170ULL)(mutex);
        return 19u;
    }

    gPoolPtr = 0u;
    if (gPoolRem > 16) {
        reinterpret_cast<FreeFn>(0x141C98620ULL)(memMgr, mem, kSrc, 428ULL);
        reinterpret_cast<FreeFn>(0x141C98620ULL)(memMgr, node, kSrc, 429ULL);
        reinterpret_cast<LockFn>(0x141CA1170ULL)(mutex);
        return 33u;
    }

    auto** tailPtr = reinterpret_cast<std::uint64_t**>(0x142BD3D88ULL);
    *reinterpret_cast<std::uint64_t*>(node) = reinterpret_cast<std::uint64_t>(head);
    *reinterpret_cast<std::uint64_t*>(node + 8) = reinterpret_cast<std::uint64_t>(*tailPtr);
    **tailPtr = node;
    *tailPtr = reinterpret_cast<std::uint64_t*>(node);
    reinterpret_cast<LockFn>(0x141CA1170ULL)(mutex);
    return (rc != 0) ? 19u : 0u;
}

// 0x141CEE1E0 (945B) - FmodCodecFsb_Close
std::uint32_t Sound_FmodCodecFsb_Close(std::uint64_t codec) {
    using LockFn = void(__fastcall*)(std::uint64_t);
    using FreeFn = void(__fastcall*)(std::uint32_t, std::uint64_t, const char*, std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_codec_fsb.cpp";
    auto** globals = reinterpret_cast<std::uint64_t**>(0x142BCE3B0ULL);
    const std::uint32_t memMgr = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(globals[1]));
    const std::uint64_t mutex = reinterpret_cast<std::uint64_t>(globals[9]);

    const auto* shared = *reinterpret_cast<const std::uint64_t* const*>(codec + 632);
    if (shared) {
        if (shared[11]) *reinterpret_cast<std::uint64_t*>(codec + 608) = 0u;
        if (shared[9])  *reinterpret_cast<std::uint64_t*>(codec + 592) = 0u;
        if (shared[10]) *reinterpret_cast<std::uint64_t*>(codec + 600) = 0u;
        if (shared[12]) *reinterpret_cast<std::uint64_t*>(codec + 616) = 0u;

        reinterpret_cast<LockFn>(0x141CA10F0ULL)(mutex);
        std::uint64_t sh = *reinterpret_cast<const std::uint64_t*>(codec + 632);
        auto& refCount = *reinterpret_cast<int*>(sh + 104);
        if (refCount > 0) {
            --refCount;
        } else {
            const int offs[4]{ 88, 72, 80, 96 };
            const int lines[4]{ 1878, 1882, 1886, 1890 };
            for (int i = 0; i < 4; ++i) {
                const std::uint64_t p = *reinterpret_cast<const std::uint64_t*>(sh + offs[i]);
                if (p) {
                    reinterpret_cast<FreeFn>(0x141C98620ULL)(memMgr, p, kSrc, static_cast<std::uint64_t>(lines[i]));
                }
            }
            const std::uint64_t next = *reinterpret_cast<const std::uint64_t*>(sh);
            const std::uint64_t prev = *reinterpret_cast<const std::uint64_t*>(sh + 8);
            *reinterpret_cast<std::uint64_t*>(prev) = next;
            *reinterpret_cast<std::uint64_t*>(next + 8) = prev;
            *reinterpret_cast<std::uint64_t*>(sh) = sh;
            *reinterpret_cast<std::uint64_t*>(sh + 8) = sh;
            *reinterpret_cast<std::uint64_t*>(sh + 16) = 0u;
            reinterpret_cast<FreeFn>(0x141C98620ULL)(memMgr, sh, kSrc, 1894ULL);
            *reinterpret_cast<std::uint64_t*>(codec + 632) = 0u;
        }
        reinterpret_cast<LockFn>(0x141CA1170ULL)(mutex);
    }

    const int freeOffs[6]{ 608, 592, 600, 616, 640, 440 };
    const int freeLines[6]{ 1908, 1913, 1918, 1923, 1928, 1933 };
    for (int i = 0; i < 6; ++i) {
        auto& p = *reinterpret_cast<std::uint64_t*>(codec + freeOffs[i]);
        if (p) {
            reinterpret_cast<FreeFn>(0x141C98620ULL)(memMgr, p, kSrc, static_cast<std::uint64_t>(freeLines[i]));
            p = 0u;
        }
    }
    *reinterpret_cast<std::uint64_t*>(codec + 432) = 0u;
    *reinterpret_cast<std::uint32_t*>(codec + 452) = 0u;
    auto& p416 = *reinterpret_cast<std::uint64_t*>(codec + 416);
    if (p416) {
        reinterpret_cast<FreeFn>(0x141C98620ULL)(memMgr, p416, kSrc, 1940ULL);
        p416 = 0u;
    }
    *reinterpret_cast<std::uint32_t*>(codec + 424) = 0u;

    const int subOffs[4]{ 496, 512, 520, 528 };
    for (int i = 0; i < 4; ++i) {
        const std::uint64_t sub = *reinterpret_cast<const std::uint64_t*>(codec + subOffs[i]);
        if (sub) {
            *reinterpret_cast<std::uint64_t*>(sub + 416) = 0u;
            *reinterpret_cast<std::uint64_t*>(sub + 480) = 0u;
            reinterpret_cast<void(__fastcall*)(std::uint64_t)>(*reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(sub)))(sub);
        }
    }
    return 0u;
}

// 0x141D176D0 (786B) - FmodProfileDsp_SendGraph
std::uint32_t Sound_FmodProfileDsp_SendGraph(std::uint64_t prof, std::uint64_t sys) {
    using LockFn = void(__fastcall*)(std::uint64_t);
    using GetHeadFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t);
    using ReallocFn = std::uint64_t(__fastcall*)(std::uint32_t, std::uint64_t, int, const char*, int, int);
    using GetNumInFn = std::uint32_t(__fastcall*)(std::uint64_t, void*, std::uint64_t);
    using GetInFn = std::uint32_t(__fastcall*)(std::uint64_t, int, std::uint64_t, int, int);
    using GetCpuFn = std::uint32_t(__fastcall*)(std::uint64_t, float*, int, int, std::uint64_t, std::uint64_t);
    using SendFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_profile_dsp.cpp";
    auto** globals = reinterpret_cast<std::uint64_t**>(0x142BCE3B0ULL);
    const std::uint32_t memMgr = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(globals[1]));
    const std::uint64_t mutex = *reinterpret_cast<const std::uint64_t*>(sys + 8400);

    reinterpret_cast<LockFn>(0x141CA10F0ULL)(mutex);
    *reinterpret_cast<std::uint32_t*>(prof + 80) = 0u;
    std::uint32_t stackTop = 1u;
    std::uint32_t err = reinterpret_cast<GetHeadFn>(0x141C82CB0ULL)(sys, *reinterpret_cast<const std::uint64_t*>(prof + 40));
    if (err == 0u) {
        do {
            std::uint32_t count = *reinterpret_cast<const std::uint32_t*>(prof + 80);
            const std::uint32_t cap = *reinterpret_cast<const std::uint32_t*>(prof + 84);
            if (count + 1u >= cap) {
                const int newCap = static_cast<int>(cap * 2u);
                *reinterpret_cast<int*>(prof + 84) = newCap;
                const std::uint64_t buf = reinterpret_cast<ReallocFn>(0x141C98A40ULL)(
                    memMgr, *reinterpret_cast<const std::uint64_t*>(prof + 56), 61 * newCap + 17, kSrc, 200, 0);
                *reinterpret_cast<std::uint64_t*>(prof + 56) = buf;
                if (!buf) { err = 43u; break; }
                *reinterpret_cast<std::uint64_t*>(prof + 64) = buf;
                *reinterpret_cast<std::uint64_t*>(prof + 72) = buf + 17u;
            }
            --stackTop;
            const std::uint64_t dsp = *reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(prof + 40) + static_cast<std::size_t>(stackTop) * 8u);
            std::uint8_t* rec = *reinterpret_cast<std::uint8_t**>(prof + 72) + static_cast<std::size_t>(count) * 61u;
            *reinterpret_cast<std::uint32_t*>(prof + 80) = count + 1u;

            err = reinterpret_cast<std::uint32_t(__fastcall*)(std::uint64_t, std::uint8_t*, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(
                *reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(dsp) + 144))(dsp, rec + 8, 0u, 0u, 0u, 0u);
            if (err != 0u) break;
            err = reinterpret_cast<GetNumInFn>(0x141C9EFD0ULL)(dsp, rec + 40, 0u);
            if (err != 0u) break;

            const std::uint32_t flags = *reinterpret_cast<const std::uint32_t*>(dsp + 448);
            *reinterpret_cast<std::uint64_t*>(rec) = dsp;
            rec[44] = (flags & 2u) ? 1u : 0u;
            rec[45] = (flags & 4u) ? 1u : 0u;
            *reinterpret_cast<std::uint16_t*>(rec + 46) = *reinterpret_cast<const std::uint16_t*>(dsp + 164);
            if (flags & 2u) {
                *reinterpret_cast<std::uint16_t*>(rec + 48) = *reinterpret_cast<const std::uint16_t*>(dsp + 166);
                rec[50] = *reinterpret_cast<const std::uint8_t*>(dsp + 180);
            } else {
                *reinterpret_cast<std::uint16_t*>(rec + 48) = 0u;
                rec[50] = 0u;
            }
            std::memcpy(rec + 51, reinterpret_cast<const void*>(dsp + 170), 8);
            std::memcpy(rec + 59, reinterpret_cast<const void*>(dsp + 178), 2);

            bool dup = false;
            const std::uint32_t curTotal = *reinterpret_cast<const std::uint32_t*>(prof + 80);
            for (std::uint32_t k = 0; k + 1u < curTotal; ++k) {
                if (*reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint8_t* const*>(prof + 72) + static_cast<std::size_t>(k) * 61u) == dsp) {
                    dup = true;
                    break;
                }
            }
            if (!dup) {
                for (int idx = *reinterpret_cast<const int*>(rec + 40) - 1; idx >= 0; --idx) {
                    const std::uint32_t stackCap = *reinterpret_cast<const std::uint32_t*>(prof + 48);
                    if (stackTop >= stackCap) {
                        const int newStackCap = static_cast<int>(stackCap * 2u);
                        *reinterpret_cast<int*>(prof + 48) = newStackCap;
                        const std::uint64_t ns = reinterpret_cast<ReallocFn>(0x141C98A40ULL)(
                            memMgr, *reinterpret_cast<const std::uint64_t*>(prof + 40), 8 * newStackCap, kSrc, 214, 0);
                        *reinterpret_cast<std::uint64_t*>(prof + 40) = ns;
                        if (!ns) { err = 43u; break; }
                    }
                    const std::uint64_t dstSlot = *reinterpret_cast<const std::uint64_t*>(prof + 40) + static_cast<std::size_t>(stackTop++) * 8u;
                    err = reinterpret_cast<GetInFn>(0x141C9ECF0ULL)(dsp, idx, dstSlot, 0, 0);
                    if (err != 0u) break;
                }
                if (err != 0u) break;
            }
        } while (stackTop != 0u);

        if (err == 0u) {
            float cpu = 0.0f;
            err = reinterpret_cast<GetCpuFn>(0x141C82AF0ULL)(sys, &cpu, 0, 0, 0u, 0u);
            if (err == 0u) {
                std::uint8_t* pkt = *reinterpret_cast<std::uint8_t**>(prof + 64);
                *reinterpret_cast<std::uint32_t*>(pkt) = 61u * (*reinterpret_cast<const std::uint32_t*>(prof + 80)) + 17u;
                *reinterpret_cast<std::uint32_t*>(pkt + 4) = 0u;
                pkt[8] = 1u; pkt[9] = 0u; pkt[10] = 2u; pkt[11] = 0u;
                *reinterpret_cast<float*>(pkt + 12) = cpu * 0.01f;
                const int a = *reinterpret_cast<const int*>(sys + 1992);
                const int b = *reinterpret_cast<const int*>(sys + 1996);
                pkt[16] = static_cast<std::uint8_t>((b < a) ? a : b);
                err = reinterpret_cast<SendFn>(0x141D16250ULL)(reinterpret_cast<std::uint64_t>(globals[16]), reinterpret_cast<std::uint64_t>(pkt));
            }
            if (err == 53u) err = 0u;
        }
    }

    reinterpret_cast<LockFn>(0x141CA1170ULL)(mutex);
    return err;
}

} // namespace wow
