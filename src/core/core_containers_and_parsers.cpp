#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {
namespace {

struct Guid128 {
    std::uint64_t low;
    std::uint64_t high;
};

struct ChainedFlagNode {
    ChainedFlagNode* next;
    std::uint64_t key;
    std::uint8_t pad[0x10];
    std::uint8_t flag;
};
static_assert(offsetof(ChainedFlagNode, flag) == 0x20, "flag offset");

struct DualChainedTable {
    std::uint8_t pad0[0x28];
    std::uint64_t capA;
    ChainedFlagNode** bucketsA;
    std::uint8_t pad1[0x10];
    std::uint64_t capB;
    ChainedFlagNode** bucketsB;
};
static_assert(offsetof(DualChainedTable, bucketsA) == 0x30, "bucketsA offset");
static_assert(offsetof(DualChainedTable, bucketsB) == 0x50, "bucketsB offset");

struct DualTableHolder {
    DualChainedTable* table;
};

struct KeyContainer70 {
    std::uint8_t pad0[0x70];
    const ChainedFlagNode* entry;
};

struct CopyBlob202 {
    std::uint8_t pad0[0x20];
    std::uint32_t header;
    std::uint8_t emptyFlag;
    std::uint8_t payload[0x202];
};
static_assert(offsetof(CopyBlob202, payload) == 0x25, "payload offset");

struct CopyBlob280 {
    std::uint8_t pad0[0x20];
    std::uint8_t flag;
    std::uint8_t pad1[7];
    std::uint8_t payload[0x280];
};
static_assert(offsetof(CopyBlob280, payload) == 0x28, "payload offset");

struct CopyBlob100 {
    std::uint8_t pad0[0x20];
    Guid128 header;
    std::uint8_t payload[0x100];
};
static_assert(offsetof(CopyBlob100, payload) == 0x30, "payload offset");

struct BucketValueNode {
    BucketValueNode* next;
    std::uint8_t pad[0x20];
    std::uint64_t value;
};
static_assert(offsetof(BucketValueNode, value) == 0x28, "value offset");

struct BucketList {
    std::uint64_t bucketCount;
    BucketValueNode** buckets;
};

struct PackedInitRecord {
    Guid128 primaryGuid;
    Guid128 secondaryGuid;
    std::uint32_t kind;
    char shortName[0x31];
    char longName[0x101];
    std::uint8_t flagA;
    std::uint8_t flagB;
    std::uint8_t flagC;
    std::uint8_t flagD;
    std::uint8_t padTail[6];
    std::uint64_t handle;
    std::uint32_t extra;
};
static_assert(offsetof(PackedInitRecord, shortName) == 0x24, "shortName offset");
static_assert(offsetof(PackedInitRecord, longName) == 0x55, "longName offset");
static_assert(offsetof(PackedInitRecord, flagA) == 0x156, "flagA offset");
static_assert(offsetof(PackedInitRecord, handle) == 0x160, "handle offset");
static_assert(offsetof(PackedInitRecord, extra) == 0x168, "extra offset");

struct RecordItem20 {
    std::uint32_t field0;
    std::uint32_t field1;
    std::uint32_t field2;
    std::uint32_t field3;
    std::uint8_t flag;
    std::uint8_t pad[3];
};
static_assert(sizeof(RecordItem20) == 0x14, "RecordItem20 size");

struct RecordItem8 {
    std::uint32_t first;
    std::uint32_t second;
};

struct DualRecordArray {
    const RecordItem20* items;
    std::int32_t itemCount;
    std::int32_t pad0;
    std::uint64_t reserved;
    const RecordItem8* pairs;
    std::int32_t pairCount;
    std::int32_t pad1;
};
static_assert(offsetof(DualRecordArray, itemCount) == 0x08, "itemCount offset");
static_assert(offsetof(DualRecordArray, pairs) == 0x18, "pairs offset");
static_assert(offsetof(DualRecordArray, pairCount) == 0x20, "pairCount offset");

struct OptionalPair16 {
    std::uint32_t value;
    std::uint8_t hasValue;
    std::uint8_t pad0[3];
    std::uint8_t tag;
    std::uint8_t hasTag;
    std::uint8_t pad1[6];
};
static_assert(sizeof(OptionalPair16) == 0x10, "OptionalPair16 size");

struct FloatHeapItem16 {
    std::uint64_t payload;
    float priority;
    std::uint32_t tag;
};
static_assert(sizeof(FloatHeapItem16) == 0x10, "FloatHeapItem16 size");

struct StringBlockMeta {
    std::uint8_t pad0[0x40];
    const std::uint32_t* counts;
    const std::uint32_t* types;
    std::uint8_t pad1[0x18];
    std::int32_t totalCount;
};
static_assert(offsetof(StringBlockMeta, totalCount) == 0x68, "totalCount offset");

struct StringBlockOwner {
    std::uint8_t pad0[0x08];
    const StringBlockMeta* meta;
    std::uint8_t pad1[0x168];
    const std::uint16_t* offsetTable;
};
static_assert(offsetof(StringBlockOwner, offsetTable) == 0x178, "offsetTable offset");

static inline std::uint64_t MurmurHash64(std::uint64_t k) {
    k ^= k >> 33u;
    k *= 0xFF51AFD7ED558CCDull;
    k ^= k >> 33u;
    k *= 0xC4CEB9FE1A85EC53ull;
    k ^= k >> 33u;
    return k;
}

static inline void CopyBoundedCStr(char* dst, const char* src, std::size_t maxChars) {
    for (std::size_t i = 0; i < maxChars; ++i) {
        const char ch = *src++;
        *dst++ = ch;
        if (ch == '\0') {
            return;
        }
    }
    *dst = '\0';
}

} // namespace

