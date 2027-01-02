#include "wow/ui.h"

namespace {

struct SummaryArrayField {
    uint8_t pad00[0x10];
    void* data;
    uint8_t pad18[0x08];
    int64_t count;
};

struct ItemSummaryScratch {
    uint8_t pad00[0x10];
    void* dataH;
    uint8_t pad18[0x08];
    int64_t countH;
    uint8_t pad28[0x08];
    void* dataMod;
    uint8_t pad38[0x08];
    int64_t countMod;
    void* dataI;
    uint8_t pad50[0x08];
    int64_t countI;
    uint8_t pad60[0x18];
    uint64_t flag78;
};

} // namespace

// 0x140C497E0
extern "C" void sub_140C497E0(void* scratch);
// 0x141A16720
extern "C" void sub_141A16720(void* src, void* scratch);
// 0x14132D0E0
extern "C" void sub_14132D0E0(void* outObj, void* scratch, const uint64_t* flagPtr);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

// 0x141a2f190 (200B) - ui_build_item_summary
extern "C" void* sub_141A2F190(void* outObj, void* src) {
    uint64_t flag = 1ULL;
    ItemSummaryScratch scratch{};
    sub_140C497E0(&scratch);
    sub_141A16720(src, &scratch);
    sub_14132D0E0(outObj, &scratch, &flag);
    if (scratch.countI >= 0) {
        sub_14020B190(scratch.dataI, ".I", -6, 0u);
        scratch.dataI = nullptr;
    }
    if (scratch.countMod >= 0) {
        sub_14020B190(scratch.dataMod, ".?AUJamItemMod@@", -6, 0u);
        scratch.dataMod = nullptr;
    }
    if (scratch.countH >= 0) {
        sub_14020B190(scratch.dataH, ".H", -6, 0u);
    }
    return outObj;
}
