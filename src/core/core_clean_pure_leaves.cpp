#include "wow/core.h"

#include <cstdint>
#include <cstring>

extern void* g_vtbl_StreamBaseA_1426A7570;                  // 0x1426A7570
extern void* g_vtbl_StreamBaseB_1426A7578;                  // 0x1426A7578
extern void* g_vtbl_StreamMember_1425F1E50;                 // 0x1425F1E50
extern void* g_vtbl_StreamVBase1_1425F1E58;                 // 0x1425F1E58
extern void* g_vtbl_StreamVBase2_1426A43B8;                 // 0x1426A43B8
extern void* g_vtbl_StreamFinal1_1426A7550;                 // 0x1426A7550
extern void* g_vtbl_StreamFinal2_1426A7568;                 // 0x1426A7568
extern void* g_vtbl_StreamBuf_1425F1EC8;                    // 0x1425F1EC8
extern const char* g_tagNames_142850530[];                  // 0x142850530
extern const char g_emptyTag_14284E950[];                   // 0x14284E950
extern std::int32_t g_dequeCount_1431EE510;                 // 0x1431EE510
extern std::uint64_t g_dequeMapSize_1431EE500;              // 0x1431EE500
extern std::uint64_t g_dequeOffset_1431EE508;               // 0x1431EE508
extern void*** g_dequeChunks_1431EE4F8;                     // 0x1431EE4F8

