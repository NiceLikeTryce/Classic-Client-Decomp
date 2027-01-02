#include "wow/combat.h"
#include <cstdint>

extern "C" {
uint16_t sub_141185400(uint32_t key, void* endPtr, void* startPtr);
}

namespace {

struct PackedPtr {
    uint16_t pad00;
    uint16_t hi16;
    uint32_t lo32;
};

struct PackedSpan {
    uint32_t pad00;
    uint16_t count;
    uint16_t hi16;
    uint32_t lo32;
};

struct PackedEntry8 {
    uint16_t present;
    uint16_t hi16;
    uint32_t lo32;
};

struct LookupGroup {
    uint32_t keyB;
    uint8_t pad04[0x14];
    PackedSpan primarySpan;
};

struct PrimaryTableHeader {
    uint8_t pad00[0x100];
    uint16_t groupCount;
    uint16_t groupHi16;
    uint32_t groupLo32;
};

struct LookupObjVtable {
    uint8_t pad00[0x08];
    void (*ensureLoaded)(void* self, uint32_t zero);
};

struct LookupObjTableA {
    uint8_t pad00[0x1D8];
    PrimaryTableHeader* primaryData;
    uint8_t pad1E0[0x230];
    PackedPtr altTable;
};

struct LookupObjTableB {
    uint8_t pad00[0x10];
    uint16_t* primaryStart;
    void* primaryEnd;
    uint8_t pad20[0x48];
    uint16_t* altStart;
    void* altEnd;
    uint8_t pad78[0x18];
    uint8_t flags90;
};

struct LookupObj {
    LookupObjVtable* vtable;
    uint8_t flags08;
    uint8_t pad09[0x3C7];
    LookupObjTableA* tableA;
    uint8_t pad3D8[0x228];
    LookupObjTableB* tableB;
};

static_assert(sizeof(PackedSpan) == 12, "PackedSpan size");
static_assert(sizeof(PackedEntry8) == 8, "PackedEntry8 size");
static_assert(sizeof(LookupGroup) == 0x24, "LookupGroup size");

template <typename T>
inline T* unpack_ptr48(uint16_t hi, uint32_t lo) {
    return reinterpret_cast<T*>((static_cast<uint64_t>(hi) << 32) | static_cast<uint64_t>(lo));
}

} // namespace

// 0x14113c4f0 (408B) - combat_lookup_packed_entry
bool combat_lookup_packed_entry(LookupObj* obj, uint32_t keyA, uint32_t keyB, uint32_t* outValue) {
    if ((obj->flags08 & 1u) == 0) {
        obj->vtable->ensureLoaded(obj, 0);
    }

    PrimaryTableHeader* primaryData = obj->tableA->primaryData;
    LookupObjTableB* tableB = obj->tableB;
    bool useAlt = false;
    uint16_t idx = sub_141185400(keyA, tableB->primaryEnd, tableB->primaryStart);
    if (idx == 0xFFFFu && (tableB->flags90 & 1u) != 0) {
        useAlt = true;
        idx = sub_141185400(keyA, tableB->altEnd, tableB->altStart);
        if (idx >= tableB->altStart[0]) {
            return false;
        }
    }

    const uint16_t groupCount = primaryData->groupCount;
    LookupGroup* groups = unpack_ptr48<LookupGroup>(primaryData->groupHi16, primaryData->groupLo32);
    uint32_t found = 0;
    while (found < groupCount && groups[found].keyB != keyB) {
        ++found;
    }
    if (found >= groupCount) {
        return false;
    }

    const PackedSpan* slot = useAlt
        ? (unpack_ptr48<PackedSpan>(obj->tableA->altTable.hi16, obj->tableA->altTable.lo32) + found)
        : &groups[found].primarySpan;

    if (slot->count == 0) {
        return false;
    }
    const PackedEntry8* entries = unpack_ptr48<PackedEntry8>(slot->hi16, slot->lo32);
    const PackedEntry8& entry = entries[idx];
    if (entry.present == 0) {
        return false;
    }
    const uint32_t* valPtr = unpack_ptr48<uint32_t>(entry.hi16, entry.lo32);
    *outValue = *valPtr;
    return true;
}
