#include "wow/core.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

extern "C" {
extern void* gIntrusiveListA;         // 0x142BAA018
extern void* gIntrusiveListB;         // 0x142BB9B80
extern std::uint32_t gBigIntError;    // 0x143299A60
}

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct PairKeyEntry {
    u16 keyA;
    u16 keyB;
    u32 value;
    u64 payload;
};

struct PairKeyTable {
    u64 pad0;
    const PairKeyEntry* entries;
    u8 pad1;
    u8 count;
};

struct SortedKeyPtrEntry {
    u32 key;
    u32 pad0;
    void* value;
};

struct SortedKeyPtrTable {
    u8 pad0[0x3268];
    i32 count;
    u32 pad1;
    const SortedKeyPtrEntry* entries;
};

struct SimpleKeyPtrTable {
    i32 count;
    u32 pad0;
    const SortedKeyPtrEntry* entries;
};

struct Int16Vec2 {
    std::int16_t x;
    std::int16_t y;
};

struct BigEndianCountHeader {
    u32 pad0;
    u32 count;
    u8 pad1[0x18];
    u8 entries[1];
};

struct IntrusiveNodeA {
    u64 pad0;
    IntrusiveNodeA* next;
    u32 id;
    u8 pad1[0x14];
    u8 payload28[0xAC];
    u8 tagD4;
    u8 pad2[0x08];
    u16 tagDD;
    u8 tagDF;
};

struct IntrusiveLookupResultA {
    const void* payloadPtr;
    u8 tagD4;
    u16 tagDD;
    u8 tagDF;
    u8 pad0[4];
    u8 found;
};

struct IntrusiveNodeB {
    u64 pad0;
    IntrusiveNodeB* next;
    u8 pad1[0x111];
    char name[0x20B];
    u32 id;
};

struct StringView {
    const char* data;
    std::size_t length;
};

struct DualBoundedTag {
    char first[0x132];
    char second[0x102];
    u32 tag;
    u8 guid[16];
};

struct EntryList24 {
    u8 pad0[0x0C];
    u32 count;
    u8 pad1[0x08];
    const u8* items;
};

struct EntryList12 {
    u8 pad0[0x0C];
    u32 count;
    u8 pad1[0x08];
    const u8* items;
};

struct StridedQwordTable {
    u64 count;
    u8 pad0[0x60];
    const u8* data;
};

struct PlayerLookupSub {
    u8 pad0[0x884];
    u16 keys[0x100];
    u8 pad1[0x200];
    u16 baseValues[0x100];
    u8 pad2[0x400];
    std::int16_t signedMeta[0x100];
    u16 bonusValues[0x100];
};

struct PlayerLookupObj {
    u8 pad0[0x11EB8];
    const PlayerLookupSub* sub;
};

struct FixedStrArray5 {
    const u8* items;
    i64 count;
    u8 pad0[0x08];
    u32 selectedIndex;
    u8 hasSelection;
};

struct ValidatedSubStrA {
    u8 pad0[0x10];
    char name[0x31];
    u8 tail[0x07];
};

struct ValidatedParentA {
    u8 pad0[0x10];
    char name[0x61];
    u8 pad1[0x07];
    const ValidatedSubStrA* items;
    i32 count;
};

struct ValidatedSubStrB {
    u8 pad0[0x08];
    char name[0x41];
    u8 tail[0x03];
};

struct ValidatedParentB {
    u8 pad0[0x14];
    char name[0x61];
    u8 pad1[0x03];
    const ValidatedSubStrB* items;
    i32 count;
};

struct BigUint16 {
    u16* limbs;
    u32 count;
};

struct SubmeshRecord {
    u8 pad0[0x0C];
    u32 indexCount;
    u32 pad1;
    u32 indexStart;
    u16 baseVertex;
};

struct MeshData {
    u8 pad0[0x208];
    const SubmeshRecord* submeshes;
    u8 pad1[0x10];
    const u16* indices;
    u8 pad2[0x08];
    u32 submeshCount;
};

struct MeshHolder {
    const MeshData* mesh;
};

struct Counter128 {
    u64 hi;
    u64 lo;
};

struct DualPath1024 {
    char first[0x400];
    char second[0x400];
};

struct IsaacState {
    u32 randrsl[256];
    u32 mm[256];
    u32 aa;
    u32 bb;
};

