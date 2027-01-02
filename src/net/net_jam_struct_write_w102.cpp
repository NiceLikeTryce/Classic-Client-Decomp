#include "wow/net.h"
#include <cstdint>
#include <cstring>

struct JamBitWriter {
    uint64_t ds;
    uint8_t cur;
    uint8_t bits;
};

static inline uint64_t StrLenOf(const uint8_t* s) {
    uint64_t n = 0;
    while (s[n]) ++n;
    return n;
}

// 0x140BB4050 (1856B) - NetJamStructWrite
uint8_t __fastcall NetJamStructWrite(const uint32_t* msg, uint64_t ds) {
    auto putU32 = reinterpret_cast<void(__fastcall*)(uint64_t, uint32_t)>(0x1405B9DB0ULL);
    auto putU16 = reinterpret_cast<void(__fastcall*)(uint64_t, uint16_t)>(0x1405B9D10ULL);
    auto putU8  = reinterpret_cast<void(__fastcall*)(uint64_t, uint8_t)>(0x1405B9C70ULL);
    auto putU64 = reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t)>(0x1405B9F90ULL);
    auto putGuid = reinterpret_cast<void(__fastcall*)(uint64_t, const void*)>(0x1402AB790ULL);
    auto putBytes = reinterpret_cast<void(__fastcall*)(uint64_t, const void*, uint64_t)>(0x1405BA730ULL);
    auto putBits7 = reinterpret_cast<void(__fastcall*)(JamBitWriter*, uint32_t)>(0x140A3F9B0ULL);
    auto putBits6 = reinterpret_cast<void(__fastcall*)(JamBitWriter*, uint32_t)>(0x140A3F8F0ULL);
    auto putBits2 = reinterpret_cast<void(__fastcall*)(JamBitWriter*, uint32_t, uint8_t)>(0x140A3F5F0ULL);
    auto flushBits = reinterpret_cast<void(__fastcall*)(JamBitWriter*)>(0x140A3E480ULL);

    putU32(ds, msg[0]); putU32(ds, msg[1]); putU32(ds, msg[2]); putU32(ds, msg[3]);
    for (int i = 0; i < 3; ++i) putU32(ds, msg[192 + i]);
    for (int i = 0; i < 5; ++i) putU32(ds, msg[195 + i]);
    putU32(ds, msg[6]);  putU32(ds, msg[10]); putU32(ds, msg[11]); putU32(ds, msg[12]);
    putU32(ds, msg[16]); putU32(ds, msg[86]); putU32(ds, msg[103]);
    putU32(ds, msg[170]); putU32(ds, msg[176]); putU32(ds, msg[182]); putU32(ds, msg[188]);

    int32_t n0 = static_cast<int32_t>(msg[188]);
    uint64_t arr0 = *reinterpret_cast<const uint64_t*>(msg + 186);
    for (int32_t i = 0; i < n0; ++i) {
        uint64_t e = arr0 + 64ULL * i;
        putGuid(ds, reinterpret_cast<const void*>(e));
        putGuid(ds, reinterpret_cast<const void*>(e + 16));
        putU64(ds, *reinterpret_cast<const uint64_t*>(e + 32));
        putU64(ds, *reinterpret_cast<const uint64_t*>(e + 40));
        putU64(ds, *reinterpret_cast<const uint64_t*>(e + 48));
        putU32(ds, *reinterpret_cast<const uint32_t*>(e + 56));
    }

    putU32(ds, msg[20]);
    const uint8_t* s84 = reinterpret_cast<const uint8_t*>(msg) + 84;
    const uint8_t* s216 = reinterpret_cast<const uint8_t*>(msg) + 216;
    const uint8_t* s348 = reinterpret_cast<const uint8_t*>(msg) + 348;
    const uint8_t* s416 = reinterpret_cast<const uint8_t*>(msg) + 416;

    JamBitWriter bw{ ds, 0, 0 };
    uint64_t l84 = StrLenOf(s84);
    putBits7(&bw, static_cast<uint32_t>(l84));
    flushBits(&bw);
    putBytes(ds, s84, l84);

    bw = { ds, 0, 0 };
    uint64_t l348 = StrLenOf(s348);
    putBits6(&bw, static_cast<uint32_t>(l348));
    uint64_t l416 = StrLenOf(s416);
    if (bw.bits) {
        putU8(bw.ds, static_cast<uint8_t>((static_cast<uint8_t>(l416) >> bw.bits) | (bw.cur << (8 - bw.bits))));
        bw.cur = static_cast<uint8_t>(l416 & ((1u << bw.bits) - 1u));
    } else {
        putU8(bw.ds, static_cast<uint8_t>(l416));
    }
    flushBits(&bw);

    putU32(ds, msg[53]);
    bw = { ds, 0, 0 };
    uint64_t l216 = StrLenOf(s216);
    putBits7(&bw, static_cast<uint32_t>(l216));
    flushBits(&bw);
    putBytes(ds, s216, l216);
    putBytes(ds, s348, l348);
    putBytes(ds, s416, l416);

    uint8_t ok = 1;
    int32_t n1 = static_cast<int32_t>(msg[6]);
    uint64_t arr1 = *reinterpret_cast<const uint64_t*>(msg + 4);
    for (int32_t i = 0; i < n1; ++i) {
        ok = reinterpret_cast<uint8_t(__fastcall*)(uint64_t, uint64_t)>(0x140BB3D30ULL)(arr1 + 848ULL * i, ds) && ok;
    }

    int32_t n2 = static_cast<int32_t>(msg[16]);
    uint64_t arr2 = *reinterpret_cast<const uint64_t*>(msg + 14);
    for (int32_t i = 0; i < n2; ++i) {
        const uint32_t* e = reinterpret_cast<const uint32_t*>(arr2 + 160ULL * i);
        putU32(ds, e[0]);
        for (int j = 33; j <= 38; ++j) putU32(ds, e[j]);
        putU16(ds, reinterpret_cast<const uint16_t*>(e)[78]);
        const uint8_t* es = reinterpret_cast<const uint8_t*>(e) + 4;
        uint64_t el = StrLenOf(es);
        bw = { ds, 0, 0 };
        putBits7(&bw, static_cast<uint32_t>(el));
        flushBits(&bw);
        putBytes(ds, es, el);
    }

    int32_t n3 = static_cast<int32_t>(msg[170]);
    uint64_t arr3 = *reinterpret_cast<const uint64_t*>(msg + 168);
    for (int32_t i = 0; i < n3; ++i) {
        const uint32_t* e = reinterpret_cast<const uint32_t*>(arr3 + 1552ULL * i);
        putU32(ds, e[0]); putU32(ds, e[257]); putU32(ds, e[386]); putU32(ds, e[387]);
        const uint8_t* es1 = reinterpret_cast<const uint8_t*>(e) + 4;
        const uint8_t* es2 = reinterpret_cast<const uint8_t*>(e) + 1032;
        uint64_t el1 = StrLenOf(es1), el2 = StrLenOf(es2);
        bw = { ds, 0, 0 };
        putU8(ds, static_cast<uint8_t>(el1 >> 2));
        putBits2(&bw, static_cast<uint32_t>(el1 & 3), 0);
        uint8_t hi = static_cast<uint8_t>(el2 >> 1);
        if (bw.bits) {
            putU8(bw.ds, static_cast<uint8_t>((hi >> bw.bits) | (bw.cur << (8 - bw.bits))));
            bw.cur = static_cast<uint8_t>(hi & ((1u << bw.bits) - 1u));
        } else {
            putU8(bw.ds, hi);
        }
        bw.cur = static_cast<uint8_t>((bw.cur << 1) | (el2 & 1));
        ++bw.bits;
        if (bw.bits == 8) {
            putU8(bw.ds, bw.cur);
            bw.cur = 0; bw.bits = 0;
        }
        flushBits(&bw);
        putBytes(ds, es1, el1);
        putBytes(ds, es2, el2);
    }

    int32_t n4 = static_cast<int32_t>(msg[176]);
    uint64_t arr4 = *reinterpret_cast<const uint64_t*>(msg + 174);
    for (int32_t i = 0; i < n4; ++i) {
        ok = reinterpret_cast<uint8_t(__fastcall*)(uint64_t, uint64_t)>(0x140BA8150ULL)(arr4 + 2688ULL * i, ds) && ok;
    }

    int32_t n5 = static_cast<int32_t>(msg[182]);
    uint64_t arr5 = *reinterpret_cast<const uint64_t*>(msg + 180);
    for (int32_t i = 0; i < n5; ++i) {
        const uint32_t* e = reinterpret_cast<const uint32_t*>(arr5 + 204ULL * i);
        putU32(ds, e[0]);
        const uint8_t* es = reinterpret_cast<const uint8_t*>(e) + 4;
        uint64_t el = StrLenOf(es);
        bw = { ds, 0, 0 };
        putU8(ds, static_cast<uint8_t>(el));
        flushBits(&bw);
        putBytes(ds, es, el);
    }
    return ok;
}
