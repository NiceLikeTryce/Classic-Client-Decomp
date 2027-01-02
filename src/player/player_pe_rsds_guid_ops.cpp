#include "wow/player.h"
#include <cstdint>
#include <cstring>

namespace {

using wow::i32;
using wow::u32;
using wow::u64;
using wow::u8;

struct PeDebugDir {
    u32 characteristics;
    u32 timeDateStamp;
    uint16_t majorVersion;
    uint16_t minorVersion;
    u32 type;             // +0x0C (2 = CodeView)
    u32 sizeOfData;       // +0x10
    u32 addressOfRawData; // +0x14
    u32 pointerToRawData; // +0x18
};

struct RsdsGuid {
    u64 lo;
    u64 hi;
};

extern "C" {
void sub_14020C530(char* dst, size_t size, const char* fmt, ...); // 0x14020C530
extern const u8 g_imageBase_140000000[]; // 0x140000000
}

struct PeDosHeader {
    uint16_t magic;
    u8 pad[0x3A];
    i32 lfanew;
};

struct PeNtHeader {
    u32 signature;
    u8 fileHeader[0x10];
    uint16_t optHeaderSize;
    u8 optPad[0x3A];
    u32 sizeOfImage;
    u8 optPad2[0x30];
    u32 numDataDirs;
    u8 optPad3[0x30];
    u32 debugDirRva;
    u32 debugDirSize;
};

struct RsdsRecord {
    u32 signature;
    RsdsGuid guid;
};

static inline bool readPeRsdsGuid(const u8* base, RsdsGuid* outGuid) {
    const auto* dos = reinterpret_cast<const PeDosHeader*>(base);
    if (dos->magic != 0x5A4Du) {
        return false;
    }
    const auto* nt = reinterpret_cast<const PeNtHeader*>(base + dos->lfanew);
    if (nt->signature != 0x4550u || nt->optHeaderSize < 0xA8u || nt->numDataDirs <= 6u) {
        return false;
    }
    if (nt->debugDirRva == 0 || nt->debugDirSize == 0 || nt->debugDirRva >= nt->sizeOfImage) {
        return false;
    }
    const auto* dirs = reinterpret_cast<const PeDebugDir*>(base + nt->debugDirRva);
    const u32 count = nt->debugDirSize / sizeof(PeDebugDir);
    for (u32 i = 0; i < count; ++i) {
        const PeDebugDir* d = &dirs[i];
        if (d->type == 2u && d->sizeOfData >= sizeof(PeDebugDir) && d->addressOfRawData != 0) {
            const auto* rsds = reinterpret_cast<const RsdsRecord*>(base + d->addressOfRawData);
            if (rsds->signature == 0x53445352u) {
                std::memcpy(outGuid, &rsds->guid, sizeof(RsdsGuid));
                return true;
            }
        }
    }
    return false;
}

// 0x1411cc0f0 (531B) - sub_1411CC0F0
bool sub_1411CC0F0(char* outBuf, i32 outSize) {
    if (outSize < 0x25) {
        return false;
    }

    outBuf[0] = '\0';
    RsdsGuid guid{};
    if (!readPeRsdsGuid(g_imageBase_140000000, &guid)) {
        return false;
    }

    const u32 d1 = static_cast<u32>(guid.lo);
    const u32 d2 = static_cast<u32>((guid.lo >> 32) & 0xFFFFu);
    const u32 d3 = static_cast<u32>((guid.lo >> 48) & 0xFFFFu);
    const u32 b0 = static_cast<u32>(guid.hi & 0xFFu);
    const u32 b1 = static_cast<u32>((guid.hi >> 8) & 0xFFu);
    const u32 b2 = static_cast<u32>((guid.hi >> 16) & 0xFFu);
    const u32 b3 = static_cast<u32>((guid.hi >> 24) & 0xFFu);
    const u32 b4 = static_cast<u32>((guid.hi >> 32) & 0xFFu);
    const u32 b5 = static_cast<u32>((guid.hi >> 40) & 0xFFu);
    const u32 b6 = static_cast<u32>((guid.hi >> 48) & 0xFFu);
    const u32 b7 = static_cast<u32>((guid.hi >> 56) & 0xFFu);

    sub_14020C530(
        outBuf,
        static_cast<size_t>(outSize),
        "%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X",
        d1, d2, d3, b0, b1, b2, b3, b4, b5, b6, b7);
    return true;
}

} // namespace
