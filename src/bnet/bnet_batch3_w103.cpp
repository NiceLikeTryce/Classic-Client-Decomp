#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

inline std::uint32_t Bnet3Fnv1a_W103(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    while (*p) {
        h = 16777619u * (h ^ *p++);
    }
    return h;
}

inline std::uint64_t Bnet3AllocPbStr(const char* src, int line) {
    using AllocFn = std::uint64_t*(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, int);
    std::uint64_t* s = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(40, 11, src, Bnet3Fnv1a_W103(src + 1), line);
    if (s) {
        s[0] = reinterpret_cast<std::uint64_t>(s + 3);
        s[1] = 0u;
        s[2] = 0x800000000000000FULL;
        *reinterpret_cast<char*>(s + 3) = '\0';
    }
    return reinterpret_cast<std::uint64_t>(s);
}

} // namespace

// 0x141BC5E20 (343B) - ClubMembership_CopyView
std::uint64_t Bnet_ClubMembership_CopyView(std::uint64_t src, std::uint64_t dst) {
    using InitFn = void(__fastcall*)(std::uint64_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, int);
    using CtorFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using MakeSubFn = std::uint64_t(__fastcall*)(std::uint64_t, void*);
    using CopyFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using DtorFn = void(__fastcall*)(void*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_membership_types.pb.h";
    const std::uint32_t h = Bnet3Fnv1a_W103(kSrc + 1);
    reinterpret_cast<InitFn>(0x141DF13C0ULL)(dst);

    std::uint8_t tmp1[40]{};
    reinterpret_cast<MakeSubFn>(0x141BC5A00ULL)(src, tmp1);
    *reinterpret_cast<std::uint32_t*>(dst + 16) |= 1u;
    std::uint64_t sub1 = *reinterpret_cast<const std::uint64_t*>(dst + 24);
    if (!sub1) {
        sub1 = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(40, 11, kSrc, h, 1035);
        if (sub1) {
            sub1 = reinterpret_cast<CtorFn>(0x141D909C0ULL)(sub1);
        }
        *reinterpret_cast<std::uint64_t*>(dst + 24) = sub1;
    }
    reinterpret_cast<CopyFn>(0x141D90BA0ULL)(sub1, reinterpret_cast<std::uint64_t>(tmp1));
    reinterpret_cast<DtorFn>(0x141D90A00ULL)(tmp1);

    std::uint8_t tmp2[120]{};
    reinterpret_cast<MakeSubFn>(0x141BC51A0ULL)(src + 8, tmp2);
    *reinterpret_cast<std::uint32_t*>(dst + 16) |= 2u;
    std::uint64_t sub2 = *reinterpret_cast<const std::uint64_t*>(dst + 32);
    if (!sub2) {
        sub2 = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(112, 11, kSrc, h, 1076);
        if (sub2) {
            sub2 = reinterpret_cast<CtorFn>(0x141DD86E0ULL)(sub2);
        }
        *reinterpret_cast<std::uint64_t*>(dst + 32) = sub2;
    }
    reinterpret_cast<CopyFn>(0x141DDC150ULL)(sub2, reinterpret_cast<std::uint64_t>(tmp2));
    reinterpret_cast<DtorFn>(0x141DD90B0ULL)(tmp2);
    return dst;
}

// 0x141C3FEA0 (333B) - HTTPProtocol_Dtor
std::uint64_t Bnet_HTTPProtocol_Dtor(std::uint64_t* self) {
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);
    using PoolFreeFn = void(__fastcall*)(std::uint32_t, std::uint32_t);
    using BaseDtorFn = std::uint64_t(__fastcall*)(void*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\HTTPProtocol.cpp";
    for (int i = 0; i < 22; ++i) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(self[15 + i], kSrc, 1174ULL);
    }
    reinterpret_cast<FreeFn>(0x14020BD90ULL)(self[12], kSrc, 1175ULL);
    reinterpret_cast<FreeFn>(0x14020BD90ULL)(self[13], kSrc, 1176ULL);
    reinterpret_cast<FreeFn>(0x14020BD90ULL)(self[14], kSrc, 1177ULL);

    self[6] = 0x14284EE98ULL;
    if (self[9]) {
        const std::uint64_t pool = *reinterpret_cast<const std::uint64_t*>(0x143255810ULL);
        const std::uint64_t slot = *reinterpret_cast<const std::uint32_t*>(pool + 8) + self[9];
        _InterlockedExchangeAdd64(reinterpret_cast<volatile std::int64_t*>(pool + 16), -1);
        reinterpret_cast<PoolFreeFn>(0x1411F7C40ULL)(
            *reinterpret_cast<const std::uint32_t*>(pool + 40),
            *reinterpret_cast<const std::uint32_t*>(slot - 4));
    } else if (self[7]) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(self[7], kSrc, 166ULL);
    }

    if (self[10]) {
        const std::uint64_t next = self[10];
        const std::uint64_t prev = self[11];
        std::uint64_t* prevLink = ((prev & 1u) != 0u || prev == 0u)
            ? reinterpret_cast<std::uint64_t*>(prev & ~1ULL)
            : reinterpret_cast<std::uint64_t*>(prev + static_cast<std::int64_t>(reinterpret_cast<std::uintptr_t>(self) + 80u) - *reinterpret_cast<const std::int32_t*>(next + 8));
        *prevLink = next;
        *reinterpret_cast<std::uint64_t*>(next + 8) = prev;
        self[10] = 0u;
        self[11] = 0u;
    }

    reinterpret_cast<BaseDtorFn>(0x141C52C10ULL)(self + 6);
    return reinterpret_cast<BaseDtorFn>(0x141C3FDE0ULL)(self);
}

