// 0x1416a6de0 (308B) - ui_has_category_matching_filter  [real=0x1416a6de0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct CategoryFilterMeta {
    uint32_t categoryId;
    uint8_t mid[0x11c];
    uint8_t bypassFlag;
    uint8_t tail[0x07];
};

struct CategoryItemRef {
    uint32_t pad00;
    uint32_t categoryId;
    uint32_t entryId;
    uint8_t tail[0x5414];
};

struct CategoryDetailEntry {
    uint32_t entryId;
    uint8_t mid[0x30];
    uint32_t flags;
    uint8_t tail[0x5430];
};

extern CategoryFilterMeta* g_categoryMetas;
extern uint64_t g_categoryMetaCount;
extern CategoryItemRef* g_categoryItems;
extern uint64_t g_categoryItemCount;
extern CategoryDetailEntry* g_categoryDetails;
extern uint64_t g_categoryDetailCount;

uint8_t sub_1416A2030(const void* detail);
uint8_t sub_14167A4E0();
}

namespace {

static_assert(sizeof(CategoryFilterMeta) == 0x128, "CategoryFilterMeta size");
static_assert(offsetof(CategoryFilterMeta, bypassFlag) == 0x120, "bypassFlag offset");
static_assert(sizeof(CategoryItemRef) == 0x5420, "CategoryItemRef size");
static_assert(sizeof(CategoryDetailEntry) == 0x5468, "CategoryDetailEntry size");
static_assert(offsetof(CategoryDetailEntry, flags) == 0x34, "flags offset");

static const CategoryDetailEntry* find_detail(uint32_t entryId) {
    for (uint64_t i = 0; i < g_categoryDetailCount; ++i) {
        if (g_categoryDetails[i].entryId == entryId) {
            return &g_categoryDetails[i];
        }
    }
    return nullptr;
}

} // namespace

uint8_t ui_has_category_matching_filter(uint32_t categoryId, uint8_t forceInclude, uint8_t includeInactive) {
    const CategoryFilterMeta* meta = nullptr;
    for (uint64_t i = 0; i < g_categoryMetaCount; ++i) {
        if (g_categoryMetas[i].categoryId == categoryId) {
            meta = &g_categoryMetas[i];
            break;
        }
    }

    const bool checkState = forceInclude || !meta || ((meta->bypassFlag & 1u) == 0);

    for (uint64_t i = 0; i < g_categoryItemCount; ++i) {
        const CategoryItemRef* item = &g_categoryItems[i];
        if (item->categoryId != categoryId) {
            continue;
        }
        const CategoryDetailEntry* detail = find_detail(item->entryId);
        if (!detail) {
            continue;
        }
        if (!checkState && sub_1416A2030(detail)) {
            continue;
        }
        if (!includeInactive) {
            const uint32_t altMask = sub_14167A4E0() ? (detail->flags >> 1) : (detail->flags >> 3);
            if ((altMask & 1u) == 0) {
                continue;
            }
        }
        const uint32_t activeMask = sub_14167A4E0() ? detail->flags : (detail->flags >> 2);
        if ((activeMask & 1u) != 0) {
            return 1;
        }
    }

    return 0;
}
