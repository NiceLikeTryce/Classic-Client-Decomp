// 0x14140c810 (266B) - unit_update_item_visual_tier  [real=0x14140c810]
// Matches 0x14140c810: looks up item record and cached appearance, resolves appearance/enchant override, and tail-calls sub_14070D180.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitItemAppearanceKey {
    uint32_t itemId;
    uint8_t pad04[0x0C];
    const uint32_t* modIds;
    uint64_t modCount;
    uint8_t pad20[0x08];
    uint8_t hasMods;
};
static_assert(offsetof(UnitItemAppearanceKey, modIds) == 0x10, "modIds offset");
static_assert(offsetof(UnitItemAppearanceKey, modCount) == 0x18, "modCount offset");
static_assert(offsetof(UnitItemAppearanceKey, hasMods) == 0x28, "hasMods offset");

struct UnitAppearanceRec {
    uint8_t pad00[0x184];
    uint32_t tierValue;
};
static_assert(offsetof(UnitAppearanceRec, tierValue) == 0x184, "tierValue offset");

struct UnitModLookupBuf {
    uint8_t pad00[0x70];
    uint32_t resolvedTier;
    uint8_t tail[0x50];
};
static_assert(offsetof(UnitModLookupBuf, resolvedTier) == 0x70, "resolvedTier offset");

} // namespace

extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
extern "C" void* sub_140884F80(void* table, uint32_t id, uint32_t flags, void* outHandle);
extern "C" void sub_1407E4C60(void* rec);
extern "C" void sub_1407E4E60(void* rec);
extern "C" void sub_1409A5650(void* outBuf, const UnitItemAppearanceKey* key);
extern "C" void* sub_1409AA4E0(void* rec);
extern "C" void sub_14248C6F0(UnitModLookupBuf* buf);
extern "C" uint32_t sub_1409A8050(UnitModLookupBuf* buf, uint32_t modId);
extern "C" uint32_t sub_14070D180(uint32_t itemId, uint32_t tierValue);

extern "C" uint8_t g_unit_item_db_a[];
extern "C" uint8_t g_unit_item_db_b[];

extern "C" void unit_update_item_visual_tier(const UnitItemAppearanceKey* key) {
    uint32_t outIdx = 0u;
    if (sub_1408638B0(g_unit_item_db_a, key->itemId, 0u, &outIdx) == nullptr) {
        return;
    }

    uint32_t tierValue = 0u;
    void* dbRec = sub_140884F80(g_unit_item_db_b, key->itemId, 0u, &outIdx);
    if (dbRec != nullptr) {
        sub_1407E4C60(dbRec);
        sub_1407E4E60(dbRec);
        uint8_t appBuf[0x50]{};
        sub_1409A5650(appBuf, key);
        UnitAppearanceRec* appRec = static_cast<UnitAppearanceRec*>(sub_1409AA4E0(appBuf));
        if (appRec != nullptr) {
            tierValue = appRec->tierValue;
        }
    } else if (key->hasMods != 0u && key->modCount != 0u) {
        UnitModLookupBuf lookup{};
        sub_14248C6F0(&lookup);
        for (uint64_t i = 0; i < key->modCount; ++i) {
            uint32_t code = sub_1409A8050(&lookup, key->modIds[i]);
            if ((code - 1u) <= 0xAu) {
                break;
            }
        }
        tierValue = lookup.resolvedTier;
    }

    sub_14070D180(key->itemId, tierValue);
}
