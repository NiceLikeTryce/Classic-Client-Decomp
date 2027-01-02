#include "wow/sound.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

// 0x141CD7330 (1495B) - FmodPluginFactory_LoadPlugin
std::uint32_t Sound_FmodPluginFactory_LoadPlugin(std::uint64_t self, const char* name, std::uint32_t* outHandle, char append64, std::uint32_t priority) {
    using StrLenFn = std::uint32_t(__fastcall*)(const char*);
    using StrNCpyFn = void(__fastcall*)(char*, const char*, std::size_t);
    using StrNCmpFn = int(__fastcall*)(const char*, const char*, std::size_t);
    using StrCatFn = void(__fastcall*)(char*, const char*);
    using StrCpyFn = void(__fastcall*)(char*, const char*);
    using LoadLibFn = std::uint32_t(__fastcall*)(const char*, std::uint64_t*);
    using GetProcFn = std::uint32_t(__fastcall*)(std::uint64_t, const char*, void*);
    using SprintfFn = void(__fastcall*)(char*, const char*, ...);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint32_t, std::uint32_t, const char*, int, int);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_pluginfactory.cpp";
    auto fLen = reinterpret_cast<StrLenFn>(0x141CA0CF0ULL);
    auto fNCpy = reinterpret_cast<StrNCpyFn>(0x141CA0DD0ULL);
    auto fNCmp = reinterpret_cast<StrNCmpFn>(0x141CA0D90ULL);
    auto fCat = reinterpret_cast<StrCatFn>(0x141CA0B30ULL);
    auto fCpy = reinterpret_cast<StrCpyFn>(0x141CA0BE0ULL);
    auto fLoad = reinterpret_cast<LoadLibFn>(0x141CA1390ULL);
    auto fProc = reinterpret_cast<GetProcFn>(0x141CA1350ULL);
    auto fFmt = reinterpret_cast<SprintfFn>(0x1402F7FC0ULL);
    auto fAlloc = reinterpret_cast<AllocFn>(0x141C984C0ULL);

    if (!name || fLen(name) == 0u) {
        return 37u;
    }

    char baseName[2080]{};
    char fullPath[2048]{};
    char altPath[64]{};
    fNCpy(baseName, name, 256u);
    const std::uint32_t baseLen = fLen(baseName);
    if (baseLen < 4u || fNCmp(baseName + baseLen - 4u, ".dll", 4u) != 0) {
        fCat(baseName, ".dll");
    }

    fNCpy(fullPath, reinterpret_cast<const char*>(self + 1), 256u);
    const std::uint32_t dirLen = fLen(fullPath);
    if (dirLen > 0u && fullPath[dirLen - 1u] != '\\' && fullPath[dirLen - 1u] != '/') {
        fCat(fullPath, "/");
    }
    fCat(fullPath, baseName);
    if (append64) {
        fCat(fullPath, "64");
    }

    std::uint64_t mod = 0u;
    std::uint32_t err = fLoad(fullPath, &mod);
    if (err != 0u && append64) {
        fCpy(altPath, baseName);
        fCat(altPath, "64");
        err = fLoad(altPath, &mod);
    }
    if (err != 0u) {
        return err;
    }

    const std::uint32_t memMgr = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>((*reinterpret_cast<std::uint64_t* const*>(0x142BCE3B0ULL + 8))));
    using GetDescFn = std::uint64_t(__fastcall*)();
    char sym[64]{};
    GetDescFn fn = nullptr;

    fFmt(sym, "%sFMODGetCodecDescription%s", "", "");
    if (fProc(mod, sym, &fn) == 0u) {
        const std::uint64_t d = fn();
        if (!d) return 37u;
        std::uint8_t* node = fAlloc(memMgr, 248u, kSrc, 919, 0);
        if (!node) return 43u;
        std::memset(node, 0, 248);
        *reinterpret_cast<int*>(node + 112) = -1;
        *reinterpret_cast<std::uint64_t*>(node + 88) = reinterpret_cast<std::uint64_t>(node + 88);
        *reinterpret_cast<std::uint64_t*>(node + 96) = reinterpret_cast<std::uint64_t>(node + 88);
        std::memcpy(node, reinterpret_cast<const void*>(d), 88);
        *reinterpret_cast<std::uint32_t*>(node + 124) = 496u;
        auto& nextId = *reinterpret_cast<std::uint32_t*>(self + 1064);
        *reinterpret_cast<std::uint32_t*>(node + 136) = nextId++;

        auto* head = reinterpret_cast<std::uint64_t*>(self + 584);
        auto* cur = reinterpret_cast<std::uint64_t*>(head[0]);
        while (priority >= *reinterpret_cast<const std::uint32_t*>(cur + 3)) {
            cur = reinterpret_cast<std::uint64_t*>(cur[0]);
            if (cur[1] == reinterpret_cast<std::uint64_t>(head)) {
                cur = nullptr;
                break;
            }
        }
        if (cur) {
            *reinterpret_cast<std::uint32_t*>(node + 112) = priority;
            *reinterpret_cast<std::uint64_t*>(node + 96) = cur[1];
            *reinterpret_cast<std::uint64_t*>(node + 88) = reinterpret_cast<std::uint64_t>(cur);
            cur[1] = reinterpret_cast<std::uint64_t>(node + 88);
            *reinterpret_cast<std::uint64_t*>(*reinterpret_cast<std::uint64_t*>(node + 96)) = reinterpret_cast<std::uint64_t>(node + 88);
        }
        if (outHandle) *outHandle = *reinterpret_cast<const std::uint32_t*>(node + 136);
        return 0u;
    }

    fFmt(sym, "%sFMODGetCodecDescriptionEx%s", "", "");
    if (fProc(mod, sym, &fn) == 0u) {
        const std::uint64_t d = fn();
        if (!d) return 37u;
        std::uint8_t* node = fAlloc(memMgr, 248u, kSrc, 848, 0);
        if (!node) return 43u;
        std::memset(node, 0, 248);
        *reinterpret_cast<int*>(node + 112) = -1;
        *reinterpret_cast<std::uint64_t*>(node + 88) = reinterpret_cast<std::uint64_t>(node + 88);
        *reinterpret_cast<std::uint64_t*>(node + 96) = reinterpret_cast<std::uint64_t>(node + 88);
        std::memcpy(node, reinterpret_cast<const void*>(d), 88);
        std::memcpy(node + 120, reinterpret_cast<const void*>(d + 120), 128);
        auto& nextId = *reinterpret_cast<std::uint32_t*>(self + 1064);
        *reinterpret_cast<std::uint32_t*>(node + 136) = nextId++;

        auto* head = reinterpret_cast<std::uint64_t*>(self + 584);
        auto* cur = reinterpret_cast<std::uint64_t*>(head[0]);
        while (priority >= *reinterpret_cast<const std::uint32_t*>(cur + 3)) {
            cur = reinterpret_cast<std::uint64_t*>(cur[0]);
            if (cur[1] == reinterpret_cast<std::uint64_t>(head)) {
                cur = nullptr;
                break;
            }
        }
        if (cur) {
            *reinterpret_cast<std::uint32_t*>(node + 112) = priority;
            *reinterpret_cast<std::uint64_t*>(node + 96) = cur[1];
            *reinterpret_cast<std::uint64_t*>(node + 88) = reinterpret_cast<std::uint64_t>(cur);
            cur[1] = reinterpret_cast<std::uint64_t>(node + 88);
            *reinterpret_cast<std::uint64_t*>(*reinterpret_cast<std::uint64_t*>(node + 96)) = reinterpret_cast<std::uint64_t>(node + 88);
        }
        if (outHandle) *outHandle = *reinterpret_cast<const std::uint32_t*>(node + 136);
        return 0u;
    }

    fFmt(sym, "%sFMODGetDSPDescription%s", "", "");
    if (fProc(mod, sym, &fn) == 0u) {
        const std::uint64_t d = fn();
        if (!d) return 37u;
        std::uint8_t* node = fAlloc(memMgr, 232u, kSrc, 1065, 0);
        if (!node) return 43u;
        std::memset(node, 0, 232);
        *reinterpret_cast<std::uint64_t*>(node + 136) = reinterpret_cast<std::uint64_t>(node + 136);
        *reinterpret_cast<std::uint64_t*>(node + 144) = reinterpret_cast<std::uint64_t>(node + 136);
        fCpy(reinterpret_cast<char*>(node), reinterpret_cast<const char*>(d));
        std::memcpy(node + 32, reinterpret_cast<const void*>(d + 32), 104);
        *reinterpret_cast<std::uint32_t*>(node + 160) = 5u;
        *reinterpret_cast<std::uint32_t*>(node + 168) = 456u;
        auto& nextId = *reinterpret_cast<std::uint32_t*>(self + 1064);
        *reinterpret_cast<std::uint32_t*>(node + 196) = nextId++;

        auto* head = reinterpret_cast<std::uint64_t*>(self + 400);
        auto* link = reinterpret_cast<std::uint64_t*>(node + 136);
        link[1] = head[1];
        link[0] = reinterpret_cast<std::uint64_t>(head);
        head[1] = reinterpret_cast<std::uint64_t>(link);
        *reinterpret_cast<std::uint64_t*>(link[1]) = reinterpret_cast<std::uint64_t>(link);
        if (outHandle) *outHandle = *reinterpret_cast<const std::uint32_t*>(node + 196);
        return 0u;
    }

    fFmt(sym, "%sFMODGetDSPDescriptionEx%s", "", "");
    if (fProc(mod, sym, &fn) == 0u) {
        const std::uint64_t d = fn();
        if (!d) return 37u;
        std::uint8_t* node = fAlloc(memMgr, 232u, kSrc, 989, 0);
        if (!node) return 43u;
        std::memset(node, 0, 232);
        *reinterpret_cast<std::uint64_t*>(node + 136) = reinterpret_cast<std::uint64_t>(node + 136);
        *reinterpret_cast<std::uint64_t*>(node + 144) = reinterpret_cast<std::uint64_t>(node + 136);
        fCpy(reinterpret_cast<char*>(node), reinterpret_cast<const char*>(d));
        std::memcpy(node + 32, reinterpret_cast<const void*>(d + 32), 104);
        std::memcpy(node + 160, reinterpret_cast<const void*>(d + 160), 72);
        auto& nextId = *reinterpret_cast<std::uint32_t*>(self + 1064);
        *reinterpret_cast<std::uint32_t*>(node + 196) = nextId++;

        auto* head = reinterpret_cast<std::uint64_t*>(self + 400);
        auto* link = reinterpret_cast<std::uint64_t*>(node + 136);
        link[1] = head[1];
        link[0] = reinterpret_cast<std::uint64_t>(head);
        head[1] = reinterpret_cast<std::uint64_t>(link);
        *reinterpret_cast<std::uint64_t*>(link[1]) = reinterpret_cast<std::uint64_t>(link);
        if (outHandle) *outHandle = *reinterpret_cast<const std::uint32_t*>(node + 196);
        return 0u;
    }

    fFmt(sym, "%sFMODGetOutputDescription%s", "", "");
    if (fProc(mod, sym, &fn) == 0u) {
        const std::uint64_t d = fn();
        if (!d) return 37u;
        std::uint8_t* node = fAlloc(memMgr, 312u, kSrc, 1210, 0);
        if (!node) return 43u;
        std::memset(node, 0, 312);
        *reinterpret_cast<std::uint64_t*>(node + 96) = reinterpret_cast<std::uint64_t>(node + 96);
        *reinterpret_cast<std::uint64_t*>(node + 104) = reinterpret_cast<std::uint64_t>(node + 96);
        std::memcpy(node, reinterpret_cast<const void*>(d), 96);
        *reinterpret_cast<std::uint32_t*>(node + 120) = 1u;
        *reinterpret_cast<std::uint32_t*>(node + 124) = 584u;
        auto& nextId = *reinterpret_cast<std::uint32_t*>(self + 1064);
        *reinterpret_cast<std::uint32_t*>(node + 136) = nextId++;

        auto* head = reinterpret_cast<std::uint64_t*>(self + 840);
        auto* link = reinterpret_cast<std::uint64_t*>(node + 96);
        link[1] = head[1];
        link[0] = reinterpret_cast<std::uint64_t>(head);
        head[1] = reinterpret_cast<std::uint64_t>(link);
        *reinterpret_cast<std::uint64_t*>(link[1]) = reinterpret_cast<std::uint64_t>(link);
        if (outHandle) *outHandle = *reinterpret_cast<const std::uint32_t*>(node + 136);
        return 0u;
    }

    fFmt(sym, "%sFMODGetOutputDescriptionEx%s", "", "");
    err = fProc(mod, sym, &fn);
    if (err != 0u) return err;
    const std::uint64_t d = fn();
    if (!d) return 37u;
    std::uint8_t* node = fAlloc(memMgr, 312u, kSrc, 1129, 0);
    if (!node) return 43u;
    std::memset(node, 0, 312);
    *reinterpret_cast<std::uint64_t*>(node + 96) = reinterpret_cast<std::uint64_t>(node + 96);
    *reinterpret_cast<std::uint64_t*>(node + 104) = reinterpret_cast<std::uint64_t>(node + 96);
    std::memcpy(node, reinterpret_cast<const void*>(d), 312);
    auto& nextId = *reinterpret_cast<std::uint32_t*>(self + 1064);
    *reinterpret_cast<std::uint32_t*>(node + 136) = nextId++;

    auto* head = reinterpret_cast<std::uint64_t*>(self + 840);
    auto* link = reinterpret_cast<std::uint64_t*>(node + 96);
    link[1] = head[1];
    link[0] = reinterpret_cast<std::uint64_t>(head);
    head[1] = reinterpret_cast<std::uint64_t>(link);
    *reinterpret_cast<std::uint64_t*>(link[1]) = reinterpret_cast<std::uint64_t>(link);
    if (outHandle) *outHandle = *reinterpret_cast<const std::uint32_t*>(node + 136);
    return 0u;
}

