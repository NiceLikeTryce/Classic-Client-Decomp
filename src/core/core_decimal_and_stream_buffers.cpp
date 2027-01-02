#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct ReadStreamBuf {
    std::uint8_t pad00[0x08];
    std::uint8_t* dataA;
    std::size_t sizeA;
    std::uint8_t pad18[0x18];
    std::uint8_t* dataB;
    std::size_t sizeB;
};

struct SmallString16 {
    char* data;
    std::size_t length;
    std::uint64_t capAndFlag;
    char inlineBuf[0x10];
};

struct OptionalSmallStr {
    SmallString16 str;
    std::uint8_t hasValue;
};

struct TimedVecEntry {
    std::uint32_t maxDuration;
    std::uint32_t totalDuration;
    std::uint64_t ptrA;
    std::uint64_t ptrB;
    float vecX;
    float vecY;
    float vecZ;
};

struct TimedVecMeta {
    std::uint8_t pad00[0x18];
    std::uint32_t flags;
};

struct TimedVecOwner {
    std::uint8_t pad00[0x58];
    std::uint32_t flags58;
    std::uint8_t pad5C[0x04];
    std::uint32_t flags60;
    std::uint8_t pad64[0x74];
    TimedVecMeta* meta;
    std::uint8_t padE0[0x08];
    TimedVecEntry* entry;
};

struct OffsetVec3 {
    float x;
    float y;
    float z;
};

struct RangeDeltaItem {
    std::uint64_t threshold;
    std::int32_t delta;
    std::uint32_t pad0C;
};

struct RangeDeltaList {
    RangeDeltaItem* begin;
    RangeDeltaItem* end;
};

struct LinkedNodeSentinel {
    std::uint64_t reserved;
    LinkedNodeSentinel* next;
    LinkedNodeSentinel* prev;
    std::uint8_t flag;
    std::uint8_t pad19[7];
    std::uint64_t count;
};

struct DualListSmallStrObj {
    void* owner0;
    void* owner1;
    void* owner2;
    std::uint64_t slotHandleB;
    std::uint64_t slotValueC;
    std::uint64_t slotHandleC;
    std::uint8_t flag30;
    std::uint8_t pad31[7];
    char* strAPtr;
    std::size_t strALen;
    std::uint64_t strACap;
    char strAInline[0x20];
    LinkedNodeSentinel listA;
    LinkedNodeSentinel listB;
    char* strBPtr;
    std::size_t strBLen;
    std::uint64_t strBCap;
    char strBInline[0x10];
    char* strCPtr;
    std::size_t strCLen;
    std::uint64_t strCCap;
    char strCInline[0x10];
};

struct IdHolderA0 {
    std::uint8_t pad00[0xA0];
    std::uint32_t id;
};

} // namespace wow

extern "C" {
void ReadStreamBuf_ConsumeA_141F66D00(void* field, std::uint32_t offset, std::size_t count); // 0x141F66D00
void SmallStr_Reserve_1401FF710(wow::SmallString16* str, std::size_t newLen); // 0x1401FF710
void SMemFree_14020BD90(void* ptr, const char* file, std::int32_t line, std::int32_t flags); // 0x14020BD90
wow::IdHolderA0* OptStr_GetHolder_1418FE1B0(void* ctx); // 0x1418FE1B0
const char* OptStr_LookupName_141901A10(std::uint32_t id); // 0x141901A10
void RangeDeltaList_Sort_142166950(wow::RangeDeltaList* list); // 0x142166950

extern const char g_tagSmallStr_142BE55A0[]; // 0x142BE55A0
}

