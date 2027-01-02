#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void sub_14051DFD0(void*, size_t, size_t, const void*); // 0x14051DFD0
extern void sub_1425253E0(); // 0x1425253E0
extern uint8_t g_data_14187F610[]; // 0x14187F610
extern uint8_t g_data_14187F790[]; // 0x14187F790
extern uint8_t g_data_1431EF030[]; // 0x1431EF030
extern uint8_t g_data_1431EF034[]; // 0x1431EF034
extern uint8_t g_data_1431EF038[]; // 0x1431EF038
extern uint8_t g_data_1431EF040[]; // 0x1431EF040
extern uint8_t g_data_1431EF044[]; // 0x1431EF044
extern uint8_t g_data_1431EF050[]; // 0x1431EF050
extern uint8_t g_data_1431EF068[]; // 0x1431EF068
}


namespace {

struct SkillFilterCategory {
    uint32_t id;
    uint32_t collapsed;
};

struct SkillFilterItem {
    uint32_t isHeader;
    uint32_t categoryId;
    uint32_t visible;
    uint32_t filteredOut;
};

}  // namespace

// 0x14187EF70 (452B) - SkillFilter_CollapseItemCategory
extern "C" void __cdecl SkillFilter_CollapseItemCategory(uint32_t itemIndex) {
    using QsortFn = void(__cdecl*)(void*, size_t, size_t, const void*);
    using NotifyFn = void(__cdecl*)();

    const auto qsortFn = reinterpret_cast<QsortFn>(&sub_14051DFD0);
    const auto notifyFn = reinterpret_cast<NotifyFn>(&sub_1425253E0);
    const auto* cmpCat = reinterpret_cast<const void*>(g_data_14187F790);
    const auto* cmpItem = reinterpret_cast<const void*>(g_data_14187F610);

    const uint32_t itemCount = *reinterpret_cast<const uint32_t*>(g_data_1431EF030);
    uint32_t catCount = *reinterpret_cast<const uint32_t*>(g_data_1431EF034);
    auto* const visibleCount = reinterpret_cast<uint32_t*>(g_data_1431EF038);
    auto* const collapsedMask = reinterpret_cast<uint32_t*>(g_data_1431EF040);
    const uint32_t showFiltered = *reinterpret_cast<const uint32_t*>(g_data_1431EF044);
    SkillFilterItem** const items = *reinterpret_cast<SkillFilterItem***>(g_data_1431EF050);
    SkillFilterCategory** const cats = *reinterpret_cast<SkillFilterCategory***>(g_data_1431EF068);

    if (itemIndex >= itemCount || catCount == 0U) {
        return;
    }

    const uint32_t targetCat = items[itemIndex]->categoryId;
    uint32_t catIdx = 0U;
    for (; catIdx < catCount; ++catIdx) {
        if (cats[catIdx]->id == targetCat) {
            break;
        }
    }
    if (catIdx >= catCount) {
        return;
    }

    *collapsedMask |= (1U << catIdx);
    *visibleCount = itemCount;

    for (uint32_t i = 0U; i < catCount; ++i) {
        cats[i]->collapsed = ((*collapsedMask >> i) & 1U) == 0U ? 1U : 0U;
    }

    for (uint32_t i = 0U; i < itemCount; ++i) {
        SkillFilterItem* item = items[i];
        if (item->isHeader == 0U) {
            item->visible = 1U;
        } else {
            uint32_t found = 0U;
            bool matched = false;
            for (uint32_t j = 0U; j < catCount; ++j) {
                if (cats[j]->id == item->categoryId) {
                    found = j;
                    matched = true;
                    break;
                }
            }
            if (matched && cats[found]->collapsed == 0U) {
                item->visible = (showFiltered != 0U && item->filteredOut == 0U) ? 1U : 0U;
            }
        }
        if (item->visible == 0U) {
            --(*visibleCount);
        }
    }

    qsortFn(cats, catCount, sizeof(SkillFilterCategory*), cmpCat);
    qsortFn(items, itemCount, sizeof(SkillFilterItem*), cmpItem);
    notifyFn();
}
