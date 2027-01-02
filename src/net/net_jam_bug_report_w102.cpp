#include "wow/net.h"
#include <cstdint>

struct JamBitWriter {
    void* ds;
    uint8_t bits;
    uint8_t bitCount;
};

static inline uint32_t CStrLen(const char* s) {
    uint32_t n = 0;
    while (s[n]) ++n;
    return n;
}

static inline void WriteBitFlag(JamBitWriter* bw, uint8_t val) {
    if (val == (val & 1u)) {
        bw->bits = static_cast<uint8_t>(val | (bw->bits * 2u));
        bw->bitCount = static_cast<uint8_t>(bw->bitCount + 1u);
        if (bw->bitCount == 8u) {
            reinterpret_cast<void(__fastcall*)(void*, uint8_t)>(0x1405B9C70ULL)(bw->ds, bw->bits);
            bw->bits = 0;
            bw->bitCount = 0;
        }
    }
}

static inline void WriteStrLenShifted(JamBitWriter* bw, uint32_t len, uint32_t shift, uint32_t mask, uint64_t remFn) {
    uint32_t hi = len >> shift;
    auto putU8 = reinterpret_cast<void(__fastcall*)(void*, uint8_t)>(0x1405B9C70ULL);
    if (bw->bitCount) {
        uint8_t bc = bw->bitCount;
        uint8_t out = static_cast<uint8_t>((static_cast<uint8_t>(hi) >> bc) | (bw->bits << (8u - bc)));
        putU8(bw->ds, out);
        bw->bits = static_cast<uint8_t>(hi & ((1u << bc) - 1u));
    } else {
        putU8(bw->ds, static_cast<uint8_t>(hi));
    }
    reinterpret_cast<void(__fastcall*)(JamBitWriter*, uint32_t)>(remFn)(bw, len & mask);
}

// 0x140BAA2E0 (1927B) - JamBugReportWrite
uint8_t __fastcall JamBugReportWrite(uint32_t* msg, void* ds) {
    auto putU8 = reinterpret_cast<void(__fastcall*)(void*, uint8_t)>(0x1405B9C70ULL);
    auto putU32 = reinterpret_cast<void(__fastcall*)(void*, uint32_t)>(0x1405B9DB0ULL);
    auto putCStr = reinterpret_cast<void(__fastcall*)(void*, const char*)>(0x1405BA730ULL);
    auto flushBits = reinterpret_cast<void(__fastcall*)(JamBitWriter*)>(0x140A3E480ULL);

    JamBitWriter bw{ ds, 0, 0 };
    const uint8_t* bytes = reinterpret_cast<const uint8_t*>(msg);

    WriteBitFlag(&bw, bytes[4]);
    WriteBitFlag(&bw, bytes[12]);

    const char* s1 = reinterpret_cast<const char*>(msg + 4);
    const char* s2 = reinterpret_cast<const char*>(bytes + 529);
    const char* s3 = reinterpret_cast<const char*>(bytes + 1042);
    const char* s4 = reinterpret_cast<const char*>(bytes + 5139);
    const char* s5 = reinterpret_cast<const char*>(bytes + 9236);

    WriteStrLenShifted(&bw, CStrLen(s1), 2, 3, 0x140A3F5F0ULL);
    WriteStrLenShifted(&bw, CStrLen(s2), 2, 3, 0x140A3F5F0ULL);
    WriteStrLenShifted(&bw, CStrLen(s3), 5, 0x1F, 0x140A3F830ULL);
    WriteStrLenShifted(&bw, CStrLen(s4), 5, 0x1F, 0x140A3F830ULL);
    WriteStrLenShifted(&bw, CStrLen(s5), 5, 0x1F, 0x140A3F830ULL);

    WriteBitFlag(&bw, bytes[13340]);
    WriteBitFlag(&bw, bytes[13348]);
    WriteBitFlag(&bw, bytes[13356]);
    WriteBitFlag(&bw, bytes[13364]);

    const char* s6 = reinterpret_cast<const char*>(bytes + 13396);
    const char* s7 = reinterpret_cast<const char*>(bytes + 17493);
    WriteStrLenShifted(&bw, CStrLen(s6), 5, 0x1F, 0x140A3F830ULL);
    WriteStrLenShifted(&bw, CStrLen(s7), 4, 0x0F, 0x140A3F770ULL);
    flushBits(&bw);

    putU32(ds, msg[3344]);
    putU32(ds, msg[3348]);
    putU32(ds, msg[5374]);
    putU32(ds, msg[5375]);
    if (bytes[4]) putU32(ds, msg[0]);
    if (bytes[12]) putU32(ds, msg[2]);

    putCStr(ds, s1);
    putCStr(ds, s2);
    putCStr(ds, s3);
    putCStr(ds, s4);
    putCStr(ds, s5);

    if (bytes[13340]) putU32(ds, msg[3334]);
    if (bytes[13348]) putU32(ds, msg[3336]);
    if (bytes[13356]) putU32(ds, msg[3338]);
    if (bytes[13364]) putU32(ds, msg[3340]);

    putCStr(ds, s6);
    putCStr(ds, s7);

    int64_t entryCount = static_cast<int32_t>(msg[3344]);
    if (entryCount > 0) {
        const uint8_t* base = *reinterpret_cast<const uint8_t* const*>(msg + 1671);
        for (int64_t i = 0; i < entryCount; ++i) {
            const uint32_t* e = reinterpret_cast<const uint32_t*>(base + i * 528);
            const char* es = reinterpret_cast<const char*>(e);
            uint32_t len = CStrLen(es);
            JamBitWriter ebw{ ds, 0, 0 };
            putU8(ds, static_cast<uint8_t>(len >> 2));
            reinterpret_cast<void(__fastcall*)(JamBitWriter*, uint32_t)>(0x140A3F5F0ULL)(&ebw, len & 3u);
            flushBits(&ebw);
            putU32(ds, e[129]);
            putU32(ds, e[130]);
            putU32(ds, e[131]);
            putCStr(ds, es);
        }
    }
    return 1;
}
