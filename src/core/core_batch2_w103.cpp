#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <malloc.h>

namespace wow {

namespace {

inline std::uint32_t CoreFnv1a_W103(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    while (*p) {
        h = 16777619u * (h ^ *p++);
    }
    return h;
}

} // namespace

// 0x141C51B20 (928B) - JamJSON_WriteValue
std::uint64_t Core_JamJSON_WriteValue(std::uint64_t outErr, std::uint64_t jsonVal, const std::uint64_t* sink, std::uint8_t permissive) {
    using GetTypeFn = std::uint32_t(__fastcall*)(std::uint64_t*);
    using GetObjFn = std::uint64_t*(__fastcall*)(std::uint64_t*, void*);
    using GetArrFn = std::uint64_t*(__fastcall*)(std::uint64_t*, void*);
    using WriteObjFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t*, std::uint8_t);
    using IterFn = void(__fastcall*)(std::uint64_t*, std::uint64_t*);
    using WriteStrFn = std::uint64_t(__fastcall*)(std::uint64_t*, const char*);
    using WriteNullFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\JamJSON.cpp";
    auto* err = reinterpret_cast<std::uint32_t*>(outErr);
    auto* errSrc = reinterpret_cast<const char**>(outErr + 8);
    auto* errLine = reinterpret_cast<std::uint32_t*>(outErr + 16);

    std::uint64_t val = jsonVal;
    const std::uint32_t kind = reinterpret_cast<GetTypeFn>(0x142509250ULL)(&val);
    std::uint64_t tmpSink[3]{ sink[0], sink[1], sink[2] };

    switch (kind) {
    case 0u: {
        const auto* vtbl = reinterpret_cast<const std::uint8_t*>(tmpSink[0]);
        if ((vtbl[2] & 1u) == 0u &&
            !reinterpret_cast<std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t)>(*reinterpret_cast<const std::uint64_t*>(tmpSink[0] + 8))(tmpSink[1], tmpSink[2])) {
            *err = 5u;
            *errLine = 227u;
        } else {
            *err = 0u;
            *errLine = 228u;
        }
        *errSrc = kSrc;
        return outErr;
    }
    case 1u:
    case 2u: {
        const std::uint8_t boolVal = (kind == 2u) ? 1u : 0u;
        const auto* vtbl = reinterpret_cast<const std::uint8_t*>(tmpSink[0]);
        if ((vtbl[2] & 1u) == 0u &&
            !reinterpret_cast<std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint8_t)>(*reinterpret_cast<const std::uint64_t*>(tmpSink[0] + 120))(tmpSink[1], tmpSink[2], boolVal)) {
            *err = 4u;
            *errLine = (kind == 2u) ? 215u : 221u;
        } else {
            *err = 0u;
            *errLine = (kind == 2u) ? 216u : 222u;
        }
        *errSrc = kSrc;
        return outErr;
    }
    case 3u: {
        std::uint64_t objWrap[3]{};
        std::uint64_t* obj = reinterpret_cast<GetObjFn>(0x1425082B0ULL)(&val, objWrap);
        reinterpret_cast<WriteObjFn>(0x141C519C0ULL)(outErr, *obj, tmpSink, permissive);
        return outErr;
    }
    case 4u: {
        std::uint64_t arrWrap[3]{};
        std::uint64_t arrRef = *reinterpret_cast<GetArrFn>(0x142507FF0ULL)(&val, arrWrap);
        const auto* vtbl = reinterpret_cast<const std::uint64_t*>(sink[0]);
        std::uint64_t ctx1 = tmpSink[1];
        std::uint64_t ctx2 = tmpSink[2];
        if (*reinterpret_cast<const std::uint8_t*>(sink[0]) != 3u) {
            if (!permissive) {
                *err = 3u;
                *errSrc = kSrc;
                *errLine = 193u;
                return outErr;
            }
            vtbl = reinterpret_cast<const std::uint64_t*>(0x14284F550ULL);
            ctx1 = 0u;
            ctx2 = 0u;
        }
        reinterpret_cast<void(__fastcall*)(std::uint64_t, std::uint64_t)>(vtbl[1])(ctx1, ctx2);
        std::uint32_t idx = 0u;
        std::uint64_t it = 0u;
        std::uint64_t endIt[2]{};
        reinterpret_cast<IterFn>(0x142507EF0ULL)(&arrRef, &it);
        reinterpret_cast<IterFn>(0x142507F80ULL)(&arrRef, endIt);
        while (it != endIt[0]) {
            const std::uint32_t sz = reinterpret_cast<std::uint32_t(__fastcall*)(std::uint64_t, std::uint64_t)>(vtbl[7])(ctx1, ctx2);
            if (idx >= sz && !permissive) {
                *err = 15u;
                *errSrc = kSrc;
                *errLine = 202u;
                return outErr;
            }
            std::uint64_t elemSink[3]{};
            reinterpret_cast<void(__fastcall*)(std::uint64_t*, std::uint64_t, std::uint64_t, std::uint32_t)>(vtbl[8])(elemSink, ctx1, ctx2, idx);
            std::uint64_t elemErr[3]{};
            Core_JamJSON_WriteValue(reinterpret_cast<std::uint64_t>(elemErr), it, elemSink, permissive);
            if (static_cast<std::uint32_t>(elemErr[0]) != 0u) {
                *reinterpret_cast<std::uint64_t*>(outErr) = elemErr[0];
                *reinterpret_cast<std::uint64_t*>(outErr + 8) = elemErr[1];
                *reinterpret_cast<std::uint64_t*>(outErr + 16) = elemErr[2];
                return outErr;
            }
            ++idx;
            reinterpret_cast<void(__fastcall*)(std::uint64_t*)>(0x1425077C0ULL)(&it);
        }
        *err = 0u;
        *errSrc = kSrc;
        *errLine = 210u;
        return outErr;
    }
    case 5u: {
        const std::uint64_t str = reinterpret_cast<WriteStrFn>(0x142508360ULL)(&val, reinterpret_cast<const char*>(0x1425E2615ULL));
        reinterpret_cast<void(__fastcall*)(std::uint64_t, std::uint64_t, std::uint64_t)>(*reinterpret_cast<const std::uint64_t*>(sink[0] + 72))(sink[1], sink[2], str);
        *err = 0u;
        *errSrc = kSrc;
        *errLine = 160u;
        return outErr;
    }
    case 6u: {
        reinterpret_cast<WriteNullFn>(0x141C51820ULL)(outErr, val, tmpSink);
        return outErr;
    }
    default:
        *err = 6u;
        *errSrc = kSrc;
        *errLine = 275u;
        return outErr;
    }
}

