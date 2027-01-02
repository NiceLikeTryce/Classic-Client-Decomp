// 0x14132e3e0 (272B) - unit_apply_item_enchant_display  [real=0x14132e3e0]
// Matches 0x14132e3e0: loads item record, formats and releases a temporary tagged handle, then invokes sub_14070DFB0 with the resolved display index.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitTaggedHandle {
    uintptr_t handle;
    uint8_t payload[0x20];
};
static_assert(sizeof(UnitTaggedHandle) == 0x28, "UnitTaggedHandle size");

struct UnitItemIdHolder {
    uint8_t pad00[0x10];
    uint32_t entryId;
};
static_assert(offsetof(UnitItemIdHolder, entryId) == 0x10, "entryId offset");

struct UnitDisplayItem {
    uint8_t pad00[0x10];
    UnitItemIdHolder* idHolder;
    uint8_t pad18[0x928];
    uint8_t enchantSub[8];
};
static_assert(offsetof(UnitDisplayItem, idHolder) == 0x10, "idHolder offset");
static_assert(offsetof(UnitDisplayItem, enchantSub) == 0x940, "enchantSub offset");

} // namespace

extern "C" void* sub_140884F80(void* db, uint32_t id, uint32_t arg2, uint32_t* outIdx);
extern "C" void sub_1407E4C60(void* rec);
extern "C" void sub_1407E4E60(void* rec);
extern "C" void* sub_1409AA4E0(void* enchantSub);
extern "C" uint32_t sub_14132E350(UnitDisplayItem* item);
extern "C" uint32_t sub_14070DFB0(void* target, uint32_t entryId, uint32_t displayIdx);
extern "C" void sub_14020B190(void* ptr, uint64_t typeTag, int32_t tag, uint64_t arg3);

extern "C" uint8_t g_unit_item_display_db[];

static void unit_release_item_handle(UnitTaggedHandle* h) {
    uintptr_t raw = h->handle;
    if ((raw & 1u) != 0 && (raw & ~uintptr_t(1)) == 0) {
        return;
    }
    using DtorFn = void (*)(UnitTaggedHandle*, uint32_t);
    auto vtbl = *reinterpret_cast<DtorFn**>(h);
    vtbl[0](h, 0u);
    raw = h->handle;
    if ((raw & 1u) != 0) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~uintptr_t(1)), 0, -6, 0);
    }
}

extern "C" uint32_t unit_apply_item_enchant_display(UnitDisplayItem* item) {
    UnitTaggedHandle temp{};
    temp.handle = 1u;
    uint32_t outIdx = 0u;
    void* rec = sub_140884F80(g_unit_item_display_db, item->idHolder->entryId, 0u, &outIdx);
    if (rec == nullptr) {
        unit_release_item_handle(&temp);
        return 0u;
    }

    sub_1407E4C60(rec);
    sub_1407E4E60(rec);
    void* target = sub_1409AA4E0(item->enchantSub);
    unit_release_item_handle(&temp);
    temp.handle = 1u;

    if (target == nullptr) {
        return 0u;
    }

    uint32_t displayIdx = sub_14132E350(item);
    return sub_14070DFB0(target, item->idHolder->entryId, displayIdx);
}