namespace wow::core::clean_leaves {

inline std::uint64_t Fmix64(std::uint64_t x) {
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

struct CompactTableView {
    std::uint16_t count;
    std::uint16_t ptrHi;
    std::uint32_t ptrLo;

    const std::uint8_t* ptr() const {
        std::uintptr_t addr = (static_cast<std::uintptr_t>(ptrHi) << 32) | ptrLo;
        return reinterpret_cast<const std::uint8_t*>(addr);
    }
};

struct BitmapArena {
    std::uint8_t pad00[0x78];
    std::uint32_t blockSize;
    std::uint8_t pad7C[0x54];
    std::uint8_t* bits;
    std::uint32_t bitCount;
};

struct Key17 {
    std::uint64_t lo;
    std::uint64_t hi;
    std::uint8_t tag;
};

struct DequeEntry {
    std::uint8_t pad00[0xC8];
    Key17 key;
};

struct Int32HashSlot {
    std::int32_t key;
    std::uint32_t pad04;
};

struct Int32HashTable {
    std::uint64_t bucketCount;
    Int32HashSlot* slots;
    std::uint64_t size;
    std::uint64_t deletedCount;
};

struct Int32HashIter {
    Int32HashTable* table;
    Int32HashSlot* cur;
    Int32HashSlot* end;
};

struct TagLookupResult {
    const char* name;
    const std::uint8_t* data;
    std::uint64_t extra;
};

struct StatArrayHolder {
    std::uint8_t pad00[0x1EB4];
    std::int32_t stats[7];
    std::uint8_t pad1ED0[0x44];
    float scale;
};

struct StatUnit {
    std::uint8_t pad00[0xE7B9];
    std::uint8_t flagsE7B9;
    std::uint8_t padE7BA[0x36FE];
    const StatArrayHolder* holder;
};

struct Lut3Set {
    const std::uint8_t* lutR;
    const std::uint8_t* lutG;
    const std::uint8_t* lutB;
};

struct Lut3Holder {
    std::uint8_t pad00[0x30];
    const Lut3Set* luts;
};

struct Lut3Ctx {
    std::uint8_t pad00[0x74];
    std::int32_t width;
    std::uint8_t pad78[0x1D8];
    const Lut3Holder* holder;
};

struct Pair16Item {
    std::uint64_t key;
    std::uint64_t payloadA;
    std::uint64_t payloadB;
};

struct Pair16Bucket {
    Pair16Item* data;
    std::uint64_t count;
};

struct Pair16List {
    std::uint8_t pad00[0x10];
    std::int32_t linkOffset;
    std::uint8_t pad14[0x0C];
    std::uintptr_t head;
};

struct HeapNode44 {
    std::uint8_t pad00[0x14];
    std::int32_t priorityA;
    std::int32_t priorityB;
    std::uint8_t pad1C[0x10];
};

struct SixFloatState {
    std::uint8_t pad00[0x18];
    std::uint8_t dirty;
    std::uint8_t pad19[0x03];
    float vals[6];
};

struct FrustumPlane {
    float nx;
    float ny;
    float nz;
    float dist;
};

struct AabbPair {
    float minV[3];
    float maxV[3];
};

struct RectF {
    float minX;
    float minY;
    float maxX;
    float maxY;
};

struct FloatColor4 {
    float r;
    float g;
    float b;
    float a;
};

struct ScaleColorTarget {
    std::uint8_t pad00[0x313];
    std::uint8_t disabled;
};

} // namespace wow::core::clean_leaves

using namespace wow::core::clean_leaves;

// 0x141185400 (265B)
std::uint16_t CompactTable_FindKey(std::uint16_t key, const CompactTableView* indexTbl, const CompactTableView* entriesTbl) {
    if (indexTbl->count == 0u) {
        const std::uint8_t* base = entriesTbl->ptr();
        for (std::uint32_t i = 0; i < entriesTbl->count; ++i) {
            std::uint16_t curKey = 0;
            std::memcpy(&curKey, base + (static_cast<std::size_t>(i) << 6), sizeof(curKey));
            if (curKey == key) {
                return static_cast<std::uint16_t>(i);
            }
        }
        return 0xFFFFu;
    }

    std::uint32_t mod = indexTbl->count;
    const auto* slots = reinterpret_cast<const std::uint16_t*>(indexTbl->ptr());
    const std::uint8_t* base = entriesTbl->ptr();
    std::uint32_t idx = key % mod;
    std::uint16_t slot = slots[idx];
    if (slot == 0xFFFFu) {
        return 0xFFFFu;
    }
    std::uint32_t step = 1;
    for (;;) {
        std::uint16_t curKey = 0;
        std::memcpy(&curKey, base + (static_cast<std::size_t>(slot) << 6), sizeof(curKey));
        if (curKey == key) {
            return slot;
        }
        idx = (idx + step * step) % mod;
        slot = slots[idx];
        if (slot == 0xFFFFu) {
            return 0xFFFFu;
        }
        ++step;
    }
}

// 0x1404A1340 (239B)
bool BitmapArena_AllocRun(BitmapArena* arena, std::uint64_t* outOffsetA, std::uint64_t* outOffsetB, std::uint32_t runLen) {
    std::uint32_t total = arena->bitCount;
    if (runLen > total || runLen == 0u) {
        return false;
    }
    std::uint32_t start = 0;
    while (start + runLen <= total) {
        std::uint32_t matched = 0;
        while (matched < runLen) {
            std::uint32_t bit = start + matched;
            if ((arena->bits[bit >> 3] & (1u << (bit & 7u))) != 0u) {
                break;
            }
            ++matched;
        }
        if (matched == runLen) {
            for (std::uint32_t i = 0; i < runLen; ++i) {
                std::uint32_t bit = start + i;
                arena->bits[bit >> 3] |= static_cast<std::uint8_t>(1u << (bit & 7u));
            }
            std::uint64_t off = static_cast<std::uint64_t>(start) * arena->blockSize;
            *outOffsetA = off;
            *outOffsetB = off;
            return true;
        }
        start += matched + 1;
    }
    return false;
}

// 0x141885700 (238B)
DequeEntry* Deque_FindByKey17(const Key17* key, std::int32_t* outIndex) {
    std::int32_t count = g_dequeCount_1431EE510;
    std::uint64_t mask = g_dequeMapSize_1431EE500 - 1;
    for (std::int32_t i = 0; i < count; ++i) {
        std::uint64_t pos = static_cast<std::uint64_t>(i) + g_dequeOffset_1431EE508;
        auto* entry = static_cast<DequeEntry*>(g_dequeChunks_1431EE4F8[(pos >> 3) & mask][pos & 7u]);
        if (entry->key.lo == key->lo && entry->key.hi == key->hi && entry->key.tag == key->tag) {
            if (outIndex) {
                *outIndex = i;
            }
            return entry;
        }
    }
    return nullptr;
}

// 0x14022D8A0 (203B)
Int32HashIter* Int32HashTable_Find(Int32HashTable* table, Int32HashIter* outIter, const std::int32_t* keyPtr) {
    std::int32_t key = *keyPtr;
    std::uint64_t mask = table->bucketCount - 1;
    std::uint64_t idx = Fmix64(static_cast<std::uint64_t>(static_cast<std::int64_t>(key))) & mask;
    std::uint64_t step = 0;
    Int32HashSlot* end = table->slots + table->bucketCount;
    for (;;) {
        Int32HashSlot* slot = table->slots + idx;
        if (slot->key == -2) {
            outIter->table = table;
            outIter->cur = end;
            outIter->end = end;
            return outIter;
        }
        if (!(table->deletedCount != 0 && slot->key == -3) && slot->key == key) {
            outIter->table = table;
            outIter->cur = slot;
            outIter->end = end;
            return outIter;
        }
        ++step;
        idx = (idx + step) & mask;
    }
}

// 0x141C4CC90 (193B)
TagLookupResult* TagTable_FindEntry(
    TagLookupResult* outResult,
    const std::uint8_t* dataBase,
    const std::uint8_t* offsets,
    const char* target,
    std::uint32_t packedFirstChars,
    const char* const* resultNames) {
    std::uint32_t idx = 0;
    std::uint8_t first = static_cast<std::uint8_t>(target[0]);
    while (packedFirstChars != 0u) {
        if (first == static_cast<std::uint8_t>(packedFirstChars & 0xFFu)) {
            if (std::strcmp(target, g_tagNames_142850530[idx]) == 0) {
                outResult->name = resultNames[idx];
                outResult->data = dataBase + offsets[idx];
                return outResult;
            }
        }
        packedFirstChars >>= 8;
        ++idx;
    }
    outResult->name = g_emptyTag_14284E950;
    outResult->data = nullptr;
    outResult->extra = 0;
    return outResult;
}

// 0x14232BF70 (157B)
void Idct4_FixedPoint1D(const std::int16_t in[4], std::int16_t out[4]) {
    std::int32_t s0 = in[0];
    std::int32_t s1 = in[1];
    std::int32_t s2 = in[2];
    std::int32_t s3 = in[3];

    std::int32_t t0 = ((s0 + s2) * 0x2D41 + 0x2000) >> 14;
    std::int32_t t1 = ((s0 - s2) * 0x2D41 + 0x2000) >> 14;
    std::int32_t t2 = (s1 * 0x187E - s3 * 0x3B21 + 0x2000) >> 14;
    std::int32_t t3 = (s1 * 0x3B21 + s3 * 0x187E + 0x2000) >> 14;

    out[0] = static_cast<std::int16_t>(t0 + t3);
    out[1] = static_cast<std::int16_t>(t1 + t2);
    out[2] = static_cast<std::int16_t>(t1 - t2);
    out[3] = static_cast<std::int16_t>(t0 - t3);
}

// 0x141269E70 (157B)
std::int32_t StatUnit_GetMinMaskedStat(const StatUnit* unit, std::uint32_t mask, bool allowExtra) {
    if ((mask & 0x7Eu) != 0u && ((unit->flagsE7B9 & 0x40u) != 0u || allowExtra)) {
        return 0;
    }
    std::int32_t minVal = 0;
    bool haveAny = false;
    for (int i = 0; i < 7; ++i) {
        if ((mask & (1u << i)) != 0u) {
            std::int32_t val = static_cast<std::int32_t>(
                static_cast<float>(unit->holder->stats[i]) * unit->holder->scale);
            if (!haveAny || val < minVal) {
                minVal = val;
                haveAny = true;
            }
        }
    }
    return minVal;
}

// 0x1420B4DE0 (156B)
void Lut3_TransformRows(const Lut3Ctx* ctx, const std::uint8_t* const* srcRows, std::uint8_t* const* dstRows, std::int32_t rowCount) {
    const Lut3Set* luts = ctx->holder->luts;
    const std::uint8_t* lutR = luts->lutR;
    const std::uint8_t* lutG = luts->lutG;
    const std::uint8_t* lutB = luts->lutB;
    std::int32_t w = ctx->width;
    for (std::int32_t r = 0; r < rowCount; ++r) {
        const std::uint8_t* s = srcRows[r];
        std::uint8_t* d = dstRows[r];
        for (std::int32_t x = 0; x < w; ++x) {
            d[x] = static_cast<std::uint8_t>(lutR[s[0]] + lutG[s[1]] + lutB[s[2]]);
            s += 3;
        }
    }
}

// 0x14131C630 (155B)
void Pair16List_ReplacePayload(Pair16List* list, std::uint64_t key, const std::uint64_t match[2], const std::uint64_t replace[2]) {
    std::uintptr_t cur = list->head;
    while (cur != 0 && (cur & 1u) == 0u) {
        auto* bucket = reinterpret_cast<Pair16Bucket*>(cur);
        std::uintptr_t next = 0;
        std::memcpy(&next, reinterpret_cast<const std::uint8_t*>(cur) + list->linkOffset + 8, sizeof(next));
        for (std::uint64_t i = 0; i < bucket->count; ++i) {
            Pair16Item& item = bucket->data[i];
            if (item.key == key && item.payloadA == match[0] && item.payloadB == match[1]) {
                item.payloadA = replace[0];
                item.payloadB = replace[1];
            }
        }
        cur = next;
    }
}

// 0x1412879A0 (154B)
void Heap44_SiftUp(HeapNode44* heap, std::int64_t rootIdx, std::int64_t holeIdx, const HeapNode44* val) {
    while (holeIdx > rootIdx) {
        std::int64_t parent = (holeIdx - 1) >> 1;
        bool less = (heap[parent].priorityA == val->priorityA)
            ? (val->priorityB < heap[parent].priorityB)
            : (heap[parent].priorityA < val->priorityA);
        if (!less) {
            break;
        }
        heap[holeIdx] = heap[parent];
        holeIdx = parent;
    }
    heap[holeIdx] = *val;
}

// 0x141A6E080 (153B)
void SixFloatState_SetClamped(SixFloatState* state, const float inVals[6]) {
    float v[6];
    v[0] = (inVals[0] > 0.0f) ? inVals[0] : 0.0f;
    v[1] = (inVals[1] < 1.0f) ? inVals[1] : 1.0f;
    v[2] = (inVals[2] > 0.0f) ? inVals[2] : 0.0f;
    v[3] = (inVals[3] < 1.0f) ? inVals[3] : 1.0f;
    v[4] = inVals[4];
    v[5] = inVals[5];

    bool changed = false;
    for (int i = 0; i < 6; ++i) {
        if (state->vals[i] != v[i]) {
            changed = true;
            break;
        }
    }
    if (changed) {
        for (int i = 0; i < 6; ++i) {
            state->vals[i] = v[i];
        }
        state->dirty = 1;
    }
}

// 0x14159CEB0 (153B)
std::int32_t Frustum_TestAabbPlanes(const FrustumPlane planes[6], const AabbPair* box, std::uint32_t planeMask) {
    constexpr float kCullBias = -0.01944444514811039f; // 0xBC9F49F4
    for (int i = 0; i < 6; ++i) {
        if ((planeMask & (1u << i)) == 0u) {
            continue;
        }
        const FrustumPlane& p = planes[i];
        float px = (p.nx < 0.0f) ? box->minV[0] : box->maxV[0];
        float py = (p.ny < 0.0f) ? box->minV[1] : box->maxV[1];
        float pz = (p.nz < 0.0f) ? box->minV[2] : box->maxV[2];
        float d = px * p.nx + py * p.ny + pz * p.nz + p.dist;
        if (d < kCullBias) {
            return 0;
        }
    }
    return 3;
}

// 0x1414FD690 (151B)
void ScaleColorTarget_DimFour(const ScaleColorTarget* target, FloatColor4 colors[4]) {
    if (target->disabled != 0u) {
        return;
    }
    for (int i = 0; i < 4; ++i) {
        colors[i].r *= 0.2f;
        colors[i].g *= 0.2f;
        colors[i].b *= 0.2f;
    }
}

// 0x140C5B430 (151B)
void InitStruct2AC(std::uint8_t* ptr) {
    std::memset(ptr, 0, 0x2AC);
    ptr[0x180] = 0xFFu;
}