// 0x1405BB330 (445B) - RCString_Intern
void Core_RCString_Intern(std::uint64_t dst, const char* str) {
    using AllocFn = std::uint64_t(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, std::uint32_t, std::uint32_t);
    using AllocBlockFn = void(__fastcall*)(std::uint32_t*, std::size_t);
    using MemsetFn = void(__fastcall*)(void*, int, std::size_t);
    using HashFn = std::uint32_t(__fastcall*)(const char*);

    if (!str) {
        *reinterpret_cast<const char**>(dst + 16) = nullptr;
        return;
    }

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\RCString.cpp";
    auto*& table = *reinterpret_cast<std::uint8_t**>(0x142CBEF30ULL);
    if (!table) {
        const std::uint32_t h = CoreFnv1a_W103(kSrc + 1);
        table = reinterpret_cast<std::uint8_t*>(reinterpret_cast<AllocFn>(0x14020BCA0ULL)(4216, 1, kSrc, h, 65, 0));
        *reinterpret_cast<std::uint32_t*>(table + 4168) = 0u;
        *reinterpret_cast<std::uint64_t*>(table + 4176) = 0u;
        *reinterpret_cast<std::uint32_t*>(table + 4184) = 0u;
        *reinterpret_cast<std::uint32_t*>(table + 4192) = 0u;
        reinterpret_cast<AllocBlockFn>(0x1405BB180ULL)(reinterpret_cast<std::uint32_t*>(table + 4168), 0);
        reinterpret_cast<MemsetFn>(0x140500610ULL)(table, 0, 4168);
    }

    const std::uint32_t bucket = reinterpret_cast<HashFn>(0x14020CBB0ULL)(str) % 0x209u;
    auto** head = reinterpret_cast<char**>(table + static_cast<std::size_t>(bucket) * 8u);
    for (char* node = *head; node; node = *reinterpret_cast<char**>(node)) {
        if (std::strcmp(str, node + 8) == 0) {
            *reinterpret_cast<const char**>(dst + 16) = node + 8;
            return;
        }
    }

    auto* arena = table + 4168;
    const std::size_t len = std::strlen(str);
    const std::size_t allocSz = (len + 16u) & ~static_cast<std::size_t>(7u);
    auto* cur = *reinterpret_cast<std::uint64_t**>(arena + 32);
    if (reinterpret_cast<std::uintptr_t>(cur) + allocSz > *reinterpret_cast<std::uintptr_t*>(arena + 40)) {
        reinterpret_cast<AllocBlockFn>(0x1405BB180ULL)(reinterpret_cast<std::uint32_t*>(arena), allocSz);
        cur = *reinterpret_cast<std::uint64_t**>(arena + 32);
    }
    char* outStr = reinterpret_cast<char*>(cur + 1);
    std::memcpy(outStr, str, len + 1u);
    *reinterpret_cast<std::uintptr_t*>(arena + 32) += allocSz;
    *cur = reinterpret_cast<std::uint64_t>(*head);
    *head = reinterpret_cast<char*>(cur);
    *reinterpret_cast<const char**>(dst + 16) = outStr;
}