// 0x141C13870 (330B) - UserMgr_BlockOrIgnore
std::uint8_t Bnet_UserMgr_BlockOrIgnore(std::uint64_t /*unused*/, int targetId) {
    using InitFn = void(__fastcall*)(void*);
    using MakeEntityFn = std::uint8_t(__fastcall*)(void*, void*);
    using AllocFn = std::uint64_t(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, int);
    using CtorFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using CopyFn = void(__fastcall*)(std::uint64_t, const void*);
    using GetSeqFn = int(__fastcall*)();
    using CallFn = std::uint8_t(__fastcall*)(void*, void*);
    using FreeCbFn = void(__fastcall*)(void*);

    std::uint8_t idMsg[40]{};
    reinterpret_cast<InitFn>(0x141DA1A60ULL)(idMsg);
    *reinterpret_cast<std::uint32_t*>(idMsg + 16) |= 1u;
    *reinterpret_cast<int*>(idMsg + 24) = targetId;

    std::uint8_t entity[40]{};
    reinterpret_cast<InitFn>(0x141E3C7C0ULL)(entity);
    std::uint8_t ok = 0u;
    if (reinterpret_cast<MakeEntityFn>(0x141DF7910ULL)(idMsg, entity)) {
        std::uint8_t req[48]{};
        reinterpret_cast<InitFn>(0x141EE8490ULL)(req);
        *reinterpret_cast<std::uint32_t*>(req + 16) |= 2u;
        auto& dst = *reinterpret_cast<std::uint64_t*>(req + 32);
        if (!dst) {
            constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\user_manager_service.pb.h";
            dst = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(40, 11, kSrc, Bnet3Fnv1a_W103(kSrc + 1), 1529);
            if (dst) {
                dst = reinterpret_cast<CtorFn>(0x141E3C7C0ULL)(dst);
            }
        }
        reinterpret_cast<CopyFn>(0x141E3CB70ULL)(dst, entity);
        std::uint8_t cb[56]{};
        reinterpret_cast<InitFn>(0x140A55010ULL)(cb);
        *reinterpret_cast<std::uint64_t*>(cb + 32) = 0x3E19268A00000028ULL;
        *reinterpret_cast<int*>(cb + 48) = reinterpret_cast<GetSeqFn>(0x142541FD0ULL)();
        std::uint8_t res[56]{};
        if (reinterpret_cast<CallFn>(0x141C52960ULL)(req, res)) {
            reinterpret_cast<FreeCbFn>(0x1402BD910ULL)(cb);
            ok = 1u;
        }
        reinterpret_cast<FreeCbFn>(0x1402BDA90ULL)(res);
        reinterpret_cast<FreeCbFn>(0x141EE8A90ULL)(req);
    }
    reinterpret_cast<FreeCbFn>(0x141E3C890ULL)(entity);
    reinterpret_cast<FreeCbFn>(0x141DA2E40ULL)(idMsg);
    return ok;
}

// 0x141C142E0 (330B) - UserMgr_SetNote
std::uint8_t Bnet_UserMgr_SetNote(std::uint64_t /*unused*/, int targetId) {
    using InitFn = void(__fastcall*)(void*);
    using MakeEntityFn = std::uint8_t(__fastcall*)(void*, void*);
    using AllocFn = std::uint64_t(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, int);
    using CtorFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using CopyFn = void(__fastcall*)(std::uint64_t, const void*);
    using GetSeqFn = int(__fastcall*)();
    using CallFn = std::uint8_t(__fastcall*)(void*, void*);
    using FreeCbFn = void(__fastcall*)(void*);

    std::uint8_t idMsg[40]{};
    reinterpret_cast<InitFn>(0x141DA1A60ULL)(idMsg);
    *reinterpret_cast<std::uint32_t*>(idMsg + 16) |= 1u;
    *reinterpret_cast<int*>(idMsg + 24) = targetId;

    std::uint8_t entity[40]{};
    reinterpret_cast<InitFn>(0x141E3C7C0ULL)(entity);
    std::uint8_t ok = 0u;
    if (reinterpret_cast<MakeEntityFn>(0x141DF7910ULL)(idMsg, entity)) {
        std::uint8_t req[48]{};
        reinterpret_cast<InitFn>(0x141EE8930ULL)(req);
        *reinterpret_cast<std::uint32_t*>(req + 16) |= 2u;
        auto& dst = *reinterpret_cast<std::uint64_t*>(req + 32);
        if (!dst) {
            constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\user_manager_service.pb.h";
            dst = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(40, 11, kSrc, Bnet3Fnv1a_W103(kSrc + 1), 1615);
            if (dst) {
                dst = reinterpret_cast<CtorFn>(0x141E3C7C0ULL)(dst);
            }
        }
        reinterpret_cast<CopyFn>(0x141E3CB70ULL)(dst, entity);
        std::uint8_t cb[56]{};
        reinterpret_cast<InitFn>(0x140A55010ULL)(cb);
        *reinterpret_cast<std::uint64_t*>(cb + 32) = 0x3E19268A00000015ULL;
        *reinterpret_cast<int*>(cb + 48) = reinterpret_cast<GetSeqFn>(0x142541FD0ULL)();
        std::uint8_t res[56]{};
        if (reinterpret_cast<CallFn>(0x141C52960ULL)(req, res)) {
            reinterpret_cast<FreeCbFn>(0x1402BD910ULL)(cb);
            ok = 1u;
        }
        reinterpret_cast<FreeCbFn>(0x1402BDA90ULL)(res);
        reinterpret_cast<FreeCbFn>(0x141EE8E30ULL)(req);
    }
    reinterpret_cast<FreeCbFn>(0x141E3C890ULL)(entity);
    reinterpret_cast<FreeCbFn>(0x141DA2E40ULL)(idMsg);
    return ok;
}

