#include "wow/data.h"
#include <cstdint>

struct DataBlock128_Fam050 { std::uint64_t lo; std::uint64_t hi; };

extern void DataCipher_Core128_142114FA0(void* b, void* c, void* a, DataBlock128_Fam050* blk); // 0x142114FA0
extern void DataCipher_Core128_142115280(void* b, void* c, void* a, DataBlock128_Fam050* blk); // 0x142115280
extern void DataCipher_Core128_142115560(void* b, void* c, void* a, DataBlock128_Fam050* blk); // 0x142115560
extern void DataCipher_Core128_142115870(void* b, void* c, void* a, DataBlock128_Fam050* blk); // 0x142115870
extern void DataCipher_Core128_142116C50(void* b, void* c, void* a, DataBlock128_Fam050* blk); // 0x142116C50
extern void DataCipher_Core128_142116F30(void* b, void* c, void* a, DataBlock128_Fam050* blk); // 0x142116F30
extern void DataCipher_Core128_142117210(void* b, void* c, void* a, DataBlock128_Fam050* blk); // 0x142117210
extern void DataCipher_Core128_142117520(void* b, void* c, void* a, DataBlock128_Fam050* blk); // 0x142117520

// 0x14211AAE0 (61B)
void DataCipher_Wrap128_14211AAE0(void* a, void* b, void* c, DataBlock128_Fam050* ioBlock) {
    DataBlock128_Fam050 local = *ioBlock;
    DataCipher_Core128_142114FA0(b, c, a, &local);
    *ioBlock = local;
}

// 0x14211AB20 (61B)
void DataCipher_Wrap128_14211AB20(void* a, void* b, void* c, DataBlock128_Fam050* ioBlock) {
    DataBlock128_Fam050 local = *ioBlock;
    DataCipher_Core128_142115280(b, c, a, &local);
    *ioBlock = local;
}

// 0x14211AB60 (61B)
void DataCipher_Wrap128_14211AB60(void* a, void* b, void* c, DataBlock128_Fam050* ioBlock) {
    DataBlock128_Fam050 local = *ioBlock;
    DataCipher_Core128_142115560(b, c, a, &local);
    *ioBlock = local;
}

// 0x14211ABA0 (61B)
void DataCipher_Wrap128_14211ABA0(void* a, void* b, void* c, DataBlock128_Fam050* ioBlock) {
    DataBlock128_Fam050 local = *ioBlock;
    DataCipher_Core128_142115870(b, c, a, &local);
    *ioBlock = local;
}

// 0x14211ACD0 (61B)
void DataCipher_Wrap128_14211ACD0(void* a, void* b, void* c, DataBlock128_Fam050* ioBlock) {
    DataBlock128_Fam050 local = *ioBlock;
    DataCipher_Core128_142116C50(b, c, a, &local);
    *ioBlock = local;
}

// 0x14211AD10 (61B)
void DataCipher_Wrap128_14211AD10(void* a, void* b, void* c, DataBlock128_Fam050* ioBlock) {
    DataBlock128_Fam050 local = *ioBlock;
    DataCipher_Core128_142116F30(b, c, a, &local);
    *ioBlock = local;
}

// 0x14211AD50 (61B)
void DataCipher_Wrap128_14211AD50(void* a, void* b, void* c, DataBlock128_Fam050* ioBlock) {
    DataBlock128_Fam050 local = *ioBlock;
    DataCipher_Core128_142117210(b, c, a, &local);
    *ioBlock = local;
}

// 0x14211AD90 (61B)
void DataCipher_Wrap128_14211AD90(void* a, void* b, void* c, DataBlock128_Fam050* ioBlock) {
    DataBlock128_Fam050 local = *ioBlock;
    DataCipher_Core128_142117520(b, c, a, &local);
    *ioBlock = local;
}