struct FixedStr1024Array {
    u8 pad0[0x10];
    const u8* items;
    i32 count;
};

inline bool HasNullTerminator(const char* buf, u32 maxLen) {
    bool found = false;
    for (u32 i = 0; i < maxLen; ++i) {
        if (buf[i] == '\0') {
            found = true;
            break;
        }
    }
    return found;
}

inline void BoundedCopyCString(char* dst, const char* src, std::size_t maxChars) {
    for (std::size_t i = 0; i < maxChars; ++i) {
        const char ch = src[i];
        dst[i] = ch;
        if (ch == '\0') {
            return;
        }
    }
    dst[maxChars] = '\0';
}

inline char AsciiToLower(char ch) {
    const auto delta = static_cast<u32>(static_cast<i32>(ch) - 'A');
    return (delta <= 25u) ? static_cast<char>(ch + 0x20) : ch;
}

inline bool IsValidNodePtr(const void* ptr) {
    const auto addr = reinterpret_cast<std::uintptr_t>(ptr);
    return addr != 0 && (addr & 1u) == 0;
}

} // namespace

// 0x140963A60 (150B)
extern "C" u8 PairKeyTable_Find(const PairKeyTable* table, u16 keyA, u16 keyB,
                                u32* outValue, u64* outPayload) {
    for (u32 i = 0; i < table->count; ++i) {
        const PairKeyEntry& entry = table->entries[i];
        if (entry.keyA == keyA && entry.keyB == keyB) {
            *outValue = entry.value;
            *outPayload = entry.payload;
            return 1;
        }
    }
    *outValue = 0;
    *outPayload = 0;
    return 0;
}

// 0x141B44550 (149B)
extern "C" void Rle16BE_Decompress(const u8* src, u8* dst, i32 outSize) {
    i64 outPos = 0;
    i64 inPos = 0;
    while (outPos < outSize) {
        const auto ctrl = static_cast<std::int16_t>((static_cast<u16>(src[inPos]) << 8) | src[inPos + 1]);
        inPos += 2;
        if (ctrl < 0) {
            const u8 fill = src[inPos++];
            const u32 count = static_cast<u32>(ctrl) & 0x7FFFu;
            for (u32 i = 0; i < count && outPos < outSize; ++i) {
                dst[outPos++] = fill;
            }
        } else {
            const auto count = static_cast<u32>(ctrl);
            for (u32 i = 0; i < count && outPos < outSize; ++i) {
                dst[outPos++] = src[inPos++];
            }
        }
    }
}

// 0x141FDCB80 (146B)
extern "C" u32 SortedKeyPtrTable_FindSmallestMissingKey(const SortedKeyPtrTable* table) {
    const auto count = static_cast<std::size_t>(table->count);
    const SortedKeyPtrEntry* begin = table->entries;
    u32 candidate = 1;
    for (;;) {
        const SortedKeyPtrEntry* first = begin;
        std::size_t len = count;
        while (len > 0) {
            const std::size_t half = len >> 1;
            if (first[half].key < candidate) {
                first += half + 1;
                len -= half + 1;
            } else {
                len = half;
            }
        }
        if (first == begin + count || first->key != candidate || first->value == nullptr) {
            return candidate;
        }
        ++candidate;
    }
}

// 0x1424A30E0 (145B)
extern "C" u8 Int16Vec2_CompareOrder(const Int16Vec2* a, const Int16Vec2* b) {
    const i32 ax = a->x;
    const i32 ay = a->y;
    const i32 bx = b->x;
    const i32 by = b->y;
    const i32 magA = ax * ax + ay * ay;
    const i32 magB = bx * bx + by * by;
    const i32 sumA = ax + ay;
    const i32 sumB = bx + by;
    const i32 signA = (sumA > 0) ? 1 : (sumA >> 31);
    const i32 signB = (sumB > 0) ? 1 : (sumB >> 31);
    if (signA != 0 && signB != 0) {
        if (signA != signB) {
            return 0;
        }
        if (magA == magB) {
            return (ax * signA < bx * signA) ? 1 : 0;
        }
        return (magA * signA < magB * signA) ? 1 : 0;
    }
    return (signA < signB) ? 1 : 0;
}

