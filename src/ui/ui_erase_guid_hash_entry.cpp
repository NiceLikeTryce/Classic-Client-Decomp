#include "wow/ui.h"

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct GuidHashNode {
    GuidHashNode* next;
    Guid128 key;
};

struct GuidHashTable {
    size_t bucketCount;
    GuidHashNode** buckets;
    size_t size;
};

} // namespace

// 0x1401FE520
extern "C" void sub_1401FE520(const void* guid);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

static inline bool EraseGuidHashNode(GuidHashTable* table, const Guid128* key, const char* tag) {
    if (table->buckets == nullptr) {
        return false;
    }
    sub_1401FE520(key);
    uint64_t lo = key->lo;
    uint64_t hi = key->hi;
    uint64_t hash = lo * 0xD6D018F5ULL + hi * 0xA2AA033BULL;
    size_t bucket = static_cast<size_t>(hash) & (table->bucketCount - 1);

    GuidHashNode** link = &table->buckets[bucket];
    GuidHashNode* node = *link;
    while (node != nullptr) {
        if (node->key.lo == lo && node->key.hi == hi) {
            *link = node->next;
            sub_14020B190(node, tag, -6, 0);
            --table->size;
            return true;
        }
        link = &node->next;
        node = node->next;
    }
    return false;
}

// 0x141678640 (207B) - ui_erase_battle_pet_guid
extern "C" bool sub_141678640(GuidHashTable* table, const Guid128* key) {
    return EraseGuidHashNode(
        table, key,
        ".?AU?$chained_hash_node@U?$pair@$$CBVWOWGUID@@UBattlePet@CGPetJournalInfo@@@blz@@@blz@@");
}

// 0x141881460 (207B) - ui_erase_fog_vignette_guid
extern "C" bool sub_141881460(GuidHashTable* table, const Guid128* key) {
    return EraseGuidHashNode(
        table, key,
        ".?AU?$chained_hash_node@U?$pair@$$CBVWOWGUID@@UPlayerAndFogVignettePair@@@blz@@@blz@@");
}
