// 0x141774420 (313B) - ui_load_collapsed_currency_categories  [real=0x141774420]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiCurrencyCategoryRow {
    uint32_t id;
    uint32_t expanded;
    uint8_t pad08[0x10];
};

struct UiCurrencyIdList {
    uint32_t* data;
    uint64_t count;
};

struct UiCurrencyCvarList {
    void* cvarPtr;
    void* bufData;
    uint64_t bufLen;
    int64_t bufCap;
    uint16_t modeFlags;
    uint8_t dirty;
};

extern uint8_t g_uiCurrencyLoadedFlag;
extern uint8_t g_uiCurrencyReadyFlag;
extern uint32_t g_uiCurrencyCategoryCount;
extern UiCurrencyCategoryRow* g_uiCurrencyCategories;

void* sub_1406CCF60(const char* cvarName);
void sub_1406CCC40(UiCurrencyCvarList* list);
const UiCurrencyIdList* sub_1402133B0(UiCurrencyCvarList* list);
void sub_141772500();
void sub_1410991D0(void* a, void* b, void* c, void* d, void* e);
void sub_1406CE010(UiCurrencyCvarList* list);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(sizeof(UiCurrencyCategoryRow) == 0x18, "row size");
static_assert(offsetof(UiCurrencyCvarList, bufData) == 0x08, "bufData offset");
static_assert(offsetof(UiCurrencyCvarList, bufCap) == 0x18, "bufCap offset");
static_assert(offsetof(UiCurrencyCvarList, modeFlags) == 0x20, "modeFlags offset");
static_assert(offsetof(UiCurrencyCvarList, dirty) == 0x22, "dirty offset");

} // namespace

void ui_load_collapsed_currency_categories() {
    g_uiCurrencyLoadedFlag = 1u;

    UiCurrencyCvarList list = {};
    list.modeFlags = 0x100u;
    list.cvarPtr = sub_1406CCF60("currencyCategoriesCollapsed");
    list.dirty = 1u;

    if (list.cvarPtr != nullptr) {
        sub_1406CCC40(&list);
        const UiCurrencyIdList* const ids = sub_1402133B0(&list);
        for (uint64_t i = 0; i < ids->count; ++i) {
            const uint32_t targetId = ids->data[i];
            for (uint32_t j = 0; j < g_uiCurrencyCategoryCount; ++j) {
                if (g_uiCurrencyCategories[j].id == targetId) {
                    g_uiCurrencyCategories[j].expanded = 0u;
                    break;
                }
            }
        }
    }

    if (g_uiCurrencyLoadedFlag != 0u && g_uiCurrencyReadyFlag != 0u) {
        sub_141772500();
        uint64_t evA = 0u;
        uint64_t evB = 0u;
        uint64_t evC = 0u;
        uint64_t evD = 0u;
        uint64_t evE = 0u;
        sub_1410991D0(&evA, &evB, &evC, &evD, &evE);
    }

    sub_1406CE010(&list);
    if (list.bufCap >= 0) {
        sub_14020B190(list.bufData, ".I", -6, 0u);
    }
}
