#include "wow/data.h"
#include <cstdint>

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

struct DataSweepPair16 { std::uint64_t first; std::uint64_t second; };

template <typename T>
struct DataSweepPushVec {
    T* data;                // +0x00
    std::uint64_t count;    // +0x08
    std::uint64_t capFlags; // +0x10
};

static std::uint32_t HashDataPushTag(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = text; *p != 0; ++p) {
        hash = (hash ^ static_cast<std::uint8_t>(*p)) * 0x01000193u;
    }
    return hash;
}

template <typename T>
static void DataSweepPushBackImpl(DataSweepPushVec<T>* vec, const T* item, const char* tag) {
    static constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    T* base = vec->data;
    const std::size_t aliasedIndex = static_cast<std::size_t>(item - base);
    const std::uint64_t oldCapFlags = vec->capFlags;
    const std::uint64_t oldCap = oldCapFlags & kCapMask;
    if (vec->count == oldCap && oldCap + 1u > oldCap) {
        const std::uint64_t growHalf = (oldCapFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        const std::uint64_t addCap = (oldCap + growHalf >= oldCap + 1u) ? growHalf : 1u;
        const std::uint64_t newCap = oldCap + addCap;
        vec->capFlags = (oldCapFlags & ~kCapMask) | (newCap & kCapMask);
        T* newBuf = static_cast<T*>(sub_14020B0A0(newCap * sizeof(T), 11, tag, HashDataPushTag(tag), -6, 0));
        for (std::uint64_t i = 0; i < vec->count; ++i) newBuf[i] = vec->data[i];
        if ((vec->capFlags & 0x8000000000000000ULL) == 0ULL) sub_14020B190(vec->data, tag, -6, 0);
        vec->data = newBuf;
        vec->capFlags &= kCapMask;
        base = newBuf;
    }
    base[vec->count] = (aliasedIndex < vec->count) ? base[aliasedIndex] : *item;
    ++vec->count;
}

// 0x1406E9250 (394B)
void DataSweepVec_PushBack_1406E9250(DataSweepPushVec<std::uint64_t>* vec, const std::uint64_t* item) {
    DataSweepPushBackImpl(vec, item, ".?AV?$reference_wrapper@VDBCacheWrapperBase@@@blz@@");
}

// 0x1409458F0 (390B)
void DataSweepVec_PushBack_1409458F0(DataSweepPushVec<std::uint64_t>* vec, const std::uint64_t* item) {
    DataSweepPushBackImpl(vec, item, ".PEAVCSimpleAnim@@");
}

// 0x141286800 (399B)
void DataSweepVec_PushBack_141286800(DataSweepPushVec<DataSweepPair16>* vec, const DataSweepPair16* item) {
    DataSweepPushBackImpl(vec, item, ".?AVWOWGUID@@");
}

// 0x14160D2B4 (434B)
void DataSweepVec_PushBack_14160D2B4(DataSweepPushVec<std::uint64_t>* vec, const std::uint64_t* item) {
    DataSweepPushBackImpl(vec, item, ".PEBD");
}

// 0x141629F00 (390B)
void DataSweepVec_PushBack_141629F00(DataSweepPushVec<std::uint64_t>* vec, const std::uint64_t* item) {
    DataSweepPushBackImpl(vec, item, ".PEAVCGNamePlateFrame@@");
}

// 0x1416DE6F0 (390B)
void DataSweepVec_PushBack_1416DE6F0(DataSweepPushVec<std::uint64_t>* vec, const std::uint64_t* item) {
    DataSweepPushBackImpl(vec, item, ".PEAUWarGameType@@");
}

// 0x141A5B6A0 (390B)
void DataSweepVec_PushBack_141A5B6A0(DataSweepPushVec<std::uint64_t>* vec, const std::uint64_t* item) {
    DataSweepPushBackImpl(vec, item, ".?AVTactID@@");
}

// 0x141AEEDF0 (458B)
void DataSweepVec_PushBack_141AEEDF0(DataSweepPushVec<std::uint64_t>* vec, const std::uint64_t* item) {
    DataSweepPushBackImpl(vec, item, ".?AVFogQ@@");
}

// 0x14224E1F0 (437B)
void DataSweepVec_PushBack_14224E1F0(DataSweepPushVec<std::uint64_t>* vec, const std::uint64_t* item) {
    DataSweepPushBackImpl(vec, item, ".PEBVFileDescriptorProto@protobuf@google@@");
}
