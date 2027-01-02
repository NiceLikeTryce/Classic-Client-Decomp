#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

inline std::uint32_t Bnet2Fnv1a_W103(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    while (*p) {
        h = 16777619u * (h ^ *p++);
    }
    return h;
}

} // namespace

// 0x141F561E0 (464B) - GameUtilitiesTypes_AddDescriptors
void Bnet_GameUtilitiesTypes_AddDescriptors(std::uint64_t a1, std::uint64_t a2) {
    using BoolCheckFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t);
    using BoolNoArgFn = std::uint8_t(__fastcall*)();
    using LogInitFn = std::uint64_t(__fastcall*)(void*, int, const char*, int);
    using LogStrFn = std::uint64_t(__fastcall*)(std::uint64_t, const char*);
    using LogFinishFn = void(__fastcall*)(int*, std::uint64_t);
    using LogDtorFn = void(__fastcall*)(void*);
    using VerifyVerFn = void(__fastcall*)(int, int, const char*);
    using VoidFn = void(__fastcall*)();
    using AddFileFn = void(__fastcall*)(std::uint64_t, int);
    using RegAssignFn = void(__fastcall*)(const char*, std::uint64_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, int);
    using InitObjFn = void(__fastcall*)(std::uint64_t);
    using GetPtrFn = std::uint64_t(__fastcall*)();
    using OnExitFn = void(__fastcall*)(std::uint64_t);

    auto& once = *reinterpret_cast<std::uint8_t*>(0x14329DBA8ULL);
    if (once) {
        return;
    }
    once = 1u;

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\game_utilities_types.pb.cc";
    std::uint8_t logBuf[64]{};
    int dummy = 0;

    if (!reinterpret_cast<BoolCheckFn>(0x1403CE150ULL)(a1, a2)) {
        std::uint64_t s = reinterpret_cast<LogInitFn>(0x1403CD540ULL)(logBuf, 3, kSrc, 112);
        s = reinterpret_cast<LogStrFn>(0x1403CDD70ULL)(s, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ");
        reinterpret_cast<LogFinishFn>(0x1403CD730ULL)(&dummy, s);
        reinterpret_cast<LogDtorFn>(0x1403CD670ULL)(logBuf);
    }
    if (reinterpret_cast<BoolNoArgFn>(0x1403CE140ULL)()) {
        std::uint64_t s = reinterpret_cast<LogInitFn>(0x1403CD540ULL)(logBuf, 3, kSrc, 113);
        s = reinterpret_cast<LogStrFn>(0x1403CDD70ULL)(s, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ");
        reinterpret_cast<LogFinishFn>(0x1403CD730ULL)(&dummy, s);
        reinterpret_cast<LogDtorFn>(0x1403CD670ULL)(logBuf);
    }

    reinterpret_cast<VerifyVerFn>(0x1403CE550ULL)(2006001, 2006000, kSrc);
    reinterpret_cast<VoidFn>(0x141E566B0ULL)();
    reinterpret_cast<VoidFn>(0x141E3DA30ULL)();
    reinterpret_cast<VoidFn>(0x141E75910ULL)();
    reinterpret_cast<AddFileFn>(0x142201770ULL)(0x1428BA300ULL, 439);
    reinterpret_cast<RegAssignFn>(0x14220F550ULL)("bgs/low/pb/client/game_utilities_types.proto", 0x141F56710ULL);

    const std::uint32_t h = Bnet2Fnv1a_W103(kSrc + 1);
    std::uint64_t p1 = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(64, 11, kSrc, h, 133);
    if (p1) {
        *reinterpret_cast<std::uint64_t*>(p1) = 0x1428BA0A0ULL;
        reinterpret_cast<InitObjFn>(0x140211370ULL)(p1 + 8);
        std::memset(reinterpret_cast<void*>(p1 + 16), 0, 44);
    }
    *reinterpret_cast<std::uint64_t*>(0x14329DB58ULL) = p1;

    std::uint64_t p2 = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(40, 11, kSrc, h, 134);
    if (p2) {
        *reinterpret_cast<std::uint64_t*>(p2) = 0x1428BA138ULL;
        reinterpret_cast<InitObjFn>(0x140211370ULL)(p2 + 8);
        reinterpret_cast<InitObjFn>(0x141F55F20ULL)(p2);
    }
    *reinterpret_cast<std::uint64_t*>(0x14329DB60ULL) = p2;
    *reinterpret_cast<std::uint64_t*>(p1 + 24) = reinterpret_cast<GetPtrFn>(0x141E3D7E0ULL)();
    reinterpret_cast<OnExitFn>(0x1403CE170ULL)(0x141F56780ULL);
}

// 0x141F0C810 (377B) - GameUtilitiesService_MergePartial
char Bnet_GameUtilitiesService_MergePartial(std::uint64_t msg, std::uint64_t input) {
    using ReadTagFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using SkipFieldFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint64_t);
    using AllocFn = std::uint64_t*(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, int);
    using ReadStrFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t*);
    using ValidUtf8Fn = bool(__fastcall*)(const char*, int);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\game_utilities_service.pb.h";
    for (;;) {
        auto* cur = *reinterpret_cast<const std::uint8_t**>(input + 8);
        std::uint32_t tag = 0u;
        if (reinterpret_cast<std::uintptr_t>(cur) < *reinterpret_cast<const std::uintptr_t*>(input + 16) && static_cast<std::int8_t>(*cur) > 0) {
            tag = *cur;
            *reinterpret_cast<std::uint32_t*>(input + 32) = tag;
            *reinterpret_cast<const std::uint8_t**>(input + 8) = cur + 1;
        } else {
            tag = reinterpret_cast<ReadTagFn>(0x1403D0700ULL)(input);
            *reinterpret_cast<std::uint32_t*>(input + 32) = tag;
            if (tag - 1u >= 0x7Fu) {
                if (tag == 0u || (tag & 7u) == 4u) {
                    return 1;
                }
                if (!reinterpret_cast<SkipFieldFn>(0x14221DEB0ULL)(input, tag, msg + 8)) {
                    return 0;
                }
                continue;
            }
        }
        if ((tag >> 3) != 1u || tag != 10u) {
            if (tag == 0u || (tag & 7u) == 4u) {
                return 1;
            }
            if (!reinterpret_cast<SkipFieldFn>(0x14221DEB0ULL)(input, tag, msg + 8)) {
                return 0;
            }
            continue;
        }
        *reinterpret_cast<std::uint32_t*>(msg + 16) |= 1u;
        auto** strPtr = reinterpret_cast<std::uint64_t**>(msg + 24);
        if (*strPtr == *reinterpret_cast<std::uint64_t* const*>(0x142CB1008ULL)) {
            std::uint64_t* s = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(40, 11, kSrc, Bnet2Fnv1a_W103(kSrc + 1), 2407);
            if (s) {
                s[0] = reinterpret_cast<std::uint64_t>(s + 3);
                s[1] = 0u;
                s[2] = 0x800000000000000FULL;
                *reinterpret_cast<char*>(s + 3) = '\0';
            }
            *strPtr = s;
        }
        if (!reinterpret_cast<ReadStrFn>(0x1403D1BA0ULL)(input, *strPtr) ||
            !reinterpret_cast<ValidUtf8Fn>(0x14221E430ULL)(reinterpret_cast<const char*>((*strPtr)[0]), static_cast<int>((*strPtr)[1]))) {
            return 0;
        }
        if (*reinterpret_cast<const std::uintptr_t*>(input + 8) == *reinterpret_cast<const std::uintptr_t*>(input + 16) &&
            (*reinterpret_cast<const int*>(input + 44) != 0 || *reinterpret_cast<const int*>(input + 24) == *reinterpret_cast<const int*>(input + 40))) {
            *reinterpret_cast<std::uint32_t*>(input + 32) = 0u;
            *reinterpret_cast<std::uint8_t*>(input + 36) = 1u;
            return 1;
        }
    }
}

