#include "wow/core.h"
#include <cstdint>
#include <cstring>

struct CoreSv {
    const char* data;
    std::uint64_t len;
};

struct CoreSvPair28 {
    CoreSv a;
    std::int32_t tag;
    std::uint32_t pad14;
    std::uint64_t extra;
    std::uint64_t end;
};

struct CoreSvPair40 {
    CoreSv first;
    std::uint8_t pad10[0x18];
    CoreSv second;
};

struct CoreNamedEntry {
    std::uint8_t pad00[0x18];
    const CoreSv* name;
    const void* meta;
};

struct CoreNamedVec {
    const CoreNamedEntry* const* data;
    std::int32_t count;
};

struct CoreTable96Elem {
    CoreSv key;
    std::uint8_t payload[0x50];
};

struct CoreTable96Vec {
    const CoreTable96Elem* data;
    std::uint64_t count;
};

struct CoreByteKeyTable {
    std::uint8_t pad00[0x28];
    std::uint32_t keyStride;
    std::uint8_t pad2C[0x18];
    std::uint32_t count;
    std::uint8_t pad48[0x18];
    const std::uint8_t* keys;
};

struct CoreSsoStr16 {
    std::uint32_t len;
    std::uint32_t pad04;
    const char* ptr;
    std::uint8_t tailLen;
    std::uint16_t flags;
};

struct CoreCompactKeyEntry {
    std::uint16_t offset;
    std::uint8_t length;
    std::uint8_t tag;
};

struct CoreCompactKeySet {
    CoreCompactKeyEntry inlineEntries[8];
    const CoreCompactKeyEntry* heapEntries;
    std::uint8_t inlineData[0x40];
    const std::uint8_t* heapData;
    std::uint16_t entryCount;
    std::uint16_t dataBytes;
};

struct CoreByteChunkArr {
    std::uint8_t pad00[0x0C];
    std::uint32_t count;
    std::uint8_t pad10[0x08];
    const std::uint8_t* data;
};

static inline int CoreSvCompare(const CoreSv* a, const CoreSv* b) {
    std::uint64_t n = (b->len < a->len) ? b->len : a->len;
    if (n != 0u) {
        int c = std::memcmp(a->data, b->data, static_cast<std::size_t>(n));
        if (c != 0) {
            return c;
        }
    }
    return static_cast<std::int32_t>(a->len) - static_cast<std::int32_t>(b->len);
}

static inline bool CoreSvEqual(const CoreSv* a, const CoreSv* b) {
    std::uint64_t n = (b->len < a->len) ? b->len : a->len;
    if (n != 0u && std::memcmp(a->data, b->data, static_cast<std::size_t>(n)) != 0) {
        return false;
    }
    return static_cast<std::uint32_t>(a->len) == static_cast<std::uint32_t>(b->len);
}

// 0x140272160 (303B) - median of 3 string_views (descending/ascending swap order)
const CoreSv* CoreSv_Median3_140272160(const CoreSv* a, const CoreSv* b, const CoreSv* c) {
    if (CoreSvCompare(a, b) < 0) {
        if (CoreSvCompare(b, c) < 0) return c;
        return (CoreSvCompare(a, c) < 0) ? a : c;
    }
    if (CoreSvCompare(a, c) < 0) return a;
    return (CoreSvCompare(b, c) < 0) ? c : b;
}

// 0x142488E90 (300B) - median of 3 string_views
const CoreSv* CoreSv_Median3_142488E90(const CoreSv* a, const CoreSv* b, const CoreSv* c) {
    if (CoreSvCompare(a, b) < 0) {
        if (CoreSvCompare(b, c) < 0) return c;
        return (CoreSvCompare(a, c) < 0) ? b : a;
    }
    if (CoreSvCompare(a, c) < 0) return a;
    return (CoreSvCompare(b, c) < 0) ? b : c;
}

