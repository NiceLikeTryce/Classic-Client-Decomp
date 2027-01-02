// 0x1413B4A70 (321B) - Unit_FindEntryByGuid20  [real=0x1413B4A70]
#include "wow/unit.h"
#include <cstdint>

struct UnitGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(UnitGuid128) == 0x10, "UnitGuid128 size");

extern "C" {
extern UnitGuid128* sub_1413A81D0(UnitGuid128* out, UnitGuid128* src); // 0x1413A81D0
}

struct UnitGuidNode {
    uint8_t pad00[0x10];
    UnitGuid128 guid; // 0x10
};
static_assert(offsetof(UnitGuidNode, guid) == 0x10, "guid offset");

struct UnitGuidListOwner {
    uint8_t pad00[0x50];
    uint32_t realmFilter;   // 0x50
    uint8_t pad54[0x18C];
    int32_t linkOffset;     // 0x1E0
    uint8_t pad1E4[0x0C];
    uintptr_t headPtr;      // 0x1F0
};
static_assert(offsetof(UnitGuidListOwner, realmFilter) == 0x50, "realmFilter offset");
static_assert(offsetof(UnitGuidListOwner, linkOffset) == 0x1E0, "linkOffset offset");
static_assert(offsetof(UnitGuidListOwner, headPtr) == 0x1F0, "headPtr offset");

namespace {

static UnitGuid128 NormalizeGuid20(UnitGuid128 g) {
    uint32_t tag = static_cast<uint32_t>(g.hi >> 58);
    if (tag == 0x14u || tag == 0u) {
        return g;
    }
    UnitGuid128 zero{ 0, 0 };
    return *sub_1413A81D0(&g, &zero);
}

} // namespace

// 0x1413B4A70 (321B) - Unit_FindEntryByGuid20
extern "C" UnitGuidNode* Unit_FindEntryByGuid20(
    const UnitGuidListOwner* owner,
    const UnitGuid128* target)
{
    if (static_cast<uint8_t>(target->hi >> 58) != 0x14u) {
        return nullptr;
    }

    UnitGuid128 normA = NormalizeGuid20(*target);
    if (static_cast<uint16_t>(normA.hi >> 42) != 3u) {
        return nullptr;
    }

    UnitGuid128 normB = NormalizeGuid20(*target);
    if (static_cast<uint16_t>(normB.hi >> 26) != owner->realmFilter) {
        return nullptr;
    }

    uintptr_t raw = owner->headPtr;
    if (raw == 0 || (raw & 1u) != 0) {
        return nullptr;
    }

    auto* cur = reinterpret_cast<UnitGuidNode*>(raw);
    while (cur != nullptr && (reinterpret_cast<uintptr_t>(cur) & 1u) == 0) {
        if (cur->guid.lo == target->lo && cur->guid.hi == target->hi) {
            return cur;
        }
        auto nextPtr = *reinterpret_cast<uintptr_t*>(
            reinterpret_cast<uint8_t*>(cur) + owner->linkOffset + 8);
        cur = reinterpret_cast<UnitGuidNode*>(nextPtr);
    }
    return nullptr;
}
