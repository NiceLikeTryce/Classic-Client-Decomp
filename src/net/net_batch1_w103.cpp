#include "wow/net.h"

#include <cstddef>
#include <cstdint>
#include <malloc.h>

namespace wow {

// 0x1411C4770 (474B) - NetClientDecompressPacket
std::uint64_t Net_NetClient_DecompressPacket(std::uint64_t netClient, std::uint64_t conn, std::uint32_t* payload, int payloadSize) {
    using AllocFn = void*(__fastcall*)(std::uint64_t, int, const char*, int, int, int);
    using FreeFn = std::uint64_t(__fastcall*)(void*, const char*, std::uint64_t);
    using CrcFn = std::uint32_t(__fastcall*)(std::uint32_t, const void*, std::uint32_t);
    using InflateFn = int(__fastcall*)(std::uint64_t, std::uint64_t);
    using DispatchFn = void(__fastcall*)(std::uint64_t, std::uint64_t, int, void*, std::size_t);
    using BuildErrFn = void(__fastcall*)(void*, std::uint64_t);
    using SendMsgFn = void(__fastcall*)(std::uint64_t, void*, std::uint64_t);
    using DropConnFn = std::uint64_t(__fastcall*)(std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\Net\\NetClient\\NetClient.cpp";
    void* outBuf = nullptr;
    std::uint64_t errCode = 0;

    if (payloadSize < 12 || payload[0] > 0x7FFFFFFu) {
        errCode = 3;
    } else {
        std::uint64_t uncompressedSize = payload[0];
        std::uint32_t expectedUncompCrc = payload[1];
        std::uint32_t expectedCompCrc = payload[2];

        if (uncompressedSize >= 0x1000u) {
            std::uint32_t hash = 0x811C9DC5u;
            const char* p = kSrc + 1;
            int ch = 68;
            do {
                ++p;
                hash = 16777619u * (hash ^ static_cast<std::uint32_t>(ch));
                ch = static_cast<unsigned char>(*(p - 1));
            } while (*(p - 1));
            outBuf = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(uncompressedSize, ch + 3, kSrc, static_cast<int>(hash), 1757, 0);
        } else {
            outBuf = _alloca((uncompressedSize + 15u) & ~15ULL);
        }

        const std::uint32_t* compData = payload + 3;
        std::uint32_t compSize = static_cast<std::uint32_t>(payloadSize - 12);
        if (reinterpret_cast<CrcFn>(0x1403D9090ULL)(2552748273u, compData, compSize) == expectedCompCrc) {
            std::uint32_t idx = 0;
            auto* slots = reinterpret_cast<std::uint64_t*>(netClient + 400);
            while (idx < 4 && conn != slots[idx]) {
                ++idx;
            }
            std::uint64_t z = *reinterpret_cast<std::uint64_t*>(netClient + 8ULL * static_cast<int>(idx) + 432);
            *reinterpret_cast<const void**>(z + 0) = compData;
            *reinterpret_cast<std::uint32_t*>(z + 8) = compSize;
            *reinterpret_cast<void**>(z + 16) = outBuf;
            *reinterpret_cast<std::uint32_t*>(z + 24) = static_cast<std::uint32_t>(uncompressedSize);

            if (reinterpret_cast<InflateFn>(0x1403D3450ULL)(z, 2) == 0 &&
                *reinterpret_cast<std::uint32_t*>(z + 8) == 0 &&
                *reinterpret_cast<std::uint32_t*>(z + 24) == 0 &&
                reinterpret_cast<CrcFn>(0x1403D9090ULL)(2552748273u, outBuf, static_cast<std::uint32_t>(uncompressedSize)) == expectedUncompCrc) {
                reinterpret_cast<DispatchFn>(0x1411C5A10ULL)(netClient, conn, 0, outBuf, static_cast<std::size_t>(uncompressedSize));
                return reinterpret_cast<FreeFn>(0x14020B190ULL)(outBuf, kSrc, 1796);
            }
        }
        errCode = 17;
    }

    std::uint8_t msg[104]{};
    reinterpret_cast<BuildErrFn>(0x140A3CC50ULL)(msg, errCode);
    reinterpret_cast<SendMsgFn>(0x1411C6310ULL)(netClient, msg, conn);
    return reinterpret_cast<DropConnFn>(0x1402502E0ULL)(conn);
}

} // namespace wow
