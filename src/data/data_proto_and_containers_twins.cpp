#include "wow/data.h"

#include <cstdint>
#include <cstring>

extern "C" {

// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags);
// 0x14020B190
void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags);
// 0x14020A0E0
void* PbAlloc_New_14020A0E0(std::uint64_t size, std::int32_t flags0, const char* file, std::uint32_t tag, std::int32_t line);

// 0x140248CE0
void DataHash_Rehash_140248CE0(void* mapPtr, std::uint64_t newBuckets);
// 0x1405F2840
void DataHash_Rehash_1405F2840(void* mapPtr, std::uint64_t newBuckets);
// 0x140A24200
void DataHash_Rehash_140A24200(void* mapPtr, std::uint64_t newBuckets);
// 0x1421E2E10
void DataHash_Rehash_1421E2E10(void* mapPtr, std::uint64_t newBuckets);

// 0x1403CC940
void* PbLogMsg_Init_1403CC940(void* msg, std::int32_t level, const char* file, std::int32_t line);
// 0x1403CD170
void* PbLogMsg_Stream_1403CD170(void* stream, const char* text);
// 0x1403CCB30
void PbLogMsg_Finish_1403CCB30(void* finishToken, void* stream);
// 0x1403CCA70
void PbLogMsg_Destroy_1403CCA70(void* msg);
// 0x1422195F0
void PbMsg_MergeFrom_1422195F0(void* self, const void* from);

// 0x1403CDFB0
void PbRepeatedPtr_Reserve_1403CDFB0(void* fieldPtr, std::int32_t newCap);
// 0x142234F90
void* PbMsg_Ctor_142234F90(void* mem);
// 0x1422350C0
void* PbMsg_Ctor_1422350C0(void* mem);
// 0x142235520
void* PbMsg_Ctor_142235520(void* mem);
// 0x142235650
void* PbMsg_Ctor_142235650(void* mem);

} // extern "C"

// 0x1426A56A0
extern const char g_pbRepeatedAllocFile[];