// 0x1402BF050 (386B) - AccountData_UploadCompressed
char* Core_AccountData_UploadCompressed(int slot, const void* data, std::uint32_t dataSize) {
    using InitMsgFn = void(__fastcall*)(void*);
    using CompressBoundFn = std::uint32_t(__fastcall*)(std::uint32_t);
    using AllocFn = void*(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, std::uint32_t, std::uint32_t);
    using CompressFn = int(__fastcall*)(void*, std::uint32_t*, const void*, std::uint32_t, int);
    using SetBlobFn = void(__fastcall*)(void*, const void*);
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using SendFn = char*(__fastcall*)(void*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowSvcs\\WowSvcsClient\\AccountData.cpp";
    auto* flags = reinterpret_cast<char*>(0x142B7ACD9ULL);
    if (!flags[96 * slot]) {
        return flags;
    }

    std::uint8_t msg[32]{};
    std::uint8_t hdr[32]{};
    std::uint64_t packet[8]{};
    reinterpret_cast<InitMsgFn>(0x140A5BC60ULL)(msg);
    reinterpret_cast<InitMsgFn>(0x14022D200ULL)(hdr);
    *reinterpret_cast<std::uint64_t*>(hdr + 16) = *reinterpret_cast<const std::uint64_t*>(0x142CA9EC0ULL);
    *reinterpret_cast<std::uint32_t*>(hdr + 24) = dataSize;
    hdr[28] = static_cast<std::uint8_t>(slot);

    if (dataSize != 0u) {
        std::uint32_t bound = reinterpret_cast<CompressBoundFn>(0x1403D3FD0ULL)(dataSize);
        void* heapBuf = nullptr;
        void* outBuf = nullptr;
        if (bound <= 0x1000u) {
            outBuf = _alloca((static_cast<std::size_t>(bound) + 15u) & ~static_cast<std::size_t>(15u));
        } else {
            const std::uint32_t h = CoreFnv1a_W103(kSrc + 1);
            heapBuf = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(bound, 3, kSrc, h, 432, 0);
            outBuf = heapBuf;
        }
        reinterpret_cast<CompressFn>(0x1415825F0ULL)(outBuf, &bound, data, dataSize, 1);
        reinterpret_cast<SetBlobFn>(0x1405BA730ULL)(packet, outBuf);
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(heapBuf, kSrc, 443ULL);
    }

    reinterpret_cast<void(__fastcall*)(void*)>(*reinterpret_cast<const std::uint64_t*>(packet[0] + 56))(packet);
    reinterpret_cast<InitMsgFn>(0x1402BD910ULL)(msg);
    return reinterpret_cast<SendFn>(0x1402BDA90ULL)(packet);
}

// 0x1405ACA00 (911B) - CAS_InitPatchManifest
std::uint8_t Core_CAS_InitPatchManifest(int patchId, std::uint64_t outCb, int arg3, int arg4, char skipInit, std::uint64_t logCtx, char arg7, char arg8) {
    using RegLogFn = void(__fastcall*)(std::uint64_t, std::uint64_t, const char*, std::uint64_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, std::uint32_t, std::uint32_t);
    using FreeFn = void(__fastcall*)(std::uint64_t, const char*, std::uint64_t);
    using CreateHandlerFn = std::uint8_t(__fastcall*)(std::uint64_t, int, std::uint64_t, std::uint64_t, char, char, std::uint64_t*);
    using LoadManifestFn = std::uint8_t(__fastcall*)(std::uint64_t, const void*, int, std::uint64_t*, int*);
    using FinishFn = std::uint8_t(__fastcall*)(const void*, std::uint64_t*, int, std::uint64_t, std::uint64_t);
    using CleanupFn = void(__fastcall*)();
    using ErrStrFn = const char*(__fastcall*)(std::uint32_t);
    using LogFn = void(__fastcall*)(std::uint64_t, std::uint64_t, const char*, ...);

    constexpr const char* kCasSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\CAS.cpp";
    constexpr const char* kTypesSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\CASTypes.h";

    reinterpret_cast<RegLogFn>(0x1403DFCC0ULL)(0, 0, "analytic", 0x1405B5950ULL);
    reinterpret_cast<RegLogFn>(0x1403DFCC0ULL)(0, 4, nullptr, 0x1405B5940ULL);

    int manifestSize = 0;
    std::uint64_t manifestBuf = 0u;
    std::uint8_t keyBuf[16]{};

    auto& gClient = *reinterpret_cast<volatile std::int64_t*>(0x142CBDCD0ULL);
    auto& gFlag = *reinterpret_cast<std::uint64_t*>(0x142B8CE10ULL);
    auto& gBuild = *reinterpret_cast<int*>(0x142B8CDB0ULL);
    auto& gSkip = *reinterpret_cast<char*>(0x142CBDBFAULL);

    std::uint8_t ok = 0u;
    if (!skipInit) {
        const std::uint32_t h = CoreFnv1a_W103(kCasSrc + 1);
        std::uint64_t obj = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(88, 10, kCasSrc, h, 2475, 0);
        std::memset(reinterpret_cast<void*>(obj), 0, 88);
        _InterlockedExchange64(&gClient, static_cast<std::int64_t>(obj));
        auto* client = reinterpret_cast<std::uint64_t*>(gClient);
        std::uint64_t tmpOut[2]{};
        if (!reinterpret_cast<CreateHandlerFn>(0x1405B0960ULL)(reinterpret_cast<std::uint64_t>(client), arg3, 0x142CBDDF0ULL, logCtx, arg7, arg8, tmpOut)) {
            gFlag = 0u;
            reinterpret_cast<CleanupFn>(0x1405B0260ULL)();
            if (manifestBuf) {
                reinterpret_cast<FreeFn>(0x14020BD90ULL)(manifestBuf, kTypesSrc, 215ULL);
            }
            return 0u;
        }
        const auto* keyLenPtr = reinterpret_cast<const std::uint8_t*(__fastcall*)(std::uint64_t)>(*reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(*client) + 56))(*client);
        std::memcpy(keyBuf, keyLenPtr + 1, keyLenPtr[0]);
        std::uint64_t loaded = 0u;
        if (!reinterpret_cast<LoadManifestFn>(0x1405B4B10ULL)(reinterpret_cast<std::uint64_t>(client), keyBuf, 16, &loaded, &manifestSize)) {
            if (manifestBuf) {
                reinterpret_cast<FreeFn>(0x14020BD90ULL)(manifestBuf, kTypesSrc, 215ULL);
            }
            const char* errMsg = reinterpret_cast<ErrStrFn>(0x1421CD860ULL)(0u);
            reinterpret_cast<LogFn>(0x1405B84E0ULL)(
                logCtx, 2u,
                "Unable to load manifest for patch %d at key %02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X%02X: %s",
                patchId,
                keyBuf[0], keyBuf[1], keyBuf[2], keyBuf[3],
                keyBuf[4], keyBuf[5], keyBuf[6], keyBuf[7],
                keyBuf[8], keyBuf[9], keyBuf[10], keyBuf[11],
                keyBuf[12], keyBuf[13], keyBuf[14], keyBuf[15],
                errMsg);
            gFlag = 0u;
            reinterpret_cast<CleanupFn>(0x1405B0260ULL)();
            return 0u;
        }
        if (manifestBuf) {
            reinterpret_cast<FreeFn>(0x14020BD90ULL)(manifestBuf, kTypesSrc, 215ULL);
        }
        manifestBuf = loaded;
        gFlag = 0u;
        gBuild = arg4;
    }

    if (reinterpret_cast<FinishFn>(0x1405B42A0ULL)(keyBuf, &manifestBuf, manifestSize, outCb, logCtx)) {
        gSkip = skipInit;
        ok = 1u;
    } else {
        reinterpret_cast<CleanupFn>(0x1405B0260ULL)();
    }

    if (manifestBuf) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(manifestBuf, kTypesSrc, 215ULL);
    }
    return ok;
}

