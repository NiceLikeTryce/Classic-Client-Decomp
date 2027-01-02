#include "wow/bnet.h"

#include <cstdint>

// 0x141C06150 (444B) - BnetFriends_UpdateFriendState
std::uint8_t __fastcall BnetFriends_UpdateFriendState(std::uint64_t unused, const std::int32_t* accountId, const std::uint8_t* attrs) {
    using InitMsgFn = void(__fastcall*)(void*);
    using ResolveEntityFn = std::uint8_t(__fastcall*)(void*, void*);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint32_t, const char*, std::uint32_t, std::int32_t);
    using CopyMsgFn = void(__fastcall*)(void*, const void*);
    using ClearRepFn = void(__fastcall*)(void*);
    using InitOnceFn = void(__fastcall*)(void*);
    using AddRepFn = void*(__fastcall*)(void*);
    using GetSessionFn = std::uint32_t(__fastcall*)();
    using SendRpcFn = std::uint8_t(__fastcall*)(const void*, void*);
    using NotifyOkFn = void(__fastcall*)(void*);
    using DtorFn = void(__fastcall*)(void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\friends_service.pb.h";

    std::uint8_t accMsg[24]{};
    reinterpret_cast<InitMsgFn>(0x141DA1A60ULL)(accMsg);
    *reinterpret_cast<std::uint32_t*>(accMsg + 16) |= 1u;
    *reinterpret_cast<std::int32_t*>(accMsg + 24 - 8) = *accountId;

    std::uint8_t entityId[48]{};
    reinterpret_cast<InitMsgFn>(0x141E3C7C0ULL)(entityId);
    std::uint8_t ok = 0u;
    if (reinterpret_cast<ResolveEntityFn>(0x141DF7910ULL)(accMsg, entityId) != 0u) {
        std::uint8_t req[64]{};
        reinterpret_cast<InitMsgFn>(0x141ED1690ULL)(req);
        *reinterpret_cast<std::uint32_t*>(req + 16) |= 2u;
        auto** targetField = reinterpret_cast<std::uint8_t**>(req + 32);
        if (!*targetField) {
            std::uint32_t hash = 0x811C9DC5u;
            for (const char* p = kSrcPath; *p; ++p) {
                hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
            }
            std::uint8_t* raw = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(40ULL, 11u, kSrcPath, hash, 2842);
            if (raw) {
                reinterpret_cast<InitMsgFn>(0x141E3C7C0ULL)(raw);
                *targetField = raw;
            }
        }
        reinterpret_cast<CopyMsgFn>(0x141E3CB70ULL)(*targetField, entityId);

        void* reqAttrs = req + 40;
        if (attrs != reqAttrs) {
            reinterpret_cast<ClearRepFn>(0x1403B7030ULL)(reqAttrs);
            reinterpret_cast<InitOnceFn>(0x1403CEBB0ULL)(reqAttrs);
            std::int32_t count = *reinterpret_cast<const std::int32_t*>(attrs + 8);
            const auto* const* arr = *reinterpret_cast<const void* const* const*>(attrs);
            for (std::int32_t i = 0; i < count; ++i) {
                void* elem = reinterpret_cast<AddRepFn>(0x141BACA80ULL)(reqAttrs);
                reinterpret_cast<CopyMsgFn>(0x141E547C0ULL)(elem, arr[i]);
            }
        }

        std::uint32_t sessionId = reinterpret_cast<GetSessionFn>(0x142541FD0ULL)();
        std::uint8_t rpcMeta[56]{};
        reinterpret_cast<InitMsgFn>(0x140A55010ULL)(rpcMeta);
        *reinterpret_cast<std::uint64_t*>(rpcMeta + 32) = 0xA3DDB1BD0000000AULL;
        *reinterpret_cast<std::uint32_t*>(rpcMeta + 48) = sessionId;

        std::uint8_t resp[56]{};
        if (reinterpret_cast<SendRpcFn>(0x141C52960ULL)(req, resp) != 0u) {
            reinterpret_cast<NotifyOkFn>(0x1402BD910ULL)(rpcMeta);
            ok = 1u;
        }
        reinterpret_cast<DtorFn>(0x1402BDA90ULL)(resp);
        reinterpret_cast<DtorFn>(0x141ED1E10ULL)(req);
    }

    reinterpret_cast<DtorFn>(0x141E3C890ULL)(entityId);
    reinterpret_cast<DtorFn>(0x141DA2E40ULL)(accMsg);
    return ok;
}