// 0x141EF49E0 (416B) - ProfanityFilterConfig_AddDescriptors
void Bnet_ProfanityFilterConfig_AddDescriptors(std::uint64_t a1, std::uint64_t a2) {
    using BoolCheckFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t);
    using BoolNoArgFn = std::uint8_t(__fastcall*)();
    using LogInitFn = std::uint64_t(__fastcall*)(void*, int, const char*, int);
    using LogStrFn = std::uint64_t(__fastcall*)(std::uint64_t, const char*);
    using LogFinishFn = void(__fastcall*)(int*, std::uint64_t);
    using LogDtorFn = void(__fastcall*)(void*);
    using VerifyVerFn = void(__fastcall*)(int, int, const char*);
    using AddFileFn = void(__fastcall*)(std::uint64_t, int);
    using RegAssignFn = void(__fastcall*)(const char*, std::uint64_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, int);
    using InitObjFn = void(__fastcall*)(std::uint64_t);
    using OnExitFn = void(__fastcall*)(std::uint64_t);

    auto& once = *reinterpret_cast<std::uint8_t*>(0x14329D100ULL);
    if (once) {
        return;
    }
    once = 1u;

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\profanity_filter_config.pb.cc";
    std::uint8_t logBuf[64]{};
    int dummy = 0;

    if (!reinterpret_cast<BoolCheckFn>(0x1403CE150ULL)(a1, a2)) {
        std::uint64_t s = reinterpret_cast<LogInitFn>(0x1403CD540ULL)(logBuf, 3, kSrc, 110);
        s = reinterpret_cast<LogStrFn>(0x1403CDD70ULL)(s, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ");
        reinterpret_cast<LogFinishFn>(0x1403CD730ULL)(&dummy, s);
        reinterpret_cast<LogDtorFn>(0x1403CD670ULL)(logBuf);
    }
    if (reinterpret_cast<BoolNoArgFn>(0x1403CE140ULL)()) {
        std::uint64_t s = reinterpret_cast<LogInitFn>(0x1403CD540ULL)(logBuf, 3, kSrc, 111);
        s = reinterpret_cast<LogStrFn>(0x1403CDD70ULL)(s, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ");
        reinterpret_cast<LogFinishFn>(0x1403CD730ULL)(&dummy, s);
        reinterpret_cast<LogDtorFn>(0x1403CD670ULL)(logBuf);
    }

    reinterpret_cast<VerifyVerFn>(0x1403CE550ULL)(2006001, 2006000, kSrc);
    reinterpret_cast<AddFileFn>(0x142201770ULL)(0x1428A86D0ULL, 190);
    reinterpret_cast<RegAssignFn>(0x14220F550ULL)("bgs/low/pb/client/profanity_filter_config.proto", 0x141EF4EE0ULL);

    const std::uint32_t h = Bnet2Fnv1a_W103(kSrc + 1);
    std::uint64_t p1 = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(40, 11, kSrc, h, 122);
    if (p1) {
        *reinterpret_cast<std::uint64_t*>(p1) = *reinterpret_cast<const std::uint64_t*>(0x1428A8470ULL);
        reinterpret_cast<InitObjFn>(0x140211370ULL)(p1 + 8);
        reinterpret_cast<InitObjFn>(0x141E49BC0ULL)(p1);
    }
    *reinterpret_cast<std::uint64_t*>(0x14329D0B0ULL) = p1;

    std::uint64_t p2 = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(48, 11, kSrc, h, 123);
    if (p2) {
        *reinterpret_cast<std::uint64_t*>(p2) = 0x1428A8508ULL;
        reinterpret_cast<InitObjFn>(0x140211370ULL)(p2 + 8);
        std::memset(reinterpret_cast<void*>(p2 + 16), 0, 28);
    }
    *reinterpret_cast<std::uint64_t*>(0x14329D0B8ULL) = p2;
    reinterpret_cast<OnExitFn>(0x1403CE170ULL)(0x141EF4F50ULL);
}

// 0x140226E30 (375B) - CASInitError_Report
std::uint64_t Bnet_CASInitError_Report(int code, const char* msg) {
    using InitFn = void(__fastcall*)(void*);
    using AllocFn = std::uint64_t*(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, int);
    using AssignFn = void(__fastcall*)(std::uint64_t*, const char*, std::size_t);
    using CtorSubFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using SendSubFn = void(__fastcall*)(std::uint64_t);
    using DtorFn = std::uint64_t(__fastcall*)(void*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\ProtoBufAutoCode\\telemetry\\T2Client\\CASInitError.pb.h";
    std::uint8_t proto[48]{};
    reinterpret_cast<InitFn>(0x141589150ULL)(proto);
    *reinterpret_cast<std::uint32_t*>(proto + 16) |= 3u;
    *reinterpret_cast<int*>(proto + 40) = code;

    auto** strPtr = reinterpret_cast<std::uint64_t**>(proto + 24);
    if (*strPtr == *reinterpret_cast<std::uint64_t* const*>(0x142CB1008ULL)) {
        std::uint64_t* s = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(40, 11, kSrc, Bnet2Fnv1a_W103(kSrc + 1), 216);
        if (s) {
            s[0] = reinterpret_cast<std::uint64_t>(s + 3);
            s[1] = 0u;
            s[2] = 0x800000000000000FULL;
            *reinterpret_cast<char*>(s + 3) = '\0';
        }
        *strPtr = s;
    }

    const std::size_t len = (msg && *msg) ? std::strlen(msg) : 0u;
    reinterpret_cast<AssignFn>(0x140200F20ULL)(*strPtr, msg, len);
    *reinterpret_cast<std::uint32_t*>(proto + 16) |= 4u;

    auto& sub = *reinterpret_cast<std::uint64_t*>(proto + 32);
    if (!sub) {
        sub = reinterpret_cast<std::uint64_t>(reinterpret_cast<AllocFn>(0x14020ACE0ULL)(48, 11, kSrc, Bnet2Fnv1a_W103(kSrc + 1), 281));
        if (sub) {
            sub = reinterpret_cast<CtorSubFn>(0x141584270ULL)(sub);
        }
    }

    reinterpret_cast<SendSubFn>(0x1402B6270ULL)(sub);
    reinterpret_cast<SendSubFn>(0x1402B6310ULL)(reinterpret_cast<std::uint64_t>(proto));
    return reinterpret_cast<DtorFn>(0x141589180ULL)(proto);
}

// 0x141F645B0 (362B) - Filesystem_MakeDirectories
char Bnet_Filesystem_MakeDirectories(const char* const* pathObj) {
    using GetCtxFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using GetLvlFn = int(__fastcall*)(std::uint64_t);
    using GetTagFn = std::uint32_t(__fastcall*)();
    using LogInitFn = void(__fastcall*)(void*, int, std::uint64_t, int, const char*, int);
    using LogKvFn = std::uint64_t(__fastcall*)(std::uint64_t, const char* const*);
    using LogKvObjFn = std::uint64_t(__fastcall*)(std::uint64_t, const void*);
    using LogFinishFn = void(__fastcall*)(void*);
    using CopyPathFn = void(__fastcall*)(char*, std::size_t, const char*);
    using StatFn = std::uint32_t(__fastcall*)(const char*, void*);
    using MkdirFn = int(__fastcall*)(const char*, std::uint8_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\storage\\filesystem\\filesystem.cpp";
    if (!pathObj[1]) {
        const std::uint64_t ctx = reinterpret_cast<GetCtxFn>(0x141E50670ULL)(0u);
        if (reinterpret_cast<GetLvlFn>(0x1403AAA90ULL)(ctx) <= 1) {
            const std::uint32_t tag = reinterpret_cast<GetTagFn>(0x141F2AD10ULL)();
            if (reinterpret_cast<GetLvlFn>(0x141F78DE0ULL)(tag) <= 1 && tag != 0u) {
                std::uint8_t log[304]{};
                reinterpret_cast<LogInitFn>(0x141F78380ULL)(log, static_cast<int>(tag), ctx, 1, kSrc, 50);
                const char* kv1[2]{ "event", "path_is_empty" };
                std::uint64_t l = reinterpret_cast<LogKvFn>(0x141E4E230ULL)(reinterpret_cast<std::uint64_t>(log), kv1);
                const char* kv2[2]{ "method", "filesystem::MakeDirectories" };
                reinterpret_cast<LogKvFn>(0x141E4E230ULL)(l, kv2);
                reinterpret_cast<LogFinishFn>(0x141F78560ULL)(log);
            }
        }
        return 0;
    }

    char pathBuf[784]{};
    std::uint8_t st[48]{};
    reinterpret_cast<CopyPathFn>(0x1404DE5B0ULL)(pathBuf, 780u, pathObj[0]);
    const bool isDriveRoot = (pathBuf[0] != '\0' && pathBuf[1] == ':' && pathBuf[2] == '\0');
    if (!isDriveRoot && (reinterpret_cast<StatFn>(0x1404E4580ULL)(pathBuf, st) != 0u || (st[0] & 1u) == 0u)) {
        const int err = reinterpret_cast<MkdirFn>(0x1404DED20ULL)(pathBuf, 1u);
        if (err != 0) {
            const std::uint64_t ctx = reinterpret_cast<GetCtxFn>(0x141E50670ULL)(0u);
            if (reinterpret_cast<GetLvlFn>(0x1403AAA90ULL)(ctx) <= 1) {
                const std::uint32_t tag = reinterpret_cast<GetTagFn>(0x141F2AD10ULL)();
                if (reinterpret_cast<GetLvlFn>(0x141F78DE0ULL)(tag) <= 1 && tag != 0u) {
                    std::uint8_t log[304]{};
                    reinterpret_cast<LogInitFn>(0x141F78380ULL)(log, static_cast<int>(tag), ctx, 1, kSrc, 76);
                    const char* kv1[2]{ "event", "failed_to_create_directory" };
                    std::uint64_t l = reinterpret_cast<LogKvFn>(0x141E4E230ULL)(reinterpret_cast<std::uint64_t>(log), kv1);
                    const char* kv2[2]{ "method", "filesystem::MakeDirectories" };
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

// 0x1425451C0 (358B) - WowBGSConnection_Create
std::uint64_t Bnet_WowBGSConnection_Create() {
    using AllocFn = std::uint64_t(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, std::uint32_t, std::uint32_t);
    using InitLockFn = void(__fastcall*)(void*);
    using InsertFn = void(__fastcall*)(std::uint64_t, void*, const std::uint64_t*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\WowBGSConnection.cpp";
    const std::uint32_t h = Bnet2Fnv1a_W103(kSrc + 1);
    auto& gMap = *reinterpret_cast<std::uint64_t*>(0x143380568ULL);
    if (!gMap) {
        std::uint64_t m = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(32, 25, kSrc, h, 50, 0);
        *reinterpret_cast<std::uint64_t*>(m) = 8u;
        *reinterpret_cast<std::uint64_t*>(m + 8) = 0u;
        *reinterpret_cast<std::uint64_t*>(m + 16) = 0u;
        *reinterpret_cast<std::uint32_t*>(m + 24) = 0x3F800000u;
        gMap = m;
    }

    const std::uint64_t id = ++(*reinterpret_cast<std::uint64_t*>(0x143380560ULL));
    std::uint64_t obj = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(128, 25, kSrc, h, 55, 0);
    *reinterpret_cast<std::uint64_t*>(obj) = 0x1429799B8ULL;
    *reinterpret_cast<std::uint64_t*>(obj + 8) = 0u;
    *reinterpret_cast<std::uint64_t*>(obj + 16) = 3u;
    reinterpret_cast<InitLockFn>(0x1404E1F30ULL)(reinterpret_cast<void*>(obj + 24));
    std::memset(reinterpret_cast<void*>(obj + 64), 0, 64);

    std::uint64_t pair[2]{ id, obj };
    std::uint8_t out[32]{};
    reinterpret_cast<InsertFn>(0x1425447C0ULL)(gMap, out, pair);
    return id;
}

// 0x141C31650 (356B) - AuroraRichPresence_GetStringAttr
char Bnet_AuroraRichPresence_GetStringAttr(const std::uint64_t* self, std::uint64_t handle, std::uint64_t attrId, std::uint64_t outStr) {
    using ParseHandleFn = std::uint8_t(__fastcall*)(std::uint64_t, void*);
    using CheckLogFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t);
    using LogInitFn = void(__fastcall*)(void*, std::uint64_t, int, int, const char*, int, int);
    using LogAppendFn = void(__fastcall*)(void*, const char*, std::size_t);
    using LogFlushFn = void(__fastcall*)(void*);
    using GetStoreFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using FindAcctFn = std::uint64_t(__fastcall*)(std::uint64_t, const void*);
    using InitKeyFn = void(__fastcall*)(void*, int, int, int, std::uint64_t);
    using FindAttrFn = std::uint64_t(__fastcall*)(std::uint64_t, const void*);
    using FreeKeyFn = void(__fastcall*)(void*);
    using AssignFn = char(__fastcall*)(std::uint64_t, std::uint64_t);

    std::uint64_t parsed[2]{};
    if (!reinterpret_cast<ParseHandleFn>(0x141C07720ULL)(handle, parsed)) {
        if (reinterpret_cast<CheckLogFn>(0x141C5B710ULL)(0x143255618ULL, 0u, 0u)) {
            std::uint8_t log[320]{};
            reinterpret_cast<LogInitFn>(0x141C49230ULL)(
                log, 0x143255618ULL, 0, 0,
                "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraRichPresence.cpp", 156, 0);
            reinterpret_cast<LogAppendFn>(0x1402B0D60ULL)(log + 168, "Invalid game account handle", 27u);
            reinterpret_cast<LogFlushFn>(0x141C5B2F0ULL)(log);
        }
        return 0;
    }

    const std::uint64_t store = reinterpret_cast<GetStoreFn>(0x1406C3950ULL)(self[0]);
    const std::uint64_t acct = reinterpret_cast<FindAcctFn>(0x141C09BE0ULL)(store, parsed);
    if (!acct) {
        return 0;
    }

    std::uint8_t key[48]{};
    reinterpret_cast<InitKeyFn>(0x141F73FB0ULL)(key, 16974, 2, 8, attrId);
    const std::uint64_t attr = reinterpret_cast<FindAttrFn>(0x141C092F0ULL)(acct, key);
    reinterpret_cast<FreeKeyFn>(0x141E575A0ULL)(key);
    if (!attr) {
        return 0;
    }

    std::uint64_t val = *reinterpret_cast<const std::uint64_t*>(attr + 32);
    if (!val) {
        val = *reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(0x14329BEA8ULL) + 32);
    }
    if ((*reinterpret_cast<const std::uint32_t*>(val + 16) & 0x20u) == 0u) {
        return 0;
    }
    return reinterpret_cast<AssignFn>(0x1403CF5F0ULL)(outStr, *reinterpret_cast<const std::uint64_t*>(val + 56));
}

} // namespace wow
