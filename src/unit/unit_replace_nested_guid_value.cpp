#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitKeyValue16 {
    uint64_t lo;
    uint64_t hi;
};

struct NestedEntry24 {
    uint64_t ownerId;
    UnitKeyValue16 value;
};
static_assert(sizeof(NestedEntry24) == 0x18, "NestedEntry24 size");

struct NestedChunkNode {
    NestedEntry24* items;
    uint64_t count;
    int32_t nextOffset;
};

struct NestedGroupNode {
    uint8_t pad00[0x10];
    int32_t innerNextOffset;
    uint8_t pad14[0x0C];
    NestedChunkNode* innerHead;
};

static NestedGroupNode* g_nestedGroupHead = nullptr;
static int32_t g_nestedGroupNextOffset = 0;

static inline void* untagChainPtr(void* p) {
    uintptr_t raw = reinterpret_cast<uintptr_t>(p);
    if ((raw & 1u) != 0u || raw == 0u) {
        return nullptr;
    }
    return p;
}

} // namespace

// 0x14130F5A0 (228B) - unit_replace_nested_guid_value
extern "C" void unit_replace_nested_guid_value(
    uint64_t ownerId,
    const UnitKeyValue16* oldVal,
    const UnitKeyValue16* newVal) {
    NestedGroupNode* group = static_cast<NestedGroupNode*>(untagChainPtr(g_nestedGroupHead));
    while (group != nullptr) {
        NestedGroupNode* nextGroup = *reinterpret_cast<NestedGroupNode**>(
            reinterpret_cast<uint8_t*>(group) + g_nestedGroupNextOffset + 8);
        NestedChunkNode* chunk = static_cast<NestedChunkNode*>(untagChainPtr(group->innerHead));
        while (chunk != nullptr) {
            NestedChunkNode* nextChunk = *reinterpret_cast<NestedChunkNode**>(
                reinterpret_cast<uint8_t*>(chunk) + group->innerNextOffset + 8);
            NestedEntry24* begin = chunk->items;
            NestedEntry24* end = begin + chunk->count;
            for (NestedEntry24* it = begin; it != end; ++it) {
                if (it->ownerId == ownerId &&
                    it->value.lo == oldVal->lo &&
                    it->value.hi == oldVal->hi) {
                    it->value = *newVal;
                }
            }
            chunk = static_cast<NestedChunkNode*>(untagChainPtr(nextChunk));
        }
        group = static_cast<NestedGroupNode*>(untagChainPtr(nextGroup));
    }
}
