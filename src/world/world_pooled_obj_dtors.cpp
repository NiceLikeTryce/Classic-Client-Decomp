#include "wow/world.h"
#include <cstdint>
#include <intrin.h>

struct WorldPoolHdr_Fam072 {
    std::uint8_t pad00[8];
    std::int32_t hdrOffset;
    std::uint32_t pad0C;
    volatile std::int64_t liveCount;
    std::uint8_t pad18[0x10];
    std::uint32_t poolId;
};

extern WorldPoolHdr_Fam072* g_objPool_142F41BD0; // 0x142F41BD0
extern WorldPoolHdr_Fam072* g_objPool_142F41F88; // 0x142F41F88
extern void PoolObj_Dtor_14116E900(void* obj); // 0x14116E900
extern void PoolObj_Dtor_1411778A0(void* obj); // 0x1411778A0
using u32 = std::uint32_t;
extern void sub_1411F7040(u32 pool_id, u32 idx); // 0x1411F7040

// 0x141115B10 (63B)
void WorldPool_DestroyAndFree_141115B10(std::uint8_t* obj) {
    WorldPoolHdr_Fam072* pool = g_objPool_142F41BD0;
    PoolObj_Dtor_14116E900(obj);
    const std::uint8_t* hdr = obj + pool->hdrOffset;
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const std::uint32_t tag = *reinterpret_cast<const std::uint32_t*>(hdr - 4);
    sub_1411F7040(pool->poolId, tag);
}

// 0x14117FB10 (63B)
void WorldPool_DestroyAndFree_14117FB10(std::uint8_t* obj) {
    WorldPoolHdr_Fam072* pool = g_objPool_142F41F88;
    PoolObj_Dtor_1411778A0(obj);
    const std::uint8_t* hdr = obj + pool->hdrOffset;
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const std::uint32_t tag = *reinterpret_cast<const std::uint32_t*>(hdr - 4);
    sub_1411F7040(pool->poolId, tag);
}
