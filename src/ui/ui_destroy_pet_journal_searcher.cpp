// 0x14166D090 (260B) - UI_DestroyPetJournalSearcher  [real=0x14166D090]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIOwnedVecBuf {
    void* data;
    uint64_t size;
    int64_t capTagged;
};
static_assert(sizeof(UIOwnedVecBuf) == 0x18, "UIOwnedVecBuf size");

struct UIPetJournalSearcher {
    uint64_t vtbl;
    UIOwnedVecBuf vec08;
    UIOwnedVecBuf vec20;
    UIOwnedVecBuf vec38;
    UIOwnedVecBuf vec50;
    UIOwnedVecBuf filterVec;
    uint8_t pad80[0x18];
    uintptr_t predicateTagged;
};
static_assert(offsetof(UIPetJournalSearcher, filterVec) == 0x68, "filterVec offset");
static_assert(offsetof(UIPetJournalSearcher, predicateTagged) == 0x98, "predicateTagged offset");

using FilterDtorFn = void (*)(void*, int32_t);

extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

static void FreeVecIfOwned(UIOwnedVecBuf* vec, const char* tag) {
    if (vec->capTagged >= 0) {
        sub_14020B190(vec->data, tag, -6, 0);
        vec->data = nullptr;
    }
}

}  // namespace

void UI_DestroyPetJournalSearcher(UIPetJournalSearcher* searcher) {
    void* predObj = ((searcher->predicateTagged & 1u) != 0)
        ? reinterpret_cast<void*>(searcher->predicateTagged & ~static_cast<uintptr_t>(1u))
        : &searcher->predicateTagged;
    if (predObj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(predObj);
        auto dtor = reinterpret_cast<FilterDtorFn>(vtbl[0]);
        dtor(predObj, 0);
        if ((searcher->predicateTagged & 1u) != 0) {
            sub_14020B190(
                reinterpret_cast<void*>(searcher->predicateTagged & ~static_cast<uintptr_t>(1u)),
                nullptr,
                -6,
                0);
        }
    }
    searcher->predicateTagged = 1u;

    FreeVecIfOwned(&searcher->filterVec, ".PEAV?$Filter@UPetNode@CGPetJournalInfo@@@Searcher@@");
    FreeVecIfOwned(&searcher->vec50, ".I");
    FreeVecIfOwned(&searcher->vec38, ".I");
    FreeVecIfOwned(&searcher->vec20, ".I");
    FreeVecIfOwned(&searcher->vec08, ".I");
}