// 0x141582240 (368B) - SComp_DeflateStream
std::uint32_t Core_SComp_DeflateStream(std::uint64_t inBuf, int inLen, int level, void(__fastcall* cb)(void*, std::uint32_t, std::uint64_t), std::uint64_t cbCtx) {
    using AllocFn = void*(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, std::uint32_t, std::uint32_t);
    using DeflateInitFn = std::uint32_t(__fastcall*)(void*, int, int, int, int, int, const char*, int);
    using DeflateFn = std::uint32_t(__fastcall*)(void*, int);
    using DeflateEndFn = std::uint32_t(__fastcall*)(void*);
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\Source\\SComp.cpp";
    const std::uint32_t h = CoreFnv1a_W103(kSrc + 1);
    void* outBuf = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(0x8000, 7, kSrc, h, 145, 0);
    if (!outBuf) {
        return 0xFFFFFFFBu;
    }

    struct ZStream {
        std::uint64_t nextIn;
        std::uint32_t availIn;
        std::uint32_t pad0;
        std::uint64_t nextOut;
        std::uint32_t availOut;
        std::uint32_t totalOut;
        std::uint64_t reserved[5];
    };
    ZStream zs{};
    zs.nextIn = inBuf;
    zs.availIn = static_cast<std::uint32_t>(inLen);

    std::uint32_t rc = reinterpret_cast<DeflateInitFn>(0x1403D84E0ULL)(&zs, level, 8, 31, 9, 0, "1.2.11", 88);
    if (rc == 0u) {
        std::uint32_t step = 0u;
        do {
            zs.nextOut = reinterpret_cast<std::uint64_t>(outBuf);
            zs.availOut = 0x8000u;
            const int flush = (zs.availIn != 0u) ? 0 : 4;
            step = reinterpret_cast<DeflateFn>(0x1403D7560ULL)(&zs, flush);
            if (step > 1u) {
                break;
            }
            cb(outBuf, zs.totalOut, cbCtx);
        } while (step == 0u);
        rc = reinterpret_cast<DeflateEndFn>(0x1403D8310ULL)(&zs);
    }

    reinterpret_cast<FreeFn>(0x14020BD90ULL)(outBuf, kSrc, 177ULL);
    return rc;
}