// 0x14242C5E0 (300B) - median of 3 string_views (strict >)
const CoreSv* CoreSv_Median3_14242C5E0(const CoreSv* a, const CoreSv* b, const CoreSv* c) {
    if (CoreSvCompare(a, b) > 0) {
        if (CoreSvCompare(b, c) > 0) return c;
        return (CoreSvCompare(a, c) > 0) ? b : a;
    }
    if (CoreSvCompare(a, c) > 0) return a;
    return (CoreSvCompare(b, c) > 0) ? b : c;
}

// 0x1421CE520 (256B) - compact inline/heap key-set equality
bool CoreCompactKeySet_Equal_1421CE520(const CoreCompactKeySet* a, const CoreCompactKeySet* b) {
    if ((a->dataBytes != 0u && a->entryCount == 0u) || (b->dataBytes != 0u && b->entryCount == 0u)) {
        return false;
    }
    if (a->entryCount != b->entryCount) {
        return false;
    }
    const CoreCompactKeyEntry* ea = (a->entryCount > 8u) ? a->heapEntries : a->inlineEntries;
    const CoreCompactKeyEntry* eb = (b->entryCount > 8u) ? b->heapEntries : b->inlineEntries;
    const std::uint8_t* da = (a->dataBytes > 0x40u) ? a->heapData : a->inlineData;
    const std::uint8_t* db = (b->dataBytes > 0x40u) ? b->heapData : b->inlineData;
    for (std::uint16_t i = 0u; i < a->entryCount; ++i) {
        if (ea[i].length != eb[i].length) return false;
        if (std::memcmp(da + ea[i].offset, db + eb[i].offset, ea[i].length) != 0) return false;
        if (ea[i].tag != eb[i].tag) return false;
    }
    return true;
}

// 0x1403A6280 (199B) - pair of string_views less-than
bool CoreSvPair_Less_1403A6280(const void* /*cmp*/, const CoreSvPair40* a, const CoreSvPair40* b) {
    if (CoreSvCompare(&a->first, &b->first) < 0) return true;
    if (CoreSvCompare(&b->first, &a->first) < 0) return false;
    return CoreSvCompare(&a->second, &b->second) < 0;
}

// 0x1421378E0 (198B) - range equality of 40-byte string_view records
bool CoreSvRange28_Equal_1421378E0(const CoreSvPair28* aFirst, const CoreSvPair28* aLast, const CoreSvPair28* bFirst, const CoreSvPair28* bLast) {
    if ((aLast - aFirst) != (bLast - bFirst)) {
        return false;
    }
    for (; aFirst != aLast; ++aFirst, ++bFirst) {
        if (!CoreSvEqual(&aFirst->a, &bFirst->a)) {
            return false;
        }
    }
    return true;
}

// 0x141924FF0 (182B) - find named entry matching C string
const CoreNamedEntry* CoreNamedVec_Find_141924FF0(const CoreNamedVec* vec, const char* target) {
    std::uint64_t tlen = std::strlen(target);
    CoreSv needle{ target, tlen };
    for (std::int32_t i = 0; i < vec->count; ++i) {
        const CoreNamedEntry* entry = vec->data[i];
        if (CoreSvEqual(entry->name, &needle)) {
            return entry;
        }
    }
    return nullptr;
}

// 0x14224DD30 (161B) - (string_view, int32) less-than
bool CoreSvInt_Less_14224DD30(const void* /*cmp*/, const CoreSvPair28* a, const CoreSvPair28* b) {
    if (CoreSvCompare(&a->a, &b->a) < 0) return true;
    if (CoreSvCompare(&b->a, &a->a) < 0) return false;
    return a->tag < b->tag;
}

// 0x1411F4940 (159B) - locate first differing 40-byte chunk
bool CoreChunk40_VerifyEqual_1411F4940(const CoreByteChunkArr* arr, const void* /*unused*/, const std::uint8_t* other, const std::uint8_t** outOther, const std::uint8_t** outSelf, std::uint32_t* outSize) {
    for (std::uint32_t i = 0u; i < arr->count; ++i) {
        const std::uint8_t* a = arr->data + static_cast<std::size_t>(i) * 0x28u;
        const std::uint8_t* b = other + static_cast<std::size_t>(i) * 0x28u;
        if (std::memcmp(a, b, 0x28u) != 0) {
            *outOther = b;
            *outSelf = a;
            *outSize = 0x28u;
            return false;
        }
    }
    return true;
}

