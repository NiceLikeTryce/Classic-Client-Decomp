#include "wow/bnet.h"

#include <cstdint>

extern "C" {

// 0x14020A0E0
void* PbAlloc_New_14020A0E0(std::uint64_t size, std::int32_t flags0, const char* file, std::uint32_t tag, std::int32_t line);

// 0x141BBD080
void BnetHash_Rehash_141BBD080(void* mapPtr, std::uint64_t newBuckets);
// 0x1419319E0
void BnetHash_Rehash_1419319E0(void* mapPtr, std::uint64_t newBuckets);
// 0x141C264E0
void BnetHash_Rehash_141C264E0(void* mapPtr, std::uint64_t newBuckets);
// 0x141C266F0
void BnetHash_Rehash_141C266F0(void* mapPtr, std::uint64_t newBuckets);
// 0x141C26900
void BnetHash_Rehash_141C26900(void* mapPtr, std::uint64_t newBuckets);
// 0x141C26B10
void BnetHash_Rehash_141C26B10(void* mapPtr, std::uint64_t newBuckets);
// 0x141C26D20
void BnetHash_Rehash_141C26D20(void* mapPtr, std::uint64_t newBuckets);
// 0x141C26F30
void BnetHash_Rehash_141C26F30(void* mapPtr, std::uint64_t newBuckets);
// 0x141C27140
void BnetHash_Rehash_141C27140(void* mapPtr, std::uint64_t newBuckets);
// 0x141C27350
void BnetHash_Rehash_141C27350(void* mapPtr, std::uint64_t newBuckets);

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
// 0x141D8FDC0
void* PbMsg_Ctor_141D8FDC0(void* mem);
// 0x141E56620
void* PbMsg_Ctor_141E56620(void* mem);

// 0x141B8D5D0
void** BnetSmallVec_AllocPtr_141B8D5D0(void* vecPtr, std::uint64_t count);

} // extern "C"

// 0x1426A56A0
extern const char g_pbRepeatedAllocFile[];