// 0x140A34FB0 (406B) - TGA_FlipVertical
int Core_TGA_FlipVertical(std::uint64_t* img, int topDown) {
    using GetIntFn = int(__fastcall*)(std::uint64_t*);
    using GetU32Fn = std::uint32_t(__fastcall*)(std::uint64_t*);
    using ErrFn = void(__fastcall*)(std::uint32_t);
    using AllocFn = std::uint8_t*(__fastcall*)(std::size_t, std::uint32_t, const char*, std::uint32_t, std::uint32_t, std::uint32_t);
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);

    const auto* vtbl = reinterpret_cast<const std::uint64_t*>(img[0]);
    const int curTopDown = reinterpret_cast<GetIntFn>(vtbl[10])(img);
    if ((topDown != 0) == (curTopDown != 0)) {
        return 1;
    }

    auto* hdr = reinterpret_cast<std::uint8_t*>(img[2]);
    if (static_cast<std::uint8_t>(hdr[2] - 9u) <= 2u) {
        reinterpret_cast<ErrFn>(0x1402054F0ULL)(4146069635u);
        return 0;
    }

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Images\\tga.cpp";
    const std::uint32_t h = CoreFnv1a_W103(kSrc + 1);
    const int pitch = reinterpret_cast<GetIntFn>(vtbl[7])(img);
    const int totalH = reinterpret_cast<GetIntFn>(vtbl[6])(img);
    std::uint8_t* newBuf = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(static_cast<std::size_t>(totalH * pitch), 1, kSrc, h, 434, 0);

    const std::uint8_t* src = reinterpret_cast<const std::uint8_t*>(img[1]);
    const int height = reinterpret_cast<GetIntFn>(vtbl[5])(img);
    const std::uint32_t bpp = reinterpret_cast<GetU32Fn>(vtbl[4])(img);
    const std::size_t rowBytes = static_cast<std::size_t>(pitch) * bpp;
    std::uint8_t* dst = newBuf + static_cast<std::size_t>(height - 1) * rowBytes;

    for (int i = height; i > 0; --i) {
        std::memcpy(dst, src, rowBytes);
        src += rowBytes;
        dst -= rowBytes;
    }

    reinterpret_cast<FreeFn>(0x14020BD90ULL)(reinterpret_cast<void*>(img[1]), kSrc, 442ULL);
    img[1] = reinterpret_cast<std::uint64_t>(newBuf);
    hdr[17] = static_cast<std::uint8_t>((hdr[17] & 0xDFu) | (topDown ? 0x20u : 0x00u));
    return 1;
}

} // namespace wow
