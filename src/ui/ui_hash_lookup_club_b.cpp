#include "wow/ui.h"

namespace {

struct ClubHashNodeB {
    ClubHashNodeB* next;
    uint64_t key;
    uint8_t payload[1];
};

struct ClubHashTableB {
    uint8_t pad00[0x2E0];
    uint64_t bucketCount;
    ClubHashNodeB** buckets;
};

} // namespace

// 0x141926120
extern "C" void* sub_141926120(void* ctx, uint64_t a);

// 0x141924710 (191B) - ui_hash_lookup_club_b
extern "C" void* sub_141924710(void* ctx, uint64_t clubId, uint64_t key) {
    auto* table = static_cast<ClubHashTableB*>(sub_141926120(ctx, clubId));
    if (table == nullptr || table->buckets == nullptr) {
        return nullptr;
    }
    uint64_t h = key;
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    ClubHashNodeB** slot = &table->buckets[h & (table->bucketCount - 1u)];
    ClubHashNodeB* node = *slot;
    while (node != nullptr && node->key != key) {
        slot = &node->next;
        node = node->next;
    }
    return (node != nullptr) ? node->payload : nullptr;
}
