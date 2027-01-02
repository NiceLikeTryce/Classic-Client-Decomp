// Clean Tier 1 data reconstruction: Jenkins lookup3 hashword2 and hashword functions.

#include "wow/data.h"

#include <cstdint>

using namespace wow;

static inline u32 RotLeft32(u32 value, u32 shift) {
    return (value << shift) | (value >> (32u - shift));
}

static inline void MixJenkins(u32& a, u32& b, u32& c) {
    a -= c;
    a ^= RotLeft32(c, 4u);
    c += b;
    b -= a;
    b ^= RotLeft32(a, 6u);
    a += c;
    c -= b;
    c ^= RotLeft32(b, 8u);
    b += a;
    a -= c;
    a ^= RotLeft32(c, 16u);
    c += b;
    b -= a;
    b ^= RotLeft32(a, 19u);
    a += c;
    c -= b;
    c ^= RotLeft32(b, 4u);
    b += a;
}

static inline void FinalJenkins(u32& a, u32& b, u32& c) {
    c ^= b;
    c -= RotLeft32(b, 14u);
    a ^= c;
    a -= RotLeft32(c, 11u);
    b ^= a;
    b -= RotLeft32(a, 25u);
    c ^= b;
    c -= RotLeft32(b, 16u);
    a ^= c;
    a -= RotLeft32(c, 4u);
    b ^= a;
    b -= RotLeft32(a, 14u);
    c ^= b;
    c -= RotLeft32(b, 24u);
}

// 0x1405C22C0 (336B)
void HashJenkinsWordsPair(const u32* words, std::size_t count, u32* primarySeed, u32* secondarySeed) {
    u32 a = 0xDEADBEEFu + static_cast<u32>(count << 2u) + *primarySeed;
    u32 b = a;
    u32 c = a + *secondarySeed;

    while (count > 3u) {
        a += words[0];
        b += words[1];
        c += words[2];
        MixJenkins(a, b, c);
        words += 3;
        count -= 3u;
    }

    switch (count) {
    case 3u:
        c += words[2];
        [[fallthrough]];
    case 2u:
        b += words[1];
        [[fallthrough]];
    case 1u:
        a += words[0];
        FinalJenkins(a, b, c);
        break;
    default:
        break;
    }

    *primarySeed = c;
    *secondarySeed = b;
}

// 0x1405C2410 (316B)
u32 HashJenkinsWords(const u32* words, std::size_t count, u32 initVal) {
    u32 a = 0xDEADBEEFu + static_cast<u32>(count << 2u) + initVal;
    u32 b = a;
    u32 c = a;

    while (count > 3u) {
        a += words[0];
        b += words[1];
        c += words[2];
        MixJenkins(a, b, c);
        words += 3;
        count -= 3u;
    }

    switch (count) {
    case 3u:
        c += words[2];
        [[fallthrough]];
    case 2u:
        b += words[1];
        [[fallthrough]];
    case 1u:
        a += words[0];
        FinalJenkins(a, b, c);
        break;
    default:
        break;
    }

    return c;
}