// 0x142164860 (144B)
extern "C" void BigEndian40_SumAndCountNonZero(const BigEndianCountHeader* hdr, u64* outSum, u32* outCount) {
    u64 sum = 0;
    u32 nonZero = 0;
    const u8* ptr = hdr->entries;
    for (u32 i = 0; i < hdr->count; ++i) {
        const u64 val = (static_cast<u64>(ptr[0]) << 32) |
                        (static_cast<u64>(ptr[1]) << 24) |
                        (static_cast<u64>(ptr[2]) << 16) |
                        (static_cast<u64>(ptr[3]) << 8) |
                        static_cast<u64>(ptr[4]);
        ptr += 5;
        if (val != 0) {
            sum += val;
            ++nonZero;
        }
    }
    *outSum = sum;
    *outCount = nonZero;
}

// 0x141374930 (144B)
extern "C" IntrusiveLookupResultA* IntrusiveListA_FindById(IntrusiveLookupResultA* out, u32 id) {
    const auto* node = static_cast<const IntrusiveNodeA*>(gIntrusiveListA);
    while (IsValidNodePtr(node)) {
        if (node->id == id) {
            out->payloadPtr = node->payload28;
            out->tagD4 = node->tagD4;
            out->tagDD = node->tagDD;
            out->tagDF = node->tagDF;
            out->found = 1;
            return out;
        }
        node = node->next;
    }
    out->found = 0;
    return out;
}

// 0x14038C440 (144B)
extern "C" void StringView_TrimPrefixUntilAny(StringView* view, const char* charset) {
    const std::size_t setLen = std::strlen(charset);
    std::size_t pos = 0;
    if (setLen != 0) {
        pos = ~static_cast<std::size_t>(0);
        for (std::size_t i = 0; i < view->length; ++i) {
            const char ch = view->data[i];
            for (std::size_t j = 0; j < setLen; ++j) {
                if (ch == charset[j]) {
                    pos = i;
                    i = view->length;
                    break;
                }
            }
        }
    }
    const std::size_t skip = (pos != ~static_cast<std::size_t>(0)) ? pos : view->length;
    view->data += skip;
    view->length -= skip;
}

// 0x140A531B0 (143B)
extern "C" DualBoundedTag* DualBoundedTag_Init(DualBoundedTag* out, const char* first,
                                               const char* second, u32 tag, const u8* guid16) {
    out->tag = 0;
    BoundedCopyCString(out->first, first, 0x131);
    BoundedCopyCString(out->second, second, 0x100);
    out->tag = tag;
    std::memcpy(out->guid, guid16, 16);
    return out;
}

// 0x1404DF440 (143B)
extern "C" i32 Str_CaseInsensitiveCompareN(const char* a, const char* b, std::size_t count) {
    while (count > 0) {
        const auto ca = static_cast<unsigned char>(AsciiToLower(*a++));
        const auto cb = static_cast<unsigned char>(AsciiToLower(*b++));
        --count;
        if (ca == 0 || ca != cb) {
            return static_cast<i32>(ca) - static_cast<i32>(cb);
        }
    }
    return 0;
}

// 0x141778700 (141B)
extern "C" IntrusiveNodeB* IntrusiveListB_FindByIdAndName(u32 id, const char* name) {
    if (name == nullptr) {
        return nullptr;
    }
    auto* node = static_cast<IntrusiveNodeB*>(gIntrusiveListB);
    while (IsValidNodePtr(node)) {
        if (node->id == id && std::strcmp(node->name, name) == 0) {
            return node;
        }
        node = node->next;
    }
    return nullptr;
}

// 0x1411F62B0 (141B)
extern "C" u8 EntryList24_Compare(const EntryList24* list, const u8* expected,
                                  const u8** outExpected, const u8** outActual, u32* outSize) {
    for (u32 i = 0; i < list->count; ++i) {
        const std::size_t offset = static_cast<std::size_t>(i) * 24u;
        const u8* lhs = list->items + offset;
        const u8* rhs = expected + offset;
        if (std::memcmp(lhs, rhs, 24) != 0) {
            *outExpected = rhs;
            *outActual = lhs;
            *outSize = 24;
            return 0;
        }
    }
    return 1;
}

// 0x142151BA0 (140B)
extern "C" u64 StridedQwordTable_Sum(const StridedQwordTable* table) {
    u64 sum = 0;
    for (u64 i = 0; i < table->count; ++i) {
        u64 val = 0;
        std::memcpy(&val, table->data + i * 0xA8 + 0x80, sizeof(val));
        sum += val;
    }
    return sum;
}