// 0x140373CF0 (146B) - adjacent_find equal string_view pointers
const CoreSv* const** CoreSvPtr_AdjacentFind_140373CF0(const CoreSv* const** outIt, const CoreSv* const* first, const CoreSv* const* last) {
    if (first != last) {
        for (const CoreSv* const* next = first + 1; next != last; ++first, ++next) {
            if (CoreSvEqual(*first, *next)) {
                *outIt = first;
                return outIt;
            }
        }
    }
    *outIt = last;
    return outIt;
}

// 0x1418DDB20 (145B) - linear search 96-byte record vector by string_view key
const CoreTable96Elem* CoreTable96_Find_1418DDB20(const CoreTable96Vec* vec, const CoreSv* key) {
    if (key->len == 0u) {
        return nullptr;
    }
    for (std::uint64_t i = 0u; i < vec->count; ++i) {
        if (CoreSvEqual(&vec->data[i].key, key)) {
            return &vec->data[i];
        }
    }
    return nullptr;
}

// 0x1421C77E0 (143B) - binary search byte-prefixed key table
std::uint32_t CoreByteKeyTable_LowerBound_1421C77E0(const CoreByteKeyTable* tbl, const std::uint8_t* lenPrefixedKey) {
    std::uint32_t klen = lenPrefixedKey[0];
    std::uint32_t cmpLen = (klen < tbl->keyStride) ? klen : tbl->keyStride;
    std::uint32_t lo = 0u;
    std::uint32_t hi = tbl->count;
    while (lo < hi) {
        std::uint32_t mid = (lo + hi) >> 1;
        int c = std::memcmp(tbl->keys + static_cast<std::size_t>(mid) * tbl->keyStride, lenPrefixedKey + 1, cmpLen);
        if (c < 0) {
            lo = mid + 1u;
        } else if (c > 0) {
            hi = mid;
        } else {
            return mid;
        }
    }
    return lo;
}

// 0x1411E1890 (142B) - UTF-16 substring search
const std::uint16_t* CoreUtf16_Find_1411E1890(const std::uint16_t* hay, std::uint64_t hayLen, const std::uint16_t* needle, std::uint64_t needleLen) {
    if (needleLen == 0u) return hay;
    if (hayLen < needleLen) return nullptr;
    if (hayLen == needleLen) {
        return (std::memcmp(hay, needle, hayLen * 2u) == 0) ? hay : nullptr;
    }
    const std::uint16_t* lastStart = hay + (hayLen - needleLen);
    for (const std::uint16_t* p = hay; p <= lastStart; ++p) {
        bool match = true;
        for (std::uint64_t i = 0u; i < needleLen; ++i) {
            if (p[i] != needle[i]) {
                match = false;
                break;
            }
        }
        if (match) return p;
    }
    return nullptr;
}

// 0x1425064D0 (138B) - SSO 13-byte inline string equality
bool CoreSsoStr16_Equal_1425064D0(const CoreSsoStr16* a, const CoreSsoStr16* b) {
    bool aInline = (a->flags & 0x1000u) != 0u;
    bool bInline = (b->flags & 0x1000u) != 0u;
    std::uint32_t aLen = aInline ? static_cast<std::uint32_t>(13 - static_cast<std::int8_t>(a->tailLen)) : a->len;
    std::uint32_t bLen = bInline ? static_cast<std::uint32_t>(13 - static_cast<std::int8_t>(b->tailLen)) : b->len;
    if (aLen != bLen) return false;
    const void* pa = aInline ? static_cast<const void*>(a) : reinterpret_cast<const void*>(reinterpret_cast<std::uintptr_t>(a->ptr) & 0xFFFFFFFFFFFFULL);
    const void* pb = bInline ? static_cast<const void*>(b) : reinterpret_cast<const void*>(reinterpret_cast<std::uintptr_t>(b->ptr) & 0xFFFFFFFFFFFFULL);
    if (pa == pb) return true;
    return std::memcmp(pa, pb, aLen) == 0;
}