// 0x141C19760 (327B) - AuroraBackInterface_OnSessionEvent
void Bnet_AuroraBackInterface_OnSessionEvent(std::uint64_t ev) {
    using CheckLogFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using LogInitFn = void(__fastcall*)(void*, std::uint64_t, int, int, const char*, int, int);
    using LogAppendFn = void(__fastcall*)(void*, const char*, std::size_t);
    using LogFlushFn = void(__fastcall*)(void*);
    using GetMgrFn = std::uint64_t(__fastcall*)();
    using NotifyFn = void(__fastcall*)(std::uint64_t, char);
    using VoidFn = void(__fastcall*)();

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraBackInterface.cpp";
    const char flag = *reinterpret_cast<const char*>(ev + 36);
    const bool up = (*reinterpret_cast<const int*>(ev + 32) == 1);
    *reinterpret_cast<std::uint8_t*>(0x143255430ULL) = up ? 1u : 0u;
    if (up) {
        if (reinterpret_cast<CheckLogFn>(0x141C5B710ULL)(0x143255450ULL, 0u, 0u)) {
            std::uint8_t log[328]{};
            reinterpret_cast<LogInitFn>(0x141C49230ULL)(log, 0x143255450ULL, 0, 0, kSrc, 87, 0);
            reinterpret_cast<LogAppendFn>(0x1402B0D60ULL)(log + 168, "Session with Battle.net established.", 36u);
            reinterpret_cast<LogFlushFn>(0x141C5B2F0ULL)(log);
        }
        reinterpret_cast<NotifyFn>(0x141C19900ULL)(reinterpret_cast<GetMgrFn>(0x141BB42C0ULL)() + 480, flag);
    } else {
        if (reinterpret_cast<CheckLogFn>(0x141C5B710ULL)(0x143255450ULL, 0u, 0u)) {
            std::uint8_t log[328]{};
            reinterpret_cast<LogInitFn>(0x141C49230ULL)(log, 0x143255450ULL, 0, 0, kSrc, 91, 0);
            reinterpret_cast<LogAppendFn>(0x1402B0D60ULL)(log + 168, "Session with Battle.net destroyed.", 34u);
            reinterpret_cast<LogFlushFn>(0x141C5B2F0ULL)(log);
        }
        reinterpret_cast<VoidFn>(0x141E4D8C0ULL)();
        reinterpret_cast<VoidFn>(0x141E4D810ULL)();
        reinterpret_cast<NotifyFn>(0x141C1A5A0ULL)(reinterpret_cast<GetMgrFn>(0x141BB3E20ULL)(), 0);
        reinterpret_cast<VoidFn>(0x141C24100ULL)();
        reinterpret_cast<NotifyFn>(0x141C19900ULL)(reinterpret_cast<GetMgrFn>(0x141BB42C0ULL)() + 520, flag);
    }
}