// 0x140615190 (246B)
void CoreHash_MarkInDualChainedTable(const KeyContainer70* owner, const DualTableHolder* holder) {
    DualChainedTable* tbl = holder->table;
    const std::uint64_t key = owner->entry->key;
    const std::uint64_t h = MurmurHash64(key);

    if (tbl->bucketsA != nullptr) {
        ChainedFlagNode* cur = tbl->bucketsA[h & (tbl->capA - 1u)];
        while (cur != nullptr && cur->key != key) {
            cur = cur->next;
        }
        if (cur != nullptr) {
            cur->flag = 1u;
        }
    }

    if (tbl->bucketsB != nullptr) {
        ChainedFlagNode* cur = tbl->bucketsB[h & (tbl->capB - 1u)];
        while (cur != nullptr && cur->key != key) {
            cur = cur->next;
        }
        if (cur != nullptr) {
            cur->flag = 1u;
        }
    }
}

// 0x140C175E0 (244B)
bool CoreCopy_Blob202(CopyBlob202* dst, const CopyBlob202* src) {
    dst->header = src->header;
    dst->emptyFlag = src->emptyFlag;
    if (src->emptyFlag == 0u) {
        std::uint8_t temp[0x202];
        std::memcpy(temp, src->payload, sizeof(temp));
        std::memcpy(dst->payload, temp, sizeof(temp));
    }
    return true;
}

// 0x140B4CCA0 (237B)
bool CoreCopy_Blob280(CopyBlob280* dst, const CopyBlob280* src) {
    if (dst == src) {
        return false;
    }
    dst->flag = src->flag;
    std::uint8_t temp[0x280];
    std::memcpy(temp, src->payload, sizeof(temp));
    std::memcpy(dst->payload, temp, sizeof(temp));
    return true;
}

// 0x140A8B210 (237B)
bool CoreCopy_Blob100(CopyBlob100* dst, const CopyBlob100* src) {
    if (dst == src) {
        return false;
    }
    dst->header = src->header;
    std::uint8_t temp[0x100];
    std::memcpy(temp, src->payload, sizeof(temp));
    std::memcpy(dst->payload, temp, sizeof(temp));
    return true;
}

// 0x141F625A0 (227B)
std::uint64_t CoreHash_SumBucketValues(const BucketList* list) {
    std::uint64_t total = 0u;
    if (list->buckets == nullptr) {
        return 0u;
    }

    for (std::uint64_t i = 0; i < list->bucketCount; ++i) {
        BucketValueNode* node = list->buckets[i];
        while (node != nullptr) {
            total += node->value;
            node = node->next;
        }
    }
    return total;
}

// 0x140BDA9D0 (223B)
PackedInitRecord* CoreRecord_InitPacked(
    PackedInitRecord* out,
    const Guid128* primaryGuid,
    const Guid128* secondaryGuid,
    std::uint32_t kind,
    const char* shortName,
    const char* longName,
    std::uint8_t flagA,
    std::uint8_t flagB,
    std::uint8_t flagC,
    std::uint8_t flagD,
    std::uint64_t handle,
    std::uint32_t extra) {
    out->primaryGuid = *primaryGuid;
    out->secondaryGuid = *secondaryGuid;
    out->kind = kind;
    CopyBoundedCStr(out->shortName, shortName, 0x30u);
    CopyBoundedCStr(out->longName, longName, 0x100u);
    out->flagA = flagA;
    out->flagB = flagB;
    out->flagC = flagC;
    out->flagD = flagD;
    out->handle = handle;
    out->extra = extra;
    return out;
}

