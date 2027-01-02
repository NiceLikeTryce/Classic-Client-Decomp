#include "wow/unit.h"

namespace {

struct RecentAuraNode {
    uint8_t pad00[0x188];
    int32_t expireTime;
    uint8_t pad18C[0x1C];
    uint8_t auraInfo[0xC8];
    RecentAuraNode* next;
};

struct RecentAuraUnit {
    uint8_t pad00[0x318];
    RecentAuraNode* head;
};

} // namespace

// 0x1402133E0
extern "C" void* sub_1402133E0();
// 0x141A4D9B0
extern "C" void sub_141A4D9B0(int32_t* outTime, void* mgr);
// 0x14036B3B0
extern "C" bool sub_14036B3B0(const void* filter);
// 0x141406CA0
extern "C" bool sub_141406CA0(const void* auraInfo, const void* filter);

// 0x1413e9af0 (189B) - unit_has_recent_aura
extern "C" int32_t sub_1413E9AF0(void* rawUnit, const void* filter) {
    auto* unit = static_cast<RecentAuraUnit*>(rawUnit);
    int32_t nowMs = 0;
    sub_141A4D9B0(&nowMs, sub_1402133E0());
    if (sub_14036B3B0(filter)) {
        return (unit->head != nullptr && nowMs < unit->head->expireTime + 2000) ? 1 : 0;
    }
    for (RecentAuraNode* node = unit->head; node != nullptr; node = node->next) {
        if (sub_141406CA0(node->auraInfo, filter) && nowMs < node->expireTime + 2000) {
            return 1;
        }
    }
    return 0;
}
