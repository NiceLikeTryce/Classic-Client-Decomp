#include "wow/combat.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_14110AC60(void*, uint64_t); // 0x14110AC60
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern uint8_t g_data_142C25CE0[]; // 0x142C25CE0
}

namespace wow {

struct BoolHashNode {
    BoolHashNode* next;
    int32_t       key;
    uint8_t       val;
    uint8_t       pad0D[3];
};
static_assert(sizeof(BoolHashNode) == 0x10, "BoolHashNode");

struct BoolHashMap {
    uint64_t       bucketCount;
    BoolHashNode** buckets;
    uint64_t       size;
    float          maxLoad;
};

struct SpellStateObj {
    uint8_t     pad00[0x60];
    BoolHashMap flagsMap;
};
static_assert(offsetof(SpellStateObj, flagsMap) == 0x60, "flagsMap");

// 0x14110A8B0 (435B) - Combat_SetSpellFlagEntry
void Combat_SetSpellFlagEntry(SpellStateObj* obj, int32_t key, uint8_t val) {
    BoolHashMap* map = &obj->flagsMap;
    if (!map->buckets) {
        sub_14110AC60(map, map->bucketCount);
    }

    uint64_t h = static_cast<uint64_t>(static_cast<int64_t>(key));
    h = (h ^ (h >> 33)) * 0xFF51AFD7ED558CCDULL;
    h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    h = h ^ (h >> 33);
    BoolHashNode** head = &map->buckets[h & (map->bucketCount - 1)];
    for (BoolHashNode* cur = *head; cur; cur = cur->next) {
        if (cur->key == key) {
            cur->val = val;
            return;
        }
    }

    const char* file = reinterpret_cast<const char*>(g_data_142C25CE0);
    uint32_t fh = 0x811c9dc5U;
    for (const char* p = file; *p; ++p) {
        fh = (fh ^ static_cast<uint8_t>(*p)) * 0x1000193U;
    }
    auto* node = static_cast<BoolHashNode*>(
        w98d_alloc_z_14020b0a0(0x10, 0xB, file, fh, -6, 0));
    if (node) {
        node->next = *head;
        node->key = key;
        node->val = 0;
    }
    *head = node;
    ++map->size;
    float load = static_cast<float>(map->size) / static_cast<float>(map->bucketCount);
    if (load > map->maxLoad) {
        sub_14110AC60(map, map->bucketCount * 2);
    }
    node->val = val;
}

} // namespace wow