// 0x140C4E630 (217B)
bool CoreRecord_DualArrayEqual(const DualRecordArray* lhs, const DualRecordArray* rhs) {
    if (lhs->itemCount != rhs->itemCount || lhs->pairCount != rhs->pairCount) {
        return false;
    }

    for (std::int32_t i = 0; i < lhs->itemCount; ++i) {
        const RecordItem20& a = lhs->items[i];
        const RecordItem20& b = rhs->items[i];
        if (a.field0 != b.field0 || a.field1 != b.field1 ||
            a.field2 != b.field2 || a.field3 != b.field3 || a.flag != b.flag) {
            return false;
        }
    }

    for (std::int32_t i = 0; i < lhs->pairCount; ++i) {
        if (lhs->pairs[i].first != rhs->pairs[i].first ||
            lhs->pairs[i].second != rhs->pairs[i].second) {
            return false;
        }
    }
    return true;
}

// 0x141044B00 (218B)
OptionalPair16* CoreAlgo_SwapOptionalPairs(
    OptionalPair16* begin,
    OptionalPair16* end,
    OptionalPair16* other) {
    while (begin != end) {
        const std::uint8_t lhsHasVal = begin->hasValue;
        const std::uint32_t lhsVal = lhsHasVal ? begin->value : 0u;
        const std::uint8_t lhsHasTag = begin->hasTag;
        const std::uint8_t lhsTag = lhsHasTag ? begin->tag : 0u;

        if (other->hasValue) {
            begin->value = other->value;
            begin->hasValue = 1u;
        } else {
            begin->hasValue = 0u;
        }

        if (other->hasTag) {
            begin->tag = other->tag;
            begin->hasTag = 1u;
        } else {
            begin->hasTag = 0u;
        }

        if (lhsHasVal) {
            other->value = lhsVal;
            other->hasValue = 1u;
        } else {
            other->hasValue = 0u;
        }

        if (lhsHasTag) {
            other->tag = lhsTag;
            other->hasTag = 1u;
        } else {
            other->hasTag = 0u;
        }

        ++begin;
        ++other;
    }
    return other;
}

// 0x141B02A40 (194B)
void CoreHeap_AdjustFloatKey16(
    FloatHeapItem16* heap,
    std::ptrdiff_t hole,
    std::ptrdiff_t bottom,
    const FloatHeapItem16* value) {
    const std::ptrdiff_t top = hole;
    std::ptrdiff_t child = hole * 2 + 2;

    while (child < bottom) {
        const std::ptrdiff_t pick =
            (heap[child - 1].priority <= heap[child].priority) ? child : (child - 1);
        heap[hole] = heap[pick];
        hole = pick;
        child = pick * 2 + 2;
    }
    if (child == bottom) {
        heap[hole] = heap[child - 1];
        hole = child - 1;
    }
    while (hole > top) {
        const std::ptrdiff_t parent = (hole - 1) / 2;
        if (value->priority <= heap[parent].priority) {
            break;
        }
        heap[hole] = heap[parent];
        hole = parent;
    }
    heap[hole] = *value;
}

// 0x140863D20 (194B)
std::uint32_t CoreStr_SumRelativeTableBytes(const StringBlockOwner* owner, const std::uint8_t* base) {
    const StringBlockMeta* meta = owner->meta;
    std::uint32_t totalBytes = 0u;
    std::int32_t processed = 0;
    std::int32_t index = 0;

    while (processed < meta->totalCount) {
        if (meta->types[index] == 2u) {
            const std::uint32_t count = meta->counts[index];
            if (count != 0u) {
                const std::uint16_t off = owner->offsetTable[index * 2 + 1];
                const auto* relPtrs = reinterpret_cast<const std::int32_t*>(base + off);
                processed += static_cast<std::int32_t>(count);
                for (std::uint32_t i = 0; i < count; ++i) {
                    const char* s = reinterpret_cast<const char*>(relPtrs + i) + relPtrs[i];
                    const std::uint32_t len = static_cast<std::uint32_t>(std::strlen(s));
                    if (len != 0u) {
                        totalBytes += len + 1u;
                    }
                }
            }
        }
        ++index;
    }
    return totalBytes;
}

} // namespace wow