namespace wow {

// 0x1404EB740 (1081B)
std::size_t ParseSignedInt64(const char* src, std::size_t len, std::int64_t* outValue, bool* outOverflow) noexcept {
    *outValue = 0;
    *outOverflow = false;
    std::size_t pos = 0;
    while (pos < len && static_cast<std::int8_t>(src[pos]) <= 0x20) {
        ++pos;
    }
    if (pos == len) return 0;

    const char first = src[pos];
    if (first == '+' || first == '-') {
        ++pos;
    }
    std::size_t cur = pos;
    std::uint64_t acc = 0;
    bool overflow = false;
    while (cur < len) {
        const std::uint64_t digit = static_cast<std::uint64_t>(static_cast<std::int64_t>(static_cast<std::int8_t>(src[cur])) - 0x30);
        if (digit >= 10u) break;
        const std::uint64_t next = acc * 10u + digit;
        if (next < acc) {
            overflow = true;
        }
        acc = next;
        ++cur;
    }
    const std::size_t digits = cur - pos;
    if (digits == 0) return 0;

    if (first == '-') {
        if (overflow || acc != 0) {
            *outOverflow = true;
            *outValue = 0;
        } else {
            *outValue = -static_cast<std::int64_t>(acc);
        }
        return pos + digits;
    }
    if (overflow) {
        acc = 0xFFFFFFFFFFFFFFFFULL;
        *outOverflow = true;
    }
    *outValue = static_cast<std::int64_t>(acc);
    return pos + digits;
}

// 0x1404EB870 (companion inside 0x1404EB740 span)
std::size_t ParseUnsignedByte(const char* src, std::size_t len, std::uint8_t* outValue, bool* outOverflow) noexcept {
    *outOverflow = false;
    std::uint8_t acc = 0;
    std::size_t cur = 0;
    while (cur < len) {
        const std::uint8_t digit = static_cast<std::uint8_t>(src[cur] - '0');
        if (digit >= 10u) break;
        const std::uint8_t next = static_cast<std::uint8_t>(acc * 10u + digit);
        if (next < acc) {
            *outOverflow = true;
        }
        acc = next;
        ++cur;
    }
    *outValue = acc;
    return cur;
}

// 0x1418FDBB0 (1528B)
OptionalSmallStr* BuildOptionalSmallStrFromId(OptionalSmallStr* out, void* ctx) noexcept {
    constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr std::uint64_t kInlineCap = 0x800000000000000FULL;
    IdHolderA0* holder = OptStr_GetHolder_1418FE1B0(ctx);
    if (holder == nullptr) {
        out->hasValue = 0;
        return out;
    }
    const char* name = OptStr_LookupName_141901A10(holder->id);
    if (name == nullptr) {
        out->hasValue = 0;
        return out;
    }
    const std::size_t len = std::strlen(name);
    SmallString16 tmp{};
    tmp.data = tmp.inlineBuf;
    tmp.length = 0;
    tmp.capAndFlag = kInlineCap;
    tmp.inlineBuf[0] = '\0';
    SmallStr_Reserve_1401FF710(&tmp, len);
    if (len != 0) {
        std::memmove(tmp.data, name, len);
    }
    tmp.data[len] = '\0';
    tmp.length = len;
    out->hasValue = 1;
    if (static_cast<std::int64_t>(tmp.capAndFlag) >= 0) {
        out->str.data = tmp.data;
        out->str.capAndFlag = tmp.capAndFlag & kCapMask;
        tmp.data = tmp.inlineBuf;
        tmp.length = 0;
        tmp.capAndFlag = kInlineCap;
        tmp.inlineBuf[0] = '\0';
    } else {
        out->str.data = out->str.inlineBuf;
        out->str.length = 0;
        out->str.capAndFlag = kInlineCap;
        out->str.inlineBuf[0] = '\0';
        SmallStr_Reserve_1401FF710(&out->str, len);
        if (len != 0) {
            std::memmove(out->str.data, tmp.data, len);
        }
        out->str.data[len] = '\0';
    }
    out->str.length = len;
    if ((tmp.capAndFlag & 0x8000000000000000ULL) == 0) {
        SMemFree_14020BD90(tmp.data, g_tagSmallStr_142BE55A0, -6, 0);
    }
    return out;
}

// 0x141F66650 (86B)
std::int32_t ReadStreamBufA(ReadStreamBuf* self, void* dst, std::size_t maxBytes, std::size_t* outRead) noexcept {
    const std::size_t avail = self->sizeA;
    *outRead = avail;
    if (maxBytes != 0 && avail != 0) {
        const std::size_t toCopy = (maxBytes < avail) ? maxBytes : avail;
        std::memmove(dst, self->dataA, toCopy);
        ReadStreamBuf_ConsumeA_141F66D00(&self->dataA, 0, toCopy);
        *outRead = toCopy;
    }
    return 0;
}

// 0x141191D00 (82B)
OffsetVec3* ComputeLerpedOffsetVec(const TimedVecOwner* owner, OffsetVec3* outVec, std::int32_t elapsedMs) noexcept {
    outVec->x = 0.0f;
    outVec->y = 0.0f;
    outVec->z = 0.0f;
    const TimedVecEntry* entry = owner->entry;
    if (entry == nullptr) return outVec;
    if (entry->ptrA == 0 && entry->ptrB == 0) return outVec;
    if ((owner->flags60 & 1u) != 0) return outVec;
    if (((owner->flags58 >> 28) & 1u) != 0) return outVec;
    if (owner->meta != nullptr && (((owner->meta->flags >> 7) & 1u) == 0)) return outVec;
    const std::int32_t total = static_cast<std::int32_t>(entry->totalDuration);
    if (total <= 0) return outVec;
    const std::int32_t maxDur = static_cast<std::int32_t>(entry->maxDuration);
    const std::int32_t rem = total - elapsedMs;
    const std::int32_t clamped = (rem < 0) ? 0 : ((maxDur < rem) ? maxDur : rem);
    const float t = static_cast<float>(clamped) / static_cast<float>(total);
    outVec->x = entry->vecX * t;
    outVec->y = entry->vecY * t;
    outVec->z = entry->vecZ * t;
    return outVec;
}

// 0x142166750 (82B)
bool HasPositiveRangeSum(RangeDeltaList* list, std::uint64_t minThreshold, std::uint64_t maxThreshold) noexcept {
    RangeDeltaList_Sort_142166950(list);
    std::int32_t sum = 0;
    for (const RangeDeltaItem* it = list->begin; it != list->end; ++it) {
        if (it->threshold > minThreshold) {
            return (sum > 0) && (it->threshold >= maxThreshold);
        }
        sum += it->delta;
    }
    return false;
}

// 0x1421ED060 (81B)
DualListSmallStrObj* InitDualListSmallStrObj(DualListSmallStrObj* self, void* o0, void* o1, void* o2) noexcept {
    constexpr std::uint64_t kInlineCap = 0x800000000000000FULL;
    self->owner0 = o0;
    self->owner1 = o1;
    self->owner2 = o2;
    self->slotHandleB = 0;
    self->slotValueC = 0;
    self->slotHandleC = 0;
    self->flag30 = 0;
    self->strAPtr = self->strAInline;
    self->strALen = 0;
    self->strACap = kInlineCap;
    self->strAInline[0] = '\0';

    self->listA.reserved = 0;
    self->listA.next = &self->listA;
    self->listA.prev = &self->listA;
    self->listA.flag = 0;
    self->listA.count = 0;

    self->listB.reserved = 0;
    self->listB.next = &self->listB;
    self->listB.prev = &self->listB;
    self->listB.flag = 0;
    self->listB.count = 0;

    self->strBPtr = self->strBInline;
    self->strBLen = 0;
    self->strBCap = kInlineCap;
    self->strBInline[0] = '\0';

    self->strCPtr = self->strCInline;
    self->strCLen = 0;
    self->strCCap = kInlineCap;
    self->strCInline[0] = '\0';
    SmallStr_Reserve_1401FF710(reinterpret_cast<SmallString16*>(&self->strCPtr), 0);
    self->strCPtr[0] = '\0';
    self->strCLen = 0;
    return self;
}

} // namespace wow
