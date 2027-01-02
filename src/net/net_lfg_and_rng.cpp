// Real 1-to-1 C++ rebuilds of LFG ready-check member vector resize and weighted RNG selector:
//   0x1425013F0 (531B) - NetLfgMemberVec_Resize
//   0x14252A2D0 (523B) - NetRng_PickWeightedEntry
#include "wow/net.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct LfgReadyCheckMember {
    std::uint8_t raw[24];
};
static_assert(sizeof(LfgReadyCheckMember) == 24, "LfgReadyCheckMember size");

struct LfgMemberVec {
    LfgReadyCheckMember* data; // +0x00
    std::size_t          size; // +0x08
    std::size_t          cap;  // +0x10 (MSB = inline flag)
};

extern "C" void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern "C" void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

static inline std::uint32_t LfgFnv1a32(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

// 0x1425013F0 (531B)
void NetLfgMemberVec_Resize(LfgMemberVec* vec, std::size_t newSize) {
    const std::size_t oldSize = vec->size;
    if (newSize < oldSize) {
        LfgReadyCheckMember* dst = vec->data + newSize;
        LfgReadyCheckMember* end = vec->data + oldSize;
        if (dst != end) {
            std::memmove(dst, end, 0);
            vec->size = newSize;
        }
        return;
    }
    if (newSize == oldSize) {
        return;
    }

    constexpr std::size_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    std::size_t curCap = vec->cap & kCapMask;
    LfgReadyCheckMember* buf = vec->data;
    if (newSize > curCap) {
        std::size_t grown = curCap + (curCap >> 1);
        std::size_t allocCap = (grown > newSize) ? grown : newSize;
        vec->cap = (vec->cap & ~kCapMask) | (allocCap & kCapMask);

        static const char* kTag = ".?AUClientLFGReadyCheckUpdateMember@@";
        buf = static_cast<LfgReadyCheckMember*>(
            sub_14020B0A0(allocCap * sizeof(LfgReadyCheckMember), 0x0B, kTag, LfgFnv1a32(kTag + 1), -6, 0));
        for (std::size_t i = 0; i < oldSize; ++i) {
            buf[i] = vec->data[i];
        }
        if ((vec->cap & ~kCapMask) == 0) {
            sub_14020B190(vec->data, kTag, -6, 0);
        }
        vec->data = buf;
        vec->cap &= kCapMask;
    }

    for (std::size_t i = oldSize; i < newSize; ++i) {
        std::memset(&buf[i], 0, sizeof(LfgReadyCheckMember));
    }
    vec->size = newSize;
}

struct WeightedEntry {
    std::int32_t category; // +0x00
    std::int32_t id;       // +0x04
    float        weight;   // +0x08
};
static_assert(sizeof(WeightedEntry) == 12, "WeightedEntry size");

struct WeightedTable {
    std::uint8_t   pad00[0x40];
    WeightedEntry* entries;     // +0x40
    std::size_t    count;       // +0x48
    std::uint8_t   pad50[0x38];
    float          totalWeight; // +0x88
};

struct NetRngState {
    std::uint32_t value;
    std::uint32_t indices;
};

extern "C" NetRngState* NetRng_GetThreadState(); // 0x1402133C0
extern "C" const std::uint8_t g_rngShuffleBytes[];

static inline float NetRng_NextFloat01() {
    NetRngState* rng = NetRng_GetThreadState();
    std::uint32_t idx = rng->indices;
    std::uint32_t b0 = (idx >> 24) & 0xFFu;
    std::uint32_t b1 = (idx >> 16) & 0xFFu;
    std::uint32_t b2 = (idx >> 8) & 0xFFu;
    std::uint32_t b3 = idx & 0xFFu;

    std::uint32_t i0 = (b0 >= 4) ? (b0 - 4) : (b0 + 0xB8);
    std::uint32_t i1 = (b1 >= 12) ? (b1 - 12) : (b1 + 0xC8);
    std::uint32_t i2 = (b2 >= 24) ? (b2 - 24) : (b2 + 0xD4);
    std::uint32_t i3 = (b3 >= 28) ? (b3 - 28) : (b3 + 0xD8);

    std::uint32_t v =
        _rotl(*reinterpret_cast<const std::uint32_t*>(g_rngShuffleBytes + i2), 3) ^
        _rotl(*reinterpret_cast<const std::uint32_t*>(g_rngShuffleBytes + i1), 2) ^
        _rotl(*reinterpret_cast<const std::uint32_t*>(g_rngShuffleBytes + i0), 1) ^
        *reinterpret_cast<const std::uint32_t*>(g_rngShuffleBytes + i3);
    v += rng->value;
    rng->value = v;
    rng->indices = (i0 << 24) | (i1 << 16) | (i2 << 8) | i3;

    std::uint32_t bits = (v & 0x7FFFFFu) | 0x3F800000u;
    float f = 0.0f;
    std::memcpy(&f, &bits, sizeof(f));
    return f - 1.0f;
}

// 0x14252A2D0 (523B)
bool NetRng_PickWeightedEntry(const WeightedTable* table, WeightedEntry* outEntry, std::int32_t category) {
    float r = NetRng_NextFloat01();
    float catWeight = 0.0f;
    std::int32_t catCount = 0;
    const WeightedEntry* lastMatch = nullptr;

    for (std::size_t i = 0; i < table->count; ++i) {
        if (table->entries[i].category == category) {
            catWeight += table->entries[i].weight;
            ++catCount;
            lastMatch = &table->entries[i];
        }
    }

    if (catCount > 1) {
        float target = catWeight * r;
        int pickIdx = (catWeight > 0.0f) ? 0 : static_cast<int>(static_cast<float>(catCount) * r - 0.5f);
        float acc = 0.0f;
        for (std::size_t i = 0; i < table->count; ++i) {
            if (table->entries[i].category == category) {
                if (pickIdx > 0) {
                    --pickIdx;
                } else {
                    acc += table->entries[i].weight;
                    if (acc >= target) {
                        *outEntry = table->entries[i];
                        return true;
                    }
                }
            }
        }
    }

    if (lastMatch != nullptr) {
        *outEntry = *lastMatch;
        return true;
    }

    float target = table->totalWeight * r;
    float acc = 0.0f;
    for (std::size_t i = 0; i < table->count; ++i) {
        acc += table->entries[i].weight;
        if (acc >= target) {
            *outEntry = table->entries[i];
            return true;
        }
    }

    outEntry->category = category;
    outEntry->id = 0;
    outEntry->weight = 1.0f;
    return false;
}

} // namespace wow
