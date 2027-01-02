#include "wow/core.h"

#include <cstddef>
#include <cstdint>

namespace wow {
namespace {

#pragma pack(push, 1)
struct FnvSlot10 {
    std::uint32_t key;
    std::uint32_t reserved;
    std::uint8_t state;
    std::uint8_t pad;
};
#pragma pack(pop)
static_assert(sizeof(FnvSlot10) == 0x0A, "FnvSlot10 size");

struct FnvTable {
    std::uint64_t capacity;
    FnvSlot10* slots;
    std::uint64_t count;
    std::uint64_t hasTombstones;
};

struct MurmurSlot16 {
    std::uint64_t key;
    std::uint8_t flag;
    std::uint8_t value;
    std::uint8_t pad[6];
};
static_assert(sizeof(MurmurSlot16) == 0x10, "MurmurSlot16 size");

struct MurmurSubTable {
    std::uint64_t reserved;
    std::uint64_t capacity;
    MurmurSlot16* slots;
    std::uint64_t count;
    std::uint64_t hasTombstones;
};
static_assert(sizeof(MurmurSubTable) == 0x28, "MurmurSubTable size");

struct MurmurTableBank {
    std::uint8_t pad0[0x8D];
    std::uint8_t activeIndex;
};

struct U64Pair {
    std::uint32_t hi;
    std::uint32_t lo;
};
static_assert(sizeof(U64Pair) == 8, "U64Pair size");

struct KeyedEntry16 {
    std::uint32_t tag;
    std::uint32_t priority;
    std::uint64_t payload;
};
static_assert(sizeof(KeyedEntry16) == 16, "KeyedEntry16 size");

struct KeyFirstEntry16 {
    std::uint32_t key;
    std::uint32_t pad;
    std::uint64_t payload;
};
static_assert(sizeof(KeyFirstEntry16) == 16, "KeyFirstEntry16 size");

struct KeyedPtrTarget {
    std::uint32_t key;
};

struct SortNodeKey16 {
    std::uint64_t header;
    std::uint64_t primary;
    std::uint64_t secondary;
};

struct SortNodeFlagged {
    std::uint64_t key;
    std::uint8_t pad[0xD3];
    std::uint8_t flag;
};
static_assert(offsetof(SortNodeFlagged, flag) == 0xDB, "SortNodeFlagged flag offset");

static inline bool PairLess(const U64Pair& a, const U64Pair& b) {
    return (a.hi != b.hi) ? (a.hi < b.hi) : (a.lo < b.lo);
}

static inline bool NodeKey16Less(const SortNodeKey16* a, const SortNodeKey16* b) {
    return (a->primary != b->primary) ? (a->primary < b->primary) : (a->secondary < b->secondary);
}

static inline bool NodeFlaggedLess(const SortNodeFlagged* a, const SortNodeFlagged* b) {
    return (a->flag != b->flag) ? (a->flag < b->flag) : (a->key < b->key);
}

static inline const std::uint32_t* MedianOfThreeU32(
    const std::uint32_t* a,
    const std::uint32_t* b,
    const std::uint32_t* c) {
    const std::int32_t va = static_cast<std::int32_t>(*a);
    const std::int32_t vb = static_cast<std::int32_t>(*b);
    const std::int32_t vc = static_cast<std::int32_t>(*c);
    if (va < vb) {
        if (vb < vc) return b;
        return (va < vc) ? c : a;
    }
    if (va < vc) return a;
    return (vb < vc) ? c : b;
}

static inline std::uint64_t MurmurMix64(std::uint64_t k) {
    k ^= k >> 33u;
    k *= 0xFF51AFD7ED558CCDull;
    k ^= k >> 33u;
    k *= 0xC4CEB9FE1A85EC53ull;
    k ^= k >> 33u;
    return k;
}

} // namespace

// 0x1405BDED0 (223B)
bool CoreHash_FnvTableContains(const FnvTable* table, std::uint32_t key) {
    std::uint64_t hash = 0xCBF29CE484222325ull;
    const std::uint8_t* bytes = reinterpret_cast<const std::uint8_t*>(&key);
    for (std::size_t i = 0; i < 4; ++i) {
        hash ^= bytes[i];
        hash *= 0x100000001B3ull;
    }

    const std::uint64_t mask = table->capacity - 1u;
    std::uint64_t idx = hash & mask;
    std::uint64_t step = 0;
    FnvSlot10* found = table->slots + table->capacity;

    while (table->slots[idx].key != 0u) {
        const std::uint32_t slotKey = table->slots[idx].key;
        if (!(table->hasTombstones != 0u && slotKey == 0x80000000u)) {
            if (slotKey == key) {
                found = table->slots + idx;
                break;
            }
        }
        ++step;
        idx = (idx + step) & mask;
    }

    return found != (table->slots + table->capacity) && found->state == 1u;
}

// 0x14044D820 (222B)
std::uint8_t CoreHash_MurmurBankLookup(const MurmurTableBank* bank, std::uint64_t key) {
    const auto* subTables = reinterpret_cast<const MurmurSubTable*>(bank);
    const MurmurSubTable* sub = &subTables[static_cast<std::size_t>(bank->activeIndex) * 2u];
    const std::uint64_t mask = sub->capacity - 1u;
    std::uint64_t idx = MurmurMix64(key) & mask;
    std::uint64_t step = 0;
    MurmurSlot16* found = sub->slots + sub->capacity;

    while (sub->slots[idx].key != 0u) {
        const std::uint64_t slotKey = sub->slots[idx].key;
        if (!(sub->hasTombstones != 0u && slotKey == ~0ull)) {
            if (slotKey == key) {
                found = sub->slots + idx;
                break;
            }
        }
        ++step;
        idx = (idx + step) & mask;
    }

    if (found == sub->slots + sub->capacity) {
        return 0x11u;
    }
    return found->value;
}

// 0x1417A6910 (224B)
void CoreHeap_SortU64Pairs(U64Pair* begin, U64Pair* end) {
    std::ptrdiff_t count = end - begin;
    while (count > 1) {
        --end;
        const U64Pair lastVal = *end;
        *end = begin[0];
        const std::ptrdiff_t n = end - begin;
        std::ptrdiff_t hole = 0;
        std::ptrdiff_t child = 2;

        while (child < n) {
            const std::ptrdiff_t pick = PairLess(begin[child], begin[child - 1]) ? (child - 1) : child;
            begin[hole] = begin[pick];
            hole = pick;
            child = pick * 2 + 2;
        }
        if (child == n) {
            begin[hole] = begin[child - 1];
            hole = child - 1;
        }
        while (hole > 0) {
            const std::ptrdiff_t parent = (hole - 1) / 2;
            if (!PairLess(begin[parent], lastVal)) {
                break;
            }
            begin[hole] = begin[parent];
            hole = parent;
        }
        begin[hole] = lastVal;
        count = n;
    }
}

// 0x1419EDE70 (234B)
void CoreHeap_PopEntry16ByPriority(KeyedEntry16* begin, KeyedEntry16* end) {
    const std::ptrdiff_t count = end - begin;
    if (count < 2) {
        return;
    }

    const KeyedEntry16 lastVal = end[-1];
    end[-1] = begin[0];
    const std::ptrdiff_t n = count - 1;
    std::ptrdiff_t hole = 0;
    std::ptrdiff_t child = 2;

    while (child < n) {
        const std::ptrdiff_t pick =
            (begin[child].priority <= begin[child - 1].priority) ? child : (child - 1);
        begin[hole] = begin[pick];
        hole = pick;
        child = pick * 2 + 2;
    }
    if (child == n) {
        begin[hole] = begin[child - 1];
        hole = child - 1;
    }
    while (hole > 0) {
        const std::ptrdiff_t parent = (hole - 1) / 2;
        if (begin[parent].priority <= lastVal.priority) {
            break;
        }
        begin[hole] = begin[parent];
        hole = parent;
    }
    begin[hole] = lastVal;
}

// 0x141494790 (206B)
void CoreHeap_AdjustKeyFirst16(
    KeyFirstEntry16* heap,
    std::ptrdiff_t hole,
    std::ptrdiff_t bottom,
    const KeyFirstEntry16* value) {
    const std::ptrdiff_t top = hole;
    std::ptrdiff_t child = hole * 2 + 2;

    while (child < bottom) {
        if (heap[child].key < heap[child - 1].key) {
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
        const std::ptrdiff_t parent = (hole - 1) / 2;
        if (heap[parent].key >= value->key) {
            break;
        }
        heap[hole] = heap[parent];
        hole = parent;
    }
    heap[hole] = *value;
}

// 0x141ACFF20 (207B)
void CoreHeap_AdjustKeyedPtr(
    KeyedPtrTarget** heap,
    std::ptrdiff_t hole,
    std::ptrdiff_t bottom,
    KeyedPtrTarget* const* value) {
    const std::ptrdiff_t top = hole;
    std::ptrdiff_t child = hole * 2 + 2;

    while (child < bottom) {
        const std::ptrdiff_t pick =
            (heap[child]->key >= heap[child - 1]->key) ? child : (child - 1);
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
        if (heap[parent]->key >= (*value)->key) {
            break;
        }
        heap[hole] = heap[parent];
        hole = parent;
    }
    heap[hole] = *value;
}

// 0x141A7D860 (218B)
const SortNodeKey16* const* CoreSort_MedianOfThreeKey16(
    const SortNodeKey16* const* a,
    const SortNodeKey16* const* b,
    const SortNodeKey16* const* c) {
    if (NodeKey16Less(*a, *b)) {
        if (NodeKey16Less(*b, *c)) return b;
        return NodeKey16Less(*a, *c) ? c : a;
    }
    if (NodeKey16Less(*a, *c)) return a;
    return NodeKey16Less(*b, *c) ? c : b;
}

// 0x141ADCFD0 (206B)
const SortNodeFlagged* const* CoreSort_MedianOfThreeFlagged(
    const SortNodeFlagged* const* a,
    const SortNodeFlagged* const* b,
    const SortNodeFlagged* const* c) {
    if (NodeFlaggedLess(*a, *b)) {
        if (NodeFlaggedLess(*b, *c)) return b;
        return NodeFlaggedLess(*a, *c) ? c : a;
    }
    if (NodeFlaggedLess(*a, *c)) return a;
    return NodeFlaggedLess(*b, *c) ? c : b;
}

// 0x1405F4B90 (318B)
const std::uint32_t* CoreSort_MedianOfNinePairU32(
    const std::uint32_t* begin,
    const std::uint32_t* end) {
    const std::ptrdiff_t count = (end - begin) / 2;
    const std::ptrdiff_t step = count / 8;
    const std::uint32_t* mid = begin + (count / 2) * 2;
    const std::uint32_t* last = end - 2;

    const std::uint32_t* m0 = MedianOfThreeU32(begin, begin + step * 2, begin + step * 4);
    const std::uint32_t* m1 = MedianOfThreeU32(mid - step * 2, mid, mid + step * 2);
    const std::uint32_t* m2 = MedianOfThreeU32(last - step * 4, last - step * 2, last);
    return MedianOfThreeU32(m0, m1, m2);
}

// 0x140100F10 (206B)
std::int32_t CoreStr_StringCchCatW(wchar_t* dst, std::size_t dstCount, const wchar_t* src) {
    constexpr std::size_t kMaxLen = 0x7FFFFFFFu;
    constexpr std::int32_t kErrInvalidArg = static_cast<std::int32_t>(0x80070057u);
    constexpr std::int32_t kErrInsufficient = static_cast<std::int32_t>(0x8007007Au);

    if (dstCount == 0u || dstCount > kMaxLen) {
        return kErrInvalidArg;
    }

    std::size_t existing = 0u;
    std::size_t rem = dstCount;
    wchar_t* cur = dst;
    while (rem != 0u && *cur != L'\0') {
        ++cur;
        --rem;
    }
    if (rem == 0u) {
        return kErrInvalidArg;
    }
    existing = dstCount - rem;

    std::size_t avail = dstCount - existing;
    std::size_t toCopy = kMaxLen - existing;
    wchar_t* out = dst + existing;
    if (avail == 0u) {
        *(out - 1) = L'\0';
        return kErrInsufficient;
    }

    while (avail != 0u && toCopy != 0u && *src != L'\0') {
        *out++ = *src++;
        --toCopy;
        --avail;
    }
    if (avail == 0u) {
        --out;
        *out = L'\0';
        return kErrInsufficient;
    }
    *out = L'\0';
    return 0;
}

} // namespace wow