namespace {

struct BnetHashMapHeader {
    std::uint64_t bucketCount;
    void* buckets;
    std::uint64_t elemCount;
    float maxLoadFactor;
};

struct PbRepeatedPtrField {
    void** elements;
    std::int32_t currentSize;
    std::int32_t allocatedSize;
    std::int32_t totalSize;
};

struct BnetSmallPtrVec {
    std::uint64_t* data;
    std::uint64_t size;
    std::uint64_t capTagged;
};

inline std::uint32_t Fnv1aBnetTag(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0u; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

template <void (*RehashFn)(void*, std::uint64_t)>
bool BnetHash_MaybeRehash(void* mapPtr) {
    auto* hdr = reinterpret_cast<BnetHashMapHeader*>(mapPtr);
    const float load = static_cast<float>(hdr->elemCount) / static_cast<float>(hdr->bucketCount);
    if (load > hdr->maxLoadFactor) {
        RehashFn(hdr, hdr->bucketCount * 2u);
        return true;
    }
    return false;
}

template <std::int32_t kLine>
void BnetPbMsg_CopyFrom_Check(void* self, const void* from) {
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
void* BnetPbRepeatedPtr_Add(void* fieldPtr) {
    auto* f = reinterpret_cast<PbRepeatedPtrField*>(fieldPtr);
    if (f->currentSize < f->allocatedSize) {
        return f->elements[f->currentSize++];
    }
    if (f->allocatedSize == f->totalSize) {
        PbRepeatedPtr_Reserve_1403CDFB0(f, f->totalSize + 1);
    }
    void* mem = PbAlloc_New_14020A0E0(kElemSize, 11, g_pbRepeatedAllocFile, Fnv1aBnetTag(g_pbRepeatedAllocFile), kLine);
    void* obj = (mem != nullptr) ? CtorFn(mem) : nullptr;
    f->elements[f->currentSize] = obj;
    ++f->allocatedSize;
    ++f->currentSize;
    return obj;
}

} // namespace

// 0x141BBC820 (126B)
bool BnetHash_MaybeRehash_141BBC820(void* mapPtr) { return BnetHash_MaybeRehash<BnetHash_Rehash_141BBD080>(mapPtr); }
// 0x141C161B0 (126B)
bool BnetHash_MaybeRehash_141C161B0(void* mapPtr) { return BnetHash_MaybeRehash<BnetHash_Rehash_1419319E0>(mapPtr); }
// 0x141C24820 (126B)
bool BnetHash_MaybeRehash_141C24820(void* mapPtr) { return BnetHash_MaybeRehash<BnetHash_Rehash_141C264E0>(mapPtr); }
// 0x141C248A0 (126B)
bool BnetHash_MaybeRehash_141C248A0(void* mapPtr) { return BnetHash_MaybeRehash<BnetHash_Rehash_141C266F0>(mapPtr); }
// 0x141C24920 (126B)
bool BnetHash_MaybeRehash_141C24920(void* mapPtr) { return BnetHash_MaybeRehash<BnetHash_Rehash_141C26900>(mapPtr); }
// 0x141C249A0 (126B)
bool BnetHash_MaybeRehash_141C249A0(void* mapPtr) { return BnetHash_MaybeRehash<BnetHash_Rehash_141C26B10>(mapPtr); }
// 0x141C24A20 (126B)
bool BnetHash_MaybeRehash_141C24A20(void* mapPtr) { return BnetHash_MaybeRehash<BnetHash_Rehash_141C26D20>(mapPtr); }
// 0x141C24AA0 (126B)
bool BnetHash_MaybeRehash_141C24AA0(void* mapPtr) { return BnetHash_MaybeRehash<BnetHash_Rehash_141C26F30>(mapPtr); }
// 0x141C24B20 (126B)
bool BnetHash_MaybeRehash_141C24B20(void* mapPtr) { return BnetHash_MaybeRehash<BnetHash_Rehash_141C27140>(mapPtr); }
// 0x141C24BA0 (126B)
bool BnetHash_MaybeRehash_141C24BA0(void* mapPtr) { return BnetHash_MaybeRehash<BnetHash_Rehash_141C27350>(mapPtr); }

// 0x141DAD060 (121B)
void BnetPbMsg_CopyFrom_141DAD060(void* self, const void* from) { BnetPbMsg_CopyFrom_Check<0x2C3F>(self, from); }
// 0x141E17720 (121B)
void BnetPbMsg_CopyFrom_141E17720(void* self, const void* from) { BnetPbMsg_CopyFrom_Check<0x3CFB>(self, from); }
// 0x141E17D90 (121B)
void BnetPbMsg_CopyFrom_141E17D90(void* self, const void* from) { BnetPbMsg_CopyFrom_Check<0x1A07>(self, from); }
// 0x141E65A60 (121B)
void BnetPbMsg_CopyFrom_141E65A60(void* self, const void* from) { BnetPbMsg_CopyFrom_Check<0x145>(self, from); }

// 0x141BC0A50 (174B)
void* BnetPbRepeatedPtr_Add_141BC0A50(void* fieldPtr) { return BnetPbRepeatedPtr_Add<PbMsg_Ctor_141D8FDC0, 0x28, 0x16C>(fieldPtr); }
// 0x141E5ADD0 (174B)
void* BnetPbRepeatedPtr_Add_141E5ADD0(void* fieldPtr) { return BnetPbRepeatedPtr_Add<PbMsg_Ctor_141E56620, 0x28, 0x16C>(fieldPtr); }

// 0x141B8D3B0 (242B)
void BnetSmallPtrVec_MoveAssign_141B8D3B0(void* dstPtr, void* srcPtr) {
    auto* dst = reinterpret_cast<BnetSmallPtrVec*>(dstPtr);
    auto* src = reinterpret_cast<BnetSmallPtrVec*>(srcPtr);
    constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFull;
    constexpr std::uint64_t kInlineBit = 0x8000000000000000ull;

    if ((src->capTagged & kInlineBit) == 0u) {
        dst->data = src->data;
        dst->size = src->size;
        dst->capTagged = src->capTagged & kCapMask;
        src->data = nullptr;
        src->size = 0u;
        src->capTagged &= kInlineBit;
        return;
    }

    dst->size = 0u;
    const std::uint64_t count = src->size;
    if (count > (dst->capTagged & kCapMask) || (dst->capTagged & kInlineBit) != 0u) {
        dst->data = reinterpret_cast<std::uint64_t*>(BnetSmallVec_AllocPtr_141B8D5D0(dst, count));
        dst->capTagged = count & kCapMask;
    }
    for (std::uint64_t i = 0u; i < count; ++i) {
        dst->data[i] = src->data[i];
    }
    dst->size = count;
}