// 0x142233150 (352B) - PbExtSet_SerializeMessageSetToArray
std::uint8_t* Bnet_PbExtSet_SerializeMessageSetToArray(const std::uint64_t* set, std::uint8_t* out) {
    using LogInitFn = std::uint64_t(__fastcall*)(void*, int, const char*, int);
    using LogStrFn = std::uint64_t(__fastcall*)(std::uint64_t, const char*);
    using LogFinishFn = void(__fastcall*)(char*, std::uint64_t);
    using LogDtorFn = void(__fastcall*)(void*);
    using SerFieldFn = std::uint8_t*(__fastcall*)(const void*, std::uint32_t, std::uint8_t*);
    using WriteVarFn = std::uint8_t*(__fastcall*)(std::uint32_t, std::uint8_t*);
    using WriteMsgFn = std::uint8_t*(__fastcall*)(int, std::uint64_t, std::uint8_t*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\extension_set_heavy.cc";
    const auto* node = reinterpret_cast<const std::uint64_t*>(set[1]);
    while (node != set) {
        const std::uint32_t fieldNum = *reinterpret_cast<const std::uint32_t*>(node + 4);
        const auto* bytes = reinterpret_cast<const std::uint8_t*>(node);
        if (bytes[48] != 11u || bytes[49] != 0u) {
            std::uint8_t logBuf[88]{};
            char dummy = 0;
            std::uint64_t s = reinterpret_cast<LogInitFn>(0x1403CD540ULL)(logBuf, 1, kSrc, 509);
            s = reinterpret_cast<LogStrFn>(0x1403CDD70ULL)(s, "Invalid message set extension.");
            reinterpret_cast<LogFinishFn>(0x1403CD730ULL)(&dummy, s);
            reinterpret_cast<LogDtorFn>(0x1403CD670ULL)(logBuf);
            out = reinterpret_cast<SerFieldFn>(0x142232140ULL)(node + 5, fieldNum, out);
        } else if ((bytes[50] & 0x0Fu) == 0u) {
            out[0] = 11u;
            out[1] = 16u;
            std::uint8_t* cur = out + 2;
            if (fieldNum >= 0x80u) {
                cur = reinterpret_cast<WriteVarFn>(0x1403D1750ULL)(fieldNum, cur);
            } else {
                *cur++ = static_cast<std::uint8_t>(fieldNum);
            }
            if ((bytes[50] & 0xF0u) != 0u) {
                const auto* msgVtbl = *reinterpret_cast<const std::uint64_t* const*>(node[5]);
                cur = reinterpret_cast<WriteMsgFn>(msgVtbl[13])(3, node[5], cur);
            } else {
                cur = reinterpret_cast<WriteMsgFn>(0x1422337D0ULL)(3, node[5], cur);
            }
            *cur = 12u;
            out = cur + 1;
        }

        if (node[2]) {
            node = reinterpret_cast<const std::uint64_t*>(node[2]);
            while (node[1]) {
                node = reinterpret_cast<const std::uint64_t*>(node[1]);
            }
        } else {
            const auto* parent = reinterpret_cast<const std::uint64_t*>(node[0]);
            while (node == reinterpret_cast<const std::uint64_t*>(parent[2])) {
                node = parent;
                parent = reinterpret_cast<const std::uint64_t*>(parent[0]);
            }
            if (reinterpret_cast<const std::uint64_t*>(node[2]) != parent) {
                node = parent;
            }
        }
    }
    return out;
}

// 0x141C1AE90 (314B) - AuroraBackInterface_SetSessionState
void Bnet_AuroraBackInterface_SetSessionState(char up, char flag) {
    using CheckLogFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using LogInitFn = void(__fastcall*)(void*, std::uint64_t, int, int, const char*, int, int);
    using LogAppendFn = void(__fastcall*)(void*, const char*, std::size_t);
    using LogFlushFn = void(__fastcall*)(void*);
    using GetMgrFn = std::uint64_t(__fastcall*)();
    using NotifyFn = void(__fastcall*)(std::uint64_t, char);
    using VoidFn = void(__fastcall*)();

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraBackInterface.cpp";
    *reinterpret_cast<char*>(0x143255430ULL) = up;
    if (up) {
        if (reinterpret_cast<CheckLogFn>(0x141C5B710ULL)(0x143255450ULL, 0u, 0u)) {
            std::uint8_t log[328]{};
            reinterpret_cast<LogInitFn>(0x141C49230ULL)(log, 0x143255450ULL, 0, 0, kSrc, 87, 0);
            reinterpret_cast<LogAppendFn>(0x1402B0D60ULL)(log + 168, "Session with Battle.net established.", 36u);
            reinterpret_cast<LogFlushFn>(0x141C5B2F0ULL)(log);
        }
        reinterpret_cast<NotifyFn>(0x141C19900ULL)(reinterpret_cast<GetMgrFn>(0x141BB42C0ULL)() + 480, flag);
    } else {
        if (reinterpret_cast<CheckLogFn>(0x141C5B710ULL)(0x143255450ULL, 0u, 0u)) {
            std::uint8_t log[328]{};
            reinterpret_cast<LogInitFn>(0x141C49230ULL)(log, 0x143255450ULL, 0, 0, kSrc, 91, 0);
            reinterpret_cast<LogAppendFn>(0x1402B0D60ULL)(log + 168, "Session with Battle.net destroyed.", 34u);
            reinterpret_cast<LogFlushFn>(0x141C5B2F0ULL)(log);
        }
        reinterpret_cast<VoidFn>(0x141E4D8C0ULL)();
        reinterpret_cast<VoidFn>(0x141E4D810ULL)();
        reinterpret_cast<NotifyFn>(0x141C1A5A0ULL)(reinterpret_cast<GetMgrFn>(0x141BB3E20ULL)(), 0);
        reinterpret_cast<VoidFn>(0x141C24100ULL)();
        reinterpret_cast<NotifyFn>(0x141C19900ULL)(reinterpret_cast<GetMgrFn>(0x141BB42C0ULL)() + 520, flag);
    }
}

// 0x141F678C0 (314B) - Routing_AssignDescriptors
std::uint64_t Bnet_Routing_AssignDescriptors() {
    using VoidFn = void(__fastcall*)();
    using GetPoolFn = std::uint64_t(__fastcall*)();
    using FindFileFn = std::uint64_t(__fastcall*)(std::uint64_t, const void*);
    using LogInitFn = std::uint64_t(__fastcall*)(void*, int, const char*, int);
    using LogStrFn = std::uint64_t(__fastcall*)(std::uint64_t, const char*);
    using LogFinishFn = void(__fastcall*)(int*, std::uint64_t);
    using LogDtorFn = void(__fastcall*)(void*);

    reinterpret_cast<VoidFn>(0x141F677A0ULL)();
    const std::uint64_t pool = reinterpret_cast<GetPoolFn>(0x14220B7A0ULL)();
    const char* name = "bgs/low/pb/client/global_extensions/routing.proto";
    struct Str { const char* p; std::size_t n; std::uint64_t cap; } s{ name, 49u, 0x8000000000000031ULL };
    const std::uint64_t file = reinterpret_cast<FindFileFn>(0x1421FF010ULL)(pool, &s);
    if (!file) {
        std::uint8_t logBuf[80]{};
        int dummy = 0;
        std::uint64_t l = reinterpret_cast<LogInitFn>(0x1403CD540ULL)(
            logBuf, 3,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\global_extensions\\routing.pb.cc",
            39);
        l = reinterpret_cast<LogStrFn>(0x1403CDD70ULL)(l, "CHECK failed: file != NULL: ");
        reinterpret_cast<LogFinishFn>(0x1403CD730ULL)(&dummy, l);
        reinterpret_cast<LogDtorFn>(0x1403CD670ULL)(logBuf);
    }
    const std::uint64_t desc = *reinterpret_cast<const std::uint64_t*>(file + 96);
    *reinterpret_cast<std::uint64_t*>(0x14329DCB0ULL) = desc;
    return desc;
}

// 0x1403CE000 (310B) - PbCommon_InitLogMutex
char Bnet_PbCommon_InitLogMutex() {
    using AllocFn = std::uint64_t*(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, int);
    using InitLockFn = char(__fastcall*)(void*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\stubs\\common.cc";
    const std::uint32_t h = Bnet3Fnv1a_W103(kSrc + 1);
    std::uint64_t* vec = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(24, 11, kSrc, h, 350);
    if (vec) {
        vec[0] = 0u;
        vec[1] = 0u;
        vec[2] = 0u;
    }
    *reinterpret_cast<std::uint64_t*>(0x142CB1038ULL) = reinterpret_cast<std::uint64_t>(vec);

    char res = 0;
    std::uint64_t* mu = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(8, 11, kSrc, h, 351);
    if (mu) {
        void* inner = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(8, 11, kSrc, h, 241);
        mu[0] = reinterpret_cast<std::uint64_t>(inner);
        res = reinterpret_cast<InitLockFn>(0x1404E1920ULL)(inner);
        *reinterpret_cast<std::uint64_t*>(0x142CB1040ULL) = reinterpret_cast<std::uint64_t>(mu);
    } else {
        *reinterpret_cast<std::uint64_t*>(0x142CB1040ULL) = 0u;
    }
    return res;
}

// 0x141F64860 (303B) - Filesystem_MakeDirectory
char Bnet_Filesystem_MakeDirectory(const char* const* pathObj) {
    using GetCtxFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using GetLvlFn = int(__fastcall*)(std::uint64_t);
    using GetTagFn = std::uint32_t(__fastcall*)();
    using LogInitFn = void(__fastcall*)(void*, int, std::uint64_t, int, const char*, int);
    using LogKvFn = std::uint64_t(__fastcall*)(std::uint64_t, const char* const*);
    using LogKvObjFn = std::uint64_t(__fastcall*)(std::uint64_t, const void*);
    using LogFinishFn = void(__fastcall*)(void*);
    using StatFn = std::uint32_t(__fastcall*)(const char*, void*);
    using MkdirFn = int(__fastcall*)(const char*, std::uint8_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\storage\\filesystem\\filesystem.cpp";
    if (!pathObj[1]) {
        const std::uint64_t ctx = reinterpret_cast<GetCtxFn>(0x141E50670ULL)(0u);
        if (reinterpret_cast<GetLvlFn>(0x1403AAA90ULL)(ctx) <= 1) {
            const std::uint32_t tag = reinterpret_cast<GetTagFn>(0x141F2AD10ULL)();
            if (reinterpret_cast<GetLvlFn>(0x141F78DE0ULL)(tag) <= 1 && tag != 0u) {
                std::uint8_t log[304]{};
                reinterpret_cast<LogInitFn>(0x141F78380ULL)(log, static_cast<int>(tag), ctx, 1, kSrc, 89);
                const char* kv1[2]{ "event", "path_is_empty" };
                std::uint64_t l = reinterpret_cast<LogKvFn>(0x141E4E230ULL)(reinterpret_cast<std::uint64_t>(log), kv1);
                const char* kv2[2]{ "method", "filesystem::MakeDirectory" };
                reinterpret_cast<LogKvFn>(0x141E4E230ULL)(l, kv2);
                reinterpret_cast<LogFinishFn>(0x141F78560ULL)(log);
            }
        }
        return 0;
    }

    std::uint8_t st[48]{};
    if (reinterpret_cast<StatFn>(0x1404E4580ULL)(pathObj[0], st) != 0u || (st[0] & 1u) == 0u) {
        const int err = reinterpret_cast<MkdirFn>(0x1404DED20ULL)(pathObj[0], 0u);
        if (err != 0) {
            const std::uint64_t ctx = reinterpret_cast<GetCtxFn>(0x141E50670ULL)(0u);
            if (reinterpret_cast<GetLvlFn>(0x1403AAA90ULL)(ctx) <= 1) {
                const std::uint32_t tag = reinterpret_cast<GetTagFn>(0x141F2AD10ULL)();
                if (reinterpret_cast<GetLvlFn>(0x141F78DE0ULL)(tag) <= 1 && tag != 0u) {
                    std::uint8_t log[304]{};
                    reinterpret_cast<LogInitFn>(0x141F78380ULL)(log, static_cast<int>(tag), ctx, 1, kSrc, 105);
                    const char* kv1[2]{ "event", "failed_to_create_directory" };
                    std::uint64_t l = reinterpret_cast<LogKvFn>(0x141E4E230ULL)(reinterpret_cast<std::uint64_t>(log), kv1);
                    const char* kv2[2]{ "method", "filesystem::MakeDirectory" };
                    l = reinterpret_cast<LogKvFn>(0x141E4E230ULL)(l, kv2);
                    const void* kv3[2]{ "path", pathObj };
                    l = reinterpret_cast<LogKvObjFn>(0x141F63ED0ULL)(l, kv3);
                    const void* kv4[2]{ "error", &err };
                    reinterpret_cast<LogKvObjFn>(0x141E4E3A0ULL)(l, kv4);
                    reinterpret_cast<LogFinishFn>(0x141F78560ULL)(log);
                }
            }
            return 0;
        }
    }
    return 1;
}

// 0x141C08560 (303B) - AuroraPresenceCache_EnsureAccount
char Bnet_AuroraPresenceCache_EnsureAccount(std::uint64_t* map, const std::uint32_t* keyPtr) {
    using AllocFn = std::uint64_t(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, int);
    using InsertFn = void(__fastcall*)(std::uint64_t*, void*, const void*);

    if (map[1]) {
        const std::uint32_t key = *keyPtr;
        std::uint64_t h = key;
        h = (0xFF51AFD7ED558CCDULL * h) ^ ((0xFF51AFD7ED558CCDULL * h) >> 33);
        h = (0xC4CEB9FE1A85EC53ULL * h) ^ ((0xC4CEB9FE1A85EC53ULL * h) >> 33);
        const std::uint64_t idx = (map[0] - 1u) & h;
        const auto* bucket = reinterpret_cast<const std::uint64_t*>(map[1] + idx * 8u);
        const auto* cur = reinterpret_cast<const std::uint64_t*>(*bucket);
        while (cur) {
            if (*reinterpret_cast<const std::uint32_t*>(cur + 1) == key) {
                return 0;
            }
            cur = reinterpret_cast<const std::uint64_t*>(*cur);
        }
    }

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraPresenceCache.cpp";
    const std::uint64_t node = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(40, 11, kSrc, Bnet3Fnv1a_W103(kSrc + 1), 153);
    if (node) {
        *reinterpret_cast<std::uint64_t*>(node) = 0x142836B10ULL;
        *reinterpret_cast<std::uint64_t*>(node + 8) = 8u;
        *reinterpret_cast<std::uint64_t*>(node + 16) = 0u;
        *reinterpret_cast<std::uint64_t*>(node + 24) = 0u;
        *reinterpret_cast<std::uint32_t*>(node + 32) = 0x3F800000u;
    }

    struct Entry { std::uint32_t key; std::uint32_t pad; std::uint64_t val; } entry{ *keyPtr, 0u, node };
    std::uint8_t out[40]{};
    reinterpret_cast<InsertFn>(0x141C079E0ULL)(map, out, &entry);
    return 1;
}

// 0x141F64C60 (301B) - CertBundleDownloader_Start
char Bnet_CertBundleDownloader_Start(std::uint64_t self, std::uint64_t cbObj) {
    using GetCtxFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using GetLvlFn = int(__fastcall*)(std::uint64_t);
    using GetTagFn = std::uint32_t(__fastcall*)();
    using LogInitFn = void(__fastcall*)(void*, int, std::uint64_t, int, const char*, int);
    using LogAppendFn = std::uint64_t(__fastcall*)(void*, const char*, std::size_t);
    using LogKvFn = void(__fastcall*)(void*, const char* const*);
    using LogFinishFn = void(__fastcall*)(void*);
    using InitReqFn = void(__fastcall*)(void*);
    using CopyCbFn = void(__fastcall*)(void*, std::uint64_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, int, std::uint32_t);
    using MakeCbFn = void(__fastcall*)(std::uint64_t, void*);
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\ssl\\cert_bundle_downloader_impl.cpp";
    auto& handle = *reinterpret_cast<std::uint32_t*>(self + 160);
    if (handle != 0u) {
        const std::uint64_t ctx = reinterpret_cast<GetCtxFn>(0x141E50670ULL)(0u);
        if (reinterpret_cast<GetLvlFn>(0x1403AAA90ULL)(ctx) <= 1) {
            const std::uint32_t tag = reinterpret_cast<GetTagFn>(0x141F2AD10ULL)();
            if (reinterpret_cast<GetLvlFn>(0x141F78DE0ULL)(tag) <= 1 && tag != 0u) {
                std::uint8_t log[320]{};
                reinterpret_cast<LogInitFn>(0x141F78380ULL)(log, static_cast<int>(tag), ctx, 1, kSrc, 72);
                std::uint64_t s = reinterpret_cast<LogAppendFn>(0x1402B0D60ULL)(log + 160, "|", 1u);
                s = reinterpret_cast<LogAppendFn>(0x1402B0D60ULL)(reinterpret_cast<void*>(s), "event", 5u);
                s = reinterpret_cast<LogAppendFn>(0x1402B0D60ULL)(reinterpret_cast<void*>(s), "=", 1u);
                reinterpret_cast<LogAppendFn>(0x1402B0D60ULL)(reinterpret_cast<void*>(s), "download_already_in_progress", 28u);
                const char* kv[2]{ "method", "DownloadEmergencyCertBundle" };
                reinterpret_cast<LogKvFn>(0x141E4E230ULL)(log, kv);
                reinterpret_cast<LogFinishFn>(0x141F78560ULL)(log);
            }
        }
        return 0;
    }

    *reinterpret_cast<std::uint64_t*>(self + 192) = 0u;
    std::uint8_t req[208]{};
    reinterpret_cast<InitReqFn>(0x141E4D660ULL)(req);
    *reinterpret_cast<int*>(req + 40) = 2;
    req[192] = 1u;

    std::uint64_t obj = self + 216;
    if ((*reinterpret_cast<const std::uint8_t*>(obj) & 1u) != 0u) {
        obj = *reinterpret_cast<const std::uint64_t*>(obj) & ~1ULL;
    }
    *reinterpret_cast<std::uint64_t*>(self + 176) = reinterpret_cast<std::uint64_t(__fastcall*)(std::uint64_t)>(
        *reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(obj) + 8))(obj);

    const std::uint64_t http = *reinterpret_cast<const std::uint64_t*>(self + 208);
    std::uint64_t cbPair[6]{};
    reinterpret_cast<CopyCbFn>(0x140372570ULL)(cbPair, cbObj);
    cbPair[5] = self;
    std::uint64_t fnWrap[5]{ 1u };
    std::uint64_t wrapMem = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(72, 11, nullptr, 0u, -6, 0);
    if (wrapMem != reinterpret_cast<std::uintptr_t>(fnWrap)) {
        fnWrap[0] = wrapMem | 1u;
    }
    if (wrapMem) {
        reinterpret_cast<MakeCbFn>(0x141F650E0ULL)(wrapMem, cbPair);
    }

    const char* url = "http://nydus.battle.net/Bnet/zxx/client/bgs-key-fingerprint";
    struct Str { const char* p; std::size_t n; std::uint64_t cap; } urlStr{ url, std::strlen(url), 0x800000000000003BULL };
    handle = reinterpret_cast<std::uint32_t(__fastcall*)(std::uint64_t, void*, void*, std::uint64_t, void*)>(
        *reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(http) + 24))(http, &urlStr, req, self + 24, fnWrap);

    if ((fnWrap[0] & 1u) != 0u) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(fnWrap[0] & ~1ULL, nullptr, 0xFFFFFFFAULL);
    }
    char ok = (handle != 0u) ? 1 : 0;
    if (!ok) {
        const std::uint64_t ctx = reinterpret_cast<GetCtxFn>(0x141E50670ULL)(0u);
        if (reinterpret_cast<GetLvlFn>(0x1403AAA90ULL)(ctx) <= 1) {
            const std::uint32_t tag = reinterpret_cast<GetTagFn>(0x141F2AD10ULL)();
            if (reinterpret_cast<GetLvlFn>(0x141F78DE0ULL)(tag) <= 1 && tag != 0u) {
                std::uint8_t log[320]{};
                reinterpret_cast<LogInitFn>(0x141F78380ULL)(log, static_cast<int>(tag), ctx, 1, kSrc, 98);
                std::uint64_t s = reinterpret_cast<LogAppendFn>(0x1402B0D60ULL)(log + 160, "|", 1u);
                s = reinterpret_cast<LogAppendFn>(0x1402B0D60ULL)(reinterpret_cast<void*>(s), "event", 5u);
                s = reinterpret_cast<LogAppendFn>(0x1402B0D60ULL)(reinterpret_cast<void*>(s), "=", 1u);
                reinterpret_cast<LogAppendFn>(0x1402B0D60ULL)(reinterpret_cast<void*>(s), "failed_to_trigger_url_downloading", 33u);
                const char* kv[2]{ "method", "DownloadEmergencyCertBundle" };
                reinterpret_cast<LogKvFn>(0x141E4E230ULL)(log, kv);
                reinterpret_cast<LogFinishFn>(0x141F78560ULL)(log);
            }
        }
    }
    return ok;
}

