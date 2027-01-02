#include "wow/combat.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_14022E4A0(uint64_t*, void*, uint32_t*); // 0x14022E4A0
extern void* sub_1407AA900(); // 0x1407AA900
extern int32_t sub_140864340(const uint8_t*, const uint8_t*); // 0x140864340
extern uint32_t w98a_spell_ctx_rank_14110c2e0(); // 0x14110CEE0
extern void sub_142374AA0(uint32_t, uint32_t, void*); // 0x142374AA0
}

namespace wow {

struct Db2ColMeta_w265 {
    uint8_t  pad00[0x38];
    uint32_t colType;    // +0x38
    uint32_t bitOrDef;   // +0x3C
    uint32_t bitWidth;   // +0x40
};
static_assert(offsetof(Db2ColMeta_w265, colType) == 0x38, "colType");

struct Db2Dense_w265 {
    uint8_t  pad00[0x08];
    uint64_t base;       // +0x08
    uint8_t  pad10[0x20];
    uint32_t recordSize; // +0x30
    uint8_t  pad34[0x0C];
    uint32_t count;      // +0x40
};
static_assert(offsetof(Db2Dense_w265, base) == 0x08, "base");
static_assert(offsetof(Db2Dense_w265, recordSize) == 0x30, "recordSize");
static_assert(offsetof(Db2Dense_w265, count) == 0x40, "count");

struct Db2SparsePair_w265 {
    uint32_t key;
    int32_t  val;
};

struct Db2Sparse_w265 {
    uint8_t             pad00[0x50];
    uint64_t            pairCount; // +0x50
    Db2SparsePair_w265* pairs;     // +0x58
};

struct Db2IdxTable_w265 {
    uint8_t   pad00[0x30];
    uint32_t* ids; // +0x30
};

struct Db2FieldOff_w265 {
    uint8_t  pad00[0x08];
    uint32_t byteOff; // +0x08
};

struct Db2MetaWrap_w265 {
    uint8_t           pad00[0x20];
    Db2FieldOff_w265* fieldOff; // +0x20
};

struct Db2Store_w265 {
    uint8_t           pad000[0x08];
    Db2MetaWrap_w265* metaWrap; // +0x08
    Db2ColMeta_w265*  colMeta;  // +0x10
    uint8_t           pad018[0x10];
    Db2IdxTable_w265* idxTable; // +0x28
    uint8_t           pad030[0x28];
    Db2Sparse_w265*   sparse;   // +0x58
    uint8_t           pad060[0xE0];
    Db2Dense_w265*    dense;    // +0x140
};
static_assert(offsetof(Db2Store_w265, colMeta) == 0x10, "colMeta");
static_assert(offsetof(Db2Store_w265, sparse) == 0x58, "sparse");
static_assert(offsetof(Db2Store_w265, dense) == 0x140, "dense");

// 0x1410CECF0 (584B) - Spell_SumEffectValues
int32_t Spell_SumEffectValues_w265(uint32_t spellId) {
    using GetTimeFn   = uint32_t(__fastcall*)();
    using GetRecsFn   = void(__fastcall*)(uint32_t, uint32_t, void*);
    using GetStoreFn  = Db2Store_w265*(__fastcall*)();
    using GetBitIdFn  = uint32_t(__fastcall*)(Db2Store_w265*, const uint8_t*);
    using FindPairFn  = void(__fastcall*)(uint64_t*, Db2SparsePair_w265**, uint32_t*);

    if (spellId == 0) {
        return 0;
    }

    struct RecBuf {
        uint32_t       count;
        uint32_t       pad;
        const uint8_t* ptrs[8];
    } buf{};
    buf.count = 8;

    uint32_t now = reinterpret_cast<GetTimeFn>(&w98a_spell_ctx_rank_14110c2e0)();
    reinterpret_cast<GetRecsFn>(&sub_142374AA0)(spellId, now, &buf);

    int32_t sum = 0;
    const auto getStore = reinterpret_cast<GetStoreFn>(&sub_1407AA900);
    for (uint32_t i = 0; i < buf.count; ++i) {
        const uint8_t* rec = buf.ptrs[i];
        if (!rec) {
            continue;
        }
        Db2Store_w265* s = getStore();
        Db2Dense_w265* d = s->dense;
        if (!d) {
            continue;
        }
        uint64_t span = static_cast<uint64_t>(d->count) * d->recordSize;
        if (static_cast<uint64_t>(reinterpret_cast<uintptr_t>(rec) - d->base) >= span) {
            continue;
        }
        Db2ColMeta_w265* cm = getStore()->colMeta;
        uint32_t colId = 0;
        switch (cm->colType) {
            case 1: {
                uint32_t shift = 64u - cm->bitWidth;
                uint32_t shl   = shift - (cm->bitOrDef & 7u);
                uint64_t raw   = *reinterpret_cast<const uint64_t*>(rec + (cm->bitOrDef >> 3));
                colId = static_cast<uint32_t>((raw << shl) >> shift);
                break;
            }
            case 2: {
                uint32_t key = reinterpret_cast<GetBitIdFn>(&sub_140864340)(getStore(), rec);
                Db2Sparse_w265* sp = getStore()->sparse;
                Db2SparsePair_w265* found = nullptr;
                reinterpret_cast<FindPairFn>(&sub_14022E4A0)(&sp->pairCount, &found, &key);
                Db2SparsePair_w265* end = sp->pairs + sp->pairCount;
                colId = (found != end) ? static_cast<uint32_t>(found->val) : cm->bitOrDef;
                break;
            }
            case 3: {
                uint32_t shift = 64u - cm->bitWidth;
                uint32_t shl   = shift - (cm->bitOrDef & 7u);
                uint64_t raw   = *reinterpret_cast<const uint64_t*>(rec + (cm->bitOrDef >> 3));
                uint32_t idx   = static_cast<uint32_t>((raw << shl) >> shift);
                colId = getStore()->idxTable->ids[idx];
                break;
            }
            case 5: {
                uint32_t shift = 64u - cm->bitWidth;
                uint32_t shl   = shift - (cm->bitOrDef & 7u);
                uint32_t sign  = 1u << (cm->bitWidth - 1u);
                uint64_t raw   = *reinterpret_cast<const uint64_t*>(rec + (cm->bitOrDef >> 3));
                uint32_t v     = static_cast<uint32_t>((raw << shl) >> shift);
                colId = (v ^ sign) - sign;
                break;
            }
            default:
                colId = 0;
                break;
        }
        (void)colId;
        uint32_t off = getStore()->metaWrap->fieldOff->byteOff;
        sum += *reinterpret_cast<const int32_t*>(rec + off);
    }
    return sum;
}

} // namespace wow
