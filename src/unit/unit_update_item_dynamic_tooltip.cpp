// 0x14132a920 (354B) - unit_update_item_dynamic_tooltip  [real=0x14132a920]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UnitItemGuid {
    uint64_t lo;
    uint64_t hi;
};

struct UnitItemHeader {
    uint8_t head[0x10];
    uint32_t entryId;
};

struct UnitItemStats {
    uint8_t head[0x20];
    UnitItemGuid parentGuid;
    uint8_t mid30[0x2c];
    uint32_t flags;
};

struct UnitItemObject {
    uint8_t head[0x10];
    UnitItemHeader* header;
    uint8_t mid18[0x170];
    UnitItemStats* stats;
    uint8_t mid190[0x7b0];
    uint8_t context[0x10];
};

struct UnitItemCallback {
    uintptr_t taggedPtr;
};

struct UnitItemDestroyVtbl {
    void (*destroy)(void* self, uint32_t flags);
};

extern uint8_t g_unitItemDb[];

void* sub_140884F80(void* db2, uint32_t id, uint32_t zeroFlag, void* outIndex);
void sub_1407E4C60(void* rec);
void sub_1407E4E60(void* rec);
void* sub_1409AA4E0(void* ctx, UnitItemCallback* cb);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
uint32_t sub_14132E350(void* item);
void sub_14070D1E0(void* target, uint32_t entryId, uint32_t value);
}

namespace {

static_assert(offsetof(UnitItemHeader, entryId) == 0x10, "entryId offset");
static_assert(offsetof(UnitItemStats, parentGuid) == 0x20, "parentGuid offset");
static_assert(offsetof(UnitItemStats, flags) == 0x5c, "flags offset");
static_assert(offsetof(UnitItemObject, stats) == 0x188, "stats offset");
static_assert(offsetof(UnitItemObject, context) == 0x940, "context offset");

constexpr const char kItemFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\Object\\Item.cpp";

inline void destroy_item_cb(UnitItemCallback* cb) {
    const bool isHeap = (cb->taggedPtr & 1u) != 0u;
    void* const impl = isHeap ? reinterpret_cast<void*>(cb->taggedPtr & ~uintptr_t(1)) : cb;
    if (impl != nullptr) {
        auto* vtbl = *static_cast<UnitItemDestroyVtbl**>(impl);
        vtbl->destroy(impl, 0u);
        if (isHeap) {
            sub_14020B190(impl, nullptr, -6, 0u);
        }
    }
}

} // namespace

void unit_update_item_dynamic_tooltip(void* itemPtr) {
    auto* item = static_cast<UnitItemObject*>(itemPtr);
    UnitItemCallback cb = { 1u };

    uint8_t outIdx = 0u;
    void* const rec = sub_140884F80(g_unitItemDb, item->header->entryId, 0u, &outIdx);
    if (rec == nullptr) {
        destroy_item_cb(&cb);
        return;
    }

    sub_1407E4C60(rec);
    sub_1407E4E60(rec);
    void* const target = sub_1409AA4E0(item->context, &cb);
    destroy_item_cb(&cb);
    if (target == nullptr) {
        return;
    }

    if (((item->stats->flags >> 19) & 1u) != 0u) {
        UnitItemGuid parentGuid = item->stats->parentGuid;
        void* const parent = sub_141484770(&parentGuid, 2u, kItemFile, 0xa09);
        if (parent != nullptr) {
            unit_update_item_dynamic_tooltip(parent);
            return;
        }
    }

    const uint32_t value = sub_14132E350(item);
    sub_14070D1E0(target, item->header->entryId, value);
}