// 0x141F3D570 (304B) - ChannelTypes_MergeFrom
void Bnet_ChannelTypes_MergeFrom(std::uint64_t dst, std::uint64_t src) {
    using MergeRepFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using VoidFn = void(__fastcall*)();
    using AddElemFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using CopyElemFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using AssignStrFn = void(__fastcall*)(std::uint64_t*, const void*, std::size_t);

    constexpr const char* kHdr = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\channel_types.pb.h";
    reinterpret_cast<MergeRepFn>(0x141EAC160ULL)(dst + 72, src + 72);
    reinterpret_cast<VoidFn>(0x1403CEBB0ULL)();
    const int n = *reinterpret_cast<const int*>(src + 104);
    for (int i = 0; i < n; ++i) {
        const std::uint64_t elem = reinterpret_cast<AddElemFn>(0x141F39E70ULL)(dst + 96);
        reinterpret_cast<CopyElemFn>(0x141ECEB50ULL)(elem, *reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(src + 96) + static_cast<std::size_t>(i) * 8u));
    }

    const std::uint32_t bits = *reinterpret_cast<const std::uint32_t*>(src + 56);
    if (bits & 1u) { *reinterpret_cast<std::uint32_t*>(dst + 56) |= 1u; *reinterpret_cast<std::uint32_t*>(dst + 64) = *reinterpret_cast<const std::uint32_t*>(src + 64); }
    if (bits & 2u) { *reinterpret_cast<std::uint32_t*>(dst + 56) |= 2u; *reinterpret_cast<std::uint32_t*>(dst + 68) = *reinterpret_cast<const std::uint32_t*>(src + 68); }
    if (bits & 0x10u) { *reinterpret_cast<std::uint32_t*>(dst + 56) |= 0x10u; *reinterpret_cast<std::uint32_t*>(dst + 120) = *reinterpret_cast<const std::uint32_t*>(src + 120); }
    if (bits & 0x20u) { *reinterpret_cast<std::uint32_t*>(dst + 56) |= 0x20u; *reinterpret_cast<std::uint32_t*>(dst + 124) = *reinterpret_cast<const std::uint32_t*>(src + 124); }
    if (bits & 0x40u) {
        *reinterpret_cast<std::uint32_t*>(dst + 56) |= 0x40u;
        auto* sSrc = *reinterpret_cast<std::uint64_t* const*>(src + 128);
        auto** sDst = reinterpret_cast<std::uint64_t**>(dst + 128);
        if (*sDst == *reinterpret_cast<std::uint64_t* const*>(0x142CB1008ULL)) {
            *sDst = reinterpret_cast<std::uint64_t*>(Bnet3AllocPbStr(kHdr, 1863));
        }
        if (*sDst != sSrc) {
            reinterpret_cast<AssignStrFn>(0x140200F20ULL)(*sDst, reinterpret_cast<const void*>(sSrc[0]), static_cast<std::size_t>(sSrc[1]));
        }
    }
    if (bits & 0x80u) {
        *reinterpret_cast<std::uint32_t*>(dst + 56) |= 0x80u;
        auto* sSrc = *reinterpret_cast<std::uint64_t* const*>(src + 136);
        auto** sDst = reinterpret_cast<std::uint64_t**>(dst + 136);
        if (*sDst == *reinterpret_cast<std::uint64_t* const*>(0x14329D8E8ULL)) {
            *sDst = reinterpret_cast<std::uint64_t*>(Bnet3AllocPbStr(kHdr, 1939));
        }
        if (*sDst != sSrc) {
            reinterpret_cast<AssignStrFn>(0x140200F20ULL)(*sDst, reinterpret_cast<const void*>(sSrc[0]), static_cast<std::size_t>(sSrc[1]));
        }
    }
    if (bits & 0x100u) { *reinterpret_cast<std::uint32_t*>(dst + 56) |= 0x100u; *reinterpret_cast<std::uint32_t*>(dst + 144) = *reinterpret_cast<const std::uint32_t*>(src + 144); }
    if (bits & 0x200u) { *reinterpret_cast<std::uint32_t*>(dst + 56) |= 0x200u; *reinterpret_cast<std::uint8_t*>(dst + 148) = *reinterpret_cast<const std::uint8_t*>(src + 148); }
    reinterpret_cast<MergeRepFn>(0x142221DE0ULL)(dst + 8, src + 8);
    reinterpret_cast<MergeRepFn>(0x142211220ULL)(dst + 48, src + 48);
}

