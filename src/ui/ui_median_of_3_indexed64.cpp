#include "wow/ui.h"

#include <cstdint>

namespace {

struct IndexRecord64 {
    uint8_t data[0x40];
};
static_assert(sizeof(IndexRecord64) == 0x40, "IndexRecord64 size");

struct IndexArrayTable {
    const IndexRecord64* records;
};

struct IndexCmpFunctor {
    const IndexArrayTable* table;
    bool (*lessThan)(const IndexRecord64* a, const IndexRecord64* b);
};

} // namespace

// 0x1417D9BF0 (204B) - ui_median_of_3_indexed64
extern "C" const uint32_t* ui_median_of_3_indexed64(
    const uint32_t* idxA,
    const uint32_t* idxB,
    const uint32_t* idxC,
    const IndexCmpFunctor* cmp) {
    const IndexRecord64* recs = cmp->table->records;
    if (cmp->lessThan(&recs[*idxA], &recs[*idxB])) {
        if (cmp->lessThan(&recs[*idxB], &recs[*idxC])) {
            return idxB;
        }
        return cmp->lessThan(&recs[*idxA], &recs[*idxC]) ? idxC : idxA;
    }
    if (cmp->lessThan(&recs[*idxA], &recs[*idxC])) {
        return idxA;
    }
    return cmp->lessThan(&recs[*idxB], &recs[*idxC]) ? idxC : idxB;
}
