#include "wow/core.h"

#include <cstdint>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct CoreLinkedItem {
    u64 header;
    CoreLinkedItem* next;
    u64 prevTagged;
};

struct CoreLinkedArray {
    u32 count;
    u32 pad4;
    CoreLinkedItem* items;
};

extern "C" {
void core_linked_item_dtor_140270D80(CoreLinkedItem* item); // 0x140270D80
void core_linked_item_dtor_140709A10(CoreLinkedItem* item); // 0x140709A10
}

using ItemDtorFn = void (*)(CoreLinkedItem*);

inline void core_unlink_entry(CoreLinkedItem* item) {
    CoreLinkedItem* next = item->next;
    if (!next) {
        return;
    }
    u64 prevTagged = item->prevTagged;
    CoreLinkedItem** prevSlot = nullptr;
    if ((prevTagged & 1ULL) != 0ULL || prevTagged == 0ULL) {
        prevSlot = reinterpret_cast<CoreLinkedItem**>(prevTagged & ~1ULL);
    } else {
        i32 delta = static_cast<i32>(reinterpret_cast<uintptr_t>(&item->next)) - static_cast<i32>(next->header);
        prevSlot = reinterpret_cast<CoreLinkedItem**>(static_cast<uintptr_t>(prevTagged) + static_cast<i64>(delta));
    }
    *prevSlot = next;
    next->header = prevTagged;
    item->next = nullptr;
    item->prevTagged = 0;
}

inline void core_truncate_linked_array(CoreLinkedArray* arr, u32 newCount, ItemDtorFn dtor) {
    for (u32 i = newCount; i < arr->count; ++i) {
        CoreLinkedItem* item = &arr->items[i];
        dtor(item);
        core_unlink_entry(item);
    }
    arr->count = newCount;
}

} // namespace

// 0x14026F435 (real 0x140270035, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_14026F435(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x140285B05 (real 0x140286705, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_140285B05(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x140285C95 (real 0x140286895, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_140285C95(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x140285E25 (real 0x140286A25, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_140285E25(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x1406D11F5 (real 0x1406D1DF5, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_1406D11F5(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x140708485 (real 0x140709085, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_140708485(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140709A10);
}

// 0x1408EFB55 (real 0x1408F0755, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_1408EFB55(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x1409BFB55 (real 0x1409C0755, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_1409BFB55(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x140A23D05 (real 0x140A24905, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_140A23D05(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x141116055 (real 0x141116C55, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_141116055(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x1411DDAC5 (real 0x1411DE6C5, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_1411DDAC5(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x1412EAA45 (real 0x1412EB645, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_1412EAA45(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x141319A65 (real 0x14131A665, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_141319A65(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x141332935 (real 0x141333535, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_141332935(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x14148AA75 (real 0x14148B675, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_14148AA75(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x1415300C5 (real 0x141530CC5, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_1415300C5(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x1415303E5 (real 0x141530FE5, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_1415303E5(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x141565E15 (real 0x141566A15, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_141565E15(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x141618B85 (real 0x141619785, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_141618B85(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x141618D15 (real 0x141619915, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_141618D15(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x14166AC95 (real 0x14166B895, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_14166AC95(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x14166AE25 (real 0x14166BA25, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_14166AE25(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x14169C9A5 (real 0x14169D5A5, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_14169C9A5(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x14169CB35 (real 0x14169D735, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_14169CB35(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x14178CB45 (real 0x14178D745, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_14178CB45(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x14178CCD5 (real 0x14178D8D5, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_14178CCD5(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x14180EDA5 (real 0x14180F9A5, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_14180EDA5(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x141906DE5 (real 0x1419079E5, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_141906DE5(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x141917015 (real 0x141917C15, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_141917015(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x1419171A5 (real 0x141917DA5, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_1419171A5(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x1419545F5 (real 0x1419551F5, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_1419545F5(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x1419E75B5 (real 0x1419E81B5, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_1419E75B5(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x1419E7745 (real 0x1419E8345, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_1419E7745(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x141A8D005 (real 0x141A8DC05, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_141A8D005(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x141AA8335 (real 0x141AA8F35, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_141AA8335(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x141AA9055 (real 0x141AA9C55, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_141AA9055(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x141AB2075 (real 0x141AB2C75, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_141AB2075(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x141AB2395 (real 0x141AB2F95, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_141AB2395(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x141AD2915 (real 0x141AD3515, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_141AD2915(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x141AF7C35 (real 0x141AF8835, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_141AF7C35(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}

// 0x142515115 (real 0x142515D15, 152B) — Intrusive linked array truncate
extern "C" void core_linked_truncate_142515115(CoreLinkedArray* arr, u32 newCount) {
    core_truncate_linked_array(arr, newCount, core_linked_item_dtor_140270D80);
}
