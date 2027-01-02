#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <malloc.h>

namespace wow {

namespace {

inline std::uint32_t Core3Fnv1a_W103(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    while (*p) {
        h = 16777619u * (h ^ *p++);
    }
    return h;
}

} // namespace

// 0x14023D370 (691B) - WowClientStartupDataSystems
std::uint64_t Core_WowClientStartupDataSystems() {
    using VoidFn = void(__fastcall*)();
    using VoidArgFn = void(__fastcall*)(std::uint64_t);
    using GetPtrFn = std::uint64_t(__fastcall*)();
    using SetPairFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using AllocPoolFn = std::uint64_t(__fastcall*)(int, int, std::uint64_t);
    using AllocFn = std::uint8_t*(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, std::uint32_t, std::uint32_t);
    using AllocNoZeroFn = std::uint8_t*(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, std::uint32_t);
    using InitObjFn = void(__fastcall*)(void*, int, std::uint64_t);
    using StartThreadFn = void(__fastcall*)(std::uint64_t*);
    using HasCtxFn = bool(__fastcall*)(const void*);

    reinterpret_cast<VoidFn>(0x140574100ULL)();
    reinterpret_cast<VoidFn>(0x1414C90C0ULL)();
    reinterpret_cast<VoidFn>(0x140239900ULL)();
    reinterpret_cast<VoidFn>(0x14024BC50ULL)();
    reinterpret_cast<VoidFn>(0x14024AFF0ULL)();
    reinterpret_cast<VoidFn>(0x1415168D0ULL)();
    reinterpret_cast<VoidFn>(0x140214000ULL)();
    reinterpret_cast<VoidFn>(0x140234400ULL)();
    reinterpret_cast<VoidArgFn>(0x14095FEA0ULL)(0x14023D170ULL);
    reinterpret_cast<VoidArgFn>(0x14095EF20ULL)(0u);
    reinterpret_cast<VoidFn>(0x140859A80ULL)();
    reinterpret_cast<VoidArgFn>(0x141548D10ULL)(0u);
    reinterpret_cast<VoidFn>(0x14097EF70ULL)();
    reinterpret_cast<VoidFn>(0x141349470ULL)();

    *reinterpret_cast<std::uint64_t*>(0x142F301A8ULL) = 0x14167A910ULL;
    *reinterpret_cast<std::uint64_t*>(0x142F2F7F8ULL) = 0x14023D220ULL;
    *reinterpret_cast<std::uint64_t*>(0x142F2FCD0ULL) = 0x14023D220ULL;

    reinterpret_cast<VoidFn>(0x14099C370ULL)();
    reinterpret_cast<VoidArgFn>(0x141C39300ULL)(0x1402B97E0ULL);
    reinterpret_cast<VoidArgFn>(0x141C392F0ULL)(0x1409BCB00ULL);
    const std::uint64_t mgr = reinterpret_cast<GetPtrFn>(0x1402BB7B0ULL)();
    reinterpret_cast<SetPairFn>(0x1402BCE70ULL)(mgr, 0x1401FF120ULL);
    reinterpret_cast<VoidFn>(0x1406DED90ULL)();
    reinterpret_cast<VoidFn>(0x1406ECF60ULL)();
    reinterpret_cast<VoidFn>(0x1419E2C20ULL)();
    reinterpret_cast<VoidArgFn>(0x14097B730ULL)(0u);
    reinterpret_cast<VoidFn>(0x14099D330ULL)();
    *reinterpret_cast<std::uint64_t*>(0x142C90210ULL) = reinterpret_cast<AllocPoolFn>(0x141A4DE60ULL)(8, 6, 0u);
    reinterpret_cast<VoidFn>(0x14026DCC0ULL)();
    reinterpret_cast<VoidFn>(0x140249770ULL)();
    reinterpret_cast<VoidFn>(0x1419E3F50ULL)();
    reinterpret_cast<VoidFn>(0x1409DF4E0ULL)();
    reinterpret_cast<VoidFn>(0x141257750ULL)();
    reinterpret_cast<VoidFn>(0x141272F60ULL)();
    reinterpret_cast<VoidFn>(0x1416703F0ULL)();
    reinterpret_cast<VoidFn>(0x14020B5A0ULL)();

    constexpr const char* kStartupSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowClient\\WowClient_StartupClient.cpp";
    constexpr const char* kThreadSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\thread.h";

    std::uint8_t* obj = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(32, 3, kStartupSrc, Core3Fnv1a_W103(kStartupSrc + 1), 268, 0);
    std::memset(obj, 0, 24);
    reinterpret_cast<InitObjFn>(0x140211230ULL)(obj + 24, 1, 0u);

    std::uint64_t thrCtx[9]{};
    thrCtx[8] = 0x100000ULL;
    std::uint8_t* thrNode = reinterpret_cast<AllocNoZeroFn>(0x14020ACE0ULL)(72, 11, kThreadSrc, Core3Fnv1a_W103(kThreadSrc + 1), 235);
    if (thrNode) {
        *reinterpret_cast<std::uint64_t*>(thrNode) = 0x1425E8A80ULL;
        std::memcpy(thrNode + 8, reinterpret_cast<const std::uint8_t*>(thrCtx) + 24, 40);
        *reinterpret_cast<std::uint32_t*>(thrNode + 48) = 4u;
        *reinterpret_cast<std::uint64_t*>(thrNode + 56) = 0x14023D630ULL;
        *reinterpret_cast<std::uint64_t*>(thrNode + 64) = reinterpret_cast<std::uint64_t>(obj);
    }

    reinterpret_cast<StartThreadFn>(0x1404E1A10ULL)(thrCtx);
    if (reinterpret_cast<HasCtxFn>(0x140377A60ULL)(obj)) {
        return 0u;
    }
    *reinterpret_cast<std::uint64_t*>(obj) = thrCtx[0];
    thrCtx[0] = 0u;
    if (reinterpret_cast<HasCtxFn>(0x140377A60ULL)(thrCtx)) {
        return 0u;
    }
    while (thrCtx[1] != 0u) {
        _mm_pause();
    }
    *reinterpret_cast<std::uint64_t*>(0x142C93F78ULL) = reinterpret_cast<std::uint64_t>(obj);
    return thrCtx[1];
}

// 0x1402BE4B0 (357B) - AccountData_LoadCallback
std::uint64_t Core_AccountData_LoadCallback(int slot) {
    using OpenFn = std::int64_t(__fastcall*)(std::uint8_t, const char*, int);
    using GetSizeFn = std::uint32_t(__fastcall*)(std::int64_t, std::uint64_t);
    using ReadFn = std::uint8_t(__fastcall*)(std::int64_t, char*, std::uint32_t, void*);
    using CloseFn = std::uint64_t(__fastcall*)(std::int64_t);
    using AllocFn = char*(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, std::uint32_t, std::uint32_t);
    using FreeFn = std::uint64_t(__fastcall*)(void*, const char*, std::uint64_t);
    using CbFn = void(__fastcall*)(char*, std::uint32_t, std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowSvcs\\WowSvcsClient\\AccountData.cpp";
    auto* table = reinterpret_cast<std::uint8_t*>(0x142B7AC90ULL);
    const std::size_t off = static_cast<std::size_t>(slot) * 96u;
    std::uint64_t ret = static_cast<std::uint64_t>(slot);

    auto cb = *reinterpret_cast<CbFn*>(table + off + 40);
    if (cb) {
        const std::int64_t fh = reinterpret_cast<OpenFn>(0x1402BEC30ULL)(
            table[off + 1], *reinterpret_cast<const char* const*>(table + off + 8), 0);
        char* buf = nullptr;
        char* heapBuf = nullptr;
        std::uint32_t allocSz = 0u;
        if (fh != -1) {
            const std::uint32_t fileSz = reinterpret_cast<GetSizeFn>(0x1411CB950ULL)(fh, 0u);
            if (fileSz != 0u) {
                allocSz = fileSz + 1u;
                if (allocSz >= 0x1000u) {
                    heapBuf = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(allocSz, 3, kSrc, Core3Fnv1a_W103(kSrc + 1), 300, 0);
                    buf = heapBuf;
                } else {
                    buf = static_cast<char*>(_alloca((static_cast<std::size_t>(allocSz) + 15u) & ~static_cast<std::size_t>(15u)));
                }
                char readMeta[16]{};
                if (reinterpret_cast<ReadFn>(0x1411CBE30ULL)(fh, buf, fileSz, readMeta)) {
                    buf[fileSz] = '\0';
                }
            }
            reinterpret_cast<CloseFn>(0x1411CA740ULL)(fh);
        }
        cb(buf, allocSz, *reinterpret_cast<const std::uint64_t*>(table + off + 48));
        ret = reinterpret_cast<FreeFn>(0x14020BD90ULL)(heapBuf, kSrc, 313ULL);
    }

    table[off + 33] = 0u;
    return ret;
}

// 0x140A3D270 (349B) - Images_AllocMipChain
void* Core_Images_AllocMipChain(int format, std::uint32_t width, std::uint32_t height, char isCube) {
    using CalcTotalFn = int(__fastcall*)(std::uint32_t, std::uint32_t, std::uint32_t, int, char);
    using CalcMipFn = std::uint32_t(__fastcall*)(std::uint32_t, std::uint32_t, std::uint32_t, int, char);
    using AllocFn = std::uint8_t*(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, std::uint32_t, std::uint32_t);

    std::uint32_t w = isCube ? (width / 6u) : width;
    std::uint32_t h = height;
    std::uint32_t mipCount = 1u;
    while (w > 1u || h > 1u) {
        ++mipCount;
        w = (w >> 1) ? (w >> 1) : 1u;
        h = (h >> 1) ? (h >> 1) : 1u;
    }

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Images\\funcs.cpp";
    const int dataSz = reinterpret_cast<CalcTotalFn>(0x140A3C870ULL)(mipCount, width, height, format, isCube);
    const std::size_t hdrSz = static_cast<std::size_t>(dataSz) + static_cast<std::size_t>(mipCount) * 8u;
    std::uint8_t* mem = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(hdrSz + 16u, 24, kSrc, Core3Fnv1a_W103(kSrc + 1), 100, 0);
    std::memset(mem + hdrSz, 0, 16);
    std::memset(mem, 0, 16);

    const std::uintptr_t baseAddr = reinterpret_cast<std::uintptr_t>(mem);
    std::size_t offset = ((baseAddr + static_cast<std::size_t>(mipCount) * 8u + 15u) & ~static_cast<std::uintptr_t>(15u)) - baseAddr;
    auto** ptrs = reinterpret_cast<std::uint8_t**>(mem);
    for (std::uint32_t i = 0u; i < mipCount; ++i) {
        ptrs[i] = mem + offset;
        offset += reinterpret_cast<CalcMipFn>(0x140A3C9E0ULL)(i, width, height, format, isCube);
    }
    return mem;
}

} // namespace wow