namespace {

struct DataHashMapHeader {
    std::uint64_t bucketCount;
    void* buckets;
    std::uint64_t elemCount;
    float maxLoadFactor;
};

struct DataDequeMap {
    void** map;
    std::uint64_t mapLen;
    std::uint64_t offset;
};

struct PbRepeatedPtrField {
    void** elements;           // 0x00
    std::int32_t currentSize;  // 0x08
    std::int32_t allocatedSize;// 0x0C
    std::int32_t totalSize;    // 0x10
};

inline std::uint32_t Fnv1aDataTag(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0u; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

template <void (*RehashFn)(void*, std::uint64_t)>
bool DataHash_MaybeRehash(void* mapPtr) {
    auto* hdr = reinterpret_cast<DataHashMapHeader*>(mapPtr);
    const float load = static_cast<float>(hdr->elemCount) / static_cast<float>(hdr->bucketCount);
    if (load > hdr->maxLoadFactor) {
        RehashFn(hdr, hdr->bucketCount * 2u);
        return true;
    }
    return false;
}

template <std::int32_t kLine>
void PbMsg_CopyFrom_Check(void* self, const void* from) {
    if (from == self) {
        std::uint8_t logMsg[0x40]{};
        std::int32_t finishToken = 0;
        void* s = PbLogMsg_Init_1403CC940(logMsg, 3, g_pbRepeatedAllocFile, kLine);
        s = PbLogMsg_Stream_1403CD170(s, "CHECK failed: (&from) != (this): ");
        PbLogMsg_Finish_1403CCB30(&finishToken, s);
        PbLogMsg_Destroy_1403CCA70(logMsg);
    }
    PbMsg_MergeFrom_1422195F0(self, from);
}

template <void* (*CtorFn)(void*), std::uint64_t kElemSize, std::int32_t kLine>
void* PbRepeatedPtr_Add(void* fieldPtr) {
    auto* f = reinterpret_cast<PbRepeatedPtrField*>(fieldPtr);
    if (f->currentSize < f->allocatedSize) {
        return f->elements[f->currentSize++];
    }
    if (f->allocatedSize == f->totalSize) {
        PbRepeatedPtr_Reserve_1403CDFB0(f, f->totalSize + 1);
    }
    void* mem = PbAlloc_New_14020A0E0(kElemSize, 11, g_pbRepeatedAllocFile, Fnv1aDataTag(g_pbRepeatedAllocFile), kLine);
    void* obj = (mem != nullptr) ? CtorFn(mem) : nullptr;
    f->elements[f->currentSize] = obj;
    ++f->allocatedSize;
    ++f->currentSize;
    return obj;
}

} // namespace

// 0x1405F2000 (126B)
bool DataHash_MaybeRehash_1405F2000(void* mapPtr) { return DataHash_MaybeRehash<DataHash_Rehash_140248CE0>(mapPtr); }
// 0x1405F2080 (126B)
bool DataHash_MaybeRehash_1405F2080(void* mapPtr) { return DataHash_MaybeRehash<DataHash_Rehash_1405F2840>(mapPtr); }
// 0x141F5B090 (126B)
bool DataHash_MaybeRehash_141F5B090(void* mapPtr) { return DataHash_MaybeRehash<DataHash_Rehash_140A24200>(mapPtr); }
// 0x1421E29F0 (126B)
bool DataHash_MaybeRehash_1421E29F0(void* mapPtr) { return DataHash_MaybeRehash<DataHash_Rehash_1421E2E10>(mapPtr); }

// 0x14061B0C0 (318B)
void DataDeque_GrowMap_14061B0C0(void* dequePtr) {
    auto* dq = reinterpret_cast<DataDequeMap*>(dequePtr);
    const char* typeTag = ".PEAPEAUCompositeTextureRequest@texture_composition@@";
    std::uint64_t newCap = 8u;
    if (dq->mapLen != 0u) {
        const std::uint64_t need = dq->mapLen + 1u;
        newCap = dq->mapLen;
        while (newCap < need) {
            newCap *= 2u;
        }
    }
    auto** newMap = reinterpret_cast<void**>(
        sub_14020B0A0(newCap * sizeof(void*), 11, typeTag, Fnv1aDataTag(typeTag), -6, 0));
    const std::uint64_t headIdx = (dq->offset >> 3) & (dq->mapLen - 1u);
    const std::uint64_t tailCount = dq->mapLen - headIdx;
    std::memcpy(newMap, dq->map + headIdx, tailCount * sizeof(void*));
    std::memcpy(newMap + tailCount, dq->map, headIdx * sizeof(void*));
    std::memset(newMap + dq->mapLen, 0, (newCap - dq->mapLen) * sizeof(void*));
    sub_14020B190(dq->map, typeTag, -6, 0);
    dq->offset &= 7u;
    dq->map = newMap;
    dq->mapLen = newCap;
}

// 0x141F05DD0 (121B)
void PbMsg_CopyFrom_141F05DD0(void* self, const void* from) { PbMsg_CopyFrom_Check<0x1A0>(self, from); }
// 0x141F0A810 (121B)
void PbMsg_CopyFrom_141F0A810(void* self, const void* from) { PbMsg_CopyFrom_Check<0xE5C>(self, from); }
// 0x141F0AA80 (121B)
void PbMsg_CopyFrom_141F0AA80(void* self, const void* from) { PbMsg_CopyFrom_Check<0x64C>(self, from); }
// 0x141F3D820 (121B)
void PbMsg_CopyFrom_141F3D820(void* self, const void* from) { PbMsg_CopyFrom_Check<0xDE0>(self, from); }
// 0x141F4EF30 (121B)
void PbMsg_CopyFrom_141F4EF30(void* self, const void* from) { PbMsg_CopyFrom_Check<0x399>(self, from); }
// 0x141F52AF0 (121B)
void PbMsg_CopyFrom_141F52AF0(void* self, const void* from) { PbMsg_CopyFrom_Check<0x1A3>(self, from); }
// 0x141F54A90 (121B)
void PbMsg_CopyFrom_141F54A90(void* self, const void* from) { PbMsg_CopyFrom_Check<0x189>(self, from); }

// 0x1421E9CF0 (174B)
void* PbRepeatedPtr_Add_1421E9CF0(void* fieldPtr) { return PbRepeatedPtr_Add<PbMsg_Ctor_142234F90, 0x30, 0x16C>(fieldPtr); }
// 0x1421E9DA0 (174B)
void* PbRepeatedPtr_Add_1421E9DA0(void* fieldPtr) { return PbRepeatedPtr_Add<PbMsg_Ctor_1422350C0, 0x50, 0x16C>(fieldPtr); }
// 0x1421E9E50 (174B)
void* PbRepeatedPtr_Add_1421E9E50(void* fieldPtr) { return PbRepeatedPtr_Add<PbMsg_Ctor_142235520, 0x38, 0x16C>(fieldPtr); }
// 0x1421E9F00 (174B)
void* PbRepeatedPtr_Add_1421E9F00(void* fieldPtr) { return PbRepeatedPtr_Add<PbMsg_Ctor_142235650, 0x20, 0x16C>(fieldPtr); }
