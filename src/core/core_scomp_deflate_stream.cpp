// Clean Tier 1 core reconstruction: SComp streaming zlib deflate helper.

#include "wow/core.h"

#include <cstdint>

using namespace wow;

struct ZlibStreamState {
    const void* nextIn;
    u32 availIn;
    u32 pad0C;
    void* nextOut;
    u32 availOut;
    u32 totalOut;
    u8 pad20[0x10];
    void* zalloc;
    void* zfree;
    void* opaque;
    u8 tail[0x10];
};
static_assert(sizeof(ZlibStreamState) == 0x58, "size");
static_assert(offsetof(ZlibStreamState, nextOut) == 0x10, "nextOut");
static_assert(offsetof(ZlibStreamState, availOut) == 0x18, "availOut");
static_assert(offsetof(ZlibStreamState, totalOut) == 0x1C, "totalOut");
static_assert(offsetof(ZlibStreamState, zalloc) == 0x30, "zalloc");

using SCompWriteFn = void (*)(const void* data, u32 size, void* userCtx);

extern const char g_scompSourceFile[];   // 0x1427DF910
extern const char g_scompZlibVersion[];  // 0x1425F6D0C

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line);                                // 0x14020BD90
extern "C" i32 ZlibDeflateInit2(ZlibStreamState* strm, i32 level, i32 method, i32 windowBits, i32 memLevel, i32 strategy, const char* version, i32 streamSize); // 0x1403D84E0
extern "C" i32 deflate_1403d7560(ZlibStreamState* strm, i32 flush);                                  // 0x1403D7560
struct ZlibStream;
extern "C" std::int32_t zlib_deflate_end_1403d7710(ZlibStream*); // 0x1403D8310

static inline u32 HashSCompFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

// 0x141582240 (368B)
i32 SCompDeflateStream(
    const void* srcData,
    u32 srcSize,
    i32 level,
    SCompWriteFn writeFn,
    void* userCtx) {
    void* outBuf = w57a_AllocTagged(0x8000, 7, g_scompSourceFile, HashSCompFile(g_scompSourceFile + 1), 0x91, 0);
    if (outBuf == nullptr) {
        return -5; // Z_MEM_ERROR
    }

    ZlibStreamState strm{};
    strm.nextIn = srcData;
    strm.availIn = srcSize;
    strm.zalloc = nullptr;
    strm.zfree = nullptr;
    strm.opaque = nullptr;

    i32 err = ZlibDeflateInit2(&strm, level, 8, 0x1F, 9, 0, g_scompZlibVersion, 0x58);
    if (err == 0) {
        i32 flushErr = 0;
        do {
            strm.nextOut = outBuf;
            strm.availOut = 0x8000;
            i32 flushMode = (strm.availIn > 0) ? 0 : 4; // Z_NO_FLUSH : Z_FINISH
            flushErr = deflate_1403d7560(&strm, flushMode);
            if (static_cast<u32>(flushErr) > 1u) {
                break;
            }
            writeFn(outBuf, strm.totalOut, userCtx);
        } while (flushErr == 0);
        err = zlib_deflate_end_1403d7710(reinterpret_cast<ZlibStream*>(&strm));
    }

    w57a_SMemFree(outBuf, g_scompSourceFile, 0xB1);
    return err;
}