// 0x14169FF30 (137B)
extern "C" void MaxHeapI32_SiftDown(i32* heap, i64 hole, i64 bottom, const i32* value) {
    const i64 top = hole;
    i64 child = hole * 2 + 2;
    while (child < bottom) {
        if (heap[child] < heap[child - 1]) {
            --child;
        }
        heap[hole] = heap[child];
        hole = child;
        child = child * 2 + 2;
    }
    if (child == bottom) {
        heap[hole] = heap[child - 1];
        hole = child - 1;
    }
    while (hole > top) {
        const i64 parent = (hole - 1) >> 1;
        if (heap[parent] >= *value) {
            break;
        }
        heap[hole] = heap[parent];
        hole = parent;
    }
    heap[hole] = *value;
}

// 0x140366CB0 (137B)
extern "C" void MinHeapU32_SiftDown(u32* heap, i64 hole, i64 bottom, const u32* value) {
    const i64 top = hole;
    i64 child = hole * 2 + 2;
    while (child < bottom) {
        if (heap[child] < heap[child - 1]) {
            --child;
        }
        heap[hole] = heap[child];
        hole = child;
        child = child * 2 + 2;
    }
    if (child == bottom) {
        heap[hole] = heap[child - 1];
        hole = child - 1;
    }
    while (hole > top) {
        const i64 parent = (hole - 1) >> 1;
        if (heap[parent] >= *value) {
            break;
        }
        heap[hole] = heap[parent];
        hole = parent;
    }
    heap[hole] = *value;
}

// 0x14126A470 (137B)
extern "C" u8 PlayerLookup_FindU16Entry(const PlayerLookupObj* player, u32 key,
                                        u32* outTotal, i32* outSignedMeta) {
    const PlayerLookupSub* sub = player->sub;
    i32 idx = 0;
    while (idx < 0x100 && sub->keys[idx] != key) {
        ++idx;
    }
    if (idx >= 0x100) {
        return 0;
    }
    u32 total = sub->baseValues[idx];
    if (total != 0) {
        total += sub->bonusValues[idx];
    }
    *outTotal = total;
    *outSignedMeta = sub->signedMeta[idx];
    return 1;
}

// 0x140BFEC10 (137B)
extern "C" u8 FixedStrArray5_Validate(const FixedStrArray5* arr) {
    for (i64 i = 0; i < arr->count; ++i) {
        const char* str = reinterpret_cast<const char*>(arr->items + i * 0xBC0 + 8);
        if (!HasNullTerminator(str, 0xBB8)) {
            return 0;
        }
    }
    if (arr->hasSelection != 0 && static_cast<u64>(arr->selectedIndex) >= static_cast<u64>(arr->count)) {
        return 0;
    }
    return static_cast<u64>(arr->count) <= 5u ? 1 : 0;
}

// 0x140C425B0 (133B)
extern "C" u8 ValidatedParentA_Check(const ValidatedParentA* obj) {
    if (!HasNullTerminator(obj->name, 0x61)) {
        return 0;
    }
    for (i32 i = 0; i < obj->count; ++i) {
        if (!HasNullTerminator(obj->items[i].name, 0x31)) {
            return 0;
        }
    }
    return 1;
}

// 0x140C42520 (133B)
extern "C" u8 ValidatedParentB_Check(const ValidatedParentB* obj) {
    if (!HasNullTerminator(obj->name, 0x61)) {
        return 0;
    }
    for (i32 i = 0; i < obj->count; ++i) {
        if (!HasNullTerminator(obj->items[i].name, 0x41)) {
            return 0;
        }
    }
    return 1;
}

// 0x1422C3AC0 (132B)
extern "C" u32 Bytes_AveragePow2Rounded(const u8* bytes, i32 count) {
    u32 sum = static_cast<u32>(count >> 1);
    for (i32 i = 0; i < count; ++i) {
        sum += bytes[-1 - i];
    }
    unsigned long shift = 0;
    _BitScanForward(&shift, static_cast<unsigned long>(count));
    return sum >> shift;
}