// 0x141C9F6E0 (1195B) - FmodDspI_InsertInputBetween
std::uint32_t Sound_FmodDspI_InsertInputBetween(std::uint64_t self, std::uint64_t target, std::uint32_t index, char keepTail, std::uint64_t outConn, std::uint8_t lock) {
    using SetBypassFn = void(__fastcall*)(std::uint64_t, std::uint8_t, std::uint8_t, std::uint8_t);
    using DisconnFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint8_t);
    using AddInputFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t, int, std::uint64_t, std::uint64_t, std::uint8_t);
    using LockFn = void(__fastcall*)(std::uint64_t);
    using PrepFn = void(__fastcall*)(std::uint64_t, std::uint8_t, std::uint64_t);
    using PoolAllocFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t**, std::uint8_t);
    using ResetConnFn = void(__fastcall*)(std::uint64_t*);
    using EnsureChFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using AllocBufFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, std::uint32_t, const char*, int, int);

    std::uint64_t origHead = 0u;
    std::uint64_t origConn = 0u;
    std::uint64_t cur = target;

    if ((*reinterpret_cast<const std::uint8_t*>(target + 448) & 0x20u) != 0u) {
        reinterpret_cast<SetBypassFn>(0x141C9E210ULL)(target, 0u, 1u, lock);
        for (;;) {
            const std::uint64_t sys = *reinterpret_cast<const std::uint64_t*>(cur + 40);
            const std::uint64_t mx = *reinterpret_cast<const std::uint64_t*>(sys + 8400);
            if (lock) {
                reinterpret_cast<PrepFn>(0x141C82430ULL)(sys, 1u, 0u);
                reinterpret_cast<LockFn>(0x141CA10F0ULL)(mx);
            }
            if (*reinterpret_cast<const int*>(cur + 136) <= 0 || *reinterpret_cast<const std::uint64_t*>(cur + 88) == cur + 88) {
                if (lock) reinterpret_cast<LockFn>(0x141CA1170ULL)(mx);
                break;
            }
            const std::uint64_t next = *reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(cur + 88) + 16) + 464);
            if (lock) reinterpret_cast<LockFn>(0x141CA1170ULL)(mx);
            if ((*reinterpret_cast<const std::uint8_t*>(next + 448) & 0x20u) == 0u) {
                cur = next;
                break;
            }
            cur = next;
        }
        reinterpret_cast<SetBypassFn>(0x141C9E210ULL)(cur, 1u, 0u, lock);
    } else {
        const std::uint32_t rc = reinterpret_cast<DisconnFn>(0x141C9E540ULL)(target, 0u, 0u, lock);
        if (rc != 0u) return rc;
    }

    {
        const std::uint64_t sys = *reinterpret_cast<const std::uint64_t*>(self + 40);
        const std::uint64_t mx = *reinterpret_cast<const std::uint64_t*>(sys + 8400);
        if (lock) {
            reinterpret_cast<PrepFn>(0x141C82430ULL)(sys, 1u, 0u);
            reinterpret_cast<LockFn>(0x141CA10F0ULL)(mx);
        }
        if (static_cast<int>(index) < *reinterpret_cast<const int*>(self + 136) && *reinterpret_cast<const std::uint64_t*>(self + 88) != self + 88) {
            auto* link = *reinterpret_cast<std::uint64_t**>(self + 88);
            for (int i = 0; i < static_cast<int>(index); ++i) {
                link = reinterpret_cast<std::uint64_t*>(link[0]);
            }
            origConn = link[2];
            origHead = *reinterpret_cast<const std::uint64_t*>(origConn + 464);
        }
        if (lock) reinterpret_cast<LockFn>(0x141CA1170ULL)(mx);
    }

    if (origHead) {
        const std::uint32_t rc = reinterpret_cast<DisconnFn>(0x141C9E540ULL)(self, origHead, origConn, lock);
        if (rc != 0u) return rc;
    }

    const std::uint32_t rc = reinterpret_cast<AddInputFn>(0x141C9BA00ULL)(self, cur, 0, outConn, 0u, lock);
    if (rc != 0u) return rc;

    if (keepTail) {
        for (;;) {
            const std::uint64_t sys = *reinterpret_cast<const std::uint64_t*>(cur + 40);
            const std::uint64_t mx = *reinterpret_cast<const std::uint64_t*>(sys + 8400);
            if (lock) {
                reinterpret_cast<PrepFn>(0x141C82430ULL)(sys, 1u, 0u);
                reinterpret_cast<LockFn>(0x141CA10F0ULL)(mx);
            }
            if (*reinterpret_cast<const int*>(cur + 136) <= 0 || *reinterpret_cast<const std::uint64_t*>(cur + 88) == cur + 88) {
                if (lock) reinterpret_cast<LockFn>(0x141CA1170ULL)(mx);
                break;
            }
            const std::uint64_t next = *reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(cur + 88) + 16) + 464);
            if (lock) reinterpret_cast<LockFn>(0x141CA1170ULL)(mx);
            if ((*reinterpret_cast<const std::uint8_t*>(next + 448) & 0x20u) == 0u) {
                cur = next;
                break;
            }
            cur = next;
        }
    }

    if (!origHead) {
        return 0u;
    }

    const std::uint64_t sys = *reinterpret_cast<const std::uint64_t*>(cur + 40);
    const std::uint64_t mx1 = *reinterpret_cast<const std::uint64_t*>(sys + 3080);
    const std::uint64_t mx2 = *reinterpret_cast<const std::uint64_t*>(sys + 8400);
    if ((*reinterpret_cast<const int*>(cur + 356) == 11 && *reinterpret_cast<const int*>(origHead + 140) != 0) ||
        *reinterpret_cast<const int*>(origHead + 356) == 9) {
        return 14u;
    }

    bool locked = false;
    std::uint64_t* conn = nullptr;
    if (lock) {
        reinterpret_cast<LockFn>(0x141CA10F0ULL)(mx1);
        reinterpret_cast<LockFn>(0x141CA10F0ULL)(mx2);
        locked = true;
    }

    const std::uint32_t err = reinterpret_cast<PoolAllocFn>(0x141CDDC30ULL)(sys + 3192, &conn, 1u);
    if (err != 0u) {
        if (locked) {
            reinterpret_cast<LockFn>(0x141CA1170ULL)(mx2);
            reinterpret_cast<LockFn>(0x141CA1170ULL)(mx1);
        }
        return err;
    }

    conn[3] = *reinterpret_cast<const std::uint64_t*>(cur + 96);
    conn[2] = cur + 88;
    *reinterpret_cast<std::uint64_t*>(cur + 96) = reinterpret_cast<std::uint64_t>(conn + 2);
    *reinterpret_cast<std::uint64_t*>(conn[3]) = reinterpret_cast<std::uint64_t>(conn + 2);
    ++(*reinterpret_cast<int*>(cur + 136));

    conn[6] = *reinterpret_cast<const std::uint64_t*>(origHead + 120);
    conn[5] = origHead + 112;
    *reinterpret_cast<std::uint64_t*>(origHead + 120) = reinterpret_cast<std::uint64_t>(conn + 5);
    *reinterpret_cast<std::uint64_t*>(conn[6]) = reinterpret_cast<std::uint64_t>(conn + 5);
    ++(*reinterpret_cast<int*>(origHead + 140));

    conn[58] = origHead;
    conn[59] = cur;
    reinterpret_cast<ResetConnFn>(0x141D1AFC0ULL)(conn);

    const std::int16_t ch = *reinterpret_cast<const std::int16_t*>(cur + 164);
    if (ch >= 0) {
        const std::uint32_t ce = reinterpret_cast<EnsureChFn>(0x141CA0780ULL)(origHead, static_cast<std::uint32_t>(ch + 1));
        if (ce != 0u) {
            if (locked) {
                reinterpret_cast<LockFn>(0x141CA1170ULL)(mx2);
                reinterpret_cast<LockFn>(0x141CA1170ULL)(mx1);
            }
            return ce;
        }
    }

    if (!*reinterpret_cast<const std::uint64_t*>(cur + 152)) {
        const std::uint64_t baseBuf = *reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(cur + 40) + static_cast<std::size_t>(ch) * 8u + 2056u);
        *reinterpret_cast<std::uint64_t*>(cur + 432) = (baseBuf + 15u) & ~15ULL;
    }

    if (*reinterpret_cast<const int*>(origHead + 140) > 1) {
        std::uint64_t buf = *reinterpret_cast<const std::uint64_t*>(origHead + 152);
        if (!buf) {
            const auto* s = *reinterpret_cast<const int* const*>(origHead + 40);
            const int maxBlk = (s[499] >= s[498]) ? s[499] : s[498];
            const std::uint32_t sz = static_cast<std::uint32_t>(4 * s[507] * maxBlk + 16);
            const std::uint32_t ae = reinterpret_cast<AllocBufFn>(0x141CA0040ULL)(origHead);
            if (ae != 0u) {
                if (locked) {
                    reinterpret_cast<LockFn>(0x141CA1170ULL)(mx2);
                    reinterpret_cast<LockFn>(0x141CA1170ULL)(mx1);
                }
                return ae;
            }
            const std::uint64_t freeList = *reinterpret_cast<const std::uint64_t*>(origHead + 40) + 37200u;
            auto* node = *reinterpret_cast<std::uint64_t**>(freeList);
            if (reinterpret_cast<std::uint64_t>(node) == freeList && *reinterpret_cast<const std::uint64_t*>(freeList + 8) == freeList) {
                const std::uint32_t memMgr = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>((*reinterpret_cast<std::uint64_t* const*>(0x142BCE3B0ULL + 8))));
                buf = reinterpret_cast<AllocFn>(0x141C984C0ULL)(
                    memMgr, sz, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_dspi.cpp", 107, 8);
                *reinterpret_cast<std::uint64_t*>(origHead + 152) = buf;
                if (!buf) {
                    if (locked) {
                        reinterpret_cast<LockFn>(0x141CA1170ULL)(mx2);
                        reinterpret_cast<LockFn>(0x141CA1170ULL)(mx1);
                    }
                    return 43u;
                }
            } else {
                *reinterpret_cast<std::uint64_t*>(origHead + 144) = reinterpret_cast<std::uint64_t>(node);
                buf = node[2];
                *reinterpret_cast<std::uint64_t*>(origHead + 152) = buf;
                *reinterpret_cast<std::uint64_t*>(node[1]) = node[0];
                *reinterpret_cast<std::uint64_t*>(node[0] + 8) = node[1];
                node[0] = reinterpret_cast<std::uint64_t>(node);
                node[1] = reinterpret_cast<std::uint64_t>(node);
                node[2] = buf;
                std::memset(reinterpret_cast<void*>(buf), 0, sz);
            }
        }
        *reinterpret_cast<std::uint64_t*>(origHead + 432) = (buf + 15u) & ~15ULL;
    }

    if (locked) {
        reinterpret_cast<LockFn>(0x141CA1170ULL)(mx2);
        reinterpret_cast<LockFn>(0x141CA1170ULL)(mx1);
    }
    return 0u;
}

