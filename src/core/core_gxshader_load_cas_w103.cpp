#include "wow/core.h"

#include <cstdint>

// 0x1403EF6D0 (620B) - GxShader_LoadFromCas
std::uint8_t __fastcall GxShader_LoadFromCas(std::uint8_t** outBuf, std::uint32_t fileDataId, std::int32_t stageIdx) {
    using HasFileFn = std::uint8_t(__fastcall*)(std::uint32_t);
    using ReadFileFn = std::uint8_t(__fastcall*)(std::uint32_t, std::uint8_t**, std::uint32_t*, std::uint32_t, std::uint32_t);
    using GetErrFn = void(__fastcall*)(char*, std::uint64_t);
    using LogFn = void(__cdecl*)(const char*, ...);
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using CopyFn = void(__fastcall*)(void*, const void*, std::uint64_t);

    static constexpr const char* kSmemPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";
    static constexpr const char* kShaderPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\GxShader.cpp";

    if (*outBuf) {
        return 1u;
    }
    if (fileDataId == 0u || reinterpret_cast<HasFileFn>(0x1405AB920ULL)(fileDataId) == 0u) {
        return 0u;
    }

    std::uint8_t* data = nullptr;
    std::uint32_t size = 0u;
    if (reinterpret_cast<ReadFileFn>(0x1405AEA90ULL)(fileDataId, &data, &size, 0u, 13u) == 0u) {
        char errBuf[256]{};
        reinterpret_cast<GetErrFn>(0x1405ACE10ULL)(errBuf, 256ULL);
        reinterpret_cast<LogFn>(0x1403E4B30ULL)("Error Loading Shader: %d. Error Message: %s", fileDataId, errBuf);
        return 0u;
    }

    if (*outBuf) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(*outBuf, kSmemPath, 168ULL);
    }
    *outBuf = data;

    if (size < 12u) {
        reinterpret_cast<LogFn>(0x1403E4B30ULL)("Error Loading Shader: %d", fileDataId);
        return 0u;
    }

    const auto* hdr = reinterpret_cast<const std::uint32_t*>(*outBuf);
    if (hdr[0] == 1195786580u) {
        if (hdr[1] != 65547u || hdr[2] > 128u || static_cast<std::uint64_t>(hdr[2]) * 12ULL > size || hdr[2] == 0u) {
            reinterpret_cast<LogFn>(0x1403E4B30ULL)("Error Loading Shader: %d", fileDataId);
            return 0u;
        }
        std::uint32_t wantTag = reinterpret_cast<const std::uint32_t*>(0x1426B38F0ULL)[stageIdx];
        std::int32_t startOff = 0;
        std::int32_t endOff = 0;
        for (std::uint32_t i = 0; i < hdr[2]; ++i) {
            const auto* entry = reinterpret_cast<const std::int32_t*>(hdr + 3 + i * 3);
            if (static_cast<std::uint32_t>(entry[0]) == wantTag) {
                startOff = entry[1];
                endOff = entry[2];
            }
        }
        if (startOff <= 0 || endOff <= 0 || startOff >= endOff ||
            startOff >= static_cast<std::int32_t>(size) || endOff > static_cast<std::int32_t>(size)) {
            reinterpret_cast<LogFn>(0x1403E4B30ULL)("Error Loading Shader: %d", fileDataId);
            return 0u;
        }
        std::uint32_t subLen = static_cast<std::uint32_t>(endOff - startOff);
        std::uint32_t hash = 0x811C9DC5u;
        for (const char* p = kShaderPath; *p; ++p) {
            hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
        }
        std::uint8_t* subBuf = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(subLen, 13u, kShaderPath, hash, 519, 0);
        reinterpret_cast<CopyFn>(0x1404FFE30ULL)(subBuf, *outBuf + startOff, subLen);
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(*outBuf, kSmemPath, 168ULL);
        *outBuf = subBuf;
    }

    const auto* shdr = reinterpret_cast<const std::uint32_t*>(*outBuf);
    if (size < 28u || shdr[0] != 1196970824u || shdr[1] != 65547u ||
        shdr[2] > size || shdr[4] > size || shdr[6] > size) {
        reinterpret_cast<LogFn>(0x1403E4B30ULL)("Error Loading Shader: %d", fileDataId);
        return 0u;
    }
    return 1u;
}
