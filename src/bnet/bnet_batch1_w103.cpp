#include "wow/bnet.h"

#include <cstdint>

namespace wow {

// 0x141E65C00 (413B) - Protobuf_AddDesc_EtsTypes
void Bnet_Protobuf_AddDesc_EtsTypes() {
    using BoolFn = std::uint8_t(__fastcall*)();
    using LogCtorFn = std::uint64_t(__fastcall*)(void*, int, const char*, int);
    using LogStrFn = std::uint64_t(__fastcall*)(std::uint64_t, const char*);
    using LogFinishFn = void(__fastcall*)(int*, std::uint64_t);
    using LogDtorFn = void(__fastcall*)(void*);
    using VerifyVerFn = void(__fastcall*)(int, int, const char*);
    using AddFileFn = void(__fastcall*)(const void*, int);
    using RegFactoryFn = void(__fastcall*)(const char*, std::uint64_t);
    using AllocFn = std::uint64_t*(__fastcall*)(int, int, const char*, int, int);
    using BaseCtorFn = void(__fastcall*)(std::uint64_t*);
    using AtExitFn = void(__fastcall*)(std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\ets_types.pb.cc";
    auto& onceFlag = *reinterpret_cast<std::uint8_t*>(0x14329B498ULL);
    if (onceFlag) return;
    onceFlag = 1;

    int dummy = 0;
    std::uint8_t msg[72]{};
    if (!reinterpret_cast<BoolFn>(0x1403CD550ULL)()) {
        std::uint64_t l = reinterpret_cast<LogCtorFn>(0x1403CC940ULL)(msg, 3, kSrc, 86);
        l = reinterpret_cast<LogStrFn>(0x1403CD170ULL)(l, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ");
        reinterpret_cast<LogFinishFn>(0x1403CCB30ULL)(&dummy, l);
        reinterpret_cast<LogDtorFn>(0x1403CCA70ULL)(msg);
    }
    if (reinterpret_cast<BoolFn>(0x1403CD540ULL)()) {
        std::uint64_t l = reinterpret_cast<LogCtorFn>(0x1403CC940ULL)(msg, 3, kSrc, 87);
        l = reinterpret_cast<LogStrFn>(0x1403CD170ULL)(l, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ");
        reinterpret_cast<LogFinishFn>(0x1403CCB30ULL)(&dummy, l);
        reinterpret_cast<LogDtorFn>(0x1403CCA70ULL)(msg);
    }

    reinterpret_cast<VerifyVerFn>(0x1403CD950ULL)(2006001, 2006000, kSrc);
    reinterpret_cast<AddFileFn>(0x142200B70ULL)(reinterpret_cast<const void*>(0x142898970ULL), 98);
    reinterpret_cast<RegFactoryFn>(0x14220E950ULL)("bgs/low/pb/client/ets_types.proto", 0x141E65FA0ULL);

    std::uint32_t hash = 0x811C9DC5u;
    const char* p = kSrc + 1;
    int ch = 68;
    do {
        hash = 16777619u * (hash ^ static_cast<std::uint32_t>(ch));
        ch = static_cast<unsigned char>(*p++);
    } while (ch);

    std::uint64_t* desc = reinterpret_cast<AllocFn>(0x14020A0E0ULL)(40, 11, kSrc, static_cast<int>(hash), 96);
    if (desc) {
        desc[0] = 0x142898840ULL;
        reinterpret_cast<BaseCtorFn>(0x140210770ULL)(desc + 1);
        desc[2] = 0;
        desc[3] = 0;
        desc[4] = 0;
    }
    *reinterpret_cast<std::uint64_t**>(0x14329B460ULL) = desc;
    reinterpret_cast<AtExitFn>(0x1403CD570ULL)(0x141E65FE0ULL);
}

} // namespace wow
