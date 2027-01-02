// 0x1414296e0 (310B) - unit_register_tracked_entry  [real=0x1414296e0]
// Matches 0x1414296e0: assigns a nonzero sequence id, copies fields and two tagged strings into a record, inserts via sub_141428D10, and releases temporaries.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitTaggedStr {
    uintptr_t handle;
    uint8_t payload[0x20];
};
static_assert(sizeof(UnitTaggedStr) == 0x28, "UnitTaggedStr size");

struct UnitTrackedInput {
    uint64_t fieldA;
    uint32_t fieldB;
    uint32_t pad0C;
    uint8_t block10[0x10];
    float value20;
    uint32_t pad24;
    UnitTaggedStr textA;
    UnitTaggedStr textB;
};
static_assert(offsetof(UnitTrackedInput, block10) == 0x10, "block10 offset");
static_assert(offsetof(UnitTrackedInput, value20) == 0x20, "value20 offset");
static_assert(offsetof(UnitTrackedInput, textA) == 0x28, "textA offset");
static_assert(offsetof(UnitTrackedInput, textB) == 0x50, "textB offset");

struct UnitTrackedRecord {
    uint32_t id;
    uint32_t pad04;
    uint64_t fieldA;
    uint32_t fieldB;
    uint32_t pad14;
    uint8_t block10[0x10];
    float value20;
    uint32_t pad2C;
    UnitTaggedStr textA;
    UnitTaggedStr textB;
};
static_assert(offsetof(UnitTrackedRecord, fieldA) == 0x08, "fieldA offset");
static_assert(offsetof(UnitTrackedRecord, fieldB) == 0x10, "fieldB offset");
static_assert(offsetof(UnitTrackedRecord, block10) == 0x18, "block10 offset");
static_assert(offsetof(UnitTrackedRecord, value20) == 0x28, "value20 offset");
static_assert(offsetof(UnitTrackedRecord, textA) == 0x30, "textA offset");
static_assert(offsetof(UnitTrackedRecord, textB) == 0x58, "textB offset");

} // namespace

extern "C" void sub_1402BED30(void* dst, const void* src);
extern "C" void sub_141428D10(void* map, void* outIter, const UnitTrackedRecord* rec);
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

extern "C" uint32_t g_unit_tracked_seq;
extern "C" uint8_t g_unit_tracked_map[];

static void unit_release_str_entry(UnitTaggedStr* obj) {
    uintptr_t raw = obj->handle;
    if ((raw & 1u) != 0 && (raw & ~uintptr_t(1)) == 0) {
        return;
    }
    using DtorFn = void (*)(UnitTaggedStr*, uint32_t);
    auto vtbl = *reinterpret_cast<DtorFn**>(obj);
    vtbl[0](obj, 0u);
    raw = obj->handle;
    if ((raw & 1u) != 0) {
        sub_14020B190(reinterpret_cast<void*>(raw & ~uintptr_t(1)), 0, -6, 0);
    }
    obj->handle = 1u;
}

extern "C" uint32_t* unit_register_tracked_entry(uint32_t* outId, const UnitTrackedInput* input) {
    uint32_t id = g_unit_tracked_seq;
    do {
        ++id;
    } while (id == 0u);

    g_unit_tracked_seq = id;
    *outId = id;

    UnitTrackedRecord rec{};
    rec.id = id;
    rec.fieldA = input->fieldA;
    rec.fieldB = input->fieldB;
    for (uint32_t i = 0; i < 0x10u; ++i) {
        rec.block10[i] = input->block10[i];
    }
    rec.value20 = input->value20;
    rec.textA.handle = 1u;
    rec.textB.handle = 1u;

    sub_1402BED30(&rec.textA, &input->textA);
    sub_1402BED30(&rec.textB, &input->textB);

    uint8_t iterBuf[0x10]{};
    sub_141428D10(g_unit_tracked_map, iterBuf, &rec);

    unit_release_str_entry(&rec.textB);
    unit_release_str_entry(&rec.textA);
    return outId;
}
