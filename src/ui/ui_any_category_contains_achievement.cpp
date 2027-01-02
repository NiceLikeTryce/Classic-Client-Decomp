// 0x1417608e0 (235B) - ui_any_category_contains_achievement  [real=0x1417608e0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct AchNodeEntry {
    void* prev;
    AchNodeEntry* next;
    int32_t lookupId;
};

struct AchBucketSlot {
    int32_t linkOffset;
    uint32_t pad04;
    uint64_t pad08;
    void* head;
};

struct AchGroupEntry {
    uint8_t head[0x28];
    uint32_t groupId;
    uint32_t pad2C;
    void* container;
};

extern AchNodeEntry* g_achNodeListHead;
extern void* g_achLookupDb2;
extern AchBucketSlot* g_achGroupBuckets;
extern uint32_t g_achGroupBucketCount;

void* sub_1408638B0(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
uint32_t sub_14174DDD0(void* rowData);
uint8_t sub_14175A290(void* container, uint32_t achievementId);
}

namespace {

static_assert(sizeof(AchBucketSlot) == 0x18, "AchBucketSlot size");
static_assert(offsetof(AchGroupEntry, groupId) == 0x28, "groupId offset");
static_assert(offsetof(AchGroupEntry, container) == 0x30, "container offset");

static void* decode_ptr(void* raw) {
    const uintptr_t bits = reinterpret_cast<uintptr_t>(raw);
    if ((bits & 1u) != 0 || bits == 0) {
        return nullptr;
    }
    return raw;
}

} // namespace

uint8_t ui_any_category_contains_achievement(uint32_t achievementId) {
    auto* node = static_cast<AchNodeEntry*>(decode_ptr(g_achNodeListHead));
    while (node != nullptr) {
        AchNodeEntry* next = node->next;
        uint32_t outIndex = 0;
        auto* row = static_cast<uint8_t*>(
            sub_1408638B0(&g_achLookupDb2, node->lookupId, 0u, &outIndex));
        if (!row) {
            return 0;
        }
        const uint32_t groupId = sub_14174DDD0(row + 0x0c);
        if (g_achGroupBucketCount == 0xffffffffu) {
            return 0;
        }
        const AchBucketSlot* slot = &g_achGroupBuckets[groupId % g_achGroupBucketCount];
        auto* entry = static_cast<AchGroupEntry*>(decode_ptr(slot->head));
        while (entry != nullptr && entry->groupId != groupId) {
            void* nextRaw = *reinterpret_cast<void**>(
                reinterpret_cast<uint8_t*>(entry) + slot->linkOffset + 8);
            entry = static_cast<AchGroupEntry*>(decode_ptr(nextRaw));
        }
        if (!entry) {
            return 0;
        }
        if (sub_14175A290(entry->container, achievementId)) {
            return 1;
        }
        node = static_cast<AchNodeEntry*>(decode_ptr(next));
    }
    return 0;
}