// 0x141D65070 (132B)
extern "C" void BigUint16_SubtractAssign(BigUint16* dst, const BigUint16* src) {
    u32 borrow = 0;
    u32 i = 0;
    for (; i < dst->count; ++i) {
        const u32 rhs = (i < src->count) ? src->limbs[i] : 0u;
        const u32 sub = rhs + borrow;
        const u32 lhs = dst->limbs[i];
        borrow = (lhs < sub) ? 1u : 0u;
        dst->limbs[i] = static_cast<u16>(lhs - sub);
    }
    if (borrow != 0) {
        gBigIntError = 0x21;
        return;
    }
    for (; i < src->count; ++i) {
        if (src->limbs[i] != 0) {
            gBigIntError = 0x21;
            return;
        }
    }
}

// 0x141B3DAC0 (132B)
extern "C" void MeshHolder_GatherIndices(const MeshHolder* holder, u16* outIndices) {
    const MeshData* mesh = holder->mesh;
    u32 writeIdx = 0;
    for (u32 s = 0; s < mesh->submeshCount; ++s) {
        const SubmeshRecord& sub = mesh->submeshes[s];
        const u16* src = mesh->indices + sub.indexStart;
        for (u32 j = 0; j < sub.indexCount; ++j) {
            outIndices[writeIdx++] = static_cast<u16>(src[j] + sub.baseVertex);
        }
    }
}

// 0x142112E50 (116B)
extern "C" void AesCtr_XorAndIncCounter(u32* w0, u32* w1, u32* w2, u32* w3,
                                        u32* block, Counter128* counter) {
    *w0 ^= block[0];
    *w1 ^= block[1];
    *w2 ^= block[2];
    *w3 ^= block[3];
    block[0] = *w0;
    block[1] = *w1;
    block[2] = *w2;
    block[3] = *w3;
    const u64 nextLo = _byteswap_uint64(counter->lo) + 1;
    counter->lo = _byteswap_uint64(nextLo);
    const u64 carry = (nextLo == 0) ? 1ull : 0ull;
    counter->hi = _byteswap_uint64(_byteswap_uint64(counter->hi) + carry);
}

// 0x141FE9FA0 (116B)
extern "C" void* SimpleKeyPtrTable_Find(const SimpleKeyPtrTable* table, u32 key) {
    const auto count = static_cast<std::size_t>(table->count);
    const SortedKeyPtrEntry* first = table->entries;
    std::size_t len = count;
    while (len > 0) {
        const std::size_t half = len >> 1;
        if (first[half].key < key) {
            first += half + 1;
            len -= half + 1;
        } else {
            len = half;
        }
    }
    if (first != table->entries + count && first->key == key) {
        return first->value;
    }
    return nullptr;
}

// 0x1417047F0 (125B)
extern "C" i32 Mem_CaseInsensitiveCompare(const char* a, const char* b, std::size_t count) {
    for (std::size_t i = 0; i < count; ++i) {
        const auto ca = static_cast<unsigned char>(AsciiToLower(a[i]));
        const auto cb = static_cast<unsigned char>(AsciiToLower(b[i]));
        if (ca != cb) {
            return static_cast<i32>(ca) - static_cast<i32>(cb);
        }
    }
    return 0;
}

// 0x1409922C0 (125B)
extern "C" std::size_t StringView_Find(const StringView* haystack, const StringView* needle,
                                       std::size_t startPos) {
    if (startPos > haystack->length) {
        return ~static_cast<std::size_t>(0);
    }
    if (needle->length == 0) {
        return startPos;
    }
    if (startPos + needle->length > haystack->length) {
        return ~static_cast<std::size_t>(0);
    }
    for (std::size_t pos = startPos; pos + needle->length <= haystack->length; ++pos) {
        if (std::memcmp(haystack->data + pos, needle->data, needle->length) == 0) {
            return pos;
        }
    }
    return ~static_cast<std::size_t>(0);
}

// 0x1405290C0 (125B)
extern "C" i32 Str_FastCompareN(const char* a, const char* b, std::size_t count) {
    for (std::size_t i = 0; i < count; ++i) {
        const auto ca = static_cast<unsigned char>(a[i]);
        const auto cb = static_cast<unsigned char>(b[i]);
        if (ca != cb) {
            return (ca < cb) ? -1 : 1;
        }
        if (ca == 0) {
            return 0;
        }
    }
    return 0;
}