// 0x141EB3B60 (430B) - AuthService_OutboundCb
void Bnet_AuthService_OutboundCb(std::uint32_t reqId, std::uint64_t a2, std::uint64_t cbObj, std::uint64_t a4) {
    using GetMgrFn = std::uint64_t(__fastcall*)();
    using GetCtxFn = std::uint64_t*(__fastcall*)(std::uint64_t, std::uint32_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, int);
    using WrapCbFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t);
    using RegFn = std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t);
    using InitHdrFn = void(__fastcall*)(void*);
    using FillHdrFn = void(__fastcall*)(std::uint32_t, std::uint64_t, std::uint64_t, void*);
    using SendFn = void(__fastcall*)(std::uint32_t, void*, std::uint64_t);
    using FreeHdrFn = void(__fastcall*)(void*);
    using MakeErrFn = std::uint64_t(__fastcall*)(void*, std::uint64_t);
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);

    const std::uint64_t mgr = reinterpret_cast<GetMgrFn>(0x141F50D50ULL)();
    std::uint64_t* ctx = reinterpret_cast<GetCtxFn>(*reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(mgr) + 16))(mgr, reqId);
    std::uint64_t errCode = 0u;
    if (!ctx) {
        errCode = 3027u;
    } else {
        const auto* vtbl = *reinterpret_cast<const std::uint64_t* const*>(ctx);
        const std::uint64_t svc = reinterpret_cast<std::uint64_t(__fastcall*)(std::uint64_t*)>(vtbl[0])(ctx);
        if (!svc) {
            errCode = 1900u;
        } else if (!reinterpret_cast<std::uint8_t(__fastcall*)(std::uint64_t*)>(vtbl[1])(ctx)) {
            errCode = 3021u;
        } else {
            constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\protobuf_api\\outbound\\authentication_service_outbound_cb.cpp";
            std::uint64_t wrap = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(48, 11, kSrc, Bnet3Fnv1a_W103(kSrc + 1), 68);
            if (wrap) {
                wrap = reinterpret_cast<WrapCbFn>(0x141EB2A60ULL)(wrap, cbObj);
            }
            const std::uint32_t token = reinterpret_cast<RegFn>(0x141EE22D0ULL)(svc, wrap);
            std::uint8_t hdr[208]{};
            reinterpret_cast<InitHdrFn>(0x141E6E230ULL)(hdr);
            reinterpret_cast<FillHdrFn>(0x141F50D60ULL)(token, 0x142BDD8A8ULL, a4, hdr);
            reinterpret_cast<SendFn>(0x141F51250ULL)(reqId, hdr, a2);
            reinterpret_cast<FreeHdrFn>(0x141E6E6B0ULL)(hdr);
            return;
        }
    }

    struct ErrObj { std::uint64_t pad0; std::uint64_t ptr; std::uint64_t pad1; std::int64_t cap; } err{};
    const std::uint64_t e = reinterpret_cast<MakeErrFn>(0x141EE1870ULL)(&err, errCode);
    std::uint64_t target = cbObj;
    if ((*reinterpret_cast<const std::uint8_t*>(target) & 1u) != 0u) {
        target = *reinterpret_cast<const std::uint64_t*>(target) & ~1ULL;
    }
    reinterpret_cast<void(__fastcall*)(std::uint64_t, std::uint64_t)>(*reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(target) + 8))(target, e);
    if (err.cap >= 0) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(err.ptr, nullptr, 0xFFFFFFFAULL);
    }
}

} // namespace wow
