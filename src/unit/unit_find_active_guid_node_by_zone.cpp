// 0x1413b83b0 (362B) - unit_find_active_guid_node_by_zone  [real=0x1413b83b0]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct GuidPair128 {
    uint64_t lo;
    uint64_t hi;
};

extern void* g_activeTargetGuidSource;

const GuidPair128* sub_1409C5650(void* source);
void sub_1413A81D0(GuidPair128* outGuid, const GuidPair128* inGuid);
}

namespace {

struct GuidNodeEntry {
    uint8_t head[0x10];
    GuidPair128 guid;
};

struct GuidListOwner {
    uint8_t head[0x50];
    uint32_t expectedSubId;
    uint8_t mid[0x18c];
    int32_t linkOffset;
    uint8_t mid2[0x0c];
    void* first;
};

static_assert(offsetof(GuidNodeEntry, guid) == 0x10, "guid offset");
static_assert(offsetof(GuidListOwner, expectedSubId) == 0x50, "expectedSubId offset");
static_assert(offsetof(GuidListOwner, linkOffset) == 0x1e0, "linkOffset offset");
static_assert(offsetof(GuidListOwner, first) == 0x1f0, "first offset");

static GuidPair128 resolve_guid(const GuidPair128* src) {
    const uint32_t guidType = static_cast<uint32_t>(src->hi >> 58);
    if (guidType == 0x14 || guidType == 0) {
        return *src;
    }
    GuidPair128 zero = { 0, 0 };
    GuidPair128 out = { 0, 0 };
    sub_1413A81D0(&out, &zero);
    return out;
}

static GuidNodeEntry* decode_node(void* raw) {
    const uintptr_t bits = reinterpret_cast<uintptr_t>(raw);
    if ((bits & 1u) != 0 || bits == 0) {
        return nullptr;
    }
    return static_cast<GuidNodeEntry*>(raw);
}

} // namespace

void* unit_find_active_guid_node_by_zone(void* ownerPtr) {
    auto* owner = static_cast<GuidListOwner*>(ownerPtr);
    const GuidPair128* target = sub_1409C5650(&g_activeTargetGuidSource);
    const uint64_t targetHi = target->hi;
    if (static_cast<uint8_t>(targetHi >> 58) != 0x14) {
        return nullptr;
    }

    const GuidPair128 resolvedA = resolve_guid(target);
    if (static_cast<uint16_t>(resolvedA.hi >> 42) != 3u) {
        return nullptr;
    }

    const GuidPair128 resolvedB = resolve_guid(target);
    if (static_cast<uint32_t>(static_cast<uint16_t>(resolvedB.hi >> 26)) != owner->expectedSubId) {
        return nullptr;
    }

    GuidNodeEntry* cursor = decode_node(owner->first);
    while (cursor != nullptr) {
        void** nextSlot = reinterpret_cast<void**>(
            reinterpret_cast<uint8_t*>(cursor) + owner->linkOffset + 8);
        GuidNodeEntry* next = decode_node(*nextSlot);
        if (cursor->guid.lo == target->lo && cursor->guid.hi == targetHi) {
            return cursor;
        }
        cursor = next;
    }
    return nullptr;
}
