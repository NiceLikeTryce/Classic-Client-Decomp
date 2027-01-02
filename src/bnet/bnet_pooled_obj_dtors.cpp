#include "wow/bnet.h"
#include <cstdint>
#include <intrin.h>

struct BnetPoolHdr_Fam072 {
    std::uint8_t pad00[8];
    std::int32_t hdrOffset;
    std::uint32_t pad0C;
    volatile std::int64_t liveCount;
    std::uint8_t pad18[0x10];
    std::uint32_t poolId;
};

extern BnetPoolHdr_Fam072* g_objPool_1432488D8; // 0x1432488D8
extern BnetPoolHdr_Fam072* g_objPool_143248910; // 0x143248910
extern BnetPoolHdr_Fam072* g_objPool_143248918; // 0x143248918
extern BnetPoolHdr_Fam072* g_objPool_143248950; // 0x143248950
extern BnetPoolHdr_Fam072* g_objPool_1432489A8; // 0x1432489A8
extern void PoolObj_Dtor_1401FE520(void* obj); // 0x1401FE520
extern void Obj_Dtor_1406CF160(void* obj); // 0x1406CF160
extern void PoolObj_Dtor_141B0CF30(void* obj); // 0x141B0CF30
extern void PoolObj_Dtor_141B515B0(void* obj); // 0x141B515B0
extern void Obj_Dtor_141B694B0(void* obj); // 0x141B694B0
using u32 = std::uint32_t;
extern void sub_1411F7040(u32 pool_id, u32 idx); // 0x1411F7040

// 0x141B077C0 (63B)
void BnetPool_DestroyAndFree_141B077C0(std::uint8_t* obj) {
    BnetPoolHdr_Fam072* pool = g_objPool_143248950;
    PoolObj_Dtor_141B515B0(obj);
    const std::uint8_t* hdr = obj + pool->hdrOffset;
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const std::uint32_t tag = *reinterpret_cast<const std::uint32_t*>(hdr - 4);
    sub_1411F7040(pool->poolId, tag);
}

// 0x141B07D40 (63B)
void BnetPool_DestroyAndFree_141B07D40(std::uint8_t* obj) {
    BnetPoolHdr_Fam072* pool = g_objPool_143248910;
    PoolObj_Dtor_141B0CF30(obj);
    const std::uint8_t* hdr = obj + pool->hdrOffset;
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const std::uint32_t tag = *reinterpret_cast<const std::uint32_t*>(hdr - 4);
    sub_1411F7040(pool->poolId, tag);
}

// 0x141B07D80 (63B)
void BnetPool_DestroyAndFree_141B07D80(std::uint8_t* obj) {
    BnetPoolHdr_Fam072* pool = g_objPool_143248918;
    PoolObj_Dtor_1401FE520(obj);
    const std::uint8_t* hdr = obj + pool->hdrOffset;
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const std::uint32_t tag = *reinterpret_cast<const std::uint32_t*>(hdr - 4);
    sub_1411F7040(pool->poolId, tag);
}

// 0x141B07DC0 (63B)
void BnetPool_DestroyAndFree_141B07DC0(std::uint8_t* obj) {
    BnetPoolHdr_Fam072* pool = g_objPool_1432489A8;
    Obj_Dtor_141B694B0(obj);
    const std::uint8_t* hdr = obj + pool->hdrOffset;
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const std::uint32_t tag = *reinterpret_cast<const std::uint32_t*>(hdr - 4);
    sub_1411F7040(pool->poolId, tag);
}

// 0x141B07E50 (63B)
void BnetPool_DestroyAndFree_141B07E50(std::uint8_t* obj) {
    BnetPoolHdr_Fam072* pool = g_objPool_1432488D8;
    Obj_Dtor_1406CF160(obj);
    const std::uint8_t* hdr = obj + pool->hdrOffset;
    _InterlockedExchangeAdd64(&pool->liveCount, -1);
    const std::uint32_t tag = *reinterpret_cast<const std::uint32_t*>(hdr - 4);
    sub_1411F7040(pool->poolId, tag);
}
