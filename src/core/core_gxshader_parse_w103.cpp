#include "wow/core.h"

#include <cstdint>
#include <cstring>

// 0x1403EF280 (451B) - GxShader_LoadFromBuffer
bool __fastcall GxShader_LoadFromBuffer(
    std::uint8_t** outBuf, std::uint8_t* data, std::uint32_t size, std::int32_t tagIndex) {
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using CopyFn = void(__fastcall*)(void*, const void*, std::uint64_t);

    static constexpr const char* kMemSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Storm\\H\\SMemNew.h";
    static constexpr const char* kShaderSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\GxShader.cpp";

    auto freeFn = reinterpret_cast<FreeFn>(0x14020BD90ULL);
    std::uint8_t* old = *outBuf;
    *outBuf = data;
    if (old) {
        freeFn(old, kMemSrc, 168ULL);
    }
    if (size < 12u) {
        return false;
    }

    auto* hdr = reinterpret_cast<std::uint32_t*>(*outBuf);
    if (hdr[0] == 1195786580u) {
        if (hdr[1] != 65547u) {
            return false;
        }
        std::uint32_t count = hdr[2];
        if (count > 128u || 12ULL * count > size || count == 0u) {
            return false;
        }
        const auto* tagTable = reinterpret_cast<const std::uint32_t*>(0x1426B38F0ULL);
        std::uint32_t wanted = tagTable[tagIndex];
        std::int32_t startOff = 0;
        std::int32_t endOff = 0;
        const auto* entries = reinterpret_cast<const std::int32_t*>(hdr + 3);
        for (std::uint32_t i = 0; i < count; ++i) {
            if (static_cast<std::uint32_t>(entries[i * 3]) == wanted) {
                startOff = entries[i * 3 + 1];
                endOff = entries[i * 3 + 2];
            }
        }
        if (startOff <= 0 || endOff <= 0 || startOff >= endOff ||
            startOff >= static_cast<std::int32_t>(size) || endOff > static_cast<std::int32_t>(size)) {
            return false;
        }

        std::uint32_t hash = 0x811C9DC5u;
        for (const char* p = kShaderSrc; *p; ++p) {
            hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
        }
        std::int32_t subSize = endOff - startOff;
        std::uint8_t* copy = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(
            static_cast<std::uint64_t>(subSize), 13, kShaderSrc, hash, 519, 0);
        reinterpret_cast<CopyFn>(0x1404FFE30ULL)(copy, *outBuf + startOff, static_cast<std::uint64_t>(subSize));
        std::uint8_t* prev = *outBuf;
        *outBuf = copy;
        if (prev) {
            freeFn(prev, kMemSrc, 168ULL);
        }
    }

    if (size >= 28u) {
        const auto* sh = reinterpret_cast<const std::uint32_t*>(*outBuf);
        if (sh[0] == 1196970824u && sh[1] == 65547u && sh[2] <= size && sh[4] <= size) {
            return sh[6] <= size;
        }
    }
    return false;
}