// 0x142005460 (124B)
extern "C" const char* Parse_SignedInt64(const char* text, i64* outValue) {
    bool negative = false;
    if (*text == '-') {
        negative = true;
        ++text;
    }
    if (*text == '+') {
        ++text;
    }
    i64 value = 0;
    while (*text >= '0' && *text <= '9') {
        value = value * 10 + (*text - '0');
        ++text;
    }
    *outValue = negative ? -value : value;
    return text;
}

// 0x1420053E0 (122B)
extern "C" const char* Parse_SignedInt32(const char* text, i32* outValue) {
    bool negative = false;
    if (*text == '-') {
        negative = true;
        ++text;
    }
    if (*text == '+') {
        ++text;
    }
    i32 value = 0;
    while (*text >= '0' && *text <= '9') {
        value = value * 10 + (*text - '0');
        ++text;
    }
    *outValue = negative ? -value : value;
    return text;
}

// 0x1400FF6E0 (116B)
extern "C" i32 StrCchCopyNW_Local(wchar_t* dst, std::size_t dstCount, std::size_t* outCopied,
                                  const wchar_t* src, std::size_t maxCopy) {
    std::size_t copied = 0;
    i32 hr = 0;
    if (dstCount == 0) {
        hr = static_cast<i32>(0x8007007Au);
        --dst;
        --copied;
    } else {
        std::size_t remaining = dstCount;
        std::size_t toCopy = maxCopy;
        while (remaining > 0 && toCopy > 0 && *src != L'\0') {
            *dst++ = *src++;
            --remaining;
            --toCopy;
            ++copied;
        }
        if (remaining == 0) {
            --dst;
            --copied;
            hr = static_cast<i32>(0x8007007Au);
        }
    }
    *dst = L'\0';
    if (outCopied != nullptr) {
        *outCopied = copied;
    }
    return hr;
}

// 0x1411F1A70 (129B)
extern "C" u8 EntryList12_Compare(const EntryList12* list, const u8* expected,
                                  const u8** outExpected, const u8** outActual, u32* outSize) {
    for (u32 i = 0; i < list->count; ++i) {
        const std::size_t offset = static_cast<std::size_t>(i) * 12u;
        const u8* lhs = list->items + offset;
        const u8* rhs = expected + offset;
        if (std::memcmp(lhs, rhs, 12) != 0) {
            *outExpected = rhs;
            *outActual = lhs;
            *outSize = 12;
            return 0;
        }
    }
    return 1;
}

// 0x140BB7840 (114B)
extern "C" u8 FixedStr1024Array_Validate(const FixedStr1024Array* arr) {
    for (i32 i = 0; i < arr->count; ++i) {
        const char* str = reinterpret_cast<const char*>(arr->items + static_cast<std::size_t>(i) * 0x410 + 0x10);
        if (!HasNullTerminator(str, 0x400)) {
            return 0;
        }
    }
    return 1;
}

// 0x140B87740 (121B)
extern "C" DualPath1024* DualPath1024_Init(DualPath1024* out, const char* first, const char* second) {
    BoundedCopyCString(out->first, first, 0x3FF);
    BoundedCopyCString(out->second, second, 0x3FF);
    return out;
}

// 0x142496770 (135B)
extern "C" void Isaac_MixRound(IsaacState* state) {
    u32 a = state->aa;
    u32 b = state->bb;
    for (u32 i = 0; i < 256; ++i) {
        const u32 x = state->randrsl[i];
        a = ((a << 19) ^ (a >> 13)) + state->randrsl[(i + 128) & 0xFFu];
        const u32 y = state->randrsl[x & 0xFFu] + a + b;
        state->randrsl[i] = y;
        b = state->randrsl[(y >> 8) & 0xFFu] + x;
        state->mm[i] = b;
    }
    state->aa = a;
    state->bb = b;
}

// 0x141D73D30 (130B)
extern "C" i32 Int_NthRootFloor(i32 value, i32 degree) {
    i32 bits = 0;
    for (u32 tmp = static_cast<u32>(value); tmp != 0; tmp >>= 1) {
        ++bits;
    }
    const i32 shift = ((bits - 1) * (degree - 1)) / degree;
    i32 guess = value >> shift;
    for (;;) {
        i32 lo = 1;
        i32 hi = 1;
        for (i32 i = 0; i < degree; ++i) {
            lo *= guess;
            hi *= (guess + 1);
        }
        if (lo <= value && hi > value) {
            return guess;
        }
        guess += (lo <= value) ? 1 : -1;
    }
}
