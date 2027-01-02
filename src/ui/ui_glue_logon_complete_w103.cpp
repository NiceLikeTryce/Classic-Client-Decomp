#include "wow/ui.h"

#include <cstdint>
#include <cstring>

// 0x140A00860 (907B) - GlueLogin_OnLogonComplete
std::uint64_t __fastcall GlueLogin_OnLogonComplete() {
    using LogEnabledFn = std::uint8_t(__fastcall*)(const void*, std::uint64_t, std::uint64_t);
    using LogBeginFn = void(__fastcall*)(void*, const void*, std::int32_t, std::int32_t, const char*, std::int32_t, std::int32_t);
    using LogTextFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using LogKVFn = void(__fastcall*)(void*, const void*);
    using LogEndFn = void(__fastcall*)(void*);
    using GetSessionFn = std::uint64_t*(__fastcall*)();
    using CheckTokenFn = void(__fastcall*)();
    using HasFlagFn = std::uint8_t(__fastcall*)(std::uint64_t*, std::uint64_t);
    using ReserveStrFn = void(__fastcall*)(void*, std::uint64_t);
    using CopyFn = void(__fastcall*)(void*, const void*, std::uint64_t);
    using SaveTokenFn = void(__fastcall*)(void*);
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using AdvanceFn = std::uint64_t(__fastcall*)();

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Glue\\GlueLogin.cpp";
    const auto* logCat = reinterpret_cast<const void*>(0x142D28DE8ULL);

    struct LogObj {
        std::uint8_t hdr[24];
        std::uint8_t bufA[144];
        std::uint8_t bufB[148];
        std::int32_t useA;
    };

    if (reinterpret_cast<LogEnabledFn>(0x141C5B710ULL)(logCat, 0ULL, 0ULL) != 0u) {
        LogObj log{};
        reinterpret_cast<LogBeginFn>(0x141C49230ULL)(&log, logCat, 0, 0, kSrcPath, 376, 0);
        reinterpret_cast<LogTextFn>(0x1402B0D60ULL)(log.bufB, "Logon complete.", 15ULL);
        reinterpret_cast<LogEndFn>(0x141C5B2F0ULL)(&log);
    }

    std::uint64_t* sess = reinterpret_cast<GetSessionFn>(0x141BB3E10ULL)();
    reinterpret_cast<CheckTokenFn>(0x141BBF680ULL)();

    if (reinterpret_cast<HasFlagFn>(0x141BC1030ULL)(sess, 6ULL) != 0u) {
        struct InlineStr {
            char* data;
            std::uint64_t len;
            std::uint64_t cap;
            char sso[16];
        };
        auto copyFrom = [](InlineStr& dst, std::uint64_t srcPtr, std::uint64_t srcLen) {
            dst.data = dst.sso;
            dst.len = 0ULL;
            dst.cap = 0x800000000000000FULL;
            dst.sso[0] = '\0';
            reinterpret_cast<ReserveStrFn>(0x1401FF710ULL)(&dst, srcLen);
            if (srcLen) {
                reinterpret_cast<CopyFn>(0x1404FFE30ULL)(dst.data, reinterpret_cast<const void*>(srcPtr), srcLen);
            }
            dst.data[srcLen] = '\0';
            dst.len = srcLen;
        };

        struct TokenBundle {
            InlineStr token;
            InlineStr secret;
            InlineStr extra;
            std::uint64_t creationTime;
            std::uint64_t expirationTime;
        } bundle{};
        copyFrom(bundle.token, sess[34], sess[35]);
        copyFrom(bundle.secret, sess[17], sess[18]);
        copyFrom(bundle.extra, sess[27], sess[28]);
        bundle.creationTime = sess[32];
        bundle.expirationTime = sess[33];

        reinterpret_cast<SaveTokenFn>(0x141BBFE20ULL)(&bundle);

        if (reinterpret_cast<LogEnabledFn>(0x141C5B710ULL)(logCat, 0ULL, 0ULL) != 0u) {
            LogObj log{};
            reinterpret_cast<LogBeginFn>(0x141C49230ULL)(&log, logCat, 0, 0, kSrcPath, 393, 0);
            reinterpret_cast<LogTextFn>(0x1402B0D60ULL)(log.bufB, "Reconnect token saved; ", 23ULL);
            struct KvPair { const char* key; const std::uint64_t* val; };
            KvPair kv1{ "creationTime", &bundle.creationTime };
            reinterpret_cast<LogKVFn>(0x140A043D0ULL)(log.useA ? log.bufA : log.bufB, &kv1);
            KvPair kv2{ "expirationTime", &bundle.expirationTime };
            reinterpret_cast<LogKVFn>(0x140A043D0ULL)(log.useA ? log.bufA : log.bufB, &kv2);
            reinterpret_cast<LogEndFn>(0x141C5B2F0ULL)(&log);
        }

        auto freeFn = reinterpret_cast<FreeFn>(0x14020BD90ULL);
        if (static_cast<std::int64_t>(bundle.extra.cap) >= 0) freeFn(bundle.extra.data, ".D", 0xFFFFFFFAULL);
        if (static_cast<std::int64_t>(bundle.secret.cap) >= 0) freeFn(bundle.secret.data, ".D", 0xFFFFFFFAULL);
        if (static_cast<std::int64_t>(bundle.token.cap) >= 0) freeFn(bundle.token.data, ".D", 0xFFFFFFFAULL);
    }

    *reinterpret_cast<std::uint32_t*>(0x142D28E00ULL) = 2u;
    return reinterpret_cast<AdvanceFn>(0x141043040ULL)();
}
