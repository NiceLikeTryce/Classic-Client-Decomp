// 0x141334050 (293B) - unit_destroy_aura_bucket_table  [real=0x141334050]
// Matches 0x141334050: destroys sub-object, drains 145 (0x91) intrusive list buckets, and tail-calls sub_141327450.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitIntrusiveLink {
    UnitIntrusiveLink* next;
    uintptr_t prevEncoded;
};
static_assert(sizeof(UnitIntrusiveLink) == 0x10, "UnitIntrusiveLink size");

struct UnitAuraBucket {
    UnitIntrusiveLink head;
    uint64_t meta;
};
static_assert(sizeof(UnitAuraBucket) == 0x18, "UnitAuraBucket size");

struct UnitAuraTableObj {
    void* vtbl0;
    uint8_t pad08[0x08];
    uint8_t sub10[0x170];
    void* vtbl180;
    uint8_t pad188[0x800];
    UnitAuraBucket buckets[0x91];
};
static_assert(offsetof(UnitAuraTableObj, sub10) == 0x10, "sub10 offset");
static_assert(offsetof(UnitAuraTableObj, vtbl180) == 0x180, "vtbl180 offset");
static_assert(offsetof(UnitAuraTableObj, buckets) == 0x988, "buckets offset");

struct UnitPrevHolder {
    uint8_t pad00[0x08];
    int32_t nodeOffset;
};

} // namespace

extern "C" void sub_1411EA270(void* sub, uint8_t mode);
extern "C" void* sub_141248918(void* bucket);
extern "C" void sub_141327450(UnitAuraTableObj* self);

extern "C" void* g_unit_aura_table_vtbl0;
extern "C" void* g_unit_aura_table_vtbl180;

static void unit_unlink_aura_link(UnitIntrusiveLink* link) {
    UnitIntrusiveLink* curNext = link->next;
    if (curNext == nullptr) {
        return;
    }
    uintptr_t prevEnc = link->prevEncoded;
    UnitIntrusiveLink** prevSlot = nullptr;
    if ((prevEnc & 1u) != 0 || prevEnc == 0) {
        prevSlot = reinterpret_cast<UnitIntrusiveLink**>(prevEnc & ~uintptr_t(1));
    } else {
        auto* holder = reinterpret_cast<UnitPrevHolder*>(curNext);
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - holder->nodeOffset;
        prevSlot = reinterpret_cast<UnitIntrusiveLink**>(static_cast<intptr_t>(delta) + prevEnc);
    }
    *prevSlot = curNext;
    link->next->prevEncoded = link->prevEncoded;
    link->next = nullptr;
    link->prevEncoded = 0;
}

extern "C" void unit_destroy_aura_bucket_table(UnitAuraTableObj* self) {
    self->vtbl0 = &g_unit_aura_table_vtbl0;
    self->vtbl180 = &g_unit_aura_table_vtbl180;
    sub_1411EA270(self->sub10, 2u);

    for (int32_t i = 0x90; i >= 0; --i) {
        UnitAuraBucket* bucket = &self->buckets[i];
        while (auto* node = static_cast<UnitIntrusiveLink*>(sub_141248918(bucket))) {
            unit_unlink_aura_link(node);
        }
        unit_unlink_aura_link(&bucket->head);
    }

    sub_141327450(self);
}
