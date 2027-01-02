// Clean Tier 1 core reconstruction: state-table initializer for block codec/cipher context.

#include "wow/core.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct CoreCodecTables {
    u64 seedWords[4];
    u64 biasWords[12];
    u64 stateWords[4];
    u64 accumWords[8];
    u64 keyBytes[4];
    u64 zeroBlock[4];
    u64 negBlock[8];
    u64 tag3Words[8];
    u64 negSmall[4];
    u64 tag4Words[4];
    u64 tag2Words[4];
    u64 tag1Words[4];
    u64 tailZeroA[2];
    u64 tailZeroB[4];
    u64 tailZeroC[4];
};
static_assert(offsetof(CoreCodecTables, keyBytes) == 0xE0, "keyBytes");
static_assert(offsetof(CoreCodecTables, tag2Words) == 0x1E0, "tag2Words");
static_assert(offsetof(CoreCodecTables, tailZeroB) == 0x230, "tailZeroB");
static_assert(offsetof(CoreCodecTables, tailZeroC) == 0x250, "tailZeroC");
static_assert(sizeof(CoreCodecTables) == 0x270, "CoreCodecTables");

extern "C" void w93_memset_140500610(void* dst, i32 value, std::size_t size); // 0x140500610

static inline void FillQwords(u64* dst, std::size_t count, u64 value) {
    for (std::size_t i = 0; i < count; ++i) {
        dst[i] = value;
    }
}

// 0x1422BCE70 (668B)
void InitCoreCodecTables(CoreCodecTables* tables, i32 clearSeeds, i32 mode) {
    w93_memset_140500610(tables->keyBytes, 0, 0x20u);
    FillQwords(tables->tailZeroB, 4u, 0);

    if (clearSeeds != 0) {
        FillQwords(tables->seedWords, 4u, 0);
    }
    if (mode == 2) {
        return;
    }

    FillQwords(tables->tailZeroA, 2u, 0);
    FillQwords(tables->accumWords, 8u, 0);
    FillQwords(tables->tag2Words, 4u, 0x0202020202020202ull);
    FillQwords(tables->tag1Words, 4u, 0x0101010101010101ull);
    FillQwords(tables->negSmall, 4u, 0xFFFFFFFFFFFFFFFFull);
    FillQwords(tables->tag4Words, 4u, 0x0404040404040404ull);

    if (clearSeeds == 0) {
        FillQwords(tables->negBlock, 8u, 0xFFFFFFFFFFFFFFFFull);
        FillQwords(tables->zeroBlock, 4u, 0);
        FillQwords(tables->seedWords, 4u, 0);
    }

    FillQwords(tables->biasWords, 12u, 0x4040404040404040ull);
    FillQwords(tables->tag3Words, 8u, 0x0303030303030303ull);
    FillQwords(tables->stateWords, 4u, 0);
    FillQwords(tables->tailZeroC, 4u, 0);
}