// 0x141C8F850 (990B) - FmodSoundI_SetSubSoundSentence
std::uint32_t Sound_FmodSoundI_SetSubSoundSentence(std::uint64_t sound, const int* list, int count) {
    using LockFn = void(__fastcall*)(std::uint64_t);
    using PrepFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t);
    using FreeFn = void(__fastcall*)(std::uint32_t, std::uint64_t, const char*, std::uint64_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, std::uint32_t, const char*, int, int);
    using FlushFn = std::uint32_t(__fastcall*)(std::uint64_t, int, int);
    using PostFn = void(__fastcall*)(std::uint64_t);
    using SigFn = void(__fastcall*)(std::uint64_t, int);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_soundi.cpp";
    auto** globals = reinterpret_cast<std::uint64_t**>(0x142BCE3B0ULL);
    const std::uint32_t memMgr = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(globals[1]));
    const std::uint64_t mutex = *reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(sound + 392) + 40216);

    reinterpret_cast<LockFn>(0x141CA10F0ULL)(mutex);
    auto isStream = [](std::uint64_t obj) -> bool {
        return reinterpret_cast<std::uint8_t(__fastcall*)(std::uint64_t)>(*reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(obj) + 16))(obj) != 0u;
    };

    std::uint32_t err = 0u;
    if (*reinterpret_cast<const int*>(sound + 184) == 0) {
        err = 75u;
    } else if (list && count == 0) {
        err = 37u;
    } else if ((*reinterpret_cast<const std::uint8_t*>(sound + 44) & 0x40u) == 0u && !isStream(sound)) {
        err = 49u;
    } else {
        err = reinterpret_cast<PrepFn>(0x141C89720ULL)(*reinterpret_cast<const std::uint64_t*>(sound + 392), sound);
        if (err == 0u) {
            if (list) {
                if (!isStream(sound)) {
                    *reinterpret_cast<std::uint32_t*>(sound + 40) = 0u;
                    *reinterpret_cast<std::uint32_t*>(sound + 96) = 0u;
                }
                for (int i = 0; i < count; ++i) {
                    const int idx = list[i];
                    if (idx < 0 || idx >= *reinterpret_cast<const int*>(sound + 184)) {
                        err = 37u;
                        break;
                    }
                    const std::uint64_t sub = *reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(sound + 168) + static_cast<std::size_t>(idx) * 8u);
                    if (!sub) continue;
                    if (isStream(sub) != isStream(sound) ||
                        ((*reinterpret_cast<const std::uint32_t*>(sound + 44) ^ *reinterpret_cast<const std::uint32_t*>(sub + 44)) & 0x200u) != 0u) {
                        err = 74u;
                        break;
                    }
                    int sFmt = *reinterpret_cast<const int*>(sub + 40);
                    int sCh = *reinterpret_cast<const int*>(sub + 96);
                    if (*reinterpret_cast<const std::uint64_t*>(sound + 176)) {
                        std::uint8_t info[336]{};
                        const std::uint64_t codec = *reinterpret_cast<const std::uint64_t*>(sound + 88);
                        reinterpret_cast<void(__fastcall*)(std::uint64_t, int, void*)>(*reinterpret_cast<const std::uint64_t*>(codec + 224))(codec ? codec + 56 : 0u, idx, info);
                        sFmt = *reinterpret_cast<const int*>(info + 256);
                        sCh = *reinterpret_cast<const int*>(info + 260);
                    }
                    auto& fmt = *reinterpret_cast<int*>(sound + 40);
                    auto& ch = *reinterpret_cast<int*>(sound + 96);
                    if (fmt == 0 && ch == 0) {
                        fmt = sFmt;
                        ch = sCh;
                    } else if (fmt != sFmt || ch != sCh) {
                        err = 25u;
                        break;
                    }
                    if ((*reinterpret_cast<const std::uint8_t*>(sub + 44) & 0x40u) == 0u && !isStream(sub)) {
                        err = 49u;
                        break;
                    }
                }
            }

            if (err == 0u) {
                auto& table = *reinterpret_cast<std::uint64_t*>(sound + 208);
                if (table) {
                    reinterpret_cast<FreeFn>(0x141C98620ULL)(memMgr, table, kSrc, 2087ULL);
                    table = 0u;
                }
                *reinterpret_cast<int*>(sound + 216) = count;
                if (count > 0) {
                    table = reinterpret_cast<AllocFn>(0x141C984C0ULL)(memMgr, static_cast<std::uint32_t>(8 * count), kSrc, 2095, 0);
                    if (!table) {
                        err = 43u;
                    } else {
                        const std::uint64_t codec = *reinterpret_cast<const std::uint64_t*>(sound + 88);
                        const bool isFixed = (codec && (*reinterpret_cast<const std::uint8_t*>(codec + 408) & 0x10u) != 0u);
                        if (!isFixed) *reinterpret_cast<std::uint32_t*>(sound + 60) = 0u;
                        for (int i = 0; i < count; ++i) {
                            auto* slot = reinterpret_cast<int*>(table + static_cast<std::size_t>(i) * 8u);
                            slot[0] = list ? list[i] : i;
                            const std::uint64_t sub = *reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(sound + 168) + static_cast<std::size_t>(slot[0]) * 8u);
                            if (sub) {
                                if (*reinterpret_cast<const std::uint64_t*>(sound + 176)) {
                                    std::uint8_t info[336]{};
                                    reinterpret_cast<void(__fastcall*)(std::uint64_t, int, void*)>(*reinterpret_cast<const std::uint64_t*>(codec + 224))(codec ? codec + 56 : 0u, slot[0], info);
                                    slot[1] = *reinterpret_cast<const int*>(info + 272);
                                } else {
                                    slot[1] = *reinterpret_cast<const int*>(sub + 60);
                                }
                                if (!isFixed) *reinterpret_cast<int*>(sound + 60) += slot[1];
                            } else {
                                slot[1] = 0;
                            }
                        }
                    }
                }
                if (err == 0u) {
                    const std::uint64_t codec = *reinterpret_cast<const std::uint64_t*>(sound + 88);
                    if (!codec || (*reinterpret_cast<const std::uint8_t*>(codec + 408) & 0x10u) == 0u) {
                        *reinterpret_cast<int*>(sound + 72) = *reinterpret_cast<const int*>(sound + 60);
                        *reinterpret_cast<int*>(sound + 68) = 0;
                    }
                    if (isStream(sound) && table) {
                        const int first = *reinterpret_cast<const int*>(table);
                        const std::uint64_t sub = *reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(sound + 168) + static_cast<std::size_t>(first) * 8u);
                        if (sub) {
                            *reinterpret_cast<std::uint32_t*>(sound + 80) &= ~0x80u;
                            if ((*reinterpret_cast<const std::uint32_t*>(sound + 44) & 0x10000u) != 0u) {
                                *reinterpret_cast<int*>(sub + 440) = 5;
                                *reinterpret_cast<int*>(sound + 440) = 5;
                                auto* asyncObj = *reinterpret_cast<std::uint64_t**>(sound + 432);
                                asyncObj[260] = sound;
                                const std::uint64_t thr = asyncObj[257];
                                const std::uint64_t thrMx = *reinterpret_cast<const std::uint64_t*>(thr + 392);
                                reinterpret_cast<LockFn>(0x141CA10F0ULL)(thrMx);
                                asyncObj[259] = *reinterpret_cast<const std::uint64_t*>(thr + 376);
                                asyncObj[258] = thr + 368;
                                *reinterpret_cast<std::uint64_t*>(thr + 376) = reinterpret_cast<std::uint64_t>(asyncObj + 258);
                                *reinterpret_cast<std::uint64_t*>(asyncObj[259]) = reinterpret_cast<std::uint64_t>(asyncObj + 258);
                                reinterpret_cast<LockFn>(0x141CA1170ULL)(thrMx);
                                reinterpret_cast<SigFn>(0x141CA21C0ULL)(thr + 24, 0);
                            } else if (reinterpret_cast<FlushFn>(0x141CA62E0ULL)(sound, 0, 2) == 0u) {
                                reinterpret_cast<PostFn>(0x141CA6080ULL)(sound);
                            }
                        }
                    }
                }
            }
        }
    }

    reinterpret_cast<LockFn>(0x141CA1170ULL)(mutex);
    return err;
}

} // namespace wow
