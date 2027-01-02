#include "wow/core.h"

#include <cstdint>

// 0x1403EE590 (451B) - GxShader_ValidateAndUnpack
bool __fastcall GxShader_ValidateAndUnpack(std::uint8_t** outBuf, std::uint8_t* rawBuf, std::uint32_t size, std::int32_t stageIdx) {
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using CopyFn = void(__fastcall*)(void*, const void*, std::uint64_t);

    static constexpr const char* kSmemPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";
    static constexpr const char* kShaderPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\GxShader.cpp";

    std::uint8_t* prev = *outBuf;
    *outBuf = rawBuf;
    if (prev) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(prev, kSmemPath, 168ULL);
    }

    if (size < 12u) {
        return false;
    }

    const auto* hdr = reinterpret_cast<const std::uint32_t*>(*outBuf);
    if (hdr[0] == 1195786580u) {
        if (hdr[1] != 65547u || hdr[2] > 128u || static_cast<std::uint64_t>(hdr[2]) * 12ULL > size || hdr[2] == 0u) {
            return false;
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
            return false;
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
    return size >= 28u && shdr[0] == 1196970824u && shdr[1] == 65547u &&
           shdr[2] <= size && shdr[4] <= size && shdr[6] <= size;
}
