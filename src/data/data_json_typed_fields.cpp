#include "wow/data.h"
#include <cstdint>

struct DataJsonTaggedVal_Fam015 {
    std::uint64_t low;
    std::uint64_t high;
};

struct DataJsonArray_Fam015 {
    std::uint32_t size;
    std::uint32_t capacity;
    std::uintptr_t taggedPtr;
};

struct DataJsonBuilder_Fam015 {
    std::uint8_t pad00[0x7B0];
    std::uint8_t writer[0x20];       // +0x7B0
    void* allocator;                 // +0x7D0
    DataJsonArray_Fam015* entries;   // +0x7D8
    std::uint8_t pad7E0[0x08];
    std::uint8_t lock[0x10];         // +0x7E8
};

extern void sub_1404E0D10(void* lock); // 0x1404E0D10
extern void sub_1404E0D40(void* lock); // 0x1404E0D40
extern std::uintptr_t DataJson_Realloc_141F983C0(void* alloc, std::uintptr_t oldPtr, std::size_t oldBytes, std::size_t newBytes); // 0x141F983C0
extern void DataJson_SetKey_14226E260(void* writer, const char* key, const void* value); // 0x14226E260
extern void DataJson_Finalize_14226E450(void* writer, void* outResult); // 0x14226E450

static void* AppendTypedJsonField(
    DataJsonBuilder_Fam015* builder,
    void* outResult,
    const void* value,
    const char* keyName,
    std::uint64_t keyLen)
{
    static constexpr std::uintptr_t kPtrMask = 0x0000FFFFFFFFFFFFULL;
    static constexpr std::uintptr_t kTagMask = 0xFFFF000000000000ULL;

    sub_1404E0D10(builder->lock);

    DataJsonArray_Fam015* arr = builder->entries;
    DataJsonTaggedVal_Fam015 entry[2];
    entry[0].low = 4u;
    entry[0].high = (reinterpret_cast<std::uintptr_t>("type") & kPtrMask) | (0x0405ULL << 48);
    entry[1].low = keyLen;
    entry[1].high = 0x01F6ULL << 48;

    if (arr->size >= arr->capacity) {
        const std::uint32_t oldCap = arr->capacity;
        const std::uint32_t newCap = (oldCap == 0u) ? 16u : (oldCap + ((oldCap + 1u) >> 1));
        if (newCap > oldCap) {
            const std::uintptr_t rawPtr = arr->taggedPtr & kPtrMask;
            const std::uintptr_t grown = DataJson_Realloc_141F983C0(
                builder->allocator, rawPtr, std::size_t(oldCap) * 32u, std::size_t(newCap) * 32u);
            arr->taggedPtr = (arr->taggedPtr & kTagMask) | (grown & kPtrMask);
            arr->capacity = newCap;
        }
    }

    DataJsonTaggedVal_Fam015* items = reinterpret_cast<DataJsonTaggedVal_Fam015*>(arr->taggedPtr & kPtrMask);
    const std::size_t baseIdx = std::size_t(arr->size) * 2u;
    items[baseIdx] = entry[0];
    items[baseIdx + 1] = entry[1];
    arr->size += 1u;

    DataJson_SetKey_14226E260(builder->writer, keyName, value);
    DataJson_Finalize_14226E450(builder->writer, outResult);
    sub_1404E0D40(builder->lock);
    return outResult;
}

// 0x141FBF2A0 (349B)
void* DataJson_SetUrlField_141FBF2A0(DataJsonBuilder_Fam015* builder, void* outResult, const void* value) {
    return AppendTypedJsonField(builder, outResult, value, "url", 0x30u);
}

// 0x141FC08C0 (349B)
void* DataJson_SetTitleField_141FC08C0(DataJsonBuilder_Fam015* builder, void* outResult, const void* value) {
    return AppendTypedJsonField(builder, outResult, value, "title", 0x26u);
}
