// Clean Tier 1 data reconstruction: full record copy constructor preserving five embedded sub-objects.

#include "wow/data.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct DataItemRecord16D {
    u64 headerWord;
    u8 subObj0[0x10];
    u8 subObj1[0x10];
    u8 subObj2[0x10];
    u8 subObj3[0x10];
    u8 subObj4[0x10];
    u32 scalarBlock[5];
    u8 vecBlockA[0x28];
    u8 vecBlockB[0x28];
    u32 attrBlock[8];
    u8 midBlob[0x18];
    u8 tailBlob[0x79];
};
static_assert(offsetof(DataItemRecord16D, subObj0) == 0x08, "subObj0");
static_assert(offsetof(DataItemRecord16D, subObj4) == 0x48, "subObj4");
static_assert(offsetof(DataItemRecord16D, scalarBlock) == 0x58, "scalarBlock");
static_assert(offsetof(DataItemRecord16D, vecBlockA) == 0x6C, "vecBlockA");
static_assert(offsetof(DataItemRecord16D, vecBlockB) == 0x94, "vecBlockB");
static_assert(offsetof(DataItemRecord16D, attrBlock) == 0xBC, "attrBlock");
static_assert(offsetof(DataItemRecord16D, midBlob) == 0xDC, "midBlob");
static_assert(offsetof(DataItemRecord16D, tailBlob) == 0xF4, "tailBlob");
static_assert(sizeof(DataItemRecord16D) == 0x170, "DataItemRecord16D");

extern "C" void CopyDataSubObject10(void* dst, const void* src); // 0x14085A6D0

// 0x1407E5430 (1070B)
DataItemRecord16D* CopyConstructDataItemRecord(DataItemRecord16D* dst, const DataItemRecord16D* src) {
    dst->headerWord = src->headerWord;
    CopyDataSubObject10(dst->subObj0, src->subObj0);
    CopyDataSubObject10(dst->subObj1, src->subObj1);
    CopyDataSubObject10(dst->subObj2, src->subObj2);
    CopyDataSubObject10(dst->subObj3, src->subObj3);
    CopyDataSubObject10(dst->subObj4, src->subObj4);
    std::memcpy(dst->scalarBlock, src->scalarBlock, sizeof(dst->scalarBlock));
    std::memcpy(dst->vecBlockA, src->vecBlockA, sizeof(dst->vecBlockA));
    std::memcpy(dst->vecBlockB, src->vecBlockB, sizeof(dst->vecBlockB));
    std::memcpy(dst->attrBlock, src->attrBlock, sizeof(dst->attrBlock));
    std::memcpy(dst->midBlob, src->midBlob, sizeof(dst->midBlob));
    std::memcpy(dst->tailBlob, src->tailBlob, sizeof(dst->tailBlob));
    return dst;
}
